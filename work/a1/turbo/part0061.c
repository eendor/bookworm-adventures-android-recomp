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
u32 a1_f518940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5343552u:goto L518940;
case 5343558u:goto L518946;
case 5343567u:goto L51894f;
case 5343582u:goto L51895e;
default:goto out_flags;}
L518940:steps+=3;
r0=r6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5343554u);r4=p;}
r7=(1u+r0);
L518946:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5343558u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5343558u;goto out_flags;}goto L518946;}
L51894f:steps+=7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343569u);r4=p;}
r0=LD(u32,4,(20u+r1),5343570u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5343573u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343574u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5343575u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5343582u,5343577u);r4=p;pc=t;goto out;}
L51895e:steps+=5;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5343589u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5343590u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5343600u:goto L518970;
case 5343632u:goto L518990;
default:goto out_flags;}
L518970:steps+=12;
r0=LD(u32,4,(16u+r4),5343600u);
r2=LD(u32,4,(12u+r4),5343604u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5343608u);r4=p;}
r6=LD(u32,4,(8u+r4),5343609u);
r1=(0u+r0+(r0<<0));
r0=LD(u32,4,(12u+r4),5343616u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5343620u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5343621u);r4=p;}
r1=(0u+r0+(r0<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5343625u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5343626u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,5343632u,5343627u);r4=p;pc=t;goto out;}
L518990:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 x=LD(u32,4,r4,5343637u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5343638u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5189a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5343648u:goto L5189a0;
case 5343680u:goto L5189c0;
default:goto out_flags;}
L5189a0:steps+=12;
r0=LD(u32,4,(16u+r4),5343648u);
r2=LD(u32,4,(12u+r4),5343652u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5343656u);r4=p;}
r6=LD(u32,4,(8u+r4),5343657u);
r1=(0u+r0+(r0<<0));
r0=LD(u32,4,(12u+r4),5343664u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5343668u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5343669u);r4=p;}
r1=(0u+r0+(r0<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5343673u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5343674u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5343680u,5343675u);r4=p;pc=t;goto out;}
L5189c0:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 x=LD(u32,4,r4,5343685u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5343686u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5189d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5343696u:goto L5189d0;
case 5343745u:goto L518a01;
case 5343772u:goto L518a1c;
case 5343783u:goto L518a27;
case 5343792u:goto L518a30;
case 5343810u:goto L518a42;
case 5343819u:goto L518a4b;
case 5343836u:goto L518a5c;
case 5343846u:goto L518a66;
case 5343852u:goto L518a6c;
case 5343857u:goto L518a71;
case 5343862u:goto L518a76;
case 5343868u:goto L518a7c;
case 5343872u:goto L518a80;
case 5343876u:goto L518a84;
case 5343880u:goto L518a88;
case 5343884u:goto L518a8c;
case 5343894u:goto L518a96;
case 5343902u:goto L518a9e;
case 5343916u:goto L518aac;
case 5343931u:goto L518abb;
case 5343948u:goto L518acc;
case 5343954u:goto L518ad2;
case 5343957u:goto L518ad5;
case 5343974u:goto L518ae6;
default:goto out_flags;}
L5189d0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5343696u);r4=p;}
{u32 x=7828408u,p=r4-4;ST(u32,4,p,x,5343698u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5343703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343709u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5343713u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5343714u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5343715u);r4=p;}
r0=LD(u32,4,(8474856u),5343716u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343723u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,5343728u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5343734u);r4=p;}
r1=(32u+r4);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,5343745u,5343740u);r4=p;pc=t;goto out;}
L518a01:steps+=5;
ST(u32,4,(52u+r4),0u,5343745u);
{u32 x=LD(u32,4,(8835676u),5343753u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8765256u),5343760u);
ST(u32,4,(20u+r4),r3,5343766u);
if(!zf)goto L518a4b;
L518a1c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5343772u);r4=p;}
r1=(28u+r4);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,5343783u,5343778u);r4=p;pc=t;goto out;}
L518a27:steps+=2;
{u32 x=LD(u32,4,(8835676u),5343783u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L518a42;
L518a30:steps+=4;
r0=LD(u32,4,(8535132u),5343792u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8535132u),r0,5343800u);
ST(u32,4,(8835676u),r0,5343805u);
L518a42:steps+=2;
r1=(24u+r4);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,5343819u,5343814u);r4=p;pc=t;goto out;}
L518a4b:steps+=5;
r0=LD(u32,4,(60u+r4),5343819u);
r7=LD(u32,4,(8835676u),5343823u);
r0=LD(u32,4,(0u+r0),5343829u);
{u32 x=r7,y=(LD(u32,4,(12u+r0),5343831u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L518a88;
L518a5c:steps+=4;
r1=LD(u32,4,(8u+r0),5343836u);
r6=LD(u32,4,(0u+r1+(r7<<2)),5343839u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L518ad5;
L518a66:steps+=2;
{u32 x=LD(u8,1,(20u+r0),5343846u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L518a7c;
L518a6c:steps+=1;
{u32 t=7471159u,p=r4-4;ST(u32,4,p,5343857u,5343852u);r4=p;pc=t;goto out;}
L518a71:steps+=2;
{u32 x=r7,y=(LD(u32,4,(12u+r0),5343857u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L518a80;
L518a76:steps+=2;
r2=LD(u32,4,(8u+r0),5343862u);
r6=LD(u32,4,(0u+r2+(r7<<2)),5343865u);
L518a7c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L518ad5;
L518a80:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L518a8c;
L518a84:steps+=2;
r6=r3;
goto L518ad5;
L518a88:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=5343846u;goto out_flags;}goto L518a66;}
L518a8c:steps+=3;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343888u);r4=p;}
{u32 t=5344096u,p=r4-4;ST(u32,4,p,5343894u,5343889u);r4=p;pc=t;goto out;}
L518a96:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L518abb;
L518a9e:steps+=3;
{u32 x=8095268u,p=r4-4;ST(u32,4,p,x,5343902u);r4=p;}
r1=(36u+r4);
{u32 t=7555053u,p=r4-4;ST(u32,4,p,5343916u,5343911u);r4=p;pc=t;goto out;}
L518aac:steps+=4;
{u32 x=8299576u,p=r4-4;ST(u32,4,p,x,5343916u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5343925u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5343931u,5343926u);r4=p;pc=t;goto out;}
L518abb:steps+=4;
r6=LD(u32,4,(20u+r4),5343931u);
r1=r6;
ST(u32,4,(8765256u),r6,5343937u);
{u32 t=5311424u,p=r4-4;ST(u32,4,p,5343948u,5343943u);r4=p;pc=t;goto out;}
L518acc:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5343948u);r4=p;}
{u32 t=7471407u,p=r4-4;ST(u32,4,p,5343954u,5343949u);r4=p;pc=t;goto out;}
L518ad2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L518ad5:steps+=3;
r1=(28u+r4);
ST(u32,4,(52u+r4),4294967295u,5343961u);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,5343974u,5343969u);r4=p;pc=t;goto out;}
L518ae6:steps+=9;
r0=r6;
r1=LD(u32,4,(44u+r4),5343976u);
ST(u32,4,(0u+X->fs),r1,5343980u);
{u32 x=LD(u32,4,r4,5343987u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5343988u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5343989u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5343990u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5343994u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5344000u:goto L518b00;
case 5344011u:goto L518b0b;
case 5344013u:goto L518b0d;
case 5344022u:goto L518b16;
case 5344029u:goto L518b1d;
case 5344041u:goto L518b29;
case 5344063u:goto L518b3f;
case 5344086u:goto L518b56;
default:goto out_flags;}
L518b00:steps+=4;
r1=LD(u32,4,(4u+r4),5344000u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L518b1d;
L518b0b:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L518b0d:steps+=3;
r2=(0u+r1+(r1<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5344016u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5344022u,5344017u);r4=p;pc=t;goto out;}
L518b16:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5344028u);r4+=4;goto out;}
L518b1d:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5344034u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5344034u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=5344013u;goto out_flags;}goto L518b0d;}
L518b29:steps+=5;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5344045u);r4=p;}
r1=(4u+r4);
ST(u32,4,(20u+r4),0u,5344050u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5344063u,5344058u);r4=p;pc=t;goto out;}
L518b3f:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5344063u);r4=p;}
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5344072u);r4=p;}
ST(u32,4,(8u+r4),7964336u,5344073u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5344086u,5344081u);r4=p;pc=t;goto out;}
L518b56:steps+=1;
X->fpc=5344086u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5344096u:goto L518b60;
case 5344138u:goto L518b8a;
case 5344143u:goto L518b8f;
case 5344150u:goto L518b96;
case 5344169u:goto L518ba9;
case 5344178u:goto L518bb2;
case 5344180u:goto L518bb4;
case 5344182u:goto L518bb6;
case 5344184u:goto L518bb8;
default:goto out_flags;}
L518b60:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5344096u);r4=p;}
{u32 x=7828363u,p=r4-4;ST(u32,4,p,x,5344098u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5344103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5344109u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5344110u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5344111u);r4=p;}
r0=LD(u32,4,(8474856u),5344112u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5344119u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5344124u);
r6=LD(u32,4,(28u+r4),5344130u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L518bb8;
L518b8a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5344138u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L518bb8;
L518b8f:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5344143u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5344150u,5344145u);r4=p;pc=t;goto out;}
L518b96:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,5344153u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5344159u);
if(zf)goto L518bb4;
L518ba9:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5344169u);r4=p;}
r1=r0;
{u32 t=5344208u,p=r4-4;ST(u32,4,p,5344178u,5344173u);r4=p;pc=t;goto out;}
L518bb2:steps+=1;
goto L518bb6;
L518bb4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L518bb6:steps+=1;
ST(u32,4,(0u+r6),r0,5344182u);
L518bb8:steps+=7;
r0=2u;
r1=LD(u32,4,(12u+r4),5344189u);
ST(u32,4,(0u+X->fs),r1,5344193u);
{u32 x=LD(u32,4,r4,5344200u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5344201u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5344205u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5344208u:goto L518bd0;
case 5344311u:goto L518c37;
case 5344320u:goto L518c40;
case 5344352u:goto L518c60;
default:goto out_flags;}
L518bd0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5344208u);r4=p;}
{u32 x=7828299u,p=r4-4;ST(u32,4,p,x,5344210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5344215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5344221u);r4=p;}
{u32 x=r4,y=(132u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5344228u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(128u+r4),r0,5344235u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5344242u);r4=p;}
r0=LD(u32,4,(8474856u),5344243u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5344250u);r4=p;}
r0=(140u+r4);
ST(u32,4,(0u+X->fs),r0,5344258u);
r0=LD(u32,4,(156u+r4),5344264u);
r6=r1;
ST(u32,4,(12u+r4),r6,5344273u);
ST(u32,4,(4u+r6),r0,5344277u);
ST(u32,4,(148u+r4),0u,5344280u);
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,5344291u);r4=p;}
r1=(20u+r4);
ST(u32,4,(0u+r6),7964712u,5344300u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,5344311u,5344306u);r4=p;pc=t;goto out;}
L518c37:steps+=2;
r1=(16u+r4);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,5344320u,5344315u);r4=p;pc=t;goto out;}
L518c40:steps+=8;
r0=r6;
r1=LD(u32,4,(140u+r4),5344322u);
ST(u32,4,(0u+X->fs),r1,5344329u);
{u32 x=LD(u32,4,r4,5344336u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5344337u);r4+=4;r6=x;}
r1=LD(u32,4,(128u+r4),5344338u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5344352u,5344347u);r4=p;pc=t;goto out;}
L518c60:steps+=2;
{u32 x=r4,y=(144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5344358u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5344384u:goto L518c80;
default:goto out_flags;}
L518c80:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5344384u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5344385u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5344389u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5344390u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5344400u:goto L518c90;
case 5344432u:goto L518cb0;
default:goto out_flags;}
L518c90:steps+=12;
r0=LD(u32,4,(16u+r4),5344400u);
r2=LD(u32,4,(12u+r4),5344404u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5344408u);r4=p;}
r6=LD(u32,4,(8u+r4),5344409u);
r1=(0u+r0+(r0<<0));
r0=LD(u32,4,(12u+r4),5344416u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5344420u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5344421u);r4=p;}
r1=(0u+r0+(r0<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5344425u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5344426u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,5344432u,5344427u);r4=p;pc=t;goto out;}
L518cb0:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 x=LD(u32,4,r4,5344437u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5344438u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5344448u:goto L518cc0;
case 5344480u:goto L518ce0;
default:goto out_flags;}
L518cc0:steps+=12;
r0=LD(u32,4,(16u+r4),5344448u);
r2=LD(u32,4,(12u+r4),5344452u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5344456u);r4=p;}
r6=LD(u32,4,(8u+r4),5344457u);
r1=(0u+r0+(r0<<0));
r0=LD(u32,4,(12u+r4),5344464u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5344468u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5344469u);r4=p;}
r1=(0u+r0+(r0<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5344473u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5344474u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5344480u,5344475u);r4=p;pc=t;goto out;}
L518ce0:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 x=LD(u32,4,r4,5344485u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5344486u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5344496u:goto L518cf0;
case 5344503u:goto L518cf7;
case 5344509u:goto L518cfd;
case 5344523u:goto L518d0b;
case 5344527u:goto L518d0f;
case 5344537u:goto L518d19;
case 5344550u:goto L518d26;
case 5344560u:goto L518d30;
case 5344573u:goto L518d3d;
case 5344583u:goto L518d47;
case 5344596u:goto L518d54;
case 5344606u:goto L518d5e;
case 5344615u:goto L518d67;
case 5344630u:goto L518d76;
case 5344632u:goto L518d78;
default:goto out_flags;}
L518cf0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5344496u);r4=p;}
r2=16u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5344502u);r4=p;}
L518cf7:steps+=3;
r6=LD(u32,4,(0u+r1),5344503u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5344505u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L518d0f;
L518cfd:steps+=5;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=5344503u;goto out_flags;}goto L518cf7;}
L518d0b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L518d76;
L518d0f:steps+=4;
r6=LD(u8,1,(0u+r1),5344527u);
r7=LD(u8,1,(0u+r0),5344530u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L518d5e;
L518d19:steps+=5;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L518d76;
L518d26:steps+=4;
r6=LD(u8,1,(0u+r1),5344550u);
r7=LD(u8,1,(0u+r0),5344553u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L518d5e;
L518d30:steps+=5;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L518d76;
L518d3d:steps+=4;
r6=LD(u8,1,(0u+r1),5344573u);
r7=LD(u8,1,(0u+r0),5344576u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L518d5e;
L518d47:steps+=5;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L518d76;
L518d54:steps+=4;
r6=LD(u8,1,(0u+r1),5344596u);
r0=LD(u8,1,(0u+r0),5344599u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L518d76;
L518d5e:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L518d78;
L518d67:steps+=8;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5344625u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5344626u);r4+=4;r6=x;}
r0=r1;
{pc=LD(u32,4,r4,5344629u);r4+=4;goto out;}
L518d76:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L518d78:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5344639u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5344640u);r4+=4;r6=x;}
r0=r1;
{pc=LD(u32,4,r4,5344643u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5344656u:goto L518d90;
default:goto out_flags;}
L518d90:steps+=1;
{pc=5344496u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5344672u:goto L518da0;
case 5344761u:goto L518df9;
default:goto out_flags;}
L518da0:steps+=3;
ST(u32,4,(0u+r0),0u,5344672u);
ST(u32,4,(4u+r0),0u,5344678u);
{pc=LD(u32,4,r4,5344685u);r4+=4;goto out;}
L518df9:steps+=2;
r0=LD(u32,4,(4u+r0),5344761u);
{pc=LD(u32,4,r4,5344764u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5344816u:goto L518e30;
default:goto out_flags;}
L518e30:steps+=7;
r1=LD(u32,4,(0u+r0),5344816u);
r2=LD(u32,4,(4u+r0),5344818u);
ST(u32,4,(0u+r1),r2,5344821u);
r1=LD(u32,4,(0u+r0),5344823u);
r2=LD(u32,4,(8u+r0),5344825u);
ST(u32,4,(4u+r1),r2,5344828u);
{pc=LD(u32,4,r4,5344831u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5344832u:goto L518e40;
default:goto out_flags;}
L518e40:steps+=2;
r0=LD(u32,4,(48u+r0),5344832u);
{pc=LD(u32,4,r4,5344835u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5344848u:goto L518e50;
default:goto out_flags;}
L518e50:steps+=2;
r0=LD(u32,4,(56u+r0),5344848u);
{pc=LD(u32,4,r4,5344851u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5344864u:goto L518e60;
default:goto out_flags;}
L518e60:steps+=2;
r0=LD(u32,4,(60u+r0),5344864u);
{pc=LD(u32,4,r4,5344867u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5344880u:goto L518e70;
case 5344895u:goto L518e7f;
default:goto out_flags;}
L518e70:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5344880u);r4=p;}
ST(u32,4,(0u+r6),8096860u,5344881u);
r7=(4u+r6);
{u32 t=5440912u,p=r4-4;ST(u32,4,p,5344895u,5344890u);r4=p;pc=t;goto out;}
L518e7f:steps+=27;
ST(u32,4,(4u+r7),r0,5344895u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r0,5344900u);
ST(u32,4,(28u+r6),r0,5344903u);
ST(u32,4,(32u+r6),r0,5344906u);
ST(u32,4,(68u+r6),r0,5344909u);
ST(u32,4,(72u+r6),r0,5344912u);
ST(u32,4,(48u+r6),r0,5344915u);
ST(u32,4,(52u+r6),r0,5344918u);
ST(u32,4,(56u+r6),r0,5344921u);
ST(u32,4,(60u+r6),r0,5344924u);
ST(u32,4,(20u+r6),r0,5344927u);
ST(u32,4,(16u+r6),r0,5344930u);
ST(u8,1,(24u+r6),((r0>>0)&255u),5344933u);
r1=LD(u32,4,(4u+r7),5344936u);
ST(u32,4,(28u+r6),r7,5344939u);
ST(u32,4,(36u+r6),r0,5344942u);
ST(u32,4,(40u+r6),r0,5344945u);
ST(u8,1,(44u+r6),((r0>>0)&255u),5344948u);
ST(u8,1,(64u+r6),((r0>>0)&255u),5344951u);
ST(u32,4,(76u+r6),r0,5344954u);
ST(u32,4,(80u+r6),r0,5344957u);
ST(u32,4,(32u+r6),r1,5344960u);
ST(u8,1,(65u+r6),1u,5344963u);
r0=r6;
{u32 x=LD(u32,4,r4,5344969u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5344970u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5344976u:goto L518ed0;
case 5344984u:goto L518ed8;
case 5344991u:goto L518edf;
case 5344997u:goto L518ee5;
case 5345000u:goto L518ee8;
default:goto out_flags;}
L518ed0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5344976u);r4=p;}
r6=r1;
{u32 t=5345008u,p=r4-4;ST(u32,4,p,5344984u,5344979u);r4=p;pc=t;goto out;}
L518ed8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5344984u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L518ee8;
L518edf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5344991u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5344997u,5344992u);r4=p;pc=t;goto out;}
L518ee5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L518ee8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5345002u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5345003u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5345008u:goto L518ef0;
case 5345023u:goto L518eff;
case 5345032u:goto L518f08;
default:goto out_flags;}
L518ef0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5345008u);r4=p;}
r6=(4u+r1);
ST(u32,4,(0u+r1),8096860u,5345012u);
{u32 t=5449104u,p=r4-4;ST(u32,4,p,5345023u,5345018u);r4=p;pc=t;goto out;}
L518eff:steps+=3;
r0=LD(u32,4,(4u+r6),5345023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5345026u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5345032u,5345027u);r4=p;pc=t;goto out;}
L518f08:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,5345035u);
{u32 x=LD(u32,4,r4,5345042u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5345043u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5345056u:goto L518f20;
case 5345067u:goto L518f2b;
case 5345072u:goto L518f30;
case 5345081u:goto L518f39;
case 5345086u:goto L518f3e;
case 5345099u:goto L518f4b;
case 5345103u:goto L518f4f;
case 5345118u:goto L518f5e;
case 5345125u:goto L518f65;
case 5345129u:goto L518f69;
case 5345139u:goto L518f73;
case 5345145u:goto L518f79;
default:goto out_flags;}
L518f20:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5345056u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5345057u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5345058u);r4=p;}
r7=r1;
{u32 x=LD(u32,4,(12u+r7),5345061u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L518f79;
L518f2b:steps+=2;
r3=LD(u32,4,(20u+r4),5345067u);

L518f30:steps+=4;
r0=LD(u32,4,(8u+r7),5345072u);
r6=LD(u32,4,(0u+r0),5345075u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L518f3e;
L518f39:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5345086u,5345081u);r4=p;pc=t;goto out;}
L518f3e:steps+=6;
r6=LD(u32,4,(8u+r6),5345086u);
r2=LD(u32,4,(0u+r7),5345089u);
r0=LD(u32,4,(16u+r2),5345091u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5345094u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5345099u,5345097u);r4=p;pc=t;goto out;}
L518f4b:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L518f5e;
L518f4f:steps+=7;
r2=LD(u32,4,(0u+r6),5345103u);
r0=LD(u32,4,(16u+r4),5345105u);
r2=LD(u32,4,(28u+r2),5345109u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5345112u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5345113u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5345118u,5345116u);r4=p;pc=t;goto out;}
L518f5e:steps+=2;
{u32 x=LD(u8,1,(16u+r4),5345118u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L518f73;
L518f65:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L518f73;
L518f69:steps+=5;
r0=LD(u32,4,(0u+r6),5345129u);
r2=LD(u32,4,(0u+r0),5345131u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5345133u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5345139u,5345137u);r4=p;pc=t;goto out;}
L518f73:steps+=2;
{u32 x=LD(u32,4,(12u+r7),5345139u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5345072u;goto out_flags;}goto L518f30;}
L518f79:steps+=4;
{u32 x=LD(u32,4,r4,5345145u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5345146u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5345147u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5345148u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5345152u:goto L518f80;
default:goto out_flags;}
L518f80:steps+=10;
r0=LD(u32,4,(4u+r4),5345152u);
r2=LD(u32,4,(48u+r1),5345156u);
ST(u32,4,(0u+r0),r2,5345159u);
r2=LD(u32,4,(52u+r1),5345161u);
ST(u32,4,(4u+r0),r2,5345164u);
r2=LD(u32,4,(56u+r1),5345167u);
r1=LD(u32,4,(60u+r1),5345170u);
ST(u32,4,(8u+r0),r2,5345173u);
ST(u32,4,(12u+r0),r1,5345176u);
{pc=LD(u32,4,r4,5345179u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5345184u:goto L518fa0;
case 5345208u:goto L518fb8;
case 5345224u:goto L518fc8;
case 5345237u:goto L518fd5;
case 5345252u:goto L518fe4;
case 5345261u:goto L518fed;
case 5345270u:goto L518ff6;
case 5345284u:goto L519004;
default:goto out_flags;}
L518fa0:steps+=11;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5345187u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5345188u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5345189u);r4=p;}
r7=r1;
r1=LD(u32,4,(48u+r4),5345192u);
r0=LD(u32,4,(0u+r1),5345196u);
r0=LD(u32,4,(4u+r0),5345198u);
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5345205u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5345208u,5345206u);r4=p;pc=t;goto out;}
L518fb8:steps+=7;
r2=LD(u32,4,(0u+r7),5345208u);
r2=LD(u32,4,(4u+r2),5345210u);
r6=r0;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5345219u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5345224u,5345222u);r4=p;pc=t;goto out;}
L518fc8:steps+=6;
r1=LD(u32,4,(0u+r6),5345224u);
r7=LD(u32,4,(8u+r6),5345226u);
r2=LD(u32,4,(0u+r0),5345229u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L519004;
L518fd5:steps+=6;
r7=LD(u32,4,(4u+r6),5345237u);
r6=LD(u32,4,(12u+r6),5345240u);
r3=LD(u32,4,(4u+r0),5345243u);
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L519004;
L518fe4:steps+=4;
r6=LD(u32,4,(8u+r0),5345252u);
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L519004;
L518fed:steps+=4;
r0=LD(u32,4,(12u+r0),5345261u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L519004;
L518ff6:steps+=6;
{u32 x=LD(u32,4,r4,5345270u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5345271u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,5345277u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5345281u);r4+=8;goto out;}
L519004:steps+=6;
{u32 x=LD(u32,4,r4,5345284u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5345285u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5345288u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5345292u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f519010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5345296u:goto L519010;
case 5345344u:goto L519040;
case 5345348u:goto L519044;
case 5345353u:goto L519049;
case 5345361u:goto L519051;
case 5345365u:goto L519055;
case 5345370u:goto L51905a;
case 5345374u:goto L51905e;
case 5345380u:goto L519064;
case 5345384u:goto L519068;
case 5345389u:goto L51906d;
case 5345393u:goto L519071;
case 5345399u:goto L519077;
case 5345422u:goto L51908e;
case 5345438u:goto L51909e;
case 5345448u:goto L5190a8;
case 5345457u:goto L5190b1;
case 5345465u:goto L5190b9;
case 5345474u:goto L5190c2;
default:goto out_flags;}
L519010:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5345296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5345305u);r4=p;}
r3=LD(u32,4,(8u+r5),5345306u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5345309u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5345310u);r4=p;}
r7=r1;
r0=LD(u32,4,(8u+r7),5345313u);
r6=(4u+r7);
r2=r0;
ST(u32,4,(28u+r4),r0,5345321u);
r1=r0;
r0=LD(u32,4,(0u+r2),5345327u);
ST(u32,4,(20u+r4),r0,5345329u);
ST(u32,4,(20u+r4),r0,5345333u);
r4=(0u+r4);
L519040:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519051;
L519044:steps+=2;
{u32 x=LD(u32,4,(8u+r0),5345348u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519051;
L519049:steps+=3;
r0=LD(u32,4,(0u+r0),5345353u);
ST(u32,4,(20u+r4),r0,5345355u);
{if(steps>=X->end){pc=5345344u;goto out_flags;}goto L519040;}
L519051:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51905e;
L519055:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5345370u,5345365u);r4=p;pc=t;goto out;}
L51905a:steps+=1;
r0=LD(u32,4,(20u+r4),5345370u);
L51905e:steps+=3;
r1=r6;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519068;
L519064:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519071;
L519068:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5345389u,5345384u);r4=p;pc=t;goto out;}
L51906d:steps+=1;
r0=LD(u32,4,(20u+r4),5345389u);
L519071:steps+=2;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5345393u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5190c2;
L519077:steps+=7;
r1=LD(u32,4,(4u+r6),5345399u);
ST(u32,4,(20u+r4),r1,5345402u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5345406u);r4=p;}
r0=(20u+r4);
r1=r7;
ST(u32,4,(20u+r4),r6,5345413u);
{u32 t=5346544u,p=r4-4;ST(u32,4,p,5345422u,5345417u);r4=p;pc=t;goto out;}
L51908e:steps+=6;
r2=LD(u32,4,(16u+r7),5345422u);
ST(u32,4,(16u+r3),r2,5345425u);
ST(u32,4,(20u+r3),r7,5345428u);
r0=LD(u32,4,(16u+r7),5345431u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5190b9;
L51909e:steps+=5;
r2=LD(u32,4,(0u+r3),5345438u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5345440u);r4=p;}
r0=LD(u32,4,(80u+r2),5345441u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5345448u,5345446u);r4=p;pc=t;goto out;}
L5190a8:steps+=4;
r2=LD(u32,4,(0u+r3),5345448u);
r0=LD(u32,4,(76u+r2),5345450u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5345457u,5345455u);r4=p;pc=t;goto out;}
L5190b1:steps+=2;
r0=LD(u32,4,(16u+r7),5345457u);
{u32 t=5354400u,p=r4-4;ST(u32,4,p,5345465u,5345460u);r4=p;pc=t;goto out;}
L5190b9:steps+=4;
r2=LD(u32,4,(0u+r7),5345465u);
r0=LD(u32,4,(68u+r2),5345467u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5345474u,5345472u);r4=p;pc=t;goto out;}
L5190c2:steps+=6;
{u32 x=LD(u32,4,r4,5345474u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5345475u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5345476u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5345479u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5345480u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5190d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5345488u:goto L5190d0;
case 5345526u:goto L5190f6;
case 5345530u:goto L5190fa;
case 5345535u:goto L5190ff;
case 5345539u:goto L519103;
case 5345543u:goto L519107;
case 5345548u:goto L51910c;
case 5345552u:goto L519110;
case 5345556u:goto L519114;
case 5345561u:goto L519119;
default:goto out_flags;}
L5190d0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5345488u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r1),5345497u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5345500u);r4=p;}
r6=(4u+r1);
r2=r0;
ST(u32,4,(8u+r4),r0,5345506u);
r1=r0;
r0=LD(u32,4,(0u+r2),5345512u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5345514u);r4=p;}
ST(u32,4,(20u+r4),r0,5345515u);
r7=r0;
r0=LD(u32,4,(8u+r5),5345521u);
r2=r6;
L5190f6:steps+=2;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519103;
L5190fa:steps+=2;
{u32 x=LD(u32,4,(8u+r7),5345530u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519103;
L5190ff:steps+=2;
r7=LD(u32,4,(0u+r7),5345535u);
{if(steps>=X->end){pc=5345526u;goto out_flags;}goto L5190f6;}
L519103:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51910c;
L519107:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5345548u,5345543u);r4=p;pc=t;goto out;}
L51910c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519114;
L519110:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519119;
L519114:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5345561u,5345556u);r4=p;pc=t;goto out;}
L519119:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(LD(u32,4,(12u+r4),5345563u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5345567u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5345571u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5345574u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5345575u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f519130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5345584u:goto L519130;
case 5345619u:goto L519153;
case 5345623u:goto L519157;
case 5345628u:goto L51915c;
case 5345632u:goto L519160;
case 5345636u:goto L519164;
case 5345641u:goto L519169;
case 5345660u:goto L51917c;
case 5345664u:goto L519180;
case 5345669u:goto L519185;
case 5345675u:goto L51918b;
case 5345683u:goto L519193;
case 5345697u:goto L5191a1;
case 5345706u:goto L5191aa;
case 5345711u:goto L5191af;
case 5345727u:goto L5191bf;
case 5345732u:goto L5191c4;
case 5345737u:goto L5191c9;
case 5345742u:goto L5191ce;
case 5345756u:goto L5191dc;
case 5345763u:goto L5191e3;
case 5345781u:goto L5191f5;
default:goto out_flags;}
L519130:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5345584u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r1),5345593u);
r2=LD(u32,4,(8u+r5),5345596u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5345599u);r4=p;}
r3=(4u+r1);
ST(u32,4,(12u+r4),r1,5345603u);
r1=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5345609u);r4=p;}
r6=LD(u32,4,(0u+r1),5345610u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5345612u);r4=p;}
ST(u32,4,(36u+r4),r6,5345613u);
r1=r3;
L519153:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519160;
L519157:steps+=2;
{u32 x=LD(u32,4,(8u+r6),5345623u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519160;
L51915c:steps+=2;
r6=LD(u32,4,(0u+r6),5345628u);
{if(steps>=X->end){pc=5345619u;goto out_flags;}goto L519153;}
L519160:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519169;
L519164:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5345641u,5345636u);r4=p;pc=t;goto out;}
L519169:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),5345643u);
ST(u32,4,(24u+r4),r3,5345646u);
ST(u32,4,(28u+r4),r6,5345650u);
ST(u32,4,(36u+r4),r2,5345654u);
if(zf)goto L519180;
L51917c:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519185;
L519180:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5345669u,5345664u);r4=p;pc=t;goto out;}
L519185:steps+=2;
{u32 x=r6,y=(LD(u32,4,(36u+r4),5345669u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5191f5;
L51918b:steps+=2;
r1=LD(u32,4,(8u+r5),5345675u);
{u32 t=5355792u,p=r4-4;ST(u32,4,p,5345683u,5345678u);r4=p;pc=t;goto out;}
L519193:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r5),5345685u);
ST(u32,4,(20u+r0),0u,5345688u);
if(zf)goto L5191aa;
L5191a1:steps+=3;
r1=LD(u32,4,(20u+r4),5345697u);
{u32 x=r3,y=(LD(u32,4,(28u+r1),5345701u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5191af;
L5191aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5345711u,5345706u);r4=p;pc=t;goto out;}
L5191af:steps+=5;
r2=LD(u32,4,(20u+r4),5345711u);
{u32 x=r6,y=(LD(u32,4,(32u+r2),5345715u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),zf,5345718u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5191c4;
L5191bf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5345732u,5345727u);r4=p;pc=t;goto out;}
L5191c4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5345732u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5191ce;
L5191c9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5345742u,5345737u);r4=p;pc=t;goto out;}
L5191ce:steps+=6;
r7=LD(u32,4,(0u+r6),5345742u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5345744u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5345745u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5345750u);r4=p;}
{u32 t=5434240u,p=r4-4;ST(u32,4,p,5345756u,5345751u);r4=p;pc=t;goto out;}
L5191dc:steps+=2;
{u32 x=LD(u8,1,(19u+r4),5345756u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5191f5;
L5191e3:steps+=5;
r0=LD(u32,4,(20u+r4),5345763u);
r1=LD(u32,4,(24u+r4),5345767u);
ST(u32,4,(28u+r0),r1,5345771u);
ST(u32,4,(32u+r0),r7,5345774u);
ST(u8,1,(24u+r0),1u,5345777u);
L5191f5:steps+=6;
{u32 x=LD(u32,4,r4,5345781u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5345782u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5345783u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5345786u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5345787u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f519200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5345792u:goto L519200;
case 5345844u:goto L519234;
case 5345848u:goto L519238;
case 5345860u:goto L519244;
case 5345864u:goto L519248;
case 5345869u:goto L51924d;
case 5345879u:goto L519257;
case 5345891u:goto L519263;
case 5345896u:goto L519268;
case 5345904u:goto L519270;
case 5345909u:goto L519275;
case 5345914u:goto L51927a;
case 5345919u:goto L51927f;
case 5345942u:goto L519296;
case 5345970u:goto L5192b2;
case 5345978u:goto L5192ba;
case 5345988u:goto L5192c4;
case 5346024u:goto L5192e8;
case 5346032u:goto L5192f0;
case 5346042u:goto L5192fa;
case 5346047u:goto L5192ff;
case 5346064u:goto L519310;
case 5346070u:goto L519316;
case 5346079u:goto L51931f;
case 5346086u:goto L519326;
case 5346095u:goto L51932f;
case 5346125u:goto L51934d;
case 5346129u:goto L519351;
case 5346156u:goto L51936c;
case 5346161u:goto L519371;
case 5346181u:goto L519385;
case 5346186u:goto L51938a;
case 5346191u:goto L51938f;
case 5346198u:goto L519396;
case 5346203u:goto L51939b;
case 5346210u:goto L5193a2;
case 5346215u:goto L5193a7;
case 5346226u:goto L5193b2;
case 5346241u:goto L5193c1;
default:goto out_flags;}
L519200:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5345792u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(68u+r1),5345801u);
r0=LD(u32,4,(72u+r1),5345804u);
{u32 x=r2,y=(LD(u32,4,(16u+r5),5345807u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5345810u);r4=p;}
r3=LD(u32,4,(8u+r5),5345811u);
r0=~(r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5345816u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5345819u);r4=p;}
r7=(4u+r1);
ST(u32,4,(16u+r5),r0,5345823u);
r0=LD(u32,4,(4u+r7),5345826u);
ST(u32,4,(16u+r4),r1,5345829u);
ST(u8,1,(14u+r4),0u,5345833u);
ST(u32,4,(36u+r4),r0,5345838u);
goto L519238;
L519234:steps+=1;
r1=LD(u32,4,(16u+r4),5345844u);
L519238:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r1);
r1=LD(u32,4,(4u+r0),5345853u);
r6=LD(u32,4,(0u+r1),5345856u);
if(zf)goto L519248;
L519244:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51924d;
L519248:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5345869u,5345864u);r4=p;pc=t;goto out;}
L51924d:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5345869u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5193c1;
L519257:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(36u+r4),5345881u);
ST(u32,4,(24u+r4),r6,5345885u);
if(!zf)goto L519268;
L519263:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5345896u,5345891u);r4=p;pc=t;goto out;}
L519268:steps+=3;
r6=LD(u32,4,(4u+r6),5345896u);
{u32 x=r6,y=(LD(u32,4,(4u+r7),5345899u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51927f;
L519270:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5345909u,5345904u);r4=p;pc=t;goto out;}
L519275:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5345909u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51927f;
L51927a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5345919u,5345914u);r4=p;pc=t;goto out;}
L51927f:steps+=8;
r6=LD(u32,4,(8u+r6),5345919u);
r0=LD(u32,4,(68u+r6),5345922u);
{u32 x=r0,y=(LD(u32,4,(16u+r5),5345925u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(72u+r6),5345928u);
r2=~(r2);
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(14u+r4),5345935u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5192b2;
L519296:steps+=8;
r1=LD(u32,4,(16u+r4),5345942u);
r1=LD(u32,4,(16u+r1),5345946u);
r2=LD(u32,4,(160u+r1),5345949u);
{u32 x=r1,y=(160u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(4u+r1),5345963u);
r0=~(r0);
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5192b2:steps+=2;
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519351;
L5192ba:steps+=2;
{u32 x=LD(u8,1,(84u+r6),5345978u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519351;
L5192c4:steps+=16;
r1=LD(u32,4,(28u+r5),5345988u);
r2=LD(u32,4,(24u+r5),5345991u);
r7=LD(u32,4,(12u+r5),5345994u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5345997u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5345998u);r4=p;}
r1=(23u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5346003u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5346004u);r4=p;}
r2=r7;
{u32 x=r2,y=(LD(u32,4,(52u+r6),5346007u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(48u+r6),5346012u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5346015u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5346016u);r4=p;}
r1=r6;
{u32 t=5345792u,p=r4-4;ST(u32,4,p,5346024u,5346019u);r4=p;pc=t;goto out;}
L5192e8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5193b2;
L5192f0:steps+=2;
{u32 x=LD(u8,1,(15u+r4),5346032u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5193b2;
L5192fa:steps+=2;
{u32 x=LD(u8,1,(85u+r6),5346042u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519351;
L5192ff:steps+=6;
r2=LD(u32,4,(0u+r6),5346047u);
r2=LD(u32,4,(276u+r2),5346049u);
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5346059u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5346064u,5346062u);r4=p;pc=t;goto out;}
L519310:steps+=3;
r1=LD(u32,4,(0u+r0),5346064u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L519351;
L519316:steps+=4;
r2=LD(u32,4,(8u+r0),5346070u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L519351;
L51931f:steps+=3;
r1=LD(u32,4,(4u+r0),5346079u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L519351;
L519326:steps+=4;
r0=LD(u32,4,(12u+r0),5346086u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L519351;
L51932f:steps+=12;
r1=LD(u32,4,(20u+r5),5346095u);
r2=LD(u32,4,(0u+r6),5346098u);
r2=LD(u32,4,(240u+r2),5346100u);
ST(u8,1,(0u+r1),1u,5346106u);
r0=r7;
{u32 x=r0,y=(LD(u32,4,(52u+r6),5346111u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 x=r1,y=(LD(u32,4,(48u+r6),5346116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5346119u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5346120u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5346125u,5346123u);r4=p;pc=t;goto out;}
L51934d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51938f;
L519351:steps+=8;
r7=LD(u32,4,(16u+r4),5346129u);
r0=LD(u32,4,(16u+r7),5346133u);
{u32 x=r6,y=(LD(u32,4,(148u+r0),5346136u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u8,1,(14u+r4),5346145u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(14u+r4),z,5346145u);}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519371;
L51936c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5346161u,5346156u);r4=p;pc=t;goto out;}
L519371:steps+=5;
r2=LD(u32,4,(36u+r4),5346161u);
r0=LD(u32,4,(4u+r2),5346165u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5346168u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5346171u);
if(!zf){if(steps>=X->end){pc=5345844u;goto out_flags;}goto L519234;}
L519385:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5346186u,5346181u);r4=p;pc=t;goto out;}
L51938a:steps+=1;
{if(steps>=X->end){pc=5345844u;goto out_flags;}goto L519234;}
L51938f:steps+=3;
r0=LD(u32,4,(24u+r5),5346191u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51939b;
L519396:steps+=2;
{u32 x=r3,y=(LD(u32,4,(48u+r6),5346198u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r3,5346201u);
L51939b:steps+=3;
r0=LD(u32,4,(28u+r5),5346203u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5193a7;
L5193a2:steps+=2;
{u32 x=r7,y=(LD(u32,4,(52u+r6),5346210u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0),r7,5346213u);
L5193a7:steps+=7;
r0=r6;
{u32 x=LD(u32,4,r4,5346217u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5346218u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5346219u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5346222u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5346223u);r4+=28;goto out;}
L5193b2:steps+=8;
r1=LD(u32,4,(20u+r5),5346226u);
ST(u8,1,(0u+r1),1u,5346229u);
{u32 x=LD(u32,4,r4,5346232u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5346233u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5346234u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5346237u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5346238u);r4+=28;goto out;}
L5193c1:steps+=9;
r2=LD(u32,4,(20u+r5),5346241u);
{u32 x=LD(u32,4,r4,5346244u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5346245u);r4+=4;r6=x;}
ST(u8,1,(0u+r2),0u,5346246u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5346251u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5346254u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5346255u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5193e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5346272u:goto L5193e0;
case 5346295u:goto L5193f7;
case 5346306u:goto L519402;
case 5346311u:goto L519407;
case 5346317u:goto L51940d;
case 5346322u:goto L519412;
case 5346327u:goto L519417;
case 5346337u:goto L519421;
case 5346344u:goto L519428;
case 5346352u:goto L519430;
case 5346357u:goto L519435;
case 5346362u:goto L51943a;
case 5346367u:goto L51943f;
case 5346371u:goto L519443;
case 5346385u:goto L519451;
case 5346388u:goto L519454;
case 5346390u:goto L519456;
default:goto out_flags;}
L5193e0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5346272u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r1),5346278u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5346284u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5346285u);r4=p;}
r6=LD(u32,4,(0u+r0),5346286u);
r3=(4u+r1);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5346291u);r4=p;}
r7=LD(u32,4,(16u+r5),5346292u);
L5193f7:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5346297u);
ST(u32,4,(20u+r4),r1,5346300u);
if(zf)goto L519407;
L519402:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5346311u,5346306u);r4=p;pc=t;goto out;}
L519407:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r4),5346311u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519454;
L51940d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5346317u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519417;
L519412:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5346327u,5346322u);r4=p;pc=t;goto out;}
L519417:steps+=4;
r1=LD(u32,4,(8u+r6),5346327u);
r2=LD(u32,4,(8u+r5),5346330u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519443;
L519421:steps+=3;
r0=LD(u32,4,(12u+r5),5346337u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519451;
L519428:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5346344u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5346345u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5346346u);r4=p;}
{u32 t=5346272u,p=r4-4;ST(u32,4,p,5346352u,5346347u);r4=p;pc=t;goto out;}
L519430:steps+=2;
{u32 x=LD(u8,1,(0u+r7),5346352u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519456;
L519435:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5346357u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51943f;
L51943a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5346367u,5346362u);r4=p;pc=t;goto out;}
L51943f:steps+=2;
r6=LD(u32,4,(0u+r6),5346367u);
{if(steps>=X->end){pc=5346295u;goto out_flags;}goto L5193f7;}
L519443:steps+=8;
ST(u8,1,(0u+r7),1u,5346371u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5346376u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5346377u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5346378u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5346381u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5346382u);r4+=16;goto out;}
L519451:steps+=1;
ST(u8,1,(0u+r7),1u,5346385u);
L519454:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L519456:steps+=6;
{u32 x=LD(u32,4,r4,5346390u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5346391u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5346392u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5346395u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5346396u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f519460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5346400u:goto L519460;
case 5346426u:goto L51947a;
default:goto out_flags;}
L519460:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5346400u);r4=p;}
r2=LD(u32,4,(12u+r4),5346401u);
r0=(3u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5346409u);r4=p;}
r0=LD(u32,4,(12u+r4),5346410u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5346414u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5346415u);r4=p;}
ST(u8,1,(15u+r4),0u,5346416u);
{u32 t=5346272u,p=r4-4;ST(u32,4,p,5346426u,5346421u);r4=p;pc=t;goto out;}
L51947a:steps+=2;
{u32 x=LD(u32,4,r4,5346426u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5346427u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f519480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5346432u:goto L519480;
case 5346451u:goto L519493;
case 5346464u:goto L5194a0;
case 5346471u:goto L5194a7;
case 5346476u:goto L5194ac;
case 5346480u:goto L5194b0;
case 5346485u:goto L5194b5;
case 5346490u:goto L5194ba;
case 5346502u:goto L5194c6;
case 5346507u:goto L5194cb;
case 5346517u:goto L5194d5;
case 5346522u:goto L5194da;
case 5346527u:goto L5194df;
case 5346531u:goto L5194e3;
default:goto out_flags;}
L519480:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5346432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5346438u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5346439u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5346440u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5346443u);
r2=LD(u32,4,(68u+r0),5346445u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5346448u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5346451u,5346449u);r4=p;pc=t;goto out;}
L519493:steps+=4;
r0=LD(u32,4,(8u+r6),5346451u);
r7=(4u+r6);
r6=LD(u32,4,(0u+r0),5346457u);
goto L5194a0;
L5194a0:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r7),5346466u);
if(zf)goto L5194ac;
L5194a7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5346476u,5346471u);r4=p;pc=t;goto out;}
L5194ac:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5194e3;
L5194b0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5346480u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5194ba;
L5194b5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5346490u,5346485u);r4=p;pc=t;goto out;}
L5194ba:steps+=4;
r1=LD(u32,4,(8u+r6),5346490u);
ST(u8,1,(44u+r1),1u,5346493u);
{u32 x=r6,y=(LD(u32,4,(4u+r7),5346497u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5194cb;
L5194c6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5346507u,5346502u);r4=p;pc=t;goto out;}
L5194cb:steps+=4;
r1=LD(u32,4,(8u+r6),5346507u);
r2=LD(u32,4,(0u+r1),5346510u);
r0=LD(u32,4,(40u+r2),5346512u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5346517u,5346515u);r4=p;pc=t;goto out;}
L5194d5:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5346517u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5194df;
L5194da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5346527u,5346522u);r4=p;pc=t;goto out;}
L5194df:steps+=2;
r6=LD(u32,4,(0u+r6),5346527u);
{if(steps>=X->end){pc=5346464u;goto out_flags;}goto L5194a0;}
L5194e3:steps+=6;
{u32 x=LD(u32,4,r4,5346531u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5346532u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5346533u);r4+=4;r5=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5346536u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5346537u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5194f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5346544u:goto L5194f0;
case 5346561u:goto L519501;
case 5346568u:goto L519508;
case 5346572u:goto L51950c;
case 5346577u:goto L519511;
case 5346581u:goto L519515;
case 5346585u:goto L519519;
case 5346590u:goto L51951e;
case 5346595u:goto L519523;
case 5346600u:goto L519528;
case 5346615u:goto L519537;
case 5346620u:goto L51953c;
case 5346625u:goto L519541;
case 5346629u:goto L519545;
case 5346638u:goto L51954e;
case 5346643u:goto L519553;
case 5346647u:goto L519557;
case 5346659u:goto L519563;
case 5346664u:goto L519568;
case 5346669u:goto L51956d;
case 5346674u:goto L519572;
case 5346689u:goto L519581;
case 5346698u:goto L51958a;
case 5346702u:goto L51958e;
case 5346707u:goto L519593;
case 5346711u:goto L519597;
case 5346715u:goto L51959b;
case 5346720u:goto L5195a0;
case 5346728u:goto L5195a8;
case 5346733u:goto L5195ad;
case 5346738u:goto L5195b2;
case 5346743u:goto L5195b7;
case 5346758u:goto L5195c6;
case 5346763u:goto L5195cb;
case 5346768u:goto L5195d0;
case 5346770u:goto L5195d2;
case 5346786u:goto L5195e2;
case 5346796u:goto L5195ec;
case 5346816u:goto L519600;
case 5346825u:goto L519609;
default:goto out_flags;}
L5194f0:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5346547u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5346548u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5346549u);r4=p;}
r6=LD(u32,4,(0u+r0),5346550u);
r3=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5346554u);r4=p;}
r7=LD(u32,4,(4u+r0),5346555u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L519501:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r3),5346563u);
if(zf)goto L51950c;
L519508:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519511;
L51950c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5346577u,5346572u);r4=p;pc=t;goto out;}
L519511:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519581;
L519515:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51951e;
L519519:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5346590u,5346585u);r4=p;pc=t;goto out;}
L51951e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5346590u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519528;
L519523:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5346600u,5346595u);r4=p;pc=t;goto out;}
L519528:steps+=5;
r0=LD(u32,4,(8u+r7),5346600u);
r1=LD(u32,4,(80u+r0),5346603u);
r2=LD(u32,4,(28u+r4),5346606u);
{u32 x=r1,y=(LD(u32,4,(80u+r2),5346610u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L519545;
L519537:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5346615u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519541;
L51953c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5346625u,5346620u);r4=p;pc=t;goto out;}
L519541:steps+=2;
r7=LD(u32,4,(0u+r7),5346625u);
{if(steps>=X->end){pc=5346561u;goto out_flags;}goto L519501;}
L519545:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),5346631u);
r5=LD(u32,4,(0u+r0),5346634u);
if(zf)goto L519553;
L51954e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5346643u,5346638u);r4=p;pc=t;goto out;}
L519553:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5195d2;
L519557:steps+=4;
r0=LD(u32,4,(4u+r7),5346647u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5346650u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,5346653u);
if(!zf)goto L519568;
L519563:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5346664u,5346659u);r4=p;pc=t;goto out;}
L519568:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5346664u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519572;
L51956d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5346674u,5346669u);r4=p;pc=t;goto out;}
L519572:steps+=5;
r1=LD(u32,4,(8u+r7),5346674u);
r2=LD(u32,4,(80u+r1),5346677u);
r0=LD(u32,4,(28u+r4),5346680u);
{u32 x=r2,y=(LD(u32,4,(80u+r0),5346684u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5195d2;
L519581:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5346691u);
r5=LD(u32,4,(0u+r1),5346694u);
if(zf)goto L51958e;
L51958a:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519593;
L51958e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5346707u,5346702u);r4=p;pc=t;goto out;}
L519593:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5195ec;
L519597:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5195a0;
L51959b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5346720u,5346715u);r4=p;pc=t;goto out;}
L5195a0:steps+=3;
r7=LD(u32,4,(4u+r7),5346720u);
{u32 x=r7,y=(LD(u32,4,(4u+r6),5346723u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5195b7;
L5195a8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5346733u,5346728u);r4=p;pc=t;goto out;}
L5195ad:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5346733u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5195b7;
L5195b2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5346743u,5346738u);r4=p;pc=t;goto out;}
L5195b7:steps+=5;
r2=LD(u32,4,(8u+r7),5346743u);
r0=LD(u32,4,(80u+r2),5346746u);
r1=LD(u32,4,(28u+r4),5346749u);
{u32 x=r0,y=(LD(u32,4,(80u+r1),5346753u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5346689u;goto out_flags;}goto L519581;}
L5195c6:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5346758u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5195d0;
L5195cb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5346768u,5346763u);r4=p;pc=t;goto out;}
L5195d0:steps+=1;
r7=LD(u32,4,(0u+r7),5346768u);
L5195d2:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5346770u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5346771u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5346772u);r4=p;}
r0=(40u+r4);
r3=(28u+r4);
{u32 t=5434160u,p=r4-4;ST(u32,4,p,5346786u,5346781u);r4=p;pc=t;goto out;}
L5195e2:steps+=6;
{u32 x=LD(u32,4,r4,5346786u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5346787u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5346788u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5346789u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5346793u);r4+=8;goto out;}
L5195ec:steps+=8;
r2=LD(u32,4,(4u+r3),5346796u);
r6=LD(u32,4,(0u+r2),5346799u);
r1=LD(u32,4,(4u+r6),5346801u);
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5346808u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5346809u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5346810u);r4=p;}
{u32 t=5449168u,p=r4-4;ST(u32,4,p,5346816u,5346811u);r4=p;pc=t;goto out;}
L519600:steps+=3;
r1=r3;
r7=r0;
{u32 t=5449232u,p=r4-4;ST(u32,4,p,5346825u,5346820u);r4=p;pc=t;goto out;}
L519609:steps+=9;
ST(u32,4,(4u+r6),r7,5346825u);
r2=LD(u32,4,(4u+r7),5346828u);
ST(u32,4,(0u+r2),r7,5346831u);
{u32 x=LD(u32,4,r4,5346833u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5346834u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5346835u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5346836u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5346840u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f519620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5346848u:goto L519620;
case 5346880u:goto L519640;
case 5346884u:goto L519644;
case 5346892u:goto L51964c;
case 5346896u:goto L519650;
case 5346900u:goto L519654;
case 5346905u:goto L519659;
case 5346918u:goto L519666;
case 5346922u:goto L51966a;
case 5346927u:goto L51966f;
case 5346933u:goto L519675;
case 5346939u:goto L51967b;
case 5346944u:goto L519680;
case 5346949u:goto L519685;
case 5346954u:goto L51968a;
case 5346960u:goto L519690;
case 5346965u:goto L519695;
case 5346976u:goto L5196a0;
case 5346981u:goto L5196a5;
case 5346993u:goto L5196b1;
case 5347007u:goto L5196bf;
case 5347033u:goto L5196d9;
case 5347042u:goto L5196e2;
default:goto out_flags;}
L519620:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5346848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5346857u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5346858u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5346859u);r4=p;}
r7=r1;
r1=LD(u32,4,(8u+r7),5346862u);
r3=(4u+r7);
r0=r1;
r0=LD(u32,4,(0u+r0),5346870u);
ST(u32,4,(20u+r4),r0,5346872u);
r6=r0;
r7=r7;
L519640:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519650;
L519644:steps+=3;
r2=LD(u32,4,(8u+r5),5346884u);
{u32 x=LD(u32,4,(8u+r6),5346887u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519650;
L51964c:steps+=2;
r6=LD(u32,4,(0u+r6),5346892u);
{if(steps>=X->end){pc=5346880u;goto out_flags;}goto L519640;}
L519650:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519659;
L519654:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5346905u,5346900u);r4=p;pc=t;goto out;}
L519659:steps+=5;
r0=LD(u32,4,(4u+r3),5346905u);
ST(u32,4,(20u+r4),r0,5346908u);
r0=r3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51966a;
L519666:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51966f;
L51966a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5346927u,5346922u);r4=p;pc=t;goto out;}
L51966f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r4),5346927u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5196e2;
L519675:steps+=3;
r0=r3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519680;
L51967b:steps+=2;
{u32 x=r0,y=(LD(u32,4,(28u+r7),5346939u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519685;
L519680:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5346949u,5346944u);r4=p;pc=t;goto out;}
L519685:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r7),5346949u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5196b1;
L51968a:steps+=2;
{u32 x=LD(u32,4,(28u+r7),5346954u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519695;
L519690:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5346965u,5346960u);r4=p;pc=t;goto out;}
L519695:steps+=4;
r1=LD(u32,4,(28u+r7),5346965u);
r2=LD(u32,4,(32u+r7),5346968u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),5346971u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5196a5;
L5196a0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5346981u,5346976u);r4=p;pc=t;goto out;}
L5196a5:steps+=4;
r0=LD(u32,4,(32u+r7),5346981u);
r1=LD(u32,4,(0u+r0),5346984u);
ST(u32,4,(32u+r7),r1,5346986u);
ST(u8,1,(24u+r7),1u,5346989u);
L5196b1:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5346993u);r4=p;}
r0=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5346996u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5347001u);r4=p;}
{u32 t=5434240u,p=r4-4;ST(u32,4,p,5347007u,5347002u);r4=p;pc=t;goto out;}
L5196bf:steps+=8;
r0=LD(u32,4,(4u+r3),5347007u);
r6=LD(u32,4,(8u+r5),5347010u);
ST(u32,4,(20u+r4),r0,5347013u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5347017u);r4=p;}
r0=(20u+r4);
r1=r7;
ST(u32,4,(20u+r4),r3,5347024u);
{u32 t=5346544u,p=r4-4;ST(u32,4,p,5347033u,5347028u);r4=p;pc=t;goto out;}
L5196d9:steps+=4;
r2=LD(u32,4,(0u+r6),5347033u);
r0=LD(u32,4,(120u+r2),5347035u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5347042u,5347040u);r4=p;pc=t;goto out;}
L5196e2:steps+=6;
{u32 x=LD(u32,4,r4,5347042u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5347043u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5347044u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5347047u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5347048u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5196f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5347056u:goto L5196f0;
case 5347088u:goto L519710;
case 5347092u:goto L519714;
case 5347100u:goto L51971c;
case 5347104u:goto L519720;
case 5347108u:goto L519724;
case 5347113u:goto L519729;
case 5347126u:goto L519736;
case 5347130u:goto L51973a;
case 5347135u:goto L51973f;
case 5347141u:goto L519745;
case 5347147u:goto L51974b;
case 5347152u:goto L519750;
case 5347157u:goto L519755;
case 5347162u:goto L51975a;
case 5347168u:goto L519760;
case 5347173u:goto L519765;
case 5347184u:goto L519770;
case 5347189u:goto L519775;
case 5347201u:goto L519781;
case 5347215u:goto L51978f;
case 5347243u:goto L5197ab;
case 5347252u:goto L5197b4;
default:goto out_flags;}
L5196f0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5347056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5347065u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5347066u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5347067u);r4=p;}
r7=r1;
r1=LD(u32,4,(8u+r7),5347070u);
r3=(4u+r7);
r0=r1;
r0=LD(u32,4,(0u+r0),5347078u);
ST(u32,4,(20u+r4),r0,5347080u);
r6=r0;
r7=r7;
L519710:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519720;
L519714:steps+=3;
r2=LD(u32,4,(8u+r5),5347092u);
{u32 x=LD(u32,4,(8u+r6),5347095u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519720;
L51971c:steps+=2;
r6=LD(u32,4,(0u+r6),5347100u);
{if(steps>=X->end){pc=5347088u;goto out_flags;}goto L519710;}
L519720:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519729;
L519724:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5347113u,5347108u);r4=p;pc=t;goto out;}
L519729:steps+=5;
r0=LD(u32,4,(4u+r3),5347113u);
ST(u32,4,(20u+r4),r0,5347116u);
r0=r3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51973a;
L519736:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51973f;
L51973a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5347135u,5347130u);r4=p;pc=t;goto out;}
L51973f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r4),5347135u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5197b4;
L519745:steps+=3;
r0=r3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519750;
L51974b:steps+=2;
{u32 x=r0,y=(LD(u32,4,(28u+r7),5347147u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519755;
L519750:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5347157u,5347152u);r4=p;pc=t;goto out;}
L519755:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r7),5347157u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519781;
L51975a:steps+=2;
{u32 x=LD(u32,4,(28u+r7),5347162u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519765;
L519760:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5347173u,5347168u);r4=p;pc=t;goto out;}
L519765:steps+=4;
r1=LD(u32,4,(28u+r7),5347173u);
r2=LD(u32,4,(32u+r7),5347176u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),5347179u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519775;
L519770:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5347189u,5347184u);r4=p;pc=t;goto out;}
L519775:steps+=4;
r0=LD(u32,4,(32u+r7),5347189u);
r1=LD(u32,4,(0u+r0),5347192u);
ST(u32,4,(32u+r7),r1,5347194u);
ST(u8,1,(24u+r7),1u,5347197u);
L519781:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5347201u);r4=p;}
r0=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5347204u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5347209u);r4=p;}
{u32 t=5434240u,p=r4-4;ST(u32,4,p,5347215u,5347210u);r4=p;pc=t;goto out;}
L51978f:steps+=9;
r0=LD(u32,4,(4u+r3),5347215u);
r1=LD(u32,4,(0u+r0),5347218u);
r6=LD(u32,4,(8u+r5),5347220u);
ST(u32,4,(20u+r4),r1,5347223u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5347227u);r4=p;}
r0=(20u+r4);
r1=r7;
ST(u32,4,(20u+r4),r3,5347234u);
{u32 t=5346544u,p=r4-4;ST(u32,4,p,5347243u,5347238u);r4=p;pc=t;goto out;}
L5197ab:steps+=4;
r2=LD(u32,4,(0u+r6),5347243u);
r0=LD(u32,4,(120u+r2),5347245u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5347252u,5347250u);r4=p;pc=t;goto out;}
L5197b4:steps+=6;
{u32 x=LD(u32,4,r4,5347252u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5347253u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5347254u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5347257u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5347258u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5197c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5347264u:goto L5197c0;
case 5347296u:goto L5197e0;
case 5347300u:goto L5197e4;
case 5347308u:goto L5197ec;
case 5347312u:goto L5197f0;
case 5347316u:goto L5197f4;
case 5347321u:goto L5197f9;
case 5347334u:goto L519806;
case 5347338u:goto L51980a;
case 5347343u:goto L51980f;
case 5347353u:goto L519819;
case 5347359u:goto L51981f;
case 5347364u:goto L519824;
case 5347369u:goto L519829;
case 5347374u:goto L51982e;
case 5347380u:goto L519834;
case 5347385u:goto L519839;
case 5347396u:goto L519844;
case 5347401u:goto L519849;
case 5347413u:goto L519855;
case 5347427u:goto L519863;
case 5347450u:goto L51987a;
case 5347481u:goto L519899;
case 5347490u:goto L5198a2;
default:goto out_flags;}
L5197c0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5347264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5347273u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5347274u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5347275u);r4=p;}
r7=r1;
r0=LD(u32,4,(8u+r7),5347278u);
r3=(4u+r7);
r1=r0;
r6=LD(u32,4,(0u+r1),5347286u);
ST(u32,4,(20u+r4),r6,5347288u);
r4=(0u+r4);
L5197e0:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5197f0;
L5197e4:steps+=3;
r2=LD(u32,4,(8u+r5),5347300u);
{u32 x=LD(u32,4,(8u+r6),5347303u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5197f0;
L5197ec:steps+=2;
r6=LD(u32,4,(0u+r6),5347308u);
{if(steps>=X->end){pc=5347296u;goto out_flags;}goto L5197e0;}
L5197f0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5197f9;
L5197f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5347321u,5347316u);r4=p;pc=t;goto out;}
L5197f9:steps+=5;
r0=LD(u32,4,(4u+r3),5347321u);
ST(u32,4,(20u+r4),r0,5347324u);
r0=r3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51980a;
L519806:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51980f;
L51980a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5347343u,5347338u);r4=p;pc=t;goto out;}
L51980f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r4),5347343u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5198a2;
L519819:steps+=3;
r0=r3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519824;
L51981f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(28u+r7),5347359u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519829;
L519824:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5347369u,5347364u);r4=p;pc=t;goto out;}
L519829:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r7),5347369u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519855;
L51982e:steps+=2;
{u32 x=LD(u32,4,(28u+r7),5347374u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519839;
L519834:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5347385u,5347380u);r4=p;pc=t;goto out;}
L519839:steps+=4;
r1=LD(u32,4,(28u+r7),5347385u);
r2=LD(u32,4,(32u+r7),5347388u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),5347391u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519849;
L519844:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5347401u,5347396u);r4=p;pc=t;goto out;}
L519849:steps+=4;
r0=LD(u32,4,(32u+r7),5347401u);
r1=LD(u32,4,(0u+r0),5347404u);
ST(u32,4,(32u+r7),r1,5347406u);
ST(u8,1,(24u+r7),1u,5347409u);
L519855:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5347413u);r4=p;}
r0=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5347416u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5347421u);r4=p;}
{u32 t=5434240u,p=r4-4;ST(u32,4,p,5347427u,5347422u);r4=p;pc=t;goto out;}
L519863:steps+=10;
r0=LD(u32,4,(4u+r3),5347427u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5347430u);r4=p;}
r1=r0;
r1=LD(u32,4,(0u+r1),5347433u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5347435u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5347436u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5347437u);r4=p;}
r2=(12u+r5);
r3=(40u+r4);
{u32 t=5467040u,p=r4-4;ST(u32,4,p,5347450u,5347445u);r4=p;pc=t;goto out;}
L51987a:steps+=10;
r2=LD(u32,4,(0u+r0),5347450u);
r0=LD(u32,4,(4u+r0),5347452u);
r6=LD(u32,4,(8u+r5),5347455u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,5347461u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5347465u);r4=p;}
r0=(20u+r4);
r1=r7;
ST(u32,4,(20u+r4),r2,5347472u);
{u32 t=5346544u,p=r4-4;ST(u32,4,p,5347481u,5347476u);r4=p;pc=t;goto out;}
L519899:steps+=4;
r2=LD(u32,4,(0u+r6),5347481u);
r0=LD(u32,4,(120u+r2),5347483u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5347490u,5347488u);r4=p;pc=t;goto out;}
L5198a2:steps+=6;
{u32 x=LD(u32,4,r4,5347490u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5347491u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5347492u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5347495u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5347496u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5198b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5347504u:goto L5198b0;
case 5347536u:goto L5198d0;
case 5347540u:goto L5198d4;
case 5347548u:goto L5198dc;
case 5347552u:goto L5198e0;
case 5347556u:goto L5198e4;
case 5347561u:goto L5198e9;
case 5347565u:goto L5198ed;
case 5347576u:goto L5198f8;
case 5347580u:goto L5198fc;
case 5347585u:goto L519901;
case 5347589u:goto L519905;
case 5347599u:goto L51990f;
case 5347603u:goto L519913;
case 5347608u:goto L519918;
case 5347613u:goto L51991d;
case 5347617u:goto L519921;
case 5347622u:goto L519926;
case 5347628u:goto L51992c;
case 5347633u:goto L519931;
case 5347637u:goto L519935;
case 5347648u:goto L519940;
case 5347653u:goto L519945;
case 5347657u:goto L519949;
case 5347669u:goto L519955;
case 5347683u:goto L519963;
case 5347706u:goto L51997a;
case 5347733u:goto L519995;
case 5347737u:goto L519999;
case 5347742u:goto L51999e;
case 5347748u:goto L5199a4;
case 5347752u:goto L5199a8;
case 5347757u:goto L5199ad;
case 5347762u:goto L5199b2;
case 5347767u:goto L5199b7;
case 5347773u:goto L5199bd;
case 5347790u:goto L5199ce;
case 5347799u:goto L5199d7;
default:goto out_flags;}
L5198b0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5347504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r1),5347513u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5347516u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5347517u);r4=p;}
r6=(4u+r1);
r2=r0;
r3=LD(u32,4,(0u+r2),5347523u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5347525u);r4=p;}
ST(u32,4,(12u+r4),r1,5347526u);
ST(u32,4,(28u+r4),r3,5347530u);
r2=r6;
L5198d0:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5198e0;
L5198d4:steps+=3;
r7=LD(u32,4,(8u+r5),5347540u);
{u32 x=LD(u32,4,(8u+r3),5347543u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5198e0;
L5198dc:steps+=2;
r3=LD(u32,4,(0u+r3),5347548u);
{if(steps>=X->end){pc=5347536u;goto out_flags;}goto L5198d0;}
L5198e0:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5198ed;
L5198e4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5347561u,5347556u);r4=p;pc=t;goto out;}
L5198e9:steps+=1;
r1=LD(u32,4,(12u+r4),5347561u);
L5198ed:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),5347567u);
ST(u32,4,(20u+r4),r0,5347570u);
if(zf)goto L5198fc;
L5198f8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519905;
L5198fc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5347585u,5347580u);r4=p;pc=t;goto out;}
L519901:steps+=1;
r1=LD(u32,4,(12u+r4),5347585u);
L519905:steps+=2;
{u32 x=r3,y=(LD(u32,4,(20u+r4),5347589u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5199d7;
L51990f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519918;
L519913:steps+=2;
{u32 x=r6,y=(LD(u32,4,(28u+r1),5347603u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519921;
L519918:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5347613u,5347608u);r4=p;pc=t;goto out;}
L51991d:steps+=1;
r1=LD(u32,4,(12u+r4),5347613u);
L519921:steps+=2;
{u32 x=r3,y=(LD(u32,4,(32u+r1),5347617u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519955;
L519926:steps+=2;
{u32 x=LD(u32,4,(28u+r1),5347622u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519935;
L51992c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5347633u,5347628u);r4=p;pc=t;goto out;}
L519931:steps+=1;
r1=LD(u32,4,(12u+r4),5347633u);
L519935:steps+=4;
r2=LD(u32,4,(28u+r1),5347637u);
r0=LD(u32,4,(32u+r1),5347640u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5347643u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519949;
L519940:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5347653u,5347648u);r4=p;pc=t;goto out;}
L519945:steps+=1;
r1=LD(u32,4,(12u+r4),5347653u);
L519949:steps+=4;
r2=LD(u32,4,(32u+r1),5347657u);
r0=LD(u32,4,(0u+r2),5347660u);
ST(u32,4,(32u+r1),r0,5347662u);
ST(u8,1,(24u+r1),1u,5347665u);
L519955:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5347669u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5347670u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5347675u);r4=p;}
r3=r6;
{u32 t=5434240u,p=r4-4;ST(u32,4,p,5347683u,5347678u);r4=p;pc=t;goto out;}
L519963:steps+=10;
r0=LD(u32,4,(4u+r6),5347683u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5347686u);r4=p;}
r2=r0;
r1=LD(u32,4,(0u+r2),5347689u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5347691u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5347692u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5347693u);r4=p;}
r2=(12u+r5);
r3=(40u+r4);
{u32 t=5467040u,p=r4-4;ST(u32,4,p,5347706u,5347701u);r4=p;pc=t;goto out;}
L51997a:steps+=9;
r3=LD(u32,4,(0u+r0),5347706u);
r7=LD(u32,4,(4u+r0),5347708u);
r0=LD(u32,4,(4u+r6),5347711u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5347719u);
ST(u32,4,(20u+r4),r7,5347723u);
ST(u32,4,(28u+r4),r0,5347727u);
if(zf)goto L519999;
L519995:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51999e;
L519999:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5347742u,5347737u);r4=p;pc=t;goto out;}
L51999e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),5347742u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5199bd;
L5199a4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5199ad;
L5199a8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5347757u,5347752u);r4=p;pc=t;goto out;}
L5199ad:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5347757u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5199b7;
L5199b2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5347767u,5347762u);r4=p;pc=t;goto out;}
L5199b7:steps+=2;
r1=LD(u32,4,(0u+r7),5347767u);
ST(u32,4,(20u+r4),r1,5347769u);
L5199bd:steps+=5;
r6=LD(u32,4,(8u+r5),5347773u);
r1=LD(u32,4,(12u+r4),5347776u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5347780u);r4=p;}
r0=(20u+r4);
{u32 t=5346544u,p=r4-4;ST(u32,4,p,5347790u,5347785u);r4=p;pc=t;goto out;}
L5199ce:steps+=4;
r2=LD(u32,4,(0u+r6),5347790u);
r0=LD(u32,4,(120u+r2),5347792u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5347799u,5347797u);r4=p;pc=t;goto out;}
L5199d7:steps+=6;
{u32 x=LD(u32,4,r4,5347799u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5347800u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5347801u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5347804u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5347805u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5199e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5347808u:goto L5199e0;
case 5347817u:goto L5199e9;
case 5347838u:goto L5199fe;
case 5347861u:goto L519a15;
default:goto out_flags;}
L5199e0:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(20u+r1),5347811u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5199fe;
L5199e9:steps+=7;
r2=LD(u32,4,(48u+r1),5347817u);
r0=LD(u32,4,(12u+r4),5347820u);
r1=LD(u32,4,(52u+r1),5347824u);
ST(u32,4,(0u+r0),r2,5347827u);
ST(u32,4,(4u+r0),r1,5347829u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5347835u);r4+=8;goto out;}
L5199fe:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5347838u);r4=p;}
r6=LD(u32,4,(48u+r1),5347839u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5347842u);r4=p;}
r7=LD(u32,4,(52u+r1),5347843u);
r1=LD(u32,4,(20u+r1),5347846u);
r2=LD(u32,4,(0u+r1),5347849u);
r2=LD(u32,4,(60u+r2),5347851u);
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5347858u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5347861u,5347859u);r4=p;pc=t;goto out;}
L519a15:steps+=12;
r2=LD(u32,4,(0u+r0),5347861u);
r0=LD(u32,4,(4u+r0),5347863u);
r1=LD(u32,4,(20u+r4),5347866u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5347874u);r4+=4;r7=x;}
ST(u32,4,(4u+r1),r0,5347875u);
ST(u32,4,(0u+r1),r2,5347878u);
r0=r1;
{u32 x=LD(u32,4,r4,5347882u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5347886u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f519a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5347904u:goto L519a40;
case 5347926u:goto L519a56;
case 5347933u:goto L519a5d;
case 5347938u:goto L519a62;
case 5347942u:goto L519a66;
case 5347947u:goto L519a6b;
case 5347952u:goto L519a70;
case 5347969u:goto L519a81;
case 5347974u:goto L519a86;
case 5347979u:goto L519a8b;
case 5347992u:goto L519a98;
case 5347994u:goto L519a9a;
default:goto out_flags;}
L519a40:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5347904u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5347910u);r4=p;}
r0=LD(u32,4,(8u+r1),5347911u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5347914u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5347915u);r4=p;}
r6=LD(u32,4,(0u+r0),5347916u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5347918u);r4=p;}
r7=(4u+r1);
ST(u32,4,(12u+r4),r1,5347922u);
L519a56:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),5347928u);
if(zf)goto L519a62;
L519a5d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5347938u,5347933u);r4=p;pc=t;goto out;}
L519a62:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519a9a;
L519a66:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5347942u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519a70;
L519a6b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5347952u,5347947u);r4=p;pc=t;goto out;}
L519a70:steps+=7;
r1=LD(u32,4,(8u+r6),5347952u);
r0=LD(u32,4,(8u+r5),5347955u);
r2=LD(u32,4,(0u+r1),5347958u);
ST(u32,4,(16u+r1),r0,5347960u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5347963u);r4=p;}
r0=LD(u32,4,(80u+r2),5347964u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5347969u,5347967u);r4=p;pc=t;goto out;}
L519a81:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5347969u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519a8b;
L519a86:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5347979u,5347974u);r4=p;pc=t;goto out;}
L519a8b:steps+=5;
r1=LD(u32,4,(12u+r4),5347979u);
r2=LD(u32,4,(0u+r1),5347983u);
r0=LD(u32,4,(68u+r2),5347985u);
r6=LD(u32,4,(0u+r6),5347988u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5347992u,5347990u);r4=p;pc=t;goto out;}
L519a98:steps+=1;
{if(steps>=X->end){pc=5347926u;goto out_flags;}goto L519a56;}
L519a9a:steps+=6;
{u32 x=LD(u32,4,r4,5347994u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5347995u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5347996u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5347999u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5348000u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f519ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5348016u:goto L519ab0;
case 5348038u:goto L519ac6;
case 5348045u:goto L519acd;
case 5348050u:goto L519ad2;
case 5348054u:goto L519ad6;
case 5348059u:goto L519adb;
case 5348064u:goto L519ae0;
case 5348078u:goto L519aee;
case 5348091u:goto L519afb;
case 5348103u:goto L519b07;
case 5348108u:goto L519b0c;
case 5348112u:goto L519b10;
case 5348124u:goto L519b1c;
case 5348131u:goto L519b23;
default:goto out_flags;}
L519ab0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5348016u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5348022u);r4=p;}
r0=LD(u32,4,(8u+r1),5348023u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5348026u);r4=p;}
r3=(4u+r1);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5348030u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5348031u);r4=p;}
r7=LD(u32,4,(0u+r0),5348032u);
ST(u32,4,(12u+r4),r1,5348034u);
L519ac6:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5348040u);
if(zf)goto L519ad2;
L519acd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5348050u,5348045u);r4=p;pc=t;goto out;}
L519ad2:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519b10;
L519ad6:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5348054u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519ae0;
L519adb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5348064u,5348059u);r4=p;pc=t;goto out;}
L519ae0:steps+=6;
r1=LD(u32,4,(8u+r5),5348064u);
r6=LD(u32,4,(8u+r7),5348067u);
r2=LD(u32,4,(0u+r1),5348070u);
r0=LD(u32,4,(24u+r2),5348072u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5348075u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5348078u,5348076u);r4=p;pc=t;goto out;}
L519aee:steps+=6;
r2=LD(u32,4,(0u+r6),5348078u);
r0=LD(u32,4,(8u+r5),5348080u);
r2=LD(u32,4,(84u+r2),5348083u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5348086u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5348091u,5348089u);r4=p;pc=t;goto out;}
L519afb:steps+=3;
ST(u32,4,(16u+r6),0u,5348091u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),5348098u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519b0c;
L519b07:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5348108u,5348103u);r4=p;pc=t;goto out;}
L519b0c:steps+=2;
r7=LD(u32,4,(0u+r7),5348108u);
{if(steps>=X->end){pc=5348038u;goto out_flags;}goto L519ac6;}
L519b10:steps+=4;
r0=LD(u32,4,(8u+r5),5348112u);
r1=LD(u32,4,(12u+r4),5348115u);
{u32 x=LD(u32,4,(108u+r0),5348119u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519b23;
L519b1c:steps+=1;
ST(u32,4,(108u+r0),0u,5348124u);
L519b23:steps+=6;
{u32 x=LD(u32,4,r4,5348131u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5348132u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5348133u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5348136u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5348137u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f519b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5348144u:goto L519b30;
case 5348151u:goto L519b37;
case 5348161u:goto L519b41;
case 5348162u:goto L519b42;
default:goto out_flags;}
L519b30:steps+=3;
r0=LD(u32,4,(20u+r1),5348144u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519b42;
L519b37:steps+=5;
r2=LD(u32,4,(0u+r0),5348151u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5348153u);r4=p;}
r1=r0;
r0=LD(u32,4,(64u+r2),5348156u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5348161u,5348159u);r4=p;pc=t;goto out;}
L519b41:steps+=1;
{pc=LD(u32,4,r4,5348161u);r4+=4;goto out;}
L519b42:steps+=2;
ST(u8,1,(44u+r1),1u,5348162u);
{pc=LD(u32,4,r4,5348166u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f519b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5348176u:goto L519b50;
case 5348183u:goto L519b57;
case 5348193u:goto L519b61;
case 5348194u:goto L519b62;
default:goto out_flags;}
L519b50:steps+=3;
r0=LD(u32,4,(20u+r1),5348176u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519b62;
L519b57:steps+=5;
r2=LD(u32,4,(0u+r0),5348183u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5348185u);r4=p;}
r1=r0;
r0=LD(u32,4,(72u+r2),5348188u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5348193u,5348191u);r4=p;pc=t;goto out;}
L519b61:steps+=1;
{pc=LD(u32,4,r4,5348193u);r4+=4;goto out;}
L519b62:steps+=2;
ST(u8,1,(44u+r1),1u,5348194u);
{pc=LD(u32,4,r4,5348198u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f519b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5348208u:goto L519b70;
case 5348233u:goto L519b89;
case 5348250u:goto L519b9a;
case 5348280u:goto L519bb8;
case 5348294u:goto L519bc6;
case 5348298u:goto L519bca;
case 5348303u:goto L519bcf;
case 5348315u:goto L519bdb;
case 5348332u:goto L519bec;
case 5348336u:goto L519bf0;
case 5348341u:goto L519bf5;
case 5348351u:goto L519bff;
case 5348364u:goto L519c0c;
case 5348372u:goto L519c14;
case 5348377u:goto L519c19;
case 5348386u:goto L519c22;
case 5348391u:goto L519c27;
case 5348404u:goto L519c34;
case 5348414u:goto L519c3e;
case 5348424u:goto L519c48;
case 5348500u:goto L519c94;
case 5348522u:goto L519caa;
case 5348530u:goto L519cb2;
case 5348564u:goto L519cd4;
case 5348572u:goto L519cdc;
case 5348581u:goto L519ce5;
case 5348589u:goto L519ced;
case 5348599u:goto L519cf7;
case 5348606u:goto L519cfe;
case 5348610u:goto L519d02;
case 5348615u:goto L519d07;
case 5348625u:goto L519d11;
case 5348629u:goto L519d15;
case 5348634u:goto L519d1a;
case 5348643u:goto L519d23;
case 5348648u:goto L519d28;
case 5348661u:goto L519d35;
case 5348674u:goto L519d42;
case 5348678u:goto L519d46;
case 5348690u:goto L519d52;
case 5348699u:goto L519d5b;
case 5348704u:goto L519d60;
case 5348712u:goto L519d68;
case 5348717u:goto L519d6d;
case 5348721u:goto L519d71;
case 5348731u:goto L519d7b;
case 5348735u:goto L519d7f;
case 5348747u:goto L519d8b;
case 5348751u:goto L519d8f;
case 5348764u:goto L519d9c;
case 5348769u:goto L519da1;
case 5348777u:goto L519da9;
case 5348793u:goto L519db9;
case 5348798u:goto L519dbe;
case 5348803u:goto L519dc3;
default:goto out_flags;}
L519b70:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5348208u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5348217u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5348218u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5348221u);
r2=LD(u32,4,(76u+r0),5348223u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5348226u);r4=p;}
ST(u32,4,(20u+r4),r6,5348227u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5348233u,5348231u);r4=p;pc=t;goto out;}
L519b89:steps+=4;
r0=LD(u32,4,(8u+r5),5348233u);
ST(u8,1,(44u+r0),1u,5348236u);
{u32 x=LD(u32,4,(20u+r6),5348240u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519dc3;
L519b9a:steps+=12;
r0=LD(u32,4,(8u+r6),5348250u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5348256u);r4=p;}
r1=r0;
r1=LD(u32,4,(0u+r1),5348259u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5348261u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5348262u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5348263u);r4=p;}
r2=(8u+r5);
r3=(48u+r4);
ST(u32,4,(32u+r4),r6,5348271u);
{u32 t=5467152u,p=r4-4;ST(u32,4,p,5348280u,5348275u);r4=p;pc=t;goto out;}
L519bb8:steps+=5;
r3=LD(u32,4,(48u+r4),5348280u);
r7=LD(u32,4,(4u+r6),5348284u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519bca;
L519bc6:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519bcf;
L519bca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5348303u,5348298u);r4=p;pc=t;goto out;}
L519bcf:steps+=3;
r0=LD(u32,4,(36u+r4),5348303u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519dc3;
L519bdb:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r6),5348317u);
r7=LD(u32,4,(0u+r2),5348320u);
ST(u32,4,(24u+r4),r3,5348322u);
ST(u32,4,(28u+r4),r0,5348326u);
if(zf)goto L519bf0;
L519bec:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519bf5;
L519bf0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5348341u,5348336u);r4=p;pc=t;goto out;}
L519bf5:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5348341u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519ced;
L519bff:steps+=3;
r7=(40u+r4);
r6=(24u+r4);
{u32 t=5434528u,p=r4-4;ST(u32,4,p,5348364u,5348359u);r4=p;pc=t;goto out;}
L519c0c:steps+=3;
r7=LD(u32,4,(24u+r4),5348364u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519c19;
L519c14:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5348377u,5348372u);r4=p;pc=t;goto out;}
L519c19:steps+=3;
r3=LD(u32,4,(28u+r4),5348377u);
{u32 x=r3,y=(LD(u32,4,(4u+r7),5348381u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519c27;
L519c22:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5348391u,5348386u);r4=p;pc=t;goto out;}
L519c27:steps+=3;
r6=LD(u32,4,(8u+r3),5348391u);
{u32 x=LD(u8,1,(84u+r6),5348394u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519d8f;
L519c34:steps+=2;
{u32 x=LD(u8,1,(90u+r6),5348404u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519d68;
L519c3e:steps+=2;
{u32 x=LD(u8,1,(64u+r6),5348414u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519d68;
L519c48:steps+=21;
r3=LD(u32,4,(8u+r5),5348424u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5348429u);
ST(u32,4,(60u+r4),r0,5348433u);
r0=LD(u32,4,(20u+r4),5348437u);
r1=LD(u32,4,(56u+r0),5348441u);
r2=LD(u32,4,(60u+r0),5348444u);
r0=LD(u32,4,(48u+r3),5348447u);
ST(u32,4,(64u+r4),r1,5348450u);
r1=LD(u32,4,(52u+r3),5348454u);
ST(u32,4,(72u+r4),r0,5348457u);
r0=LD(u32,4,(60u+r3),5348461u);
ST(u32,4,(68u+r4),r2,5348464u);
r2=LD(u32,4,(56u+r3),5348468u);
ST(u32,4,(76u+r4),r1,5348471u);
ST(u32,4,(84u+r4),r0,5348475u);
r1=(56u+r4);
r0=(40u+r4);
r7=(72u+r4);
ST(u32,4,(80u+r4),r2,5348491u);
{u32 t=5277504u,p=r4-4;ST(u32,4,p,5348500u,5348495u);r4=p;pc=t;goto out;}
L519c94:steps+=8;
r7=LD(u32,4,(44u+r4),5348500u);
r2=LD(u32,4,(0u+r6),5348504u);
r0=LD(u32,4,(40u+r4),5348506u);
r2=LD(u32,4,(272u+r2),5348510u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5348516u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5348517u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5348522u,5348520u);r4=p;pc=t;goto out;}
L519caa:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519d6d;
L519cb2:steps+=11;
r1=LD(u32,4,(52u+r4),5348530u);
r0=LD(u32,4,(0u+r6),5348534u);
r2=(4294967295u+r1+(r7<<0));
r1=LD(u32,4,(48u+r4),5348540u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5348544u);r4=p;}
r2=LD(u32,4,(44u+r4),5348545u);
r1=(4294967295u+r1+(r2<<0));
r2=LD(u32,4,(272u+r0),5348553u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5348559u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5348564u,5348562u);r4=p;pc=t;goto out;}
L519cd4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519d6d;
L519cdc:steps+=4;
r2=LD(u32,4,(0u+r6),5348572u);
r0=LD(u32,4,(68u+r2),5348574u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5348581u,5348579u);r4=p;pc=t;goto out;}
L519ce5:steps+=2;
r3=LD(u32,4,(32u+r4),5348581u);
r6=LD(u32,4,(16u+r4),5348585u);
L519ced:steps+=3;
r1=LD(u32,4,(36u+r4),5348589u);
r7=r3;
ST(u32,4,(28u+r4),r1,5348595u);
L519cf7:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5348601u);
if(zf)goto L519d02;
L519cfe:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519d07;
L519d02:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5348615u,5348610u);r4=p;pc=t;goto out;}
L519d07:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5348615u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519dc3;
L519d11:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519d1a;
L519d15:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5348634u,5348629u);r4=p;pc=t;goto out;}
L519d1a:steps+=3;
r2=LD(u32,4,(28u+r4),5348634u);
{u32 x=r2,y=(LD(u32,4,(4u+r7),5348638u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519d28;
L519d23:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5348648u,5348643u);r4=p;pc=t;goto out;}
L519d28:steps+=4;
r0=LD(u32,4,(28u+r4),5348648u);
r3=LD(u32,4,(8u+r0),5348652u);
{u32 x=LD(u8,1,(84u+r3),5348655u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519d52;
L519d35:steps+=6;
r2=LD(u32,4,(0u+r3),5348661u);
r0=LD(u32,4,(8u+r5),5348663u);
r2=LD(u32,4,(8u+r2),5348666u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5348669u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5348674u,5348672u);r4=p;pc=t;goto out;}
L519d42:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519d52;
L519d46:steps+=5;
r1=LD(u32,4,(20u+r4),5348678u);
r0=LD(u32,4,(0u+r1),5348682u);
r2=LD(u32,4,(64u+r0),5348684u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5348687u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5348690u,5348688u);r4=p;pc=t;goto out;}
L519d52:steps+=3;
r3=LD(u32,4,(28u+r4),5348690u);
{u32 x=r3,y=(LD(u32,4,(4u+r7),5348694u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519d60;
L519d5b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5348704u,5348699u);r4=p;pc=t;goto out;}
L519d60:steps+=3;
r0=LD(u32,4,(0u+r3),5348704u);
ST(u32,4,(28u+r4),r0,5348706u);
{if(steps>=X->end){pc=5348599u;goto out_flags;}goto L519cf7;}
L519d68:steps+=2;
r3=LD(u32,4,(8u+r5),5348712u);
goto L519d71;
L519d6d:steps+=1;
r7=LD(u32,4,(24u+r4),5348717u);
L519d71:steps+=5;
r0=LD(u32,4,(0u+r6),5348721u);
r2=LD(u32,4,(8u+r0),5348723u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5348726u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5348731u,5348729u);r4=p;pc=t;goto out;}
L519d7b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519d8b;
L519d7f:steps+=5;
r1=LD(u32,4,(20u+r4),5348735u);
r0=LD(u32,4,(0u+r1),5348739u);
r2=LD(u32,4,(64u+r0),5348741u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5348744u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5348747u,5348745u);r4=p;pc=t;goto out;}
L519d8b:steps+=1;
r3=LD(u32,4,(28u+r4),5348747u);
L519d8f:steps+=5;
r0=LD(u32,4,(16u+r4),5348751u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r0),5348757u);
r6=LD(u32,4,(0u+r1),5348760u);
if(zf)goto L519da1;
L519d9c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5348769u,5348764u);r4=p;pc=t;goto out;}
L519da1:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5348581u;goto out_flags;}goto L519ce5;}
L519da9:steps+=4;
r0=LD(u32,4,(4u+r3),5348777u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5348780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5348783u);
if(!zf){if(steps>=X->end){pc=5348364u;goto out_flags;}goto L519c0c;}
L519db9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5348798u,5348793u);r4=p;pc=t;goto out;}
L519dbe:steps+=1;
{if(steps>=X->end){pc=5348364u;goto out_flags;}goto L519c0c;}
L519dc3:steps+=6;
{u32 x=LD(u32,4,r4,5348803u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5348804u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5348805u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5348808u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5348809u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f519dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5348816u:goto L519dd0;
case 5348843u:goto L519deb;
case 5348850u:goto L519df2;
case 5348860u:goto L519dfc;
case 5348866u:goto L519e02;
case 5348876u:goto L519e0c;
case 5348885u:goto L519e15;
case 5348898u:goto L519e22;
case 5348905u:goto L519e29;
case 5348910u:goto L519e2e;
case 5348914u:goto L519e32;
case 5348919u:goto L519e37;
case 5348924u:goto L519e3c;
case 5348934u:goto L519e46;
case 5348941u:goto L519e4d;
case 5348948u:goto L519e54;
case 5348954u:goto L519e5a;
case 5348964u:goto L519e64;
case 5348968u:goto L519e68;
case 5348980u:goto L519e74;
case 5348985u:goto L519e79;
case 5348990u:goto L519e7e;
default:goto out_flags;}
L519dd0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5348816u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5348825u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5348826u);r4=p;}
r6=LD(u32,4,(8u+r5),5348827u);
{u32 x=LD(u8,1,(44u+r6),5348830u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5348836u);r4=p;}
ST(u32,4,(20u+r4),r3,5348837u);
if(!zf)goto L519e0c;
L519deb:steps+=3;
r0=LD(u32,4,(0u+r3),5348843u);
r2=LD(u32,4,(68u+r0),5348845u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5348850u,5348848u);r4=p;pc=t;goto out;}
L519df2:steps+=3;
ST(u8,1,(44u+r6),1u,5348850u);
{u32 x=LD(u32,4,(20u+r3),5348854u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519e0c;
L519dfc:steps+=2;
{u32 x=LD(u8,1,(64u+r6),5348860u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519e15;
L519e02:steps+=5;
r0=LD(u32,4,(0u+r3),5348866u);
r2=LD(u32,4,(72u+r0),5348868u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5348871u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5348876u,5348874u);r4=p;pc=t;goto out;}
L519e0c:steps+=6;
{u32 x=LD(u32,4,r4,5348876u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5348877u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5348878u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5348881u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5348882u);r4+=8;goto out;}
L519e15:steps+=4;
r0=LD(u32,4,(8u+r3),5348885u);
r7=LD(u32,4,(0u+r0),5348888u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(19u+r4),0u,5348893u);
L519e22:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5348900u);
if(zf)goto L519e2e;
L519e29:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5348910u,5348905u);r4=p;pc=t;goto out;}
L519e2e:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5348876u;goto out_flags;}goto L519e0c;}
L519e32:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5348914u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519e3c;
L519e37:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5348924u,5348919u);r4=p;pc=t;goto out;}
L519e3c:steps+=4;
r6=LD(u32,4,(8u+r7),5348924u);
r0=LD(u32,4,(8u+r5),5348927u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519e4d;
L519e46:steps+=2;
ST(u8,1,(19u+r4),1u,5348934u);
goto L519e74;
L519e4d:steps+=2;
{u32 x=LD(u8,1,(19u+r4),5348941u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519e74;
L519e54:steps+=2;
{u32 x=LD(u8,1,(84u+r6),5348948u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519e74;
L519e5a:steps+=5;
r2=LD(u32,4,(0u+r6),5348954u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5348956u);r4=p;}
r0=LD(u32,4,(8u+r2),5348957u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5348964u,5348962u);r4=p;pc=t;goto out;}
L519e64:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519e74;
L519e68:steps+=5;
r1=LD(u32,4,(20u+r4),5348968u);
r2=LD(u32,4,(0u+r1),5348972u);
r0=LD(u32,4,(64u+r2),5348974u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5348977u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5348980u,5348978u);r4=p;pc=t;goto out;}
L519e74:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5348980u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519e7e;
L519e79:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5348990u,5348985u);r4=p;pc=t;goto out;}
L519e7e:steps+=2;
r7=LD(u32,4,(0u+r7),5348990u);
{if(steps>=X->end){pc=5348898u;goto out_flags;}goto L519e22;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f519e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5349008u:goto L519e90;
default:goto out_flags;}
L519e90:steps+=2;
{u32 x=LD(u32,4,(40u+r1),5349008u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r1),z,5349008u);}
{pc=LD(u32,4,r4,5349012u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f519ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5349024u:goto L519ea0;
case 5349133u:goto L519f0d;
case 5349137u:goto L519f11;
case 5349139u:goto L519f13;
case 5349143u:goto L519f17;
case 5349152u:goto L519f20;
case 5349163u:goto L519f2b;
case 5349193u:goto L519f49;
case 5349199u:goto L519f4f;
case 5349203u:goto L519f53;
case 5349206u:goto L519f56;
case 5349210u:goto L519f5a;
case 5349218u:goto L519f62;
case 5349230u:goto L519f6e;
case 5349248u:goto L519f80;
case 5349261u:goto L519f8d;
case 5349265u:goto L519f91;
case 5349270u:goto L519f96;
case 5349275u:goto L519f9b;
case 5349285u:goto L519fa5;
case 5349290u:goto L519faa;
case 5349301u:goto L519fb5;
case 5349306u:goto L519fba;
case 5349324u:goto L519fcc;
case 5349328u:goto L519fd0;
case 5349336u:goto L519fd8;
case 5349342u:goto L519fde;
case 5349348u:goto L519fe4;
case 5349353u:goto L519fe9;
case 5349364u:goto L519ff4;
case 5349369u:goto L519ff9;
case 5349382u:goto L51a006;
case 5349424u:goto L51a030;
default:goto out_flags;}
L519ea0:steps+=38;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5349024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5349030u);r4=p;}
{u32 x=7790392u,p=r4-4;ST(u32,4,p,x,5349032u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5349037u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5349043u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5349047u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5349048u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5349049u);r4=p;}
r0=LD(u32,4,(8474856u),5349050u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5349057u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5349062u);
r6=r1;
r7=LD(u32,4,(8u+r5),5349070u);
r0=LD(u32,4,(0u+r7),5349073u);
r2=LD(u32,4,(68u+r6),5349075u);
r1=LD(u32,4,(4u+r7),5349078u);
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=r0;
r0=LD(u32,4,(72u+r6),5349085u);
r0=~(r0);
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,5349092u);
r2=LD(u32,4,(72u+r6),5349094u);
ST(u32,4,(32u+r4),r1,5349097u);
{u32 x=r1,y=(LD(u32,4,(68u+r6),5349101u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=~(r2);
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r7,5349108u);
ST(u32,4,(28u+r4),r3,5349112u);
ST(u32,4,(4u+r7),r1,5349116u);
ST(u32,4,(48u+r4),0u,5349119u);
{u32 x=LD(u8,1,(8u+r7),5349127u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519f11;
L519f0d:steps+=2;
r0=LD(u32,4,(0u+r7),5349133u);
goto L519f13;
L519f11:steps+=1;
r0=r1;
L519f13:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519f20;
L519f17:steps+=4;
r0=LD(u32,4,(0u+r6),5349143u);
r2=LD(u32,4,(68u+r0),5349145u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5349152u,5349150u);r4=p;pc=t;goto out;}
L519f20:steps+=4;
r1=LD(u32,4,(16u+r6),5349152u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,5349157u);
if(!zf)goto L519f49;
L519f2b:steps+=12;
r0=LD(u32,4,(32u+r4),5349163u);
ST(u32,4,(0u+r7),r3,5349167u);
ST(u32,4,(4u+r7),r0,5349169u);
r1=LD(u32,4,(40u+r4),5349172u);
ST(u32,4,(0u+X->fs),r1,5349176u);
{u32 x=LD(u32,4,r4,5349183u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5349184u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5349185u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5349186u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5349189u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5349190u);r4+=8;goto out;}
L519f49:steps+=2;
{u32 x=LD(u8,1,(8u+r7),5349193u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519f53;
L519f4f:steps+=2;
r0=LD(u32,4,(0u+r7),5349199u);
goto L519f56;
L519f53:steps+=1;
r0=LD(u32,4,(4u+r7),5349203u);
L519f56:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519f6e;
L519f5a:steps+=3;
r0=LD(u32,4,(40u+r1),5349210u);
{u32 x=LD(u32,4,(36u+r6),5349213u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519f6e;
L519f62:steps+=5;
r2=LD(u32,4,(0u+r6),5349218u);
ST(u32,4,(36u+r6),r0,5349220u);
r0=LD(u32,4,(88u+r2),5349223u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5349230u,5349228u);r4=p;pc=t;goto out;}
L519f6e:steps+=6;
r1=LD(u32,4,(8u+r6),5349230u);
r1=LD(u32,4,(0u+r1),5349233u);
r0=(4u+r6);
ST(u32,4,(28u+r6),r0,5349238u);
ST(u32,4,(32u+r6),r1,5349241u);
r4=(0u+r4);
L519f80:steps+=5;
r0=LD(u32,4,(28u+r6),5349248u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8u+r6),5349253u);
r1=(4u+r6);
if(zf)goto L519f91;
L519f8d:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519f96;
L519f91:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5349270u,5349265u);r4=p;pc=t;goto out;}
L519f96:steps+=2;
{u32 x=LD(u32,4,(32u+r6),5349270u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a006;
L519f9b:steps+=3;
ST(u8,1,(24u+r6),0u,5349275u);
{u32 x=LD(u32,4,(28u+r6),5349279u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519faa;
L519fa5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5349290u,5349285u);r4=p;pc=t;goto out;}
L519faa:steps+=4;
r2=LD(u32,4,(28u+r6),5349290u);
r0=LD(u32,4,(32u+r6),5349293u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5349296u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519fba;
L519fb5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5349306u,5349301u);r4=p;pc=t;goto out;}
L519fba:steps+=5;
r1=LD(u32,4,(32u+r6),5349306u);
r1=LD(u32,4,(8u+r1),5349309u);
r2=LD(u32,4,(20u+r4),5349312u);
{u32 x=r1,y=(LD(u32,4,(148u+r2),5349316u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519fd0;
L519fcc:steps+=1;
ST(u8,1,(8u+r7),1u,5349324u);
L519fd0:steps+=4;
r0=LD(u32,4,(0u+r1),5349328u);
r2=LD(u32,4,(92u+r0),5349330u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5349333u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5349336u,5349334u);r4=p;pc=t;goto out;}
L519fd8:steps+=2;
{u32 x=LD(u8,1,(24u+r6),5349336u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5349248u;goto out_flags;}goto L519f80;}
L519fde:steps+=2;
{u32 x=LD(u32,4,(28u+r6),5349342u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519fe9;
L519fe4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5349353u,5349348u);r4=p;pc=t;goto out;}
L519fe9:steps+=4;
r0=LD(u32,4,(28u+r6),5349353u);
r1=LD(u32,4,(32u+r6),5349356u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5349359u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519ff9;
L519ff4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5349369u,5349364u);r4=p;pc=t;goto out;}
L519ff9:steps+=4;
r2=LD(u32,4,(32u+r6),5349369u);
r0=LD(u32,4,(0u+r2),5349372u);
ST(u32,4,(32u+r6),r0,5349374u);
{if(steps>=X->end){pc=5349248u;goto out_flags;}goto L519f80;}
L51a006:steps+=14;
r1=LD(u32,4,(28u+r4),5349382u);
r2=LD(u32,4,(32u+r4),5349386u);
ST(u8,1,(24u+r6),1u,5349390u);
ST(u32,4,(0u+r7),r1,5349394u);
ST(u32,4,(4u+r7),r2,5349396u);
r1=LD(u32,4,(40u+r4),5349399u);
ST(u32,4,(0u+X->fs),r1,5349403u);
{u32 x=LD(u32,4,r4,5349410u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5349411u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5349412u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5349413u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5349416u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5349417u);r4+=8;goto out;}
L51a030:steps+=1;
{pc=LD(u32,4,r4,5349424u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51a040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5349440u:goto L51a040;
case 5349547u:goto L51a0ab;
case 5349551u:goto L51a0af;
case 5349553u:goto L51a0b1;
case 5349557u:goto L51a0b5;
case 5349573u:goto L51a0c5;
case 5349587u:goto L51a0d3;
case 5349600u:goto L51a0e0;
case 5349604u:goto L51a0e4;
case 5349609u:goto L51a0e9;
case 5349614u:goto L51a0ee;
case 5349624u:goto L51a0f8;
case 5349629u:goto L51a0fd;
case 5349640u:goto L51a108;
case 5349645u:goto L51a10d;
case 5349662u:goto L51a11e;
case 5349666u:goto L51a122;
case 5349681u:goto L51a131;
case 5349687u:goto L51a137;
case 5349693u:goto L51a13d;
case 5349698u:goto L51a142;
case 5349709u:goto L51a14d;
case 5349714u:goto L51a152;
case 5349727u:goto L51a15f;
case 5349776u:goto L51a190;
default:goto out_flags;}
L51a040:steps+=37;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5349440u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5349446u);r4=p;}
{u32 x=7790344u,p=r4-4;ST(u32,4,p,x,5349448u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5349453u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5349459u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5349463u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5349464u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5349465u);r4=p;}
r0=LD(u32,4,(8474856u),5349466u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5349473u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,5349478u);
r6=r1;
r7=LD(u32,4,(8u+r5),5349486u);
r0=LD(u32,4,(0u+r7),5349489u);
r2=LD(u32,4,(68u+r6),5349491u);
r1=LD(u32,4,(4u+r7),5349494u);
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r0,5349499u);
r0=LD(u32,4,(72u+r6),5349503u);
r0=~(r0);
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,5349510u);
r2=LD(u32,4,(72u+r6),5349512u);
ST(u32,4,(24u+r4),r1,5349515u);
{u32 x=r1,y=(LD(u32,4,(68u+r6),5349519u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=~(r2);
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r7,5349526u);
ST(u32,4,(4u+r7),r1,5349530u);
ST(u32,4,(40u+r4),0u,5349533u);
{u32 x=LD(u8,1,(8u+r7),5349541u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a0af;
L51a0ab:steps+=2;
r0=LD(u32,4,(0u+r7),5349547u);
goto L51a0b1;
L51a0af:steps+=1;
r0=r1;
L51a0b1:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a0c5;
L51a0b5:steps+=7;
r0=LD(u32,4,(0u+r6),5349557u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5349559u;if(X->exec(X->cpu,4,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5349559u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(96u+r0),5349562u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5349565u);r4=p;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5349568u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5349568u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5349573u,5349571u);r4=p;pc=t;goto out;}
L51a0c5:steps+=5;
r1=LD(u32,4,(8u+r6),5349573u);
r1=LD(u32,4,(0u+r1),5349576u);
r0=(4u+r6);
ST(u32,4,(28u+r6),r0,5349581u);
ST(u32,4,(32u+r6),r1,5349584u);
L51a0d3:steps+=5;
r0=LD(u32,4,(28u+r6),5349587u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8u+r6),5349592u);
r1=(4u+r6);
if(zf)goto L51a0e4;
L51a0e0:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a0e9;
L51a0e4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5349609u,5349604u);r4=p;pc=t;goto out;}
L51a0e9:steps+=2;
{u32 x=LD(u32,4,(32u+r6),5349609u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a15f;
L51a0ee:steps+=3;
ST(u8,1,(24u+r6),0u,5349614u);
{u32 x=LD(u32,4,(28u+r6),5349618u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51a0fd;
L51a0f8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5349629u,5349624u);r4=p;pc=t;goto out;}
L51a0fd:steps+=4;
r2=LD(u32,4,(28u+r6),5349629u);
r0=LD(u32,4,(32u+r6),5349632u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5349635u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51a10d;
L51a108:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5349645u,5349640u);r4=p;pc=t;goto out;}
L51a10d:steps+=5;
r1=LD(u32,4,(32u+r6),5349645u);
r1=LD(u32,4,(8u+r1),5349648u);
r2=LD(u32,4,(16u+r6),5349651u);
{u32 x=r1,y=(LD(u32,4,(148u+r2),5349654u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51a122;
L51a11e:steps+=1;
ST(u8,1,(8u+r7),1u,5349662u);
L51a122:steps+=7;
r0=LD(u32,4,(0u+r1),5349666u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5349668u;if(X->exec(X->cpu,4,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5349668u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(100u+r0),5349671u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5349674u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5349675u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5349675u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5349678u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5349681u,5349679u);r4=p;pc=t;goto out;}
L51a131:steps+=2;
{u32 x=LD(u8,1,(24u+r6),5349681u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5349587u;goto out_flags;}goto L51a0d3;}
L51a137:steps+=2;
{u32 x=LD(u32,4,(28u+r6),5349687u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51a142;
L51a13d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5349698u,5349693u);r4=p;pc=t;goto out;}
L51a142:steps+=4;
r0=LD(u32,4,(28u+r6),5349698u);
r1=LD(u32,4,(32u+r6),5349701u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5349704u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51a152;
L51a14d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5349714u,5349709u);r4=p;pc=t;goto out;}
L51a152:steps+=4;
r2=LD(u32,4,(32u+r6),5349714u);
r0=LD(u32,4,(0u+r2),5349717u);
ST(u32,4,(32u+r6),r0,5349719u);
{if(steps>=X->end){pc=5349587u;goto out_flags;}goto L51a0d3;}
L51a15f:steps+=14;
r1=LD(u32,4,(20u+r4),5349727u);
r2=LD(u32,4,(24u+r4),5349731u);
ST(u8,1,(24u+r6),1u,5349735u);
ST(u32,4,(0u+r7),r1,5349739u);
ST(u32,4,(4u+r7),r2,5349741u);
r1=LD(u32,4,(32u+r4),5349744u);
ST(u32,4,(0u+X->fs),r1,5349748u);
{u32 x=LD(u32,4,r4,5349755u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5349756u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5349757u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5349758u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5349761u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5349762u);r4+=12;goto out;}
L51a190:steps+=1;
{pc=LD(u32,4,r4,5349776u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51a1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5349792u:goto L51a1a0;
case 5349862u:goto L51a1e6;
case 5349869u:goto L51a1ed;
case 5349936u:goto L51a230;
case 5349942u:goto L51a236;
case 5349946u:goto L51a23a;
case 5349948u:goto L51a23c;
case 5349952u:goto L51a240;
case 5349972u:goto L51a254;
case 5349978u:goto L51a25a;
case 5349984u:goto L51a260;
case 5349988u:goto L51a264;
case 5349991u:goto L51a267;
case 5349995u:goto L51a26b;
case 5350008u:goto L51a278;
case 5350045u:goto L51a29d;
case 5350051u:goto L51a2a3;
case 5350055u:goto L51a2a7;
case 5350058u:goto L51a2aa;
case 5350062u:goto L51a2ae;
case 5350072u:goto L51a2b8;
case 5350082u:goto L51a2c2;
case 5350089u:goto L51a2c9;
case 5350101u:goto L51a2d5;
case 5350112u:goto L51a2e0;
case 5350117u:goto L51a2e5;
case 5350127u:goto L51a2ef;
case 5350132u:goto L51a2f4;
case 5350137u:goto L51a2f9;
case 5350150u:goto L51a306;
case 5350161u:goto L51a311;
case 5350165u:goto L51a315;
case 5350178u:goto L51a322;
case 5350201u:goto L51a339;
case 5350214u:goto L51a346;
case 5350233u:goto L51a359;
case 5350237u:goto L51a35d;
case 5350249u:goto L51a369;
case 5350254u:goto L51a36e;
case 5350272u:goto L51a380;
default:goto out_flags;}
L51a1a0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5349792u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5349798u);r4=p;}
{u32 x=7847987u,p=r4-4;ST(u32,4,p,x,5349800u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5349805u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5349811u);r4=p;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5349818u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5349819u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5349820u);r4=p;}
r0=LD(u32,4,(8474856u),5349821u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5349828u);r4=p;}
r0=(160u+r4);
ST(u32,4,(0u+X->fs),r0,5349836u);
r7=r1;
ST(u32,4,(40u+r4),r7,5349844u);
r0=LD(u32,4,(16u+r7),5349848u);
r1=LD(u32,4,(76u+r7),5349851u);
{u32 x=r1,y=(LD(u32,4,(128u+r0),5349854u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L51a1ed;
L51a1e6:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5349862u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5349863u);r4=p;}
{u32 t=5351312u,p=r4-4;ST(u32,4,p,5349869u,5349864u);r4=p;pc=t;goto out;}
L51a1ed:steps+=21;
r3=LD(u32,4,(8u+r5),5349869u);
r0=LD(u32,4,(0u+r3),5349872u);
r2=LD(u32,4,(68u+r7),5349874u);
r1=LD(u32,4,(4u+r3),5349877u);
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(32u+r4),r0,5349882u);
r0=LD(u32,4,(72u+r7),5349886u);
r0=~(r0);
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r3),r2,5349893u);
r2=LD(u32,4,(72u+r7),5349895u);
ST(u32,4,(36u+r4),r1,5349898u);
r1=LD(u32,4,(68u+r7),5349902u);
{u32 x=r1,y=(LD(u32,4,(4u+r3),5349905u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=~(r2);
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r3,5349912u);
ST(u32,4,(4u+r3),r1,5349916u);
ST(u32,4,(168u+r4),0u,5349919u);
{u32 x=LD(u8,1,(65u+r7),5349930u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a254;
L51a230:steps+=2;
{u32 x=LD(u8,1,(8u+r3),5349936u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a23a;
L51a236:steps+=2;
r0=LD(u32,4,(0u+r3),5349942u);
goto L51a23c;
L51a23a:steps+=1;
r0=r1;
L51a23c:steps+=2;
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a254;
L51a240:steps+=8;
r0=LD(u32,4,(60u+r7),5349952u);
r1=LD(u32,4,(56u+r7),5349955u);
r6=LD(u32,4,(12u+r5),5349958u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5349961u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5349962u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5349963u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5349965u);r4=p;}
{u32 t=5200816u,p=r4-4;ST(u32,4,p,5349972u,5349967u);r4=p;pc=t;goto out;}
L51a254:steps+=2;
{u32 x=LD(u32,4,(12u+r7),5349972u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51a29d;
L51a25a:steps+=2;
{u32 x=LD(u8,1,(8u+r3),5349978u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a264;
L51a260:steps+=2;
r0=LD(u32,4,(0u+r3),5349984u);
goto L51a267;
L51a264:steps+=1;
r0=LD(u32,4,(4u+r3),5349988u);
L51a267:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a278;
L51a26b:steps+=6;
r2=LD(u32,4,(0u+r7),5349995u);
r0=LD(u32,4,(12u+r5),5349997u);
r2=LD(u32,4,(104u+r2),5350000u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5350003u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5350008u,5350006u);r4=p;pc=t;goto out;}
L51a278:steps+=13;
r1=LD(u32,4,(36u+r4),5350008u);
r0=LD(u32,4,(32u+r4),5350012u);
ST(u32,4,(4u+r3),r1,5350016u);
ST(u32,4,(0u+r3),r0,5350019u);
r1=LD(u32,4,(160u+r4),5350021u);
ST(u32,4,(0u+X->fs),r1,5350028u);
{u32 x=LD(u32,4,r4,5350035u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5350036u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5350037u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5350038u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5350041u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5350042u);r4+=12;goto out;}
L51a29d:steps+=2;
{u32 x=LD(u8,1,(8u+r3),5350045u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a2a7;
L51a2a3:steps+=2;
r0=LD(u32,4,(0u+r3),5350051u);
goto L51a2aa;
L51a2a7:steps+=1;
r0=LD(u32,4,(4u+r3),5350055u);
L51a2aa:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a2c9;
L51a2ae:steps+=3;
r6=LD(u32,4,(12u+r5),5350062u);
r1=r6;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,5350072u,5350067u);r4=p;pc=t;goto out;}
L51a2b8:steps+=5;
r2=LD(u32,4,(0u+r7),5350072u);
r0=LD(u32,4,(104u+r2),5350074u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5350077u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5350082u,5350080u);r4=p;pc=t;goto out;}
L51a2c2:steps+=2;
r1=r6;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,5350089u,5350084u);r4=p;pc=t;goto out;}
L51a2c9:steps+=4;
r0=LD(u32,4,(8u+r7),5350089u);
r1=LD(u32,4,(0u+r0),5350092u);
r6=(4u+r7);
ST(u32,4,(24u+r4),r1,5350097u);
L51a2d5:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r6),5350103u);
ST(u32,4,(48u+r4),r2,5350106u);
if(zf)goto L51a2e5;
L51a2e0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5350117u,5350112u);r4=p;pc=t;goto out;}
L51a2e5:steps+=3;
r0=LD(u32,4,(24u+r4),5350117u);
{u32 x=r0,y=(LD(u32,4,(48u+r4),5350121u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5350008u;goto out_flags;}goto L51a278;}
L51a2ef:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r6),5350127u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51a2f9;
L51a2f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5350137u,5350132u);r4=p;pc=t;goto out;}
L51a2f9:steps+=4;
r0=LD(u32,4,(24u+r4),5350137u);
r6=LD(u32,4,(8u+r0),5350141u);
{u32 x=LD(u8,1,(84u+r6),5350144u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a35d;
L51a306:steps+=3;
r1=LD(u32,4,(16u+r7),5350150u);
{u32 x=r6,y=(LD(u32,4,(148u+r1),5350153u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51a315;
L51a311:steps+=1;
ST(u8,1,(8u+r3),1u,5350161u);
L51a315:steps+=4;
r2=LD(u32,4,(12u+r5),5350165u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5350168u);r4=p;}
r7=(56u+r4);
{u32 t=5191136u,p=r4-4;ST(u32,4,p,5350178u,5350173u);r4=p;pc=t;goto out;}
L51a322:steps+=7;
ST(u8,1,(168u+r4),1u,5350178u);
r0=LD(u32,4,(52u+r6),5350186u);
r1=LD(u32,4,(48u+r6),5350189u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5350192u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5350193u);r4=p;}
r1=r7;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,5350201u,5350196u);r4=p;pc=t;goto out;}
L51a339:steps+=7;
r2=LD(u32,4,(0u+r6),5350201u);
r2=LD(u32,4,(108u+r2),5350203u);
r0=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5350208u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5350209u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5350214u,5350212u);r4=p;pc=t;goto out;}
L51a346:steps+=4;
r1=r7;
ST(u8,1,(44u+r6),0u,5350216u);
ST(u8,1,(168u+r4),0u,5350220u);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5350233u,5350228u);r4=p;pc=t;goto out;}
L51a359:steps+=1;
r7=LD(u32,4,(40u+r4),5350233u);
L51a35d:steps+=4;
r0=LD(u32,4,(24u+r4),5350237u);
{u32 x=r0,y=(LD(u32,4,(8u+r7),5350241u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4u+r7);
if(!zf)goto L51a36e;
L51a369:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5350254u,5350249u);r4=p;pc=t;goto out;}
L51a36e:steps+=4;
r1=LD(u32,4,(24u+r4),5350254u);
r2=LD(u32,4,(0u+r1),5350258u);
ST(u32,4,(24u+r4),r2,5350260u);
{if(steps>=X->end){pc=5350101u;goto out_flags;}goto L51a2d5;}
L51a380:steps+=1;
{pc=LD(u32,4,r4,5350272u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51a390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5350288u:goto L51a390;
case 5350307u:goto L51a3a3;
case 5350313u:goto L51a3a9;
case 5350320u:goto L51a3b0;
case 5350328u:goto L51a3b8;
case 5350335u:goto L51a3bf;
case 5350340u:goto L51a3c4;
case 5350344u:goto L51a3c8;
case 5350349u:goto L51a3cd;
case 5350354u:goto L51a3d2;
case 5350364u:goto L51a3dc;
case 5350369u:goto L51a3e1;
case 5350374u:goto L51a3e6;
case 5350378u:goto L51a3ea;
case 5350400u:goto L51a400;
case 5350416u:goto L51a410;
default:goto out_flags;}
L51a390:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5350288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5350294u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5350295u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5350296u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5350299u);
r2=LD(u32,4,(116u+r0),5350301u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5350304u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5350307u,5350305u);r4=p;pc=t;goto out;}
L51a3a3:steps+=2;
{u32 x=LD(u32,4,(12u+r6),5350307u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51a3b0;
L51a3a9:steps+=1;
{u32 x=LD(u32,4,(8765260u),5350313u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8765260u),z,5350313u);}
L51a3b0:steps+=3;
r0=LD(u32,4,(8u+r6),5350320u);
r7=(4u+r6);
r6=LD(u32,4,(0u+r0),5350326u);
L51a3b8:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),5350330u);
if(zf)goto L51a3c4;
L51a3bf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5350340u,5350335u);r4=p;pc=t;goto out;}
L51a3c4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a3ea;
L51a3c8:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5350344u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51a3d2;
L51a3cd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5350354u,5350349u);r4=p;pc=t;goto out;}
L51a3d2:steps+=4;
r1=LD(u32,4,(8u+r6),5350354u);
r2=LD(u32,4,(0u+r1),5350357u);
r0=LD(u32,4,(112u+r2),5350359u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5350364u,5350362u);r4=p;pc=t;goto out;}
L51a3dc:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5350364u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51a3e6;
L51a3e1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5350374u,5350369u);r4=p;pc=t;goto out;}
L51a3e6:steps+=2;
r6=LD(u32,4,(0u+r6),5350374u);
{if(steps>=X->end){pc=5350328u;goto out_flags;}goto L51a3b8;}
L51a3ea:steps+=6;
{u32 x=LD(u32,4,r4,5350378u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5350379u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5350380u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5350383u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5350384u);r4+=4;goto out;}
L51a400:steps+=1;
{pc=LD(u32,4,r4,5350400u);r4+=8;goto out;}
L51a410:steps+=1;
{pc=LD(u32,4,r4,5350416u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51a420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5350432u:goto L51a420;
case 5350475u:goto L51a44b;
case 5350542u:goto L51a48e;
case 5350736u:goto L51a550;
default:goto out_flags;}
L51a420:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5350432u);r4=p;}
{u32 x=7828259u,p=r4-4;ST(u32,4,p,x,5350434u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5350439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5350445u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5350446u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5350447u);r4=p;}
r0=LD(u32,4,(8474856u),5350448u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5350455u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5350460u);
r6=LD(u32,4,(28u+r4),5350466u);
{u32 t=5344880u,p=r4-4;ST(u32,4,p,5350475u,5350470u);r4=p;pc=t;goto out;}
L51a44b:steps+=14;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,5350477u);
ST(u32,4,(0u+r6),8096732u,5350481u);
ST(u32,4,(116u+r6),r3,5350487u);
ST(u32,4,(120u+r6),r3,5350490u);
ST(u32,4,(124u+r6),r3,5350493u);
ST(u8,1,(20u+r4),1u,5350496u);
ST(u32,4,(152u+r6),r3,5350501u);
ST(u32,4,(156u+r6),r3,5350507u);
ST(u32,4,(160u+r6),r3,5350513u);
ST(u32,4,(164u+r6),r3,5350519u);
ST(u32,4,(168u+r6),r3,5350525u);
ST(u32,4,(172u+r6),r3,5350531u);
{u32 t=5441872u,p=r4-4;ST(u32,4,p,5350542u,5350537u);r4=p;pc=t;goto out;}
L51a48e:steps+=37;
ST(u32,4,(180u+r6),r0,5350542u);
r0=LD(u32,4,(32u+r4),5350548u);
ST(u32,4,(184u+r6),r3,5350552u);
ST(u32,4,(188u+r6),r3,5350558u);
ST(u32,4,(192u+r6),r3,5350564u);
ST(u32,4,(196u+r6),r3,5350570u);
ST(u32,4,(200u+r6),r3,5350576u);
ST(u32,4,(204u+r6),r3,5350582u);
ST(u32,4,(208u+r6),r3,5350588u);
ST(u32,4,(212u+r6),r3,5350594u);
ST(u32,4,(216u+r6),r3,5350600u);
{u32 x=255u,p=r4-4;ST(u32,4,p,x,5350606u);r4=p;}
ST(u32,4,(92u+r6),r0,5350611u);
r0=(244u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5350620u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5350621u);r4=p;}
ST(u32,4,(128u+r6),2147483647u,5350622u);
ST(u32,4,(16u+r6),r6,5350632u);
ST(u8,1,(220u+r6),((r3>>0)&255u),5350635u);
ST(u32,4,(84u+r6),r3,5350641u);
ST(u32,4,(96u+r6),r3,5350644u);
ST(u8,1,(104u+r6),((r3>>0)&255u),5350647u);
ST(u32,4,(108u+r6),r3,5350650u);
ST(u32,4,(136u+r6),r3,5350653u);
ST(u32,4,(140u+r6),r3,5350659u);
ST(u32,4,(144u+r6),r3,5350665u);
ST(u32,4,(148u+r6),r3,5350671u);
ST(u32,4,(172u+r6),48u,5350677u);
ST(u32,4,(56u+r6),r3,5350687u);
ST(u32,4,(60u+r6),r3,5350690u);
ST(u8,1,(132u+r6),1u,5350693u);
ST(u32,4,(40u+r6),r3,5350700u);
ST(u32,4,(500u+r6),r3,5350703u);
ST(u32,4,(232u+r6),r3,5350709u);
ST(u32,4,(236u+r6),r3,5350715u);
ST(u32,4,(504u+r6),61u,5350721u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5350736u,5350731u);r4=p;pc=t;goto out;}
L51a550:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
r1=LD(u32,4,(12u+r4),5350741u);
ST(u32,4,(0u+X->fs),r1,5350745u);
{u32 x=LD(u32,4,r4,5350752u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5350753u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5350754u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5350758u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51a570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5350768u:goto L51a570;
case 5350776u:goto L51a578;
case 5350783u:goto L51a57f;
case 5350789u:goto L51a585;
case 5350792u:goto L51a588;
default:goto out_flags;}
L51a570:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5350768u);r4=p;}
r6=r1;
{u32 t=5350800u,p=r4-4;ST(u32,4,p,5350776u,5350771u);r4=p;pc=t;goto out;}
L51a578:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5350776u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a588;
L51a57f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5350783u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5350789u,5350784u);r4=p;pc=t;goto out;}
L51a585:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51a588:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5350794u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5350795u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51a590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5350800u:goto L51a590;
case 5350822u:goto L51a5a6;
case 5350831u:goto L51a5af;
case 5350846u:goto L51a5be;
case 5350852u:goto L51a5c4;
case 5350855u:goto L51a5c7;
default:goto out_flags;}
L51a590:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5350800u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5350801u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5350802u);r4=p;}
r7=r1;
r6=(176u+r7);
ST(u32,4,(0u+r7),8096732u,5350811u);
{u32 t=5450512u,p=r4-4;ST(u32,4,p,5350822u,5350817u);r4=p;pc=t;goto out;}
L51a5a6:steps+=3;
r0=LD(u32,4,(4u+r6),5350822u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5350825u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5350831u,5350826u);r4=p;pc=t;goto out;}
L51a5af:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4u+r6),r3,5350833u);
r0=LD(u32,4,(116u+r7),5350836u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a5c7;
L51a5be:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5350846u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5350852u,5350847u);r4=p;pc=t;goto out;}
L51a5c4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51a5c7:steps+=8;
ST(u32,4,(116u+r7),r3,5350855u);
ST(u32,4,(120u+r7),r3,5350858u);
ST(u32,4,(124u+r7),r3,5350861u);
r1=r7;
{u32 x=LD(u32,4,r4,5350866u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5350867u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5350868u);r4+=4;r3=x;}
{pc=5345008u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51a5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5350896u:goto L51a5f0;
case 5350918u:goto L51a606;
case 5350929u:goto L51a611;
case 5350939u:goto L51a61b;
case 5350957u:goto L51a62d;
case 5350969u:goto L51a639;
case 5350979u:goto L51a643;
case 5350995u:goto L51a653;
case 5351003u:goto L51a65b;
case 5351009u:goto L51a661;
default:goto out_flags;}
L51a5f0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5350896u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5350897u);r4=p;}
r5=LD(u32,4,(12u+r4),5350898u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5350902u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5350903u);r4=p;}
r7=r1;
r6=LD(u32,4,(144u+r7),5350906u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51a611;
L51a606:steps+=2;
ST(u32,4,(144u+r7),r3,5350918u);
{u32 t=5352080u,p=r4-4;ST(u32,4,p,5350929u,5350924u);r4=p;pc=t;goto out;}
L51a611:steps+=3;
r6=LD(u32,4,(140u+r7),5350929u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51a639;
L51a61b:steps+=4;
ST(u32,4,(140u+r7),r3,5350939u);
r3=LD(u32,4,(232u+r7),5350945u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5350951u);r4=p;}
{u32 t=5351824u,p=r4-4;ST(u32,4,p,5350957u,5350952u);r4=p;pc=t;goto out;}
L51a62d:steps+=2;
ST(u32,4,(232u+r7),0u,5350957u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L51a639:steps+=3;
r1=LD(u32,4,(136u+r7),5350969u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51a653;
L51a643:steps+=4;
ST(u32,4,(136u+r7),r3,5350979u);
r0=LD(u32,4,(0u+r1),5350985u);
r2=LD(u32,4,(184u+r0),5350987u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5350995u,5350993u);r4=p;pc=t;goto out;}
L51a653:steps+=2;
{u32 x=LD(u32,4,(148u+r7),5350995u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51a661;
L51a65b:steps+=1;
ST(u32,4,(148u+r7),r3,5351003u);
L51a661:steps+=5;
{u32 x=LD(u32,4,r4,5351009u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5351010u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5351011u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5351012u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5351013u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51a670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5351024u:goto L51a670;
case 5351039u:goto L51a67f;
case 5351055u:goto L51a68f;
default:goto out_flags;}
L51a670:steps+=3;
{u32 x=LD(u8,1,(132u+r1),5351024u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(504u+r1),5351031u);
if(!zf)goto L51a68f;
L51a67f:steps+=4;
{u32 x=r0,y=(LD(u32,4,(152u+r1),5351039u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(156u+r1),5351045u);
r1=~(r1);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51a68f:steps+=1;
{pc=LD(u32,4,r4,5351055u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51a690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5351056u:goto L51a690;
case 5351070u:goto L51a69e;
case 5351088u:goto L51a6b0;
default:goto out_flags;}
L51a690:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351056u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351057u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351062u);r4=p;}
r1=r2;
{u32 t=5351024u,p=r4-4;ST(u32,4,p,5351070u,5351065u);r4=p;pc=t;goto out;}
L51a69e:steps+=7;
r1=LD(u32,4,(20u+r4),5351070u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351074u);r4=p;}
r0=LD(u32,4,(20u+r4),5351075u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351079u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351080u);r4=p;}
r1=r2;
{u32 t=5345792u,p=r4-4;ST(u32,4,p,5351088u,5351083u);r4=p;pc=t;goto out;}
L51a6b0:steps+=1;
{pc=LD(u32,4,r4,5351088u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51a6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5351104u:goto L51a6c0;
case 5351120u:goto L51a6d0;
case 5351124u:goto L51a6d4;
case 5351130u:goto L51a6da;
case 5351132u:goto L51a6dc;
default:goto out_flags;}
L51a6c0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351104u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351105u);r4=p;}
r0=LD(u32,4,(16u+r4),5351106u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351110u);r4=p;}
r1=LD(u32,4,(16u+r4),5351111u);
{u32 t=5351056u,p=r4-4;ST(u32,4,p,5351120u,5351115u);r4=p;pc=t;goto out;}
L51a6d0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a6dc;
L51a6d4:steps+=2;
{u32 x=LD(u8,1,(86u+r0),5351124u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a6dc;
L51a6da:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51a6dc:steps+=2;
{u32 x=LD(u32,4,r4,5351132u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5351133u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51a6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5351136u:goto L51a6e0;
default:goto out_flags;}
L51a6e0:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(236u+r1),5351136u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5351144u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51a6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5351152u:goto L51a6f0;
default:goto out_flags;}
L51a6f0:steps+=4;
r0=LD(u32,4,(236u+r1),5351152u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5351163u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51a700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5351168u:goto L51a700;
default:goto out_flags;}
L51a700:steps+=4;
r0=LD(u32,4,(236u+r1),5351168u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5351178u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51a710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5351184u:goto L51a710;
case 5351195u:goto L51a71b;
case 5351206u:goto L51a726;
case 5351212u:goto L51a72c;
case 5351232u:goto L51a740;
case 5351233u:goto L51a741;
default:goto out_flags;}
L51a710:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5351184u);r4=p;}
r6=LD(u32,4,(140u+r7),5351185u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a741;
L51a71b:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5351195u);r4=p;}
r3=LD(u32,4,(232u+r7),5351196u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a740;
L51a726:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5351206u);r4=p;}
{u32 t=5351824u,p=r4-4;ST(u32,4,p,5351212u,5351207u);r4=p;pc=t;goto out;}
L51a72c:steps+=2;
ST(u32,4,(232u+r7),0u,5351212u);
ST(u32,4,(140u+r7),0u,5351222u);
L51a740:steps+=1;
{u32 x=LD(u32,4,r4,5351232u);r4+=4;r3=x;}
L51a741:steps+=2;
{u32 x=LD(u32,4,r4,5351233u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5351234u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51a750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5351248u:goto L51a750;
case 5351282u:goto L51a772;
case 5351293u:goto L51a77d;
case 5351299u:goto L51a783;
default:goto out_flags;}
L51a750:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5351248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5351257u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5351258u);r4=p;}
r6=LD(u32,4,(8u+r5),5351259u);
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(8u+r4);
ST(u32,4,(8u+r4),r0,5351269u);
ST(u32,4,(12u+r4),r7,5351273u);
{u32 t=5434800u,p=r4-4;ST(u32,4,p,5351282u,5351277u);r4=p;pc=t;goto out;}
L51a772:steps+=3;
r0=LD(u32,4,(8u+r5),5351282u);
{u32 x=r7,y=(LD(u32,4,(128u+r0),5351285u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L51a783;
L51a77d:steps+=1;
ST(u32,4,(128u+r0),r7,5351293u);
L51a783:steps+=5;
{u32 x=LD(u32,4,r4,5351299u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5351300u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5351303u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5351304u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51a790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5351312u:goto L51a790;
case 5351364u:goto L51a7c4;
case 5351376u:goto L51a7d0;
case 5351383u:goto L51a7d7;
case 5351387u:goto L51a7db;
case 5351395u:goto L51a7e3;
case 5351403u:goto L51a7eb;
case 5351407u:goto L51a7ef;
case 5351419u:goto L51a7fb;
case 5351424u:goto L51a800;
case 5351438u:goto L51a80e;
case 5351444u:goto L51a814;
case 5351456u:goto L51a820;
case 5351461u:goto L51a825;
case 5351484u:goto L51a83c;
case 5351497u:goto L51a849;
case 5351540u:goto L51a874;
case 5351555u:goto L51a883;
case 5351569u:goto L51a891;
case 5351579u:goto L51a89b;
case 5351598u:goto L51a8ae;
case 5351605u:goto L51a8b5;
case 5351617u:goto L51a8c1;
case 5351622u:goto L51a8c6;
case 5351652u:goto L51a8e4;
case 5351671u:goto L51a8f7;
case 5351677u:goto L51a8fd;
case 5351681u:goto L51a901;
case 5351693u:goto L51a90d;
case 5351707u:goto L51a91b;
case 5351720u:goto L51a928;
case 5351722u:goto L51a92a;
case 5351729u:goto L51a931;
case 5351741u:goto L51a93d;
case 5351745u:goto L51a941;
case 5351750u:goto L51a946;
case 5351758u:goto L51a94e;
case 5351763u:goto L51a953;
case 5351768u:goto L51a958;
case 5351773u:goto L51a95d;
case 5351778u:goto L51a962;
case 5351794u:goto L51a972;
default:goto out_flags;}
L51a790:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5351312u);r4=p;}
{u32 x=7828200u,p=r4-4;ST(u32,4,p,x,5351314u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5351319u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351325u);r4=p;}
{u32 x=r4,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5351329u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5351330u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5351331u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5351332u);r4=p;}
r0=LD(u32,4,(8474856u),5351333u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351340u);r4=p;}
r0=(144u+r4);
ST(u32,4,(0u+X->fs),r0,5351348u);
r7=LD(u32,4,(160u+r4),5351354u);
r6=(112u+r7);
L51a7c4:steps+=4;
r2=2147483647u;
ST(u32,4,(24u+r4),r2,5351369u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}

L51a7d0:steps+=3;
r1=LD(u32,4,(4u+r6),5351376u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51a7db;
L51a7d7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L51a7e3;
L51a7db:steps+=3;
r0=LD(u32,4,(8u+r6),5351387u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L51a7e3:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L51a90d;
L51a7eb:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a7fb;
L51a7ef:steps+=5;
r0=LD(u32,4,(8u+r6),5351407u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51a800;
L51a7fb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5351424u,5351419u);r4=p;pc=t;goto out;}
L51a800:steps+=4;
r0=LD(u32,4,(4u+r6),5351424u);
r5=LD(u32,4,(0u+r0+(r3<<3)),5351427u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a901;
L51a80e:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a820;
L51a814:steps+=5;
r0=LD(u32,4,(8u+r6),5351444u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51a825;
L51a820:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5351461u,5351456u);r4=p;pc=t;goto out;}
L51a825:steps+=5;
r1=LD(u32,4,(4u+r6),5351461u);
r0=LD(u32,4,(4u+r1+(r3<<3)),5351464u);
{u32 x=r0,y=(LD(u32,4,(128u+r7),5351468u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5351474u);
if(!zf)goto L51a8f7;
L51a83c:steps+=4;
r2=LD(u32,4,(88u+r7),5351484u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5351487u);r4=p;}
r7=(40u+r4);
{u32 t=5191136u,p=r4-4;ST(u32,4,p,5351497u,5351492u);r4=p;pc=t;goto out;}
L51a849:steps+=10;
r0=LD(u32,4,(160u+r4),5351497u);
ST(u32,4,(152u+r4),0u,5351504u);
r1=LD(u32,4,(192u+r0),5351515u);
r2=LD(u32,4,(188u+r0),5351521u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351529u);r4=p;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5351532u);r4=p;}
r1=r7;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,5351540u,5351535u);r4=p;pc=t;goto out;}
L51a874:steps+=6;
r0=LD(u32,4,(52u+r5),5351540u);
r1=LD(u32,4,(48u+r5),5351543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351546u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351547u);r4=p;}
r1=r7;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,5351555u,5351550u);r4=p;pc=t;goto out;}
L51a883:steps+=4;
{u32 x=LD(u8,1,(112u+r4),5351555u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5351563u);r4=p;}
{u32 t=5192032u,p=r4-4;ST(u32,4,p,5351569u,5351564u);r4=p;pc=t;goto out;}
L51a891:steps+=3;
r0=LD(u32,4,(112u+r4),5351569u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351573u);r4=p;}
{u32 t=5192064u,p=r4-4;ST(u32,4,p,5351579u,5351574u);r4=p;pc=t;goto out;}
L51a89b:steps+=7;
r0=LD(u32,4,(28u+r4),5351579u);
r2=LD(u32,4,(0u+r5),5351583u);
r2=LD(u32,4,(172u+r2),5351586u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351592u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351593u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5351598u,5351596u);r4=p;pc=t;goto out;}
L51a8ae:steps+=3;
r1=LD(u32,4,(4u+r6),5351598u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a8c1;
L51a8b5:steps+=5;
r0=LD(u32,4,(8u+r6),5351605u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51a8c6;
L51a8c1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5351622u,5351617u);r4=p;pc=t;goto out;}
L51a8c6:steps+=5;
r0=LD(u32,4,(4u+r6),5351622u);
r1=(36u+r4);
ST(u32,4,(0u+r0+(r3<<3)),0u,5351629u);
ST(u32,4,(152u+r4),4294967295u,5351636u);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5351652u,5351647u);r4=p;pc=t;goto out;}
L51a8e4:steps+=4;
r7=LD(u32,4,(160u+r4),5351652u);
r2=LD(u32,4,(24u+r4),5351659u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5351376u;goto out_flags;}goto L51a7d0;}
L51a8f7:steps+=2;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5351671u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L51a901;
L51a8fd:steps+=1;
ST(u32,4,(24u+r4),r0,5351677u);
L51a901:steps+=3;
r2=LD(u32,4,(24u+r4),5351681u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5351376u;goto out_flags;}goto L51a7d0;}
L51a90d:steps+=3;
{u32 x=r2,y=(2147483647u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r7),r2,5351699u);
if(zf)goto L51a92a;
L51a91b:steps+=2;
{u32 x=r2,y=(LD(u32,4,(164u+r4),5351707u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5351364u;goto out_flags;}goto L51a7c4;}
L51a928:steps+=1;
goto L51a972;
L51a92a:steps+=3;
r0=LD(u32,4,(4u+r6),5351722u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a972;
L51a931:steps+=5;
r3=LD(u32,4,(8u+r6),5351729u);
r1=r3;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L51a972;
L51a93d:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51a946;
L51a941:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5351750u,5351745u);r4=p;pc=t;goto out;}
L51a946:steps+=3;
r7=LD(u32,4,(4u+r6),5351750u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5351753u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51a958;
L51a94e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5351763u,5351758u);r4=p;pc=t;goto out;}
L51a953:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r6),5351763u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L51a95d;
L51a958:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5351768u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L51a962;
L51a95d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5351778u,5351773u);r4=p;pc=t;goto out;}
L51a962:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5351778u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5351779u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5351780u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5351781u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5351786u);r4=p;}
r3=r6;
{u32 t=5449552u,p=r4-4;ST(u32,4,p,5351794u,5351789u);r4=p;pc=t;goto out;}
L51a972:steps+=9;
r1=LD(u32,4,(144u+r4),5351794u);
ST(u32,4,(0u+X->fs),r1,5351801u);
{u32 x=LD(u32,4,r4,5351808u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5351809u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5351810u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5351811u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5351812u);r4+=4;r3=x;}
{u32 x=r4,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5351819u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51a990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5351824u:goto L51a990;
case 5351859u:goto L51a9b3;
case 5351872u:goto L51a9c0;
case 5351913u:goto L51a9e9;
case 5351921u:goto L51a9f1;
default:goto out_flags;}
L51a990:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5351827u);r4=p;}
r5=LD(u32,4,(20u+r4),5351828u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5351832u);r4=p;}
ST(u32,4,(8u+r4),1u,5351833u);
ST(u32,4,(12u+r4),4294967295u,5351841u);
ST(u32,4,(16u+r4),3u,5351849u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L51a9b3:steps+=5;
r0=1u;
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a9e9;
L51a9c0:steps+=13;
r0=LD(u32,4,(8u+r4+(r7<<2)),5351872u);
r2=LD(u32,4,(0u+r6),5351876u);
r2=LD(u32,4,(224u+r2),5351878u);
ST(u8,1,(88u+r6),0u,5351884u);
r1=LD(u32,4,(228u+r5),5351888u);
{u32 x=r1,y=(LD(u32,4,(52u+r6),5351894u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351897u);r4=p;}
r0=LD(u32,4,(224u+r5),5351898u);
{u32 x=r0,y=(LD(u32,4,(48u+r6),5351904u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351907u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351908u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5351913u,5351911u);r4=p;pc=t;goto out;}
L51a9e9:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5351859u;goto out_flags;}goto L51a9b3;}
L51a9f1:steps+=4;
{u32 x=LD(u32,4,r4,5351921u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5351922u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5351926u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51aa00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5351936u:goto L51aa00;
case 5351952u:goto L51aa10;
case 5351963u:goto L51aa1b;
case 5352017u:goto L51aa51;
case 5352018u:goto L51aa52;
default:goto out_flags;}
L51aa00:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5351936u);r4=p;}
r5=LD(u32,4,(8u+r4),5351937u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5351941u);r4=p;}
r6=LD(u32,4,(212u+r1),5351942u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51aa52;
L51aa10:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5351952u);r4=p;}
r7=LD(u32,4,(216u+r1),5351953u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51aa51;
L51aa1b:steps+=14;
r0=LD(u32,4,(0u+r5),5351963u);
{u32 x=r0,y=(LD(u32,4,(204u+r1),5351966u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(196u+r1),5351972u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5351980u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5351980u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(188u+r1),5351982u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r5),r0,5351988u);
r0=LD(u32,4,(0u+r3),5351991u);
{u32 x=r0,y=(LD(u32,4,(208u+r1),5351993u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(200u+r1),5351999u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5352007u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5352007u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(192u+r1),5352009u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r0,5352015u);
L51aa51:steps+=1;
{u32 x=LD(u32,4,r4,5352017u);r4+=4;r7=x;}
L51aa52:steps+=3;
{u32 x=LD(u32,4,r4,5352018u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5352019u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5352020u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51aa60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5352032u:goto L51aa60;
case 5352048u:goto L51aa70;
case 5352054u:goto L51aa76;
case 5352068u:goto L51aa84;
default:goto out_flags;}
L51aa60:steps+=5;
r0=LD(u32,4,(0u+r6),5352032u);
r2=LD(u32,4,(200u+r0),5352034u);
r1=r6;
ST(u8,1,(89u+r6),1u,5352042u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5352048u,5352046u);r4=p;pc=t;goto out;}
L51aa70:steps+=2;
{u32 x=LD(u8,1,(124u+r6),5352048u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51aa84;
L51aa76:steps+=5;
r0=LD(u32,4,(0u+r6),5352054u);
r2=LD(u32,4,(152u+r0),5352056u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5352062u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5352068u,5352066u);r4=p;pc=t;goto out;}
L51aa84:steps+=1;
{pc=LD(u32,4,r4,5352068u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51aa90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5352080u:goto L51aa90;
case 5352096u:goto L51aaa0;
case 5352102u:goto L51aaa6;
case 5352116u:goto L51aab4;
default:goto out_flags;}
L51aa90:steps+=5;
r0=LD(u32,4,(0u+r6),5352080u);
r2=LD(u32,4,(204u+r0),5352082u);
r1=r6;
ST(u8,1,(89u+r6),0u,5352090u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5352096u,5352094u);r4=p;pc=t;goto out;}
L51aaa0:steps+=2;
{u32 x=LD(u8,1,(124u+r6),5352096u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51aab4;
L51aaa6:steps+=5;
r0=LD(u32,4,(0u+r6),5352102u);
r2=LD(u32,4,(152u+r0),5352104u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5352110u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5352116u,5352114u);r4=p;pc=t;goto out;}
L51aab4:steps+=1;
{pc=LD(u32,4,r4,5352116u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51aac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5352128u:goto L51aac0;
case 5352168u:goto L51aae8;
case 5352176u:goto L51aaf0;
case 5352187u:goto L51aafb;
case 5352191u:goto L51aaff;
case 5352208u:goto L51ab10;
case 5352218u:goto L51ab1a;
case 5352226u:goto L51ab22;
case 5352243u:goto L51ab33;
case 5352247u:goto L51ab37;
case 5352277u:goto L51ab55;
case 5352287u:goto L51ab5f;
case 5352296u:goto L51ab68;
case 5352313u:goto L51ab79;
case 5352317u:goto L51ab7d;
case 5352342u:goto L51ab96;
default:goto out_flags;}
L51aac0:steps+=13;
ST(u32,4,(148u+r7),r1,5352128u);
r2=LD(u32,4,(0u+r0),5352134u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5352136u);r4=p;}
ST(u32,4,(160u+r7),r2,5352137u);
r0=LD(u32,4,(4u+r0),5352143u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5352146u);r4=p;}
ST(u32,4,(164u+r7),r0,5352147u);
r0=LD(u32,4,(144u+r7),5352153u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5352163u);r4=p;}
r3=(r3&4294967040u)|((((u32)(16u))<<0)&255u);
if(zf)goto L51ab10;
L51aae8:steps+=2;
{u32 x=LD(u8,1,(164u+r7),5352168u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ab10;
L51aaf0:steps+=6;
r2=LD(u32,4,(0u+r7),5352176u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5352178u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5352179u);r4=p;}
r0=LD(u32,4,(36u+r2),5352180u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5352187u,5352185u);r4=p;pc=t;goto out;}
L51aafb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ab10;
L51aaff:steps+=3;
r6=LD(u32,4,(144u+r7),5352191u);
ST(u32,4,(144u+r7),r5,5352197u);
{u32 t=5352080u,p=r4-4;ST(u32,4,p,5352208u,5352203u);r4=p;pc=t;goto out;}
L51ab10:steps+=3;
r0=LD(u32,4,(140u+r7),5352208u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ab55;
L51ab1a:steps+=2;
{u32 x=LD(u8,1,(164u+r7),5352218u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ab55;
L51ab22:steps+=7;
r1=LD(u32,4,(148u+r7),5352226u);
r2=LD(u32,4,(0u+r7),5352232u);
r2=LD(u32,4,(36u+r2),5352234u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5352237u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5352238u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5352243u,5352241u);r4=p;pc=t;goto out;}
L51ab33:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ab55;
L51ab37:steps+=6;
r6=LD(u32,4,(140u+r7),5352247u);
r3=LD(u32,4,(232u+r7),5352253u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5352259u);r4=p;}
ST(u32,4,(232u+r7),r5,5352260u);
ST(u32,4,(140u+r7),r5,5352266u);
{u32 t=5351824u,p=r4-4;ST(u32,4,p,5352277u,5352272u);r4=p;pc=t;goto out;}
L51ab55:steps+=3;
r0=LD(u32,4,(136u+r7),5352277u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ab96;
L51ab5f:steps+=2;
{u32 x=LD(u8,1,(164u+r7),5352287u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ab96;
L51ab68:steps+=7;
r1=LD(u32,4,(148u+r7),5352296u);
r2=LD(u32,4,(0u+r7),5352302u);
r2=LD(u32,4,(36u+r2),5352304u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5352307u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5352308u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5352313u,5352311u);r4=p;pc=t;goto out;}
L51ab79:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ab96;
L51ab7d:steps+=8;
r1=LD(u32,4,(136u+r7),5352317u);
{u32 x=LD(u32,4,r4,5352323u);r4+=4;r6=x;}
ST(u32,4,(136u+r7),r5,5352324u);
r0=LD(u32,4,(0u+r1),5352330u);
r2=LD(u32,4,(184u+r0),5352332u);
{u32 x=LD(u32,4,r4,5352338u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5352339u);r4+=4;r3=x;}
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
L51ab96:steps+=4;
{u32 x=LD(u32,4,r4,5352342u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5352343u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5352344u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5352345u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51aba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5352352u:goto L51aba0;
case 5352435u:goto L51abf3;
case 5352444u:goto L51abfc;
case 5352465u:goto L51ac11;
default:goto out_flags;}
L51aba0:steps+=23;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5352355u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5352356u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5352357u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5352358u);r4=p;}
r7=r0;
r2=LD(u32,4,(136u+r7),5352361u);
r3=LD(u32,4,(180u+r7),5352367u);
r1=LD(u32,4,(148u+r7),5352373u);
r0=LD(u32,4,(40u+r4),5352379u);
r5=(176u+r7);
ST(u32,4,(24u+r4),r2,5352389u);
r2=LD(u32,4,(4u+r3),5352393u);
ST(u32,4,(16u+r4),r0,5352396u);
r0=LD(u32,4,(160u+r7),5352400u);
ST(u32,4,(20u+r4),r1,5352406u);
r1=LD(u32,4,(164u+r7),5352410u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5352416u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5352417u);r4=p;}
r6=(24u+r4);
ST(u32,4,(36u+r4),r0,5352422u);
ST(u32,4,(40u+r4),r1,5352426u);
{u32 t=5450576u,p=r4-4;ST(u32,4,p,5352435u,5352430u);r4=p;pc=t;goto out;}
L51abf3:steps+=3;
r1=r5;
r6=r0;
{u32 t=5450656u,p=r4-4;ST(u32,4,p,5352444u,5352439u);r4=p;pc=t;goto out;}
L51abfc:steps+=6;
r1=LD(u32,4,(40u+r4),5352444u);
ST(u32,4,(4u+r3),r6,5352448u);
r0=LD(u32,4,(4u+r6),5352451u);
ST(u32,4,(0u+r0),r6,5352454u);
r0=LD(u32,4,(44u+r4),5352456u);
{u32 t=5352128u,p=r4-4;ST(u32,4,p,5352465u,5352460u);r4=p;pc=t;goto out;}
L51ac11:steps+=6;
{u32 x=LD(u32,4,r4,5352465u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5352466u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5352467u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5352468u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5352472u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51ac20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5352480u:goto L51ac20;
default:goto out_flags;}
L51ac20:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r0),r1,5352482u);
ST(u32,4,(16u+r0),r1,5352485u);
{pc=LD(u32,4,r4,5352488u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51ac30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5352496u:goto L51ac30;
case 5352510u:goto L51ac3e;
default:goto out_flags;}
L51ac30:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5352496u);r4=p;}
r1=(168u+r0);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5352503u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5352504u);r4=p;}
{u32 t=5352352u,p=r4-4;ST(u32,4,p,5352510u,5352505u);r4=p;pc=t;goto out;}
L51ac3e:steps+=2;
{u32 x=LD(u32,4,r4,5352510u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5352511u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51ac40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5352512u:goto L51ac40;
case 5352539u:goto L51ac5b;
case 5352552u:goto L51ac68;
case 5352557u:goto L51ac6d;
case 5352565u:goto L51ac75;
case 5352570u:goto L51ac7a;
case 5352574u:goto L51ac7e;
case 5352586u:goto L51ac8a;
case 5352593u:goto L51ac91;
case 5352602u:goto L51ac9a;
case 5352606u:goto L51ac9e;
case 5352608u:goto L51aca0;
case 5352616u:goto L51aca8;
case 5352625u:goto L51acb1;
case 5352638u:goto L51acbe;
case 5352648u:goto L51acc8;
case 5352661u:goto L51acd5;
case 5352666u:goto L51acda;
case 5352674u:goto L51ace2;
case 5352679u:goto L51ace7;
case 5352687u:goto L51acef;
case 5352708u:goto L51ad04;
case 5352718u:goto L51ad0e;
case 5352722u:goto L51ad12;
case 5352735u:goto L51ad1f;
default:goto out_flags;}
L51ac40:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5352512u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5352518u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5352519u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5352520u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5352521u);r4=p;}
r7=r0;
{u32 x=LD(u32,4,(184u+r7),5352524u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
if((cf|zf))goto L51ad1f;
L51ac5b:steps+=4;
r0=LD(u32,4,(180u+r7),5352539u);
r6=LD(u32,4,(4u+r0),5352545u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51ac6d;
L51ac68:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5352557u,5352552u);r4=p;pc=t;goto out;}
L51ac6d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(180u+r7),5352557u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51ac7a;
L51ac75:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5352570u,5352565u);r4=p;pc=t;goto out;}
L51ac7a:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ac8a;
L51ac7e:steps+=3;
r0=LD(u32,4,(8u+r5),5352574u);
{u32 x=LD(u32,4,(8u+r6),5352577u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51ad1f;
L51ac8a:steps+=3;
r1=LD(u32,4,(12u+r6),5352586u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51ac9e;
L51ac91:steps+=2;
{u32 x=LD(u32,4,(184u+r7),5352593u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ac9e;
L51ac9a:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
goto L51aca0;
L51ac9e:steps+=1;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
L51aca0:steps+=2;
r0=(20u+r6);
{u32 t=5352128u,p=r4-4;ST(u32,4,p,5352616u,5352611u);r4=p;pc=t;goto out;}
L51aca8:steps+=2;
{u32 x=LD(u32,4,(136u+r7),5352616u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51acc8;
L51acb1:steps+=4;
r1=LD(u32,4,(16u+r6),5352625u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r7),r1,5352630u);
if(zf)goto L51acc8;
L51acbe:steps+=3;
r2=LD(u32,4,(0u+r1),5352638u);
r0=LD(u32,4,(180u+r2),5352640u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5352648u,5352646u);r4=p;pc=t;goto out;}
L51acc8:steps+=4;
r0=LD(u32,4,(180u+r7),5352648u);
r6=LD(u32,4,(4u+r0),5352654u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51acda;
L51acd5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5352666u,5352661u);r4=p;pc=t;goto out;}
L51acda:steps+=2;
{u32 x=r6,y=(LD(u32,4,(180u+r7),5352666u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51acef;
L51ace2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5352679u,5352674u);r4=p;pc=t;goto out;}
L51ace7:steps+=2;
{u32 x=r6,y=(LD(u32,4,(180u+r7),5352679u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ad0e;
L51acef:steps+=8;
r1=LD(u32,4,(4u+r6),5352687u);
r2=LD(u32,4,(0u+r6),5352690u);
ST(u32,4,(0u+r1),r2,5352692u);
r0=LD(u32,4,(0u+r6),5352694u);
r1=LD(u32,4,(4u+r6),5352696u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5352699u);r4=p;}
ST(u32,4,(4u+r0),r1,5352700u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5352708u,5352703u);r4=p;pc=t;goto out;}
L51ad04:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(184u+r7),5352711u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(184u+r7),z,5352711u);}
L51ad0e:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51ad1f;
L51ad12:steps+=2;
{u32 x=LD(u32,4,(184u+r7),5352722u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5352539u;goto out_flags;}goto L51ac5b;}
L51ad1f:steps+=6;
{u32 x=LD(u32,4,r4,5352735u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5352736u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5352737u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5352740u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5352741u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51ad30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5352752u:goto L51ad30;
default:goto out_flags;}
L51ad30:steps+=29;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5352752u);r4=p;}
r6=LD(u32,4,(0u+r1),5352753u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5352755u);r4=p;}
r7=LD(u32,4,(8u+r1),5352756u);
r6=(0u+r7+(r6<<1));
ST(u32,4,(56u+r0),r6,5352762u);
r7=LD(u32,4,(12u+r1),5352765u);
r6=LD(u32,4,(4u+r1),5352768u);
r6=(0u+r7+(r6<<1));
ST(u32,4,(60u+r0),r6,5352774u);
r6=LD(u32,4,(0u+r1),5352777u);
ST(u32,4,(188u+r0),r6,5352779u);
r6=LD(u32,4,(4u+r1),5352785u);
ST(u32,4,(192u+r0),r6,5352788u);
r6=LD(u32,4,(8u+r1),5352794u);
ST(u32,4,(196u+r0),r6,5352797u);
r1=LD(u32,4,(12u+r1),5352803u);
ST(u32,4,(200u+r0),r1,5352806u);
r1=LD(u32,4,(0u+r2),5352812u);
ST(u32,4,(204u+r0),r1,5352814u);
r1=LD(u32,4,(4u+r2),5352820u);
ST(u32,4,(208u+r0),r1,5352823u);
r1=LD(u32,4,(8u+r2),5352829u);
ST(u32,4,(212u+r0),r1,5352832u);
r2=LD(u32,4,(12u+r2),5352838u);
{u32 x=LD(u32,4,r4,5352841u);r4+=4;r7=x;}
ST(u32,4,(216u+r0),r2,5352842u);
{u32 x=LD(u32,4,r4,5352848u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5352849u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51ada0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5352864u:goto L51ada0;
case 5352882u:goto L51adb2;
case 5352886u:goto L51adb6;
case 5352896u:goto L51adc0;
case 5352900u:goto L51adc4;
case 5352905u:goto L51adc9;
case 5352920u:goto L51add8;
case 5352932u:goto L51ade4;
case 5352937u:goto L51ade9;
case 5352947u:goto L51adf3;
default:goto out_flags;}
L51ada0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5352864u);r4=p;}
r6=r1;
r1=LD(u32,4,(136u+r6),5352867u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5352873u);r4=p;}
r7=LD(u32,4,(12u+r4),5352874u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51adf3;
L51adb2:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51adc0;
L51adb6:steps+=3;
r0=LD(u32,4,(0u+r1),5352886u);
r2=LD(u32,4,(184u+r0),5352888u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5352896u,5352894u);r4=p;pc=t;goto out;}
L51adc0:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ade9;
L51adc4:steps+=2;
{u32 x=LD(u32,4,(16u+r7),5352900u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51ade9;
L51adc9:steps+=3;
{u32 x=LD(u8,1,(132u+r6),5352905u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r6),r7,5352912u);
if(zf)goto L51adf3;
L51add8:steps+=4;
r0=LD(u32,4,(0u+r7),5352920u);
r2=LD(u32,4,(180u+r0),5352922u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5352932u,5352930u);r4=p;pc=t;goto out;}
L51ade4:steps+=3;
{u32 x=LD(u32,4,r4,5352932u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5352933u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5352934u);r4+=8;goto out;}
L51ade9:steps+=1;
ST(u32,4,(136u+r6),0u,5352937u);
L51adf3:steps+=3;
{u32 x=LD(u32,4,r4,5352947u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5352948u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5352949u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51ae00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5352960u:goto L51ae00;
case 5352969u:goto L51ae09;
case 5352986u:goto L51ae1a;
case 5352996u:goto L51ae24;
default:goto out_flags;}
L51ae00:steps+=2;
{u32 x=LD(u8,1,(132u+r0),5352960u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51ae24;
L51ae09:steps+=4;
r1=LD(u32,4,(136u+r0),5352969u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(132u+r0),1u,5352977u);
if(zf)goto L51ae24;
L51ae1a:steps+=3;
r0=LD(u32,4,(0u+r1),5352986u);
r2=LD(u32,4,(180u+r0),5352988u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
L51ae24:steps+=1;
{pc=LD(u32,4,r4,5352996u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51ae30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5353008u:goto L51ae30;
case 5353017u:goto L51ae39;
case 5353030u:goto L51ae46;
case 5353040u:goto L51ae50;
case 5353049u:goto L51ae59;
case 5353060u:goto L51ae64;
case 5353078u:goto L51ae76;
case 5353088u:goto L51ae80;
default:goto out_flags;}
L51ae30:steps+=2;
{u32 x=LD(u8,1,(132u+r7),5353008u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ae80;
L51ae39:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5353017u);r4=p;}
ST(u32,4,(236u+r7),0u,5353018u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L51ae46:steps+=2;
{u32 x=LD(u8,1,(244u+r7+(r6<<0)),5353030u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ae59;
L51ae50:steps+=3;
r1=r6;
r0=r7;
{u32 t=5355472u,p=r4-4;ST(u32,4,p,5353049u,5353044u);r4=p;pc=t;goto out;}
L51ae59:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5353030u;goto out_flags;}goto L51ae46;}
L51ae64:steps+=5;
r1=LD(u32,4,(136u+r7),5353060u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(132u+r7),0u,5353068u);
{u32 x=LD(u32,4,r4,5353075u);r4+=4;r6=x;}
if(zf)goto L51ae80;
L51ae76:steps+=3;
r0=LD(u32,4,(0u+r1),5353078u);
r2=LD(u32,4,(184u+r0),5353080u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
L51ae80:steps+=1;
{pc=LD(u32,4,r4,5353088u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51ae90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5353104u:goto L51ae90;
case 5353124u:goto L51aea4;
default:goto out_flags;}
L51ae90:steps+=5;
{u32 x=LD(u32,4,(148u+r2),5353104u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r2;
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(8u+r6),((r0>>0)&255u),5353116u);
{u32 t=5351024u,p=r4-4;ST(u32,4,p,5353124u,5353119u);r4=p;pc=t;goto out;}
L51aea4:steps+=8;
ST(u32,4,(0u+r6),r0,5353124u);
r1=LD(u32,4,(160u+r2),5353126u);
r2=LD(u32,4,(164u+r2),5353132u);
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=~(r2);
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r6),r1,5353144u);
{pc=LD(u32,4,r4,5353147u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51aec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5353152u:goto L51aec0;
case 5353222u:goto L51af06;
case 5353232u:goto L51af10;
case 5353239u:goto L51af17;
case 5353244u:goto L51af1c;
case 5353252u:goto L51af24;
case 5353257u:goto L51af29;
case 5353262u:goto L51af2e;
case 5353271u:goto L51af37;
case 5353288u:goto L51af48;
case 5353308u:goto L51af5c;
case 5353321u:goto L51af69;
case 5353338u:goto L51af7a;
case 5353356u:goto L51af8c;
case 5353363u:goto L51af93;
case 5353368u:goto L51af98;
case 5353373u:goto L51af9d;
case 5353381u:goto L51afa5;
default:goto out_flags;}
L51aec0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5353152u);r4=p;}
{u32 x=7790296u,p=r4-4;ST(u32,4,p,x,5353154u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5353159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5353165u);r4=p;}
{u32 x=r4,y=(116u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5353169u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5353170u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5353171u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5353172u);r4=p;}
r0=LD(u32,4,(8474856u),5353173u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5353180u);r4=p;}
r0=(136u+r4);
ST(u32,4,(0u+X->fs),r0,5353188u);
r7=LD(u32,4,(152u+r4),5353194u);
r0=LD(u32,4,(156u+r4),5353201u);
r6=(20u+r4);
r2=r7;
ST(u32,4,(88u+r7),r0,5353214u);
{u32 t=5353104u,p=r4-4;ST(u32,4,p,5353222u,5353217u);r4=p;pc=t;goto out;}
L51af06:steps+=4;
r0=LD(u32,4,(8u+r7),5353222u);
r5=LD(u32,4,(0u+r0),5353225u);
r3=(4u+r7);
r7=r7;
L51af10:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5353234u);
if(zf)goto L51af1c;
L51af17:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5353244u,5353239u);r4=p;pc=t;goto out;}
L51af1c:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51afa5;
L51af24:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r3),5353252u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51af2e;
L51af29:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5353262u,5353257u);r4=p;pc=t;goto out;}
L51af2e:steps+=3;
r6=LD(u32,4,(8u+r5),5353262u);
{u32 x=LD(u8,1,(84u+r6),5353265u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51af93;
L51af37:steps+=4;
r1=LD(u32,4,(156u+r4),5353271u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5353278u);r4=p;}
r7=(36u+r4);
{u32 t=5191136u,p=r4-4;ST(u32,4,p,5353288u,5353283u);r4=p;pc=t;goto out;}
L51af48:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5353288u);r4=p;}
r1=r7;
ST(u32,4,(148u+r4),0u,5353292u);
{u32 t=5192032u,p=r4-4;ST(u32,4,p,5353308u,5353303u);r4=p;pc=t;goto out;}
L51af5c:steps+=5;
r2=LD(u32,4,(52u+r6),5353308u);
r0=LD(u32,4,(48u+r6),5353311u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5353314u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5353315u);r4=p;}
{u32 t=5200960u,p=r4-4;ST(u32,4,p,5353321u,5353316u);r4=p;pc=t;goto out;}
L51af69:steps+=8;
r2=LD(u32,4,(0u+r6),5353321u);
r2=LD(u32,4,(108u+r2),5353323u);
r0=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5353328u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5353333u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5353338u,5353336u);r4=p;pc=t;goto out;}
L51af7a:steps+=3;
r1=r7;
ST(u32,4,(144u+r4),4294967295u,5353340u);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5353356u,5353351u);r4=p;pc=t;goto out;}
L51af8c:steps+=1;
r7=LD(u32,4,(152u+r4),5353356u);
L51af93:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r3),5353363u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51af9d;
L51af98:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5353373u,5353368u);r4=p;pc=t;goto out;}
L51af9d:steps+=2;
r5=LD(u32,4,(0u+r5),5353373u);
{if(steps>=X->end){pc=5353232u;goto out_flags;}goto L51af10;}
L51afa5:steps+=10;
ST(u32,4,(88u+r7),0u,5353381u);
r1=LD(u32,4,(136u+r4),5353388u);
ST(u32,4,(0u+X->fs),r1,5353395u);
{u32 x=LD(u32,4,r4,5353402u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5353403u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5353404u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5353405u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5353406u);r4+=4;r3=x;}
{u32 x=r4,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5353413u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51afd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5353424u:goto L51afd0;
case 5353487u:goto L51b00f;
case 5353508u:goto L51b024;
case 5353515u:goto L51b02b;
case 5353520u:goto L51b030;
case 5353524u:goto L51b034;
case 5353529u:goto L51b039;
case 5353534u:goto L51b03e;
case 5353543u:goto L51b047;
case 5353548u:goto L51b04c;
case 5353553u:goto L51b051;
case 5353558u:goto L51b056;
case 5353562u:goto L51b05a;
case 5353586u:goto L51b072;
case 5353602u:goto L51b082;
case 5353646u:goto L51b0ae;
case 5353664u:goto L51b0c0;
case 5353676u:goto L51b0cc;
case 5353680u:goto L51b0d0;
case 5353691u:goto L51b0db;
case 5353711u:goto L51b0ef;
case 5353744u:goto L51b110;
case 5353752u:goto L51b118;
case 5353765u:goto L51b125;
case 5353776u:goto L51b130;
case 5353781u:goto L51b135;
case 5353791u:goto L51b13f;
case 5353796u:goto L51b144;
case 5353801u:goto L51b149;
case 5353815u:goto L51b157;
case 5353820u:goto L51b15c;
case 5353826u:goto L51b162;
case 5353832u:goto L51b168;
case 5353849u:goto L51b179;
case 5353873u:goto L51b191;
case 5353883u:goto L51b19b;
case 5353898u:goto L51b1aa;
case 5353915u:goto L51b1bb;
case 5353939u:goto L51b1d3;
case 5353943u:goto L51b1d7;
case 5353948u:goto L51b1dc;
case 5353953u:goto L51b1e1;
case 5353970u:goto L51b1f2;
case 5353990u:goto L51b206;
case 5354001u:goto L51b211;
case 5354005u:goto L51b215;
case 5354012u:goto L51b21c;
case 5354024u:goto L51b228;
case 5354043u:goto L51b23b;
default:goto out_flags;}
L51afd0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5353424u);r4=p;}
{u32 x=7847934u,p=r4-4;ST(u32,4,p,x,5353426u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5353431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5353437u);r4=p;}
{u32 x=r4,y=(360u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5353444u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5353445u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5353446u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5353447u);r4=p;}
r0=LD(u32,4,(8474856u),5353448u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5353455u);r4=p;}
r0=(380u+r4);
ST(u32,4,(0u+X->fs),r0,5353463u);
r5=LD(u32,4,(396u+r4),5353469u);
r6=(40u+r4);
r2=r5;
{u32 t=5353104u,p=r4-4;ST(u32,4,p,5353487u,5353482u);r4=p;pc=t;goto out;}
L51b00f:steps+=5;
r0=LD(u32,4,(8u+r5),5353487u);
r6=LD(u32,4,(0u+r0),5353490u);
r3=(4u+r5);
ST(u8,1,(22u+r4),0u,5353495u);
ST(u32,4,(24u+r4),0u,5353500u);
L51b024:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),5353510u);
if(zf)goto L51b030;
L51b02b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5353520u,5353515u);r4=p;pc=t;goto out;}
L51b030:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b05a;
L51b034:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5353524u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b03e;
L51b039:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5353534u,5353529u);r4=p;pc=t;goto out;}
L51b03e:steps+=3;
r0=LD(u32,4,(8u+r6),5353534u);
{u32 x=LD(u8,1,(44u+r0),5353537u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b04c;
L51b047:steps+=1;
{u32 x=LD(u32,4,(24u+r4),5353543u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5353543u);}
L51b04c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5353548u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b056;
L51b051:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5353558u,5353553u);r4=p;pc=t;goto out;}
L51b056:steps+=2;
r6=LD(u32,4,(0u+r6),5353558u);
{if(steps>=X->end){pc=5353508u;goto out_flags;}goto L51b024;}
L51b05a:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5353566u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5353567u);r4=p;}
r0=(112u+r5);
ST(u32,4,(128u+r5),2147483647u,5353571u);
{u32 t=5441296u,p=r4-4;ST(u32,4,p,5353586u,5353581u);r4=p;pc=t;goto out;}
L51b072:steps+=4;
r1=(268u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5353593u);r4=p;}
r1=LD(u32,4,(96u+r5),5353594u);
{u32 t=5191296u,p=r4-4;ST(u32,4,p,5353602u,5353597u);r4=p;pc=t;goto out;}
L51b082:steps+=10;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5353602u);r4=p;}
{u32 x=8508928u,p=r4-4;ST(u32,4,p,x,5353604u);r4=p;}
ST(u32,4,(396u+r4),0u,5353609u);
r0=LD(u32,4,(96u+r5),5353620u);
{u32 x=8508956u,p=r4-4;ST(u32,4,p,x,5353623u);r4=p;}
r2=(280u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5353635u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5353637u);r4=p;}
ST(u32,4,(88u+r5),r2,5353638u);
{u32 t=7559055u,p=r4-4;ST(u32,4,p,5353646u,5353641u);r4=p;pc=t;goto out;}
L51b0ae:steps+=6;
r6=r0;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r6,5353653u);
ST(u8,1,(23u+r4),0u,5353657u);
if(zf)goto L51b0d0;
L51b0c0:steps+=4;
r2=LD(u32,4,(0u+r6),5353664u);
r0=LD(u32,4,(188u+r2),5353666u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5353676u,5353674u);r4=p;pc=t;goto out;}
L51b0cc:steps+=1;
ST(u8,1,(23u+r4),((r0>>0)&255u),5353676u);
L51b0d0:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5353680u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L51b206;
L51b0db:steps+=4;
r1=(268u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5353698u);r4=p;}
r7=(168u+r4);
{u32 t=5191136u,p=r4-4;ST(u32,4,p,5353711u,5353706u);r4=p;pc=t;goto out;}
L51b0ef:steps+=9;
ST(u8,1,(388u+r4),1u,5353711u);
r2=LD(u32,4,(192u+r5),5353719u);
r0=LD(u32,4,(188u+r5),5353725u);
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5353733u);r4=p;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5353736u);r4=p;}
r1=r7;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,5353744u,5353739u);r4=p;pc=t;goto out;}
L51b110:steps+=2;
r1=LD(u32,4,(92u+r5),5353744u);
{u32 t=5563376u,p=r4-4;ST(u32,4,p,5353752u,5353747u);r4=p;pc=t;goto out;}
L51b118:steps+=4;
ST(u8,1,(24u+r4),((r0>>0)&255u),5353752u);
r0=LD(u32,4,(4u+r3),5353756u);
r7=LD(u32,4,(0u+r0),5353759u);
ST(u32,4,(32u+r4),r7,5353761u);
L51b125:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5353767u);
ST(u32,4,(56u+r4),r1,5353770u);
if(zf)goto L51b135;
L51b130:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5353781u,5353776u);r4=p;pc=t;goto out;}
L51b135:steps+=2;
{u32 x=r7,y=(LD(u32,4,(56u+r4),5353781u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b1f2;
L51b13f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5353791u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b149;
L51b144:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5353801u,5353796u);r4=p;pc=t;goto out;}
L51b149:steps+=4;
r6=LD(u32,4,(8u+r7),5353801u);
r2=LD(u32,4,(16u+r5),5353804u);
{u32 x=r6,y=(LD(u32,4,(148u+r2),5353807u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b15c;
L51b157:steps+=1;
ST(u8,1,(48u+r4),1u,5353815u);
L51b15c:steps+=2;
{u32 x=LD(u8,1,(44u+r6),5353820u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b1d7;
L51b162:steps+=2;
{u32 x=LD(u8,1,(84u+r6),5353826u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b1d7;
L51b168:steps+=4;
r0=(164u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5353839u);r4=p;}
r7=(64u+r4);
{u32 t=5191136u,p=r4-4;ST(u32,4,p,5353849u,5353844u);r4=p;pc=t;goto out;}
L51b179:steps+=6;
{u32 x=LD(u8,1,(24u+r4),5353849u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(388u+r4),2u,5353854u);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5353865u);r4=p;}
r1=r7;
{u32 t=5192032u,p=r4-4;ST(u32,4,p,5353873u,5353868u);r4=p;pc=t;goto out;}
L51b191:steps+=3;
r2=LD(u32,4,(24u+r4),5353873u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5353877u);r4=p;}
{u32 t=5192064u,p=r4-4;ST(u32,4,p,5353883u,5353878u);r4=p;pc=t;goto out;}
L51b19b:steps+=6;
r0=LD(u32,4,(52u+r6),5353883u);
r1=LD(u32,4,(48u+r6),5353886u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5353889u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5353890u);r4=p;}
r1=r7;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,5353898u,5353893u);r4=p;pc=t;goto out;}
L51b1aa:steps+=8;
r2=LD(u32,4,(0u+r6),5353898u);
r2=LD(u32,4,(108u+r2),5353900u);
r0=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5353905u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5353910u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5353915u,5353913u);r4=p;pc=t;goto out;}
L51b1bb:steps+=5;
r1=r7;
ST(u8,1,(22u+r4),1u,5353917u);
ST(u8,1,(44u+r6),0u,5353922u);
ST(u8,1,(388u+r4),1u,5353926u);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5353939u,5353934u);r4=p;pc=t;goto out;}
L51b1d3:steps+=1;
r7=LD(u32,4,(32u+r4),5353939u);
L51b1d7:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5353943u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b1e1;
L51b1dc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5353953u,5353948u);r4=p;pc=t;goto out;}
L51b1e1:steps+=5;
r0=LD(u32,4,(0u+r7),5353953u);
r6=LD(u32,4,(36u+r4),5353955u);
ST(u32,4,(32u+r4),r0,5353959u);
r7=r0;
{if(steps>=X->end){pc=5353765u;goto out_flags;}goto L51b125;}
L51b1f2:steps+=3;
r1=(164u+r4);
ST(u8,1,(388u+r4),0u,5353977u);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5353990u,5353985u);r4=p;pc=t;goto out;}
L51b206:steps+=3;
{u32 x=2147483647u,p=r4-4;ST(u32,4,p,x,5353990u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5353995u);r4=p;}
{u32 t=5351312u,p=r4-4;ST(u32,4,p,5354001u,5353996u);r4=p;pc=t;goto out;}
L51b211:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b228;
L51b215:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5354005u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b228;
L51b21c:steps+=4;
r2=LD(u32,4,(0u+r6),5354012u);
r0=LD(u32,4,(192u+r2),5354014u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5354024u,5354022u);r4=p;pc=t;goto out;}
L51b228:steps+=3;
r1=(268u+r4);
ST(u32,4,(88u+r5),0u,5354031u);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5354043u,5354038u);r4=p;pc=t;goto out;}
L51b23b:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(22u+r4),5354043u)))<<0)&255u);
r1=LD(u32,4,(380u+r4),5354047u);
ST(u32,4,(0u+X->fs),r1,5354054u);
{u32 x=LD(u32,4,r4,5354061u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5354062u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5354063u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5354064u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5354065u);r4+=4;r3=x;}
{u32 x=r4,y=(372u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5354072u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51b260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5354080u:goto L51b260;
case 5354095u:goto L51b26f;
case 5354117u:goto L51b285;
default:goto out_flags;}
L51b260:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5354083u);r4=p;}
r6=(4u+r4);
r2=r7;
{u32 t=5353104u,p=r4-4;ST(u32,4,p,5354095u,5354090u);r4=p;pc=t;goto out;}
L51b26f:steps+=9;
{u32 x=LD(u32,4,(40u+r7),5354095u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r7),z,5354095u);}
r0=LD(u32,4,(40u+r7),5354099u);
ST(u32,4,(36u+r7),r0,5354102u);
r0=LD(u32,4,(0u+r7),5354105u);
r2=LD(u32,4,(92u+r0),5354107u);
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5354112u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5354117u,5354115u);r4=p;pc=t;goto out;}
L51b285:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r7),5354117u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5354120u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5354124u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51b290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5354128u:goto L51b290;
case 5354143u:goto L51b29f;
case 5354163u:goto L51b2b3;
default:goto out_flags;}
L51b290:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5354131u);r4=p;}
r6=(4u+r4);
r2=r7;
{u32 t=5353104u,p=r4-4;ST(u32,4,p,5354143u,5354138u);r4=p;pc=t;goto out;}
L51b29f:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5354143u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5354143u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r7),5354147u);
r2=LD(u32,4,(100u+r0),5354149u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5354152u);r4=p;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5354155u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5354155u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5354158u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5354163u,5354161u);r4=p;pc=t;goto out;}
L51b2b3:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r7),5354163u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5354166u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5354170u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51b2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5354192u:goto L51b2d0;
case 5354199u:goto L51b2d7;
case 5354214u:goto L51b2e6;
default:goto out_flags;}
L51b2d0:steps+=3;
r0=LD(u32,4,(108u+r1),5354192u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b2e6;
L51b2d7:steps+=5;
r2=LD(u32,4,(0u+r1),5354199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5354201u);r4=p;}
r0=LD(u32,4,(16u+r2),5354202u);
ST(u32,4,(108u+r1),0u,5354205u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5354214u,5354212u);r4=p;pc=t;goto out;}
L51b2e6:steps+=1;
{pc=LD(u32,4,r4,5354214u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51b2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5354224u:goto L51b2f0;
case 5354289u:goto L51b331;
case 5354301u:goto L51b33d;
case 5354315u:goto L51b34b;
case 5354320u:goto L51b350;
case 5354330u:goto L51b35a;
case 5354337u:goto L51b361;
case 5354339u:goto L51b363;
case 5354345u:goto L51b369;
case 5354355u:goto L51b373;
case 5354359u:goto L51b377;
case 5354381u:goto L51b38d;
default:goto out_flags;}
L51b2f0:steps+=19;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(228u+r7),5354227u);
r0=LD(u32,4,(224u+r7),5354233u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5354239u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5354240u);r4=p;}
r5=LD(u32,4,(28u+r4),5354241u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5354245u);r4=p;}
ST(u32,4,(24u+r4),r1,5354246u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5354254u);r4=p;}
r1=(20u+r4);
ST(u32,4,(24u+r4),r0,5354259u);
r0=LD(u32,4,(40u+r4),5354263u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5354267u);r4=p;}
r1=r5;
r2=r7;
ST(u32,4,(224u+r7),r5,5354272u);
ST(u32,4,(228u+r7),r0,5354278u);
{u32 t=5351104u,p=r4-4;ST(u32,4,p,5354289u,5354284u);r4=p;pc=t;goto out;}
L51b331:steps+=4;
r6=LD(u32,4,(144u+r7),5354289u);
r3=r0;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b363;
L51b33d:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r7),0u,5354303u);
if(zf)goto L51b350;
L51b34b:steps+=1;
{u32 t=5352080u,p=r4-4;ST(u32,4,p,5354320u,5354315u);r4=p;pc=t;goto out;}
L51b350:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r7),r3,5354322u);
if(zf)goto L51b38d;
L51b35a:steps+=2;
r6=r3;
{u32 t=5352032u,p=r4-4;ST(u32,4,p,5354337u,5354332u);r4=p;pc=t;goto out;}
L51b361:steps+=1;
goto L51b377;
L51b363:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5354339u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b373;
L51b369:steps+=3;
r0=LD(u32,4,(36u+r4),5354345u);
{u32 x=LD(u32,4,(24u+r4),5354349u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b38d;
L51b373:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b38d;
L51b377:steps+=8;
r0=LD(u32,4,(32u+r4),5354359u);
r1=LD(u32,4,(16u+r4),5354363u);
r2=LD(u32,4,(0u+r3),5354367u);
r2=LD(u32,4,(208u+r2),5354369u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5354375u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5354376u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5354381u,5354379u);r4=p;pc=t;goto out;}
L51b38d:steps+=5;
{u32 x=LD(u32,4,r4,5354381u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5354382u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5354383u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5354387u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51b3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5354400u:goto L51b3a0;
case 5354414u:goto L51b3ae;
case 5354423u:goto L51b3b7;
case 5354446u:goto L51b3ce;
case 5354454u:goto L51b3d6;
case 5354475u:goto L51b3eb;
case 5354479u:goto L51b3ef;
case 5354488u:goto L51b3f8;
case 5354507u:goto L51b40b;
default:goto out_flags;}
L51b3a0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5354400u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5354401u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5354402u);r4=p;}
r7=r0;
{u32 x=LD(u32,4,(140u+r7),5354405u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b3ef;
L51b3ae:steps+=2;
{u32 x=LD(u32,4,(144u+r7),5354414u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b40b;
L51b3b7:steps+=6;
r0=LD(u32,4,(228u+r7),5354423u);
r1=LD(u32,4,(224u+r7),5354429u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5354435u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5354437u);r4=p;}
r2=r7;
{u32 t=5351104u,p=r4-4;ST(u32,4,p,5354446u,5354441u);r4=p;pc=t;goto out;}
L51b3ce:steps+=2;
{u32 x=r0,y=(LD(u32,4,(140u+r7),5354446u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b40b;
L51b3d6:steps+=3;
r6=LD(u32,4,(144u+r7),5354454u);
ST(u32,4,(144u+r7),0u,5354460u);
{u32 t=5352080u,p=r4-4;ST(u32,4,p,5354475u,5354470u);r4=p;pc=t;goto out;}
L51b3eb:steps+=4;
{u32 x=LD(u32,4,r4,5354475u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5354476u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5354477u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5354478u);r4+=4;goto out;}
L51b3ef:steps+=2;
{u32 x=LD(u8,1,(220u+r7),5354479u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b40b;
L51b3f8:steps+=5;
r0=LD(u32,4,(228u+r7),5354488u);
r1=LD(u32,4,(224u+r7),5354494u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5354500u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5354501u);r4=p;}
{u32 t=5354224u,p=r4-4;ST(u32,4,p,5354507u,5354502u);r4=p;pc=t;goto out;}
L51b40b:steps+=4;
{u32 x=LD(u32,4,r4,5354507u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5354508u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5354509u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5354510u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51b410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5354512u:goto L51b410;
case 5354534u:goto L51b426;
case 5354541u:goto L51b42d;
case 5354556u:goto L51b43c;
case 5354576u:goto L51b450;
case 5354586u:goto L51b45a;
case 5354598u:goto L51b466;
case 5354608u:goto L51b470;
case 5354637u:goto L51b48d;
case 5354648u:goto L51b498;
case 5354656u:goto L51b4a0;
case 5354673u:goto L51b4b1;
default:goto out_flags;}
L51b410:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5354512u);r4=p;}
r5=LD(u32,4,(12u+r4),5354513u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5354519u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5354520u);r4=p;}
r7=r0;
r0=LD(u32,4,(40u+r7),5354523u);
ST(u32,4,(240u+r7),r0,5354526u);
if(!(sf^of))goto L51b42d;
L51b426:steps+=2;
r0=2u;
goto L51b43c;
L51b42d:steps+=6;
r0=r5;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51b43c:steps+=6;
r1=LD(u32,4,(140u+r7),5354556u);
r2=r0;
r2=~(r2);
{u32 x=LD(u32,4,(236u+r7),5354566u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(236u+r7),z,5354566u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b4a0;
L51b450:steps+=3;
r6=LD(u32,4,(232u+r7),5354576u);
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b4a0;
L51b45a:steps+=4;
r0=r6;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(232u+r7),r0,5354590u);
if(!zf)goto L51b470;
L51b466:steps+=1;
ST(u32,4,(140u+r7),0u,5354598u);
L51b470:steps+=11;
r2=LD(u32,4,(0u+r1),5354608u);
r2=LD(u32,4,(224u+r2),5354610u);
r0=r3;
{u32 x=r0,y=(LD(u32,4,(52u+r1),5354618u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5354621u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5354622u);r4=p;}
r0=LD(u32,4,(24u+r4),5354623u);
{u32 x=r0,y=(LD(u32,4,(48u+r1),5354627u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(88u+r1),0u,5354630u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5354634u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5354637u,5354635u);r4=p;pc=t;goto out;}
L51b48d:steps+=4;
r0=LD(u32,4,(16u+r4),5354637u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5354641u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5354642u);r4=p;}
{u32 t=5354224u,p=r4-4;ST(u32,4,p,5354648u,5354643u);r4=p;pc=t;goto out;}
L51b498:steps+=5;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5354650u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5354651u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5354652u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5354653u);r4+=12;goto out;}
L51b4a0:steps+=5;
r0=LD(u32,4,(16u+r4),5354656u);
{u32 x=LD(u32,4,(232u+r7),5354660u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(232u+r7),z,5354660u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5354666u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5354667u);r4=p;}
{u32 t=5354224u,p=r4-4;ST(u32,4,p,5354673u,5354668u);r4=p;pc=t;goto out;}
L51b4b1:steps+=5;
{u32 x=LD(u32,4,r4,5354673u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5354674u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5354677u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5354678u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51b4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5354688u:goto L51b4c0;
case 5354713u:goto L51b4d9;
case 5354722u:goto L51b4e2;
case 5354727u:goto L51b4e7;
case 5354736u:goto L51b4f0;
case 5354743u:goto L51b4f7;
case 5354750u:goto L51b4fe;
case 5354757u:goto L51b505;
case 5354769u:goto L51b511;
case 5354773u:goto L51b515;
case 5354780u:goto L51b51c;
case 5354801u:goto L51b531;
case 5354813u:goto L51b53d;
case 5354815u:goto L51b53f;
case 5354819u:goto L51b543;
case 5354838u:goto L51b556;
case 5354843u:goto L51b55b;
case 5354862u:goto L51b56e;
case 5354879u:goto L51b57f;
case 5354889u:goto L51b589;
case 5354901u:goto L51b595;
case 5354905u:goto L51b599;
case 5354915u:goto L51b5a3;
case 5354942u:goto L51b5be;
default:goto out_flags;}
L51b4c0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5354688u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5354691u);r4=p;}
r5=LD(u32,4,(12u+r4),5354692u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5354696u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5354697u);r4=p;}
r7=r1;
r6=r0;
r0=LD(u32,4,(40u+r7),5354702u);
ST(u32,4,(240u+r7),r0,5354705u);
if(!(sf^of))goto L51b4e2;
L51b4d9:steps+=2;
{u32 x=LD(u32,4,(236u+r7),5354713u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(236u+r7),z,5354713u);}
goto L51b4f7;
L51b4e2:steps+=2;
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b4f0;
L51b4e7:steps+=2;
{u32 x=LD(u32,4,(236u+r7),5354727u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(236u+r7),z,5354727u);}
goto L51b4f7;
L51b4f0:steps+=1;
{u32 x=LD(u32,4,(236u+r7),5354736u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(236u+r7),z,5354736u);}
L51b4f7:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5354743u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5354744u);r4=p;}
{u32 t=5354224u,p=r4-4;ST(u32,4,p,5354750u,5354745u);r4=p;pc=t;goto out;}
L51b4fe:steps+=3;
r1=LD(u32,4,(108u+r7),5354750u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b51c;
L51b505:steps+=5;
r2=LD(u32,4,(0u+r1),5354757u);
r0=LD(u32,4,(272u+r2),5354759u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5354765u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5354766u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5354769u,5354767u);r4=p;pc=t;goto out;}
L51b511:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b51c;
L51b515:steps+=2;
r1=r7;
{u32 t=5354192u,p=r4-4;ST(u32,4,p,5354780u,5354775u);r4=p;pc=t;goto out;}
L51b51c:steps+=8;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5354784u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5354789u);r4=p;}
r0=r6;
r1=r5;
r2=r7;
{u32 t=5351104u,p=r4-4;ST(u32,4,p,5354801u,5354796u);r4=p;pc=t;goto out;}
L51b531:steps+=4;
r6=r0;
r0=LD(u32,4,(140u+r7),5354803u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b53f;
L51b53d:steps+=1;
r6=r0;
L51b53f:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L51b556;
L51b543:steps+=3;
{u32 x=LD(u32,4,(232u+r7),5354819u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(232u+r7),z,5354819u);}
ST(u32,4,(500u+r7),4294967295u,5354826u);
goto L51b57f;
L51b556:steps+=2;
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b56e;
L51b55b:steps+=3;
{u32 x=LD(u32,4,(232u+r7),5354843u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(232u+r7),z,5354843u);}
ST(u32,4,(500u+r7),2u,5354850u);
goto L51b57f;
L51b56e:steps+=3;
r0=1u;
{u32 x=LD(u32,4,(232u+r7),5354867u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(232u+r7),z,5354867u);}
ST(u32,4,(500u+r7),r0,5354873u);
L51b57f:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r7),r6,5354881u);
if(zf)goto L51b5be;
L51b589:steps+=4;
r0=LD(u32,4,(0u+r6),5354889u);
r2=LD(u32,4,(168u+r0),5354891u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5354901u,5354899u);r4=p;pc=t;goto out;}
L51b595:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b5a3;
L51b599:steps+=5;
r0=LD(u32,4,(0u+r7),5354905u);
r2=LD(u32,4,(32u+r0),5354907u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5354910u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5354915u,5354913u);r4=p;pc=t;goto out;}
L51b5a3:steps+=10;
r0=LD(u32,4,(0u+r6),5354915u);
r0=LD(u32,4,(216u+r0),5354917u);
ST(u8,1,(88u+r6),1u,5354923u);
r1=LD(u32,4,(20u+r4),5354927u);
r2=LD(u32,4,(12u+r4),5354931u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5354935u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5354936u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5354937u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5354942u,5354940u);r4=p;pc=t;goto out;}
L51b5be:steps+=6;
{u32 x=LD(u32,4,r4,5354942u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5354943u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5354946u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5354947u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5354948u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51b5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5354960u:goto L51b5d0;
case 5354985u:goto L51b5e9;
case 5354991u:goto L51b5ef;
case 5354995u:goto L51b5f3;
case 5355009u:goto L51b601;
default:goto out_flags;}
L51b5d0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5354960u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5354961u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5354962u);r4=p;}
r7=r2;
{u32 x=LD(u32,4,(232u+r7),5354965u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r1=LD(u32,4,(40u+r7),5354974u);
ST(u32,4,(240u+r7),r1,5354977u);
if(zf)goto L51b5f3;
L51b5e9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5354985u);r4=p;}
{u32 t=5355024u,p=r4-4;ST(u32,4,p,5354991u,5354986u);r4=p;pc=t;goto out;}
L51b5ef:steps+=4;
{u32 x=LD(u32,4,r4,5354991u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5354992u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5354993u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5354994u);r4+=4;goto out;}
L51b5f3:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5354995u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5354996u);r4=p;}
ST(u8,1,(220u+r7),1u,5354997u);
{u32 t=5354224u,p=r4-4;ST(u32,4,p,5355009u,5355004u);r4=p;pc=t;goto out;}
L51b601:steps+=5;
{u32 x=LD(u32,4,r4,5355009u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5355012u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5355013u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5355014u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51b610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5355024u:goto L51b610;
case 5355075u:goto L51b643;
case 5355083u:goto L51b64b;
case 5355100u:goto L51b65c;
case 5355103u:goto L51b65f;
case 5355113u:goto L51b669;
case 5355125u:goto L51b675;
case 5355155u:goto L51b693;
case 5355170u:goto L51b6a2;
case 5355180u:goto L51b6ac;
case 5355184u:goto L51b6b0;
case 5355193u:goto L51b6b9;
case 5355204u:goto L51b6c4;
case 5355213u:goto L51b6cd;
case 5355223u:goto L51b6d7;
case 5355238u:goto L51b6e6;
default:goto out_flags;}
L51b610:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5355024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(40u+r7),5355030u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(240u+r7),r0,5355036u);
r0=LD(u32,4,(144u+r7),5355042u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5355050u);r4=p;}
r6=LD(u32,4,(8u+r5),5355051u);
ST(u8,1,(220u+r7),1u,5355054u);
ST(u32,4,(224u+r7),r6,5355061u);
ST(u32,4,(228u+r7),r3,5355067u);
if(zf)goto L51b65f;
L51b643:steps+=2;
{u32 x=r0,y=(LD(u32,4,(140u+r7),5355075u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b65f;
L51b64b:steps+=3;
r6=r0;
ST(u32,4,(144u+r7),0u,5355085u);
{u32 t=5352080u,p=r4-4;ST(u32,4,p,5355100u,5355095u);r4=p;pc=t;goto out;}
L51b65c:steps+=1;
r6=LD(u32,4,(8u+r5),5355100u);
L51b65f:steps+=3;
r1=LD(u32,4,(140u+r7),5355103u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b6e6;
L51b669:steps+=5;
r2=LD(u32,4,(0u+r1),5355113u);
r2=LD(u32,4,(60u+r2),5355115u);
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5355122u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5355125u,5355123u);r4=p;pc=t;goto out;}
L51b675:steps+=10;
r1=LD(u32,4,(140u+r7),5355125u);
r0=LD(u32,4,(0u+r1),5355131u);
r0=LD(u32,4,(232u+r0),5355133u);
r2=r3;
{u32 x=r2,y=(LD(u32,4,(12u+r4),5355141u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5355145u);r4=p;}
r2=r6;
{u32 x=r2,y=(LD(u32,4,(12u+r4),5355148u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5355152u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5355155u,5355153u);r4=p;pc=t;goto out;}
L51b693:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5355155u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5355157u);r4=p;}
r0=r3;
r1=r6;
r2=r7;
{u32 t=5351104u,p=r4-4;ST(u32,4,p,5355170u,5355165u);r4=p;pc=t;goto out;}
L51b6a2:steps+=3;
r6=LD(u32,4,(140u+r7),5355170u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b6cd;
L51b6ac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b6cd;
L51b6b0:steps+=2;
{u32 x=LD(u32,4,(144u+r7),5355184u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b6e6;
L51b6b9:steps+=2;
ST(u32,4,(144u+r7),r6,5355193u);
{u32 t=5352032u,p=r4-4;ST(u32,4,p,5355204u,5355199u);r4=p;pc=t;goto out;}
L51b6c4:steps+=5;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5355206u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5355209u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5355210u);r4+=8;goto out;}
L51b6cd:steps+=3;
r6=LD(u32,4,(144u+r7),5355213u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b6e6;
L51b6d7:steps+=2;
ST(u32,4,(144u+r7),0u,5355223u);
{u32 t=5352080u,p=r4-4;ST(u32,4,p,5355238u,5355233u);r4=p;pc=t;goto out;}
L51b6e6:steps+=5;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5355240u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5355243u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5355244u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51b6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5355248u:goto L51b6f0;
case 5355275u:goto L51b70b;
case 5355280u:goto L51b710;
case 5355290u:goto L51b71a;
default:goto out_flags;}
L51b6f0:steps+=7;
r0=LD(u32,4,(40u+r7),5355248u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5355251u);r4=p;}
r6=LD(u32,4,(144u+r7),5355252u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(240u+r7),r0,5355260u);
ST(u8,1,(220u+r7),0u,5355266u);
if(zf)goto L51b71a;
L51b70b:steps+=1;
{u32 t=5352080u,p=r4-4;ST(u32,4,p,5355280u,5355275u);r4=p;pc=t;goto out;}
L51b710:steps+=1;
ST(u32,4,(144u+r7),0u,5355280u);
L51b71a:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5355292u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5355293u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51b720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5355296u:goto L51b720;
case 5355315u:goto L51b733;
case 5355325u:goto L51b73d;
default:goto out_flags;}
L51b720:steps+=5;
r1=LD(u32,4,(40u+r0),5355296u);
ST(u32,4,(240u+r0),r1,5355299u);
r1=LD(u32,4,(136u+r0),5355305u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b73d;
L51b733:steps+=3;
r2=LD(u32,4,(0u+r1),5355315u);
r2=LD(u32,4,(236u+r2),5355317u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
L51b73d:steps+=1;
{pc=LD(u32,4,r4,5355325u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51b740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5355328u:goto L51b740;
case 5355342u:goto L51b74e;
case 5355351u:goto L51b757;
case 5355358u:goto L51b75e;
case 5355372u:goto L51b76c;
case 5355375u:goto L51b76f;
case 5355385u:goto L51b779;
case 5355398u:goto L51b786;
default:goto out_flags;}
L51b740:steps+=4;
{u32 x=((r1>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(40u+r0),5355331u);
ST(u32,4,(240u+r0),r2,5355334u);
if(!zf)goto L51b76f;
L51b74e:steps+=2;
{u32 x=LD(u8,1,(261u+r0),5355342u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b76f;
L51b757:steps+=3;
r0=LD(u32,4,(84u+r0),5355351u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b786;
L51b75e:steps+=5;
r2=LD(u32,4,(0u+r0),5355358u);
r1=r0;
r0=LD(u32,4,(188u+r2),5355362u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5355368u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5355372u,5355370u);r4=p;pc=t;goto out;}
L51b76c:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5355374u);r4+=4;goto out;}
L51b76f:steps+=3;
r0=LD(u32,4,(136u+r0),5355375u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b786;
L51b779:steps+=5;
r2=LD(u32,4,(0u+r0),5355385u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5355387u);r4=p;}
r1=r0;
r0=LD(u32,4,(188u+r2),5355390u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5355398u,5355396u);r4=p;pc=t;goto out;}
L51b786:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5355400u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51b790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5355408u:goto L51b790;
case 5355425u:goto L51b7a1;
case 5355433u:goto L51b7a9;
case 5355443u:goto L51b7b3;
case 5355456u:goto L51b7c0;
default:goto out_flags;}
L51b790:steps+=4;
{u32 x=r1,y=(254u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(40u+r0),5355414u);
ST(u32,4,(240u+r0),r2,5355417u);
if(!(cf|zf))goto L51b7a9;
L51b7a1:steps+=1;
ST(u8,1,(244u+r1+(r0<<0)),1u,5355425u);
L51b7a9:steps+=3;
r0=LD(u32,4,(136u+r0),5355433u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b7c0;
L51b7b3:steps+=5;
r2=LD(u32,4,(0u+r0),5355443u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5355445u);r4=p;}
r1=r0;
r0=LD(u32,4,(192u+r2),5355448u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5355456u,5355454u);r4=p;pc=t;goto out;}
L51b7c0:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5355458u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51b7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5355472u:goto L51b7d0;
case 5355489u:goto L51b7e1;
case 5355497u:goto L51b7e9;
case 5355502u:goto L51b7ee;
case 5355511u:goto L51b7f7;
case 5355521u:goto L51b801;
case 5355534u:goto L51b80e;
default:goto out_flags;}
L51b7d0:steps+=4;
{u32 x=r1,y=(254u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(40u+r0),5355478u);
ST(u32,4,(240u+r0),r2,5355481u);
if(!(cf|zf))goto L51b7e9;
L51b7e1:steps+=1;
ST(u8,1,(244u+r1+(r0<<0)),0u,5355489u);
L51b7e9:steps+=2;
{u32 x=r1,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b7f7;
L51b7ee:steps+=2;
{u32 x=LD(u8,1,(261u+r0),5355502u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b80e;
L51b7f7:steps+=3;
r0=LD(u32,4,(136u+r0),5355511u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b80e;
L51b801:steps+=5;
r2=LD(u32,4,(0u+r0),5355521u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5355523u);r4=p;}
r1=r0;
r0=LD(u32,4,(196u+r2),5355526u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5355534u,5355532u);r4=p;pc=t;goto out;}
L51b80e:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5355536u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51b820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5355552u:goto L51b820;
case 5355595u:goto L51b84b;
case 5355620u:goto L51b864;
default:goto out_flags;}
L51b820:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5355552u);r4=p;}
{u32 x=7828152u,p=r4-4;ST(u32,4,p,x,5355554u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5355559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5355565u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5355566u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5355567u);r4=p;}
r0=LD(u32,4,(8474856u),5355568u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5355575u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5355580u);
r6=LD(u32,4,(28u+r4),5355586u);
{u32 t=5344880u,p=r4-4;ST(u32,4,p,5355595u,5355590u);r4=p;pc=t;goto out;}
L51b84b:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),8096444u,5355597u);
r0=(108u+r6);
ST(u32,4,(96u+r6),r2,5355606u);
ST(u32,4,(100u+r6),r2,5355609u);
ST(u32,4,(104u+r6),r2,5355612u);
{u32 t=5382288u,p=r4-4;ST(u32,4,p,5355620u,5355615u);r4=p;pc=t;goto out;}
L51b864:steps+=20;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(84u+r6),((r0>>0)&255u),5355622u);
ST(u8,1,(85u+r6),((r0>>0)&255u),5355625u);
ST(u32,4,(16u+r6),r2,5355628u);
ST(u8,1,(86u+r6),((r2>>0)&255u),5355631u);
ST(u8,1,(88u+r6),((r2>>0)&255u),5355634u);
ST(u8,1,(89u+r6),((r2>>0)&255u),5355637u);
ST(u8,1,(124u+r6),((r2>>0)&255u),5355640u);
ST(u8,1,(87u+r6),((r2>>0)&255u),5355643u);
ST(u8,1,(90u+r6),((r2>>0)&255u),5355646u);
ST(u8,1,(125u+r6),((r2>>0)&255u),5355649u);
ST(u32,4,(128u+r6),r2,5355652u);
ST(u32,4,(132u+r6),r2,5355658u);
r0=r6;
r1=LD(u32,4,(12u+r4),5355666u);
ST(u32,4,(0u+X->fs),r1,5355670u);
{u32 x=LD(u32,4,r4,5355677u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5355678u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5355682u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51b8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5355696u:goto L51b8b0;
case 5355704u:goto L51b8b8;
case 5355711u:goto L51b8bf;
case 5355717u:goto L51b8c5;
case 5355720u:goto L51b8c8;
default:goto out_flags;}
L51b8b0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5355696u);r4=p;}
r6=r1;
{u32 t=5355728u,p=r4-4;ST(u32,4,p,5355704u,5355699u);r4=p;pc=t;goto out;}
L51b8b8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5355704u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b8c8;
L51b8bf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5355711u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5355717u,5355712u);r4=p;pc=t;goto out;}
L51b8c5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51b8c8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5355722u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5355723u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51b8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5355728u:goto L51b8d0;
case 5355746u:goto L51b8e2;
case 5355753u:goto L51b8e9;
case 5355759u:goto L51b8ef;
case 5355762u:goto L51b8f2;
default:goto out_flags;}
L51b8d0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5355728u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5355731u);r4=p;}
r7=(92u+r6);
ST(u32,4,(0u+r6),8096444u,5355735u);
{u32 t=5436048u,p=r4-4;ST(u32,4,p,5355746u,5355741u);r4=p;pc=t;goto out;}
L51b8e2:steps+=3;
r0=LD(u32,4,(4u+r7),5355746u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b8f2;
L51b8e9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5355753u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5355759u,5355754u);r4=p;pc=t;goto out;}
L51b8ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51b8f2:steps+=7;
ST(u32,4,(4u+r7),0u,5355762u);
ST(u32,4,(8u+r7),0u,5355769u);
ST(u32,4,(12u+r7),0u,5355776u);
r1=r6;
{u32 x=LD(u32,4,r4,5355785u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5355786u);r4+=4;r6=x;}
{pc=5345008u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51b910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5355792u:goto L51b910;
case 5355809u:goto L51b921;
case 5355824u:goto L51b930;
case 5355831u:goto L51b937;
case 5355836u:goto L51b93c;
case 5355840u:goto L51b940;
case 5355845u:goto L51b945;
case 5355850u:goto L51b94a;
case 5355858u:goto L51b952;
case 5355863u:goto L51b957;
case 5355868u:goto L51b95c;
case 5355872u:goto L51b960;
case 5355883u:goto L51b96b;
case 5355904u:goto L51b980;
case 5355922u:goto L51b992;
case 5355927u:goto L51b997;
case 5355931u:goto L51b99b;
case 5355936u:goto L51b9a0;
case 5355941u:goto L51b9a5;
case 5355946u:goto L51b9aa;
case 5355953u:goto L51b9b1;
case 5355958u:goto L51b9b6;
case 5355965u:goto L51b9bd;
case 5355970u:goto L51b9c2;
case 5355975u:goto L51b9c7;
case 5355979u:goto L51b9cb;
case 5355992u:goto L51b9d8;
case 5356002u:goto L51b9e2;
case 5356009u:goto L51b9e9;
case 5356016u:goto L51b9f0;
default:goto out_flags;}
L51b910:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5355792u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5355793u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5355794u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5355795u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(16u+r6),5355798u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5355802u);r4=p;}
if(zf)goto L51b9e9;
L51b921:steps+=4;
r0=LD(u32,4,(8u+r6),5355809u);
r3=LD(u32,4,(0u+r0),5355812u);
r7=(4u+r6);
r4=(0u+r4);
L51b930:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r7),5355826u);
if(zf)goto L51b93c;
L51b937:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5355836u,5355831u);r4=p;pc=t;goto out;}
L51b93c:steps+=2;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b960;
L51b940:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),5355840u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b94a;
L51b945:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5355850u,5355845u);r4=p;pc=t;goto out;}
L51b94a:steps+=2;
r1=LD(u32,4,(8u+r3),5355850u);
{u32 t=5355792u,p=r4-4;ST(u32,4,p,5355858u,5355853u);r4=p;pc=t;goto out;}
L51b952:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),5355858u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b95c;
L51b957:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5355868u,5355863u);r4=p;pc=t;goto out;}
L51b95c:steps+=2;
r3=LD(u32,4,(0u+r3),5355868u);
{if(steps>=X->end){pc=5355824u;goto out_flags;}goto L51b930;}
L51b960:steps+=5;
r1=LD(u32,4,(16u+r6),5355872u);
r2=LD(u32,4,(0u+r1),5355875u);
r0=LD(u32,4,(24u+r2),5355877u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5355880u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5355883u,5355881u);r4=p;pc=t;goto out;}
L51b96b:steps+=5;
r3=LD(u32,4,(16u+r6),5355883u);
r1=LD(u32,4,(180u+r3),5355886u);
r7=LD(u32,4,(0u+r1),5355892u);
{u32 x=r3,y=(176u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r4=(0u+r4);
L51b980:steps+=5;
r0=LD(u32,4,(16u+r6),5355904u);
r5=LD(u32,4,(180u+r0),5355907u);
{u32 x=r0,y=(176u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b997;
L51b992:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5355927u,5355922u);r4=p;pc=t;goto out;}
L51b997:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b9cb;
L51b99b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5355931u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b9a5;
L51b9a0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5355941u,5355936u);r4=p;pc=t;goto out;}
L51b9a5:steps+=2;
{u32 x=LD(u32,4,(12u+r7),5355941u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b9b1;
L51b9aa:steps+=1;
ST(u32,4,(12u+r7),0u,5355946u);
L51b9b1:steps+=2;
{u32 x=LD(u32,4,(16u+r7),5355953u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b9bd;
L51b9b6:steps+=1;
ST(u32,4,(16u+r7),0u,5355958u);
L51b9bd:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5355965u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b9c7;
L51b9c2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5355975u,5355970u);r4=p;pc=t;goto out;}
L51b9c7:steps+=2;
r7=LD(u32,4,(0u+r7),5355975u);
{if(steps>=X->end){pc=5355904u;goto out_flags;}goto L51b980;}
L51b9cb:steps+=6;
r2=LD(u32,4,(0u+r6),5355979u);
r0=LD(u32,4,(16u+r6),5355981u);
r2=LD(u32,4,(84u+r2),5355984u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5355987u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5355992u,5355990u);r4=p;pc=t;goto out;}
L51b9d8:steps+=5;
r0=LD(u32,4,(0u+r6),5355992u);
r2=LD(u32,4,(72u+r0),5355994u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5355997u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5356002u,5356000u);r4=p;pc=t;goto out;}
L51b9e2:steps+=1;
ST(u32,4,(16u+r6),0u,5356002u);
L51b9e9:steps+=6;
{u32 x=LD(u32,4,r4,5356009u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5356010u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5356011u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5356012u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5356013u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5356014u);r4+=4;goto out;}
L51b9f0:steps+=1;
{pc=LD(u32,4,r4,5356016u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51ba00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5356032u:goto L51ba00;
default:goto out_flags;}
L51ba00:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5356034u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51ba10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5356048u:goto L51ba10;
case 5356061u:goto L51ba1d;
case 5356070u:goto L51ba26;
case 5356075u:goto L51ba2b;
case 5356078u:goto L51ba2e;
case 5356080u:goto L51ba30;
case 5356087u:goto L51ba37;
case 5356092u:goto L51ba3c;
case 5356112u:goto L51ba50;
case 5356128u:goto L51ba60;
default:goto out_flags;}
L51ba10:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5356048u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r4),5356049u)))<<0)&255u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5356053u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(84u+r6),5356056u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ba3c;
L51ba1d:steps+=4;
ST(u8,1,(84u+r6),((r0>>0)&255u),5356061u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),5356066u);
if(zf)goto L51ba2b;
L51ba26:steps+=2;
r2=LD(u32,4,(68u+r0),5356070u);
goto L51ba2e;
L51ba2b:steps+=1;
r2=LD(u32,4,(76u+r0),5356075u);
L51ba2e:steps+=1;
{u32 t=r2,p=r4-4;ST(u32,4,p,5356080u,5356078u);r4=p;pc=t;goto out;}
L51ba30:steps+=3;
r0=LD(u32,4,(16u+r6),5356080u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ba3c;
L51ba37:steps+=1;
{u32 t=5354400u,p=r4-4;ST(u32,4,p,5356092u,5356087u);r4=p;pc=t;goto out;}
L51ba3c:steps+=3;
{u32 x=LD(u32,4,r4,5356092u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5356093u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5356094u);r4+=8;goto out;}
L51ba50:steps+=1;
{pc=LD(u32,4,r4,5356112u);r4+=8;goto out;}
L51ba60:steps+=1;
{pc=LD(u32,4,r4,5356128u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51ba70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5356144u:goto L51ba70;
case 5356159u:goto L51ba7f;
default:goto out_flags;}
L51ba70:steps+=5;
r0=LD(u32,4,(0u+r1),5356144u);
r2=LD(u32,4,(4u+r4),5356146u);
r0=LD(u32,4,(176u+r0),5356150u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5356156u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5356159u,5356157u);r4=p;pc=t;goto out;}
L51ba7f:steps+=1;
{pc=LD(u32,4,r4,5356159u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51ba90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5356176u:goto L51ba90;
case 5356198u:goto L51baa6;
case 5356203u:goto L51baab;
case 5356211u:goto L51bab3;
case 5356216u:goto L51bab8;
case 5356220u:goto L51babc;
case 5356232u:goto L51bac8;
case 5356235u:goto L51bacb;
case 5356249u:goto L51bad9;
case 5356256u:goto L51bae0;
case 5356274u:goto L51baf2;
case 5356292u:goto L51bb04;
case 5356307u:goto L51bb13;
case 5356316u:goto L51bb1c;
default:goto out_flags;}
L51ba90:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5356176u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5356185u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5356186u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5356187u);r4=p;}
r7=r1;
r3=LD(u32,4,(100u+r7),5356190u);
{u32 x=LD(u32,4,(96u+r7),5356193u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51baab;
L51baa6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5356203u,5356198u);r4=p;pc=t;goto out;}
L51baab:steps+=3;
r6=LD(u32,4,(96u+r7),5356203u);
{u32 x=r6,y=(LD(u32,4,(100u+r7),5356206u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51bab8;
L51bab3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5356216u,5356211u);r4=p;pc=t;goto out;}
L51bab8:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51bacb;
L51babc:steps+=4;
r2=r6;
r6=LD(u32,4,(100u+r7),5356222u);
r1=r3;
{u32 t=5467280u,p=r4-4;ST(u32,4,p,5356232u,5356227u);r4=p;pc=t;goto out;}
L51bac8:steps+=1;
ST(u32,4,(100u+r7),r0,5356232u);
L51bacb:steps+=3;
{u32 x=LD(u32,4,(12u+r5),5356235u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,5356239u);
if(((sf^of)|zf))goto L51bb13;
L51bad9:steps+=3;
r6=LD(u32,4,(8u+r5),5356249u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}

L51bae0:steps+=6;
r1=LD(u32,4,(4u+r6),5356256u);
r2=LD(u32,4,(0u+r6),5356259u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5356261u);r4=p;}
r1=LD(u32,4,(4294967292u+r6),5356262u);
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,5356274u,5356269u);r4=p;pc=t;goto out;}
L51baf2:steps+=7;
r3=LD(u32,4,(16u+r4),5356274u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5356278u);r4=p;}
r0=LD(u32,4,(0u+r7),5356279u);
r2=LD(u32,4,(136u+r0),5356281u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5356287u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5356292u,5356290u);r4=p;pc=t;goto out;}
L51bb04:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(LD(u32,4,(12u+r5),5356298u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5356301u);
if((sf^of)){if(steps>=X->end){pc=5356256u;goto out_flags;}goto L51bae0;}
L51bb13:steps+=4;
r0=LD(u32,4,(0u+r7),5356307u);
r2=LD(u32,4,(68u+r0),5356309u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5356316u,5356314u);r4=p;pc=t;goto out;}
L51bb1c:steps+=6;
{u32 x=LD(u32,4,r4,5356316u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5356317u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5356318u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5356321u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5356322u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51bb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5356336u:goto L51bb30;
case 5356358u:goto L51bb46;
case 5356363u:goto L51bb4b;
case 5356371u:goto L51bb53;
case 5356376u:goto L51bb58;
case 5356380u:goto L51bb5c;
case 5356392u:goto L51bb68;
case 5356395u:goto L51bb6b;
case 5356409u:goto L51bb79;
case 5356416u:goto L51bb80;
case 5356438u:goto L51bb96;
case 5356456u:goto L51bba8;
case 5356471u:goto L51bbb7;
case 5356480u:goto L51bbc0;
default:goto out_flags;}
L51bb30:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5356336u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5356345u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5356346u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5356347u);r4=p;}
r7=r1;
r3=LD(u32,4,(100u+r7),5356350u);
{u32 x=LD(u32,4,(96u+r7),5356353u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51bb4b;
L51bb46:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5356363u,5356358u);r4=p;pc=t;goto out;}
L51bb4b:steps+=3;
r6=LD(u32,4,(96u+r7),5356363u);
{u32 x=r6,y=(LD(u32,4,(100u+r7),5356366u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51bb58;
L51bb53:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5356376u,5356371u);r4=p;pc=t;goto out;}
L51bb58:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51bb6b;
L51bb5c:steps+=4;
r2=r6;
r6=LD(u32,4,(100u+r7),5356382u);
r1=r3;
{u32 t=5467280u,p=r4-4;ST(u32,4,p,5356392u,5356387u);r4=p;pc=t;goto out;}
L51bb68:steps+=1;
ST(u32,4,(100u+r7),r0,5356392u);
L51bb6b:steps+=3;
{u32 x=LD(u32,4,(12u+r5),5356395u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,5356399u);
if(((sf^of)|zf))goto L51bbb7;
L51bb79:steps+=3;
r6=LD(u32,4,(8u+r5),5356409u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}

L51bb80:steps+=8;
r1=LD(u32,4,(4u+r6),5356416u);
r2=LD(u32,4,(0u+r6),5356419u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5356421u);r4=p;}
r1=LD(u32,4,(4294967288u+r6),5356422u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5356425u);r4=p;}
r2=LD(u32,4,(4294967292u+r6),5356426u);
r0=(32u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,5356438u,5356433u);r4=p;pc=t;goto out;}
L51bb96:steps+=7;
r3=LD(u32,4,(16u+r4),5356438u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5356442u);r4=p;}
r0=LD(u32,4,(0u+r7),5356443u);
r0=LD(u32,4,(136u+r0),5356445u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5356451u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5356456u,5356454u);r4=p;pc=t;goto out;}
L51bba8:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(LD(u32,4,(12u+r5),5356462u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5356465u);
if((sf^of)){if(steps>=X->end){pc=5356416u;goto out_flags;}goto L51bb80;}
L51bbb7:steps+=4;
r2=LD(u32,4,(0u+r7),5356471u);
r0=LD(u32,4,(68u+r2),5356473u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5356480u,5356478u);r4=p;pc=t;goto out;}
L51bbc0:steps+=6;
{u32 x=LD(u32,4,r4,5356480u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5356481u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5356482u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5356485u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5356486u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51bbd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5356496u:goto L51bbd0;
case 5356511u:goto L51bbdf;
case 5356515u:goto L51bbe3;
case 5356523u:goto L51bbeb;
case 5356531u:goto L51bbf3;
case 5356540u:goto L51bbfc;
case 5356547u:goto L51bc03;
case 5356559u:goto L51bc0f;
case 5356564u:goto L51bc14;
case 5356605u:goto L51bc3d;
default:goto out_flags;}
L51bbd0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5356496u);r4=p;}
r3=r1;
r1=LD(u32,4,(96u+r3),5356499u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5356504u);r4=p;}
r6=(92u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5356508u);r4=p;}
if(!zf)goto L51bbe3;
L51bbdf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L51bbeb;
L51bbe3:steps+=3;
r0=LD(u32,4,(8u+r6),5356515u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L51bbeb:steps+=3;
r7=LD(u32,4,(16u+r4),5356523u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L51bbfc;
L51bbf3:steps+=3;
r0=(1u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5356534u);r4=p;}
{u32 t=5435664u,p=r4-4;ST(u32,4,p,5356540u,5356535u);r4=p;pc=t;goto out;}
L51bbfc:steps+=3;
r1=LD(u32,4,(4u+r6),5356540u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51bc0f;
L51bc03:steps+=5;
r0=LD(u32,4,(8u+r6),5356547u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51bc14;
L51bc0f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5356564u,5356559u);r4=p;pc=t;goto out;}
L51bc14:steps+=15;
r0=LD(u32,4,(20u+r4),5356564u);
r1=LD(u32,4,(0u+r0),5356568u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(4u+r6),5356573u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r7),r1,5356576u);
r2=LD(u32,4,(4u+r0),5356578u);
ST(u32,4,(4u+r7),r2,5356581u);
r1=LD(u32,4,(8u+r0),5356584u);
ST(u32,4,(8u+r7),r1,5356587u);
r2=LD(u32,4,(12u+r0),5356590u);
ST(u32,4,(12u+r7),r2,5356593u);
r0=LD(u32,4,(0u+r3),5356596u);
r2=LD(u32,4,(68u+r0),5356598u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5356605u,5356603u);r4=p;pc=t;goto out;}
L51bc3d:steps+=4;
{u32 x=LD(u32,4,r4,5356605u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5356606u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5356607u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5356608u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51bc50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5356624u:goto L51bc50;
case 5356641u:goto L51bc61;
case 5356657u:goto L51bc71;
case 5356664u:goto L51bc78;
case 5356668u:goto L51bc7c;
case 5356676u:goto L51bc84;
case 5356684u:goto L51bc8c;
case 5356688u:goto L51bc90;
case 5356700u:goto L51bc9c;
case 5356705u:goto L51bca1;
case 5356718u:goto L51bcae;
default:goto out_flags;}
L51bc50:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5356624u);r4=p;}
r0=1u;
{u32 x=LD(u8,1,(8765736u),5356630u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5356636u);r4=p;}
r6=r1;
if(!zf)goto L51bc71;
L51bc61:steps+=3;
{u32 x=LD(u32,4,(8765736u),5356641u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8765736u),z,5356641u);}
r0=8765720u;
{u32 t=5049264u,p=r4-4;ST(u32,4,p,5356657u,5356652u);r4=p;pc=t;goto out;}
L51bc71:steps+=3;
r1=LD(u32,4,(96u+r6),5356657u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51bc7c;
L51bc78:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L51bc84;
L51bc7c:steps+=3;
r0=LD(u32,4,(100u+r6),5356668u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L51bc84:steps+=3;
r7=LD(u32,4,(12u+r4),5356676u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L51bcae;
L51bc8c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51bc9c;
L51bc90:steps+=5;
r0=LD(u32,4,(100u+r6),5356688u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51bca1;
L51bc9c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5356705u,5356700u);r4=p;pc=t;goto out;}
L51bca1:steps+=6;
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(96u+r6),5356710u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5356713u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5356714u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5356715u);r4+=8;goto out;}
L51bcae:steps+=4;
{u32 x=LD(u32,4,r4,5356718u);r4+=4;r7=x;}
r0=8765720u;
{u32 x=LD(u32,4,r4,5356724u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5356725u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51bcc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5356736u:goto L51bcc0;
case 5356747u:goto L51bccb;
case 5356751u:goto L51bccf;
case 5356759u:goto L51bcd7;
case 5356767u:goto L51bcdf;
case 5356771u:goto L51bce3;
case 5356783u:goto L51bcef;
case 5356788u:goto L51bcf4;
case 5356825u:goto L51bd19;
default:goto out_flags;}
L51bcc0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5356736u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5356737u);r4=p;}
r7=r1;
r1=LD(u32,4,(96u+r7),5356740u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51bccf;
L51bccb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L51bcd7;
L51bccf:steps+=3;
r0=LD(u32,4,(100u+r7),5356751u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L51bcd7:steps+=3;
r6=LD(u32,4,(16u+r4),5356759u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L51bd19;
L51bcdf:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51bcef;
L51bce3:steps+=5;
r0=LD(u32,4,(100u+r7),5356771u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51bcf4;
L51bcef:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5356788u,5356783u);r4=p;pc=t;goto out;}
L51bcf4:steps+=14;
r0=LD(u32,4,(12u+r4),5356788u);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(96u+r7),5356795u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,r4,5356798u);r4+=4;r7=x;}
r1=LD(u32,4,(0u+r6),5356799u);
r2=LD(u32,4,(4u+r6),5356801u);
ST(u32,4,(0u+r0),r1,5356804u);
r1=LD(u32,4,(8u+r6),5356806u);
ST(u32,4,(4u+r0),r2,5356809u);
r2=LD(u32,4,(12u+r6),5356812u);
ST(u32,4,(8u+r0),r1,5356815u);
ST(u32,4,(12u+r0),r2,5356818u);
{u32 x=LD(u32,4,r4,5356821u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5356822u);r4+=16;goto out;}
L51bd19:steps+=13;
r1=LD(u32,4,(20u+r4),5356825u);
r0=LD(u32,4,(12u+r4),5356829u);
r2=LD(u32,4,(0u+r1),5356833u);
ST(u32,4,(0u+r0),r2,5356835u);
r2=LD(u32,4,(4u+r1),5356837u);
ST(u32,4,(4u+r0),r2,5356840u);
r2=LD(u32,4,(8u+r1),5356843u);
r1=LD(u32,4,(12u+r1),5356846u);
{u32 x=LD(u32,4,r4,5356849u);r4+=4;r7=x;}
ST(u32,4,(8u+r0),r2,5356850u);
ST(u32,4,(12u+r0),r1,5356853u);
{u32 x=LD(u32,4,r4,5356856u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5356857u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51bd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5356864u:goto L51bd40;
case 5356888u:goto L51bd58;
case 5356897u:goto L51bd61;
case 5356902u:goto L51bd66;
case 5356907u:goto L51bd6b;
case 5356914u:goto L51bd72;
case 5356939u:goto L51bd8b;
case 5356946u:goto L51bd92;
case 5356951u:goto L51bd97;
default:goto out_flags;}
L51bd40:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5356864u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5356865u);r4=p;}
r3=LD(u32,4,(24u+r4),5356866u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5356870u);r4=p;}
r5=LD(u32,4,(24u+r4),5356871u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5356875u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5356876u);r4=p;}
r7=LD(u32,4,(24u+r4),5356877u);
r6=r1;
{u32 x=LD(u32,4,(48u+r6),5356883u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51bd6b;
L51bd58:steps+=3;
r0=LD(u32,4,(28u+r4),5356888u);
{u32 x=LD(u32,4,(52u+r6),5356892u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51bd6b;
L51bd61:steps+=2;
{u32 x=LD(u32,4,(56u+r6),5356897u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51bd6b;
L51bd66:steps+=2;
{u32 x=LD(u32,4,(60u+r6),5356902u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51bd97;
L51bd6b:steps+=3;
r2=LD(u32,4,(0u+r6),5356907u);
r0=LD(u32,4,(76u+r2),5356909u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5356914u,5356912u);r4=p;pc=t;goto out;}
L51bd72:steps+=9;
r1=LD(u32,4,(28u+r4),5356914u);
r2=LD(u32,4,(0u+r6),5356918u);
r0=LD(u32,4,(68u+r2),5356920u);
ST(u32,4,(52u+r6),r1,5356923u);
r1=r6;
ST(u32,4,(48u+r6),r7,5356928u);
ST(u32,4,(56u+r6),r5,5356931u);
ST(u32,4,(60u+r6),r3,5356934u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5356939u,5356937u);r4=p;pc=t;goto out;}
L51bd8b:steps+=3;
r0=LD(u32,4,(16u+r6),5356939u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51bd97;
L51bd92:steps+=1;
{u32 t=5354400u,p=r4-4;ST(u32,4,p,5356951u,5356946u);r4=p;pc=t;goto out;}
L51bd97:steps+=6;
{u32 x=LD(u32,4,r4,5356951u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5356952u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5356953u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5356954u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5356955u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5356956u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51bda0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5356960u:goto L51bda0;
case 5356990u:goto L51bdbe;
default:goto out_flags;}
L51bda0:steps+=13;
r0=LD(u32,4,(4u+r4),5356960u);
r2=LD(u32,4,(0u+r1),5356964u);
r2=LD(u32,4,(160u+r2),5356966u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5356972u);r4=p;}
r6=LD(u32,4,(12u+r0),5356973u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5356976u);r4=p;}
r6=LD(u32,4,(8u+r0),5356977u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5356980u);r4=p;}
r6=LD(u32,4,(4u+r0),5356981u);
r0=LD(u32,4,(0u+r0),5356984u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5356986u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5356987u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5356990u,5356988u);r4=p;pc=t;goto out;}
L51bdbe:steps+=2;
{u32 x=LD(u32,4,r4,5356990u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5356991u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51bdd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5357008u:goto L51bdd0;
case 5357036u:goto L51bdec;
default:goto out_flags;}
L51bdd0:steps+=11;
r2=LD(u32,4,(60u+r1),5357008u);
r0=LD(u32,4,(0u+r1),5357011u);
r0=LD(u32,4,(160u+r0),5357013u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5357019u);r4=p;}
r2=LD(u32,4,(56u+r1),5357020u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5357023u);r4=p;}
r2=LD(u32,4,(16u+r4),5357024u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5357028u);r4=p;}
r2=LD(u32,4,(16u+r4),5357029u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5357033u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5357036u,5357034u);r4=p;pc=t;goto out;}
L51bdec:steps+=1;
{pc=LD(u32,4,r4,5357036u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51bdf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5357040u:goto L51bdf0;
default:goto out_flags;}
L51bdf0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(125u+r1),5357040u)))<<0)&255u);
{pc=LD(u32,4,r4,5357043u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51be00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5357056u:goto L51be00;
case 5357071u:goto L51be0f;
case 5357078u:goto L51be16;
case 5357085u:goto L51be1d;
case 5357093u:goto L51be25;
case 5357102u:goto L51be2e;
case 5357106u:goto L51be32;
case 5357113u:goto L51be39;
case 5357139u:goto L51be53;
case 5357143u:goto L51be57;
case 5357167u:goto L51be6f;
default:goto out_flags;}
L51be00:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5357056u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5357057u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(12u+r4),5357058u)))<<0)&255u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5357062u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(86u+r6),5357065u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5357068u);r4=p;}
if(zf)goto L51be6f;
L51be0f:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(86u+r6),((r3>>0)&255u),5357073u);
if(zf)goto L51be25;
L51be16:steps+=3;
r1=LD(u32,4,(16u+r6),5357078u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51be25;
L51be1d:steps+=4;
r0=LD(u32,4,(0u+r1),5357085u);
r2=LD(u32,4,(24u+r0),5357087u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5357090u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5357093u,5357091u);r4=p;pc=t;goto out;}
L51be25:steps+=4;
r0=LD(u32,4,(0u+r6),5357093u);
r2=LD(u32,4,(68u+r0),5357095u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5357102u,5357100u);r4=p;pc=t;goto out;}
L51be2e:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51be6f;
L51be32:steps+=3;
r0=LD(u32,4,(16u+r6),5357106u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51be6f;
L51be39:steps+=8;
r1=LD(u32,4,(228u+r0),5357113u);
r2=LD(u32,4,(0u+r6),5357119u);
r0=LD(u32,4,(224u+r0),5357121u);
r2=LD(u32,4,(272u+r2),5357127u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5357133u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5357134u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5357139u,5357137u);r4=p;pc=t;goto out;}
L51be53:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51be6f;
L51be57:steps+=7;
r6=LD(u32,4,(16u+r6),5357143u);
r0=LD(u32,4,(228u+r6),5357146u);
r1=LD(u32,4,(224u+r6),5357152u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5357158u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5357159u);r4=p;}
r7=r6;
{u32 t=5354224u,p=r4-4;ST(u32,4,p,5357167u,5357162u);r4=p;pc=t;goto out;}
L51be6f:steps+=5;
{u32 x=LD(u32,4,r4,5357167u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5357168u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5357169u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5357170u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5357171u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51be80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5357184u:goto L51be80;
default:goto out_flags;}
L51be80:steps+=2;
ST(u8,1,(87u+r1),1u,5357184u);
{pc=LD(u32,4,r4,5357188u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51be90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5357200u:goto L51be90;
default:goto out_flags;}
L51be90:steps+=2;
ST(u8,1,(87u+r1),0u,5357200u);
{pc=LD(u32,4,r4,5357204u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51bea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5357216u:goto L51bea0;
case 5357232u:goto L51beb0;
case 5357248u:goto L51bec0;
default:goto out_flags;}
L51bea0:steps+=1;
{pc=5349008u;goto out_flags;}
L51beb0:steps+=1;
{pc=LD(u32,4,r4,5357232u);r4+=8;goto out;}
L51bec0:steps+=1;
{pc=LD(u32,4,r4,5357248u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51bed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5357264u:goto L51bed0;
case 5357271u:goto L51bed7;
case 5357283u:goto L51bee3;
case 5357293u:goto L51beed;
case 5357307u:goto L51befb;
case 5357317u:goto L51bf05;
case 5357331u:goto L51bf13;
case 5357344u:goto L51bf20;
default:goto out_flags;}
L51bed0:steps+=2;
{u32 x=LD(u32,4,(4u+r4),5357264u),y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51bf13;
L51bed7:steps+=3;
r0=LD(u32,4,(16u+r1),5357271u);
{u32 x=LD(u8,1,(260u+r0),5357274u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51befb;
L51bee3:steps+=3;
r0=LD(u32,4,(128u+r1),5357283u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51bf13;
L51beed:steps+=5;
r1=LD(u32,4,(16u+r1),5357293u);
r2=LD(u32,4,(0u+r1),5357296u);
ST(u32,4,(4u+r4),r0,5357298u);
r0=LD(u32,4,(32u+r2),5357302u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L51befb:steps+=3;
r0=LD(u32,4,(132u+r1),5357307u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51bf13;
L51bf05:steps+=5;
r1=LD(u32,4,(16u+r1),5357317u);
r2=LD(u32,4,(0u+r1),5357320u);
ST(u32,4,(4u+r4),r0,5357322u);
r0=LD(u32,4,(32u+r2),5357326u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L51bf13:steps+=1;
{pc=LD(u32,4,r4,5357331u);r4+=8;goto out;}
L51bf20:steps+=1;
{pc=LD(u32,4,r4,5357344u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51bf30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5357360u:goto L51bf30;
case 5357367u:goto L51bf37;
case 5357377u:goto L51bf41;
case 5357390u:goto L51bf4e;
case 5357403u:goto L51bf5b;
case 5357408u:goto L51bf60;
case 5357424u:goto L51bf70;
case 5357440u:goto L51bf80;
default:goto out_flags;}
L51bf30:steps+=3;
r0=LD(u32,4,(16u+r1),5357360u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51bf5b;
L51bf37:steps+=3;
{u32 x=LD(u8,1,(4u+r4),5357367u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(92u+r0),5357372u);
if(zf)goto L51bf4e;
L51bf41:steps+=2;
ST(u32,4,(4u+r4),1u,5357377u);
{pc=5557600u;goto out_flags;}
L51bf4e:steps+=2;
ST(u32,4,(4u+r4),0u,5357390u);
{pc=5557600u;goto out_flags;}
L51bf5b:steps+=1;
{pc=LD(u32,4,r4,5357403u);r4+=8;goto out;}
L51bf60:steps+=1;
{pc=LD(u32,4,r4,5357408u);r4+=4;goto out;}
L51bf70:steps+=1;
{pc=LD(u32,4,r4,5357424u);r4+=4;goto out;}
L51bf80:steps+=1;
{pc=LD(u32,4,r4,5357440u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51bf90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5357456u:goto L51bf90;
case 5357465u:goto L51bf99;
case 5357489u:goto L51bfb1;
case 5357492u:goto L51bfb4;
case 5357504u:goto L51bfc0;
case 5357519u:goto L51bfcf;
case 5357522u:goto L51bfd2;
case 5357539u:goto L51bfe3;
case 5357552u:goto L51bff0;
case 5357568u:goto L51c000;
default:goto out_flags;}
L51bf90:steps+=3;
r0=LD(u32,4,(12u+r4),5357456u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51bfb4;
L51bf99:steps+=9;
r2=LD(u32,4,(8u+r4),5357465u);
r0=LD(u32,4,(0u+r1),5357469u);
r0=LD(u32,4,(212u+r0),5357471u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5357477u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5357479u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5357481u);r4=p;}
r2=LD(u32,4,(16u+r4),5357482u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5357486u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5357489u,5357487u);r4=p;pc=t;goto out;}
L51bfb1:steps+=1;
{pc=LD(u32,4,r4,5357489u);r4+=16;goto out;}
L51bfb4:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),5357494u);
r2=LD(u32,4,(212u+r2),5357496u);
if((sf^of))goto L51bfd2;
L51bfc0:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5357504u);r4=p;}
r0=LD(u32,4,(12u+r4),5357505u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5357509u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5357511u);r4=p;}
r0=LD(u32,4,(16u+r4),5357512u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5357516u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5357519u,5357517u);r4=p;pc=t;goto out;}
L51bfcf:steps+=1;
{pc=LD(u32,4,r4,5357519u);r4+=16;goto out;}
L51bfd2:steps+=8;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5357524u);r4=p;}
r0=LD(u32,4,(12u+r4),5357525u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5357529u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5357531u);r4=p;}
r0=LD(u32,4,(16u+r4),5357532u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5357536u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5357539u,5357537u);r4=p;pc=t;goto out;}
L51bfe3:steps+=1;
{pc=LD(u32,4,r4,5357539u);r4+=16;goto out;}
L51bff0:steps+=1;
{pc=LD(u32,4,r4,5357552u);r4+=20;goto out;}
L51c000:steps+=1;
{pc=LD(u32,4,r4,5357568u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51c010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5357584u:goto L51c010;
case 5357609u:goto L51c029;
case 5357620u:goto L51c034;
case 5357636u:goto L51c044;
case 5357642u:goto L51c04a;
case 5357648u:goto L51c050;
case 5357661u:goto L51c05d;
case 5357667u:goto L51c063;
case 5357682u:goto L51c072;
case 5357696u:goto L51c080;
case 5357712u:goto L51c090;
case 5357728u:goto L51c0a0;
default:goto out_flags;}
L51c010:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5357584u);r4=p;}
r3=LD(u32,4,(8u+r4),5357585u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5357589u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5357590u);r4=p;}
r7=LD(u32,4,(20u+r4),5357591u);
r6=r1;
r0=LD(u32,4,(0u+r6),5357597u);
r2=LD(u32,4,(228u+r0),5357599u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5357605u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5357606u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5357609u,5357607u);r4=p;pc=t;goto out;}
L51c029:steps+=4;
r0=LD(u32,4,(24u+r4),5357609u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(!zf)goto L51c04a;
L51c034:steps+=7;
r0=LD(u32,4,(0u+r6),5357620u);
r2=LD(u32,4,(220u+r0),5357622u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5357628u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5357630u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5357632u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5357633u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5357636u,5357634u);r4=p;pc=t;goto out;}
L51c044:steps+=4;
{u32 x=LD(u32,4,r4,5357636u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5357637u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5357638u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5357639u);r4+=16;goto out;}
L51c04a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r6),5357644u);
if((sf^of))goto L51c063;
L51c050:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5357648u);r4=p;}
r0=LD(u32,4,(220u+r2),5357649u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5357655u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5357657u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5357658u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5357661u,5357659u);r4=p;pc=t;goto out;}
L51c05d:steps+=4;
{u32 x=LD(u32,4,r4,5357661u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5357662u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5357663u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5357664u);r4+=16;goto out;}
L51c063:steps+=7;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5357669u);r4=p;}
r0=LD(u32,4,(220u+r2),5357670u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5357676u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5357678u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5357679u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5357682u,5357680u);r4=p;pc=t;goto out;}
L51c072:steps+=4;
{u32 x=LD(u32,4,r4,5357682u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5357683u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5357684u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5357685u);r4+=16;goto out;}
L51c080:steps+=1;
{pc=LD(u32,4,r4,5357696u);r4+=20;goto out;}
L51c090:steps+=1;
{pc=LD(u32,4,r4,5357712u);r4+=12;goto out;}
L51c0a0:steps+=1;
{pc=LD(u32,4,r4,5357728u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51c0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5357744u:goto L51c0b0;
case 5357759u:goto L51c0bf;
case 5357775u:goto L51c0cf;
case 5357809u:goto L51c0f1;
case 5357818u:goto L51c0fa;
case 5357831u:goto L51c107;
default:goto out_flags;}
L51c0b0:steps+=7;
r0=LD(u32,4,(8u+r4),5357744u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5357748u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5357749u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5357750u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5357751u);r4=p;}
r7=r1;
{u32 t=5191888u,p=r4-4;ST(u32,4,p,5357759u,5357754u);r4=p;pc=t;goto out;}
L51c0bf:steps+=7;
r1=LD(u32,4,(32u+r4),5357759u);
r6=r0;
r0=LD(u32,4,(0u+r6),5357765u);
r2=LD(u32,4,(28u+r0),5357767u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5357770u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5357775u,5357773u);r4=p;pc=t;goto out;}
L51c0cf:steps+=14;
r3=LD(u32,4,(28u+r4),5357775u);
r5=r0;
r0=LD(u32,4,(56u+r7),5357781u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
r0=LD(u32,4,(32u+r4),5357791u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5357795u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5357798u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5357799u);r4=p;}
r0=LD(u32,4,(36u+r4),5357800u);
{u32 t=5196656u,p=r4-4;ST(u32,4,p,5357809u,5357804u);r4=p;pc=t;goto out;}
L51c0f1:steps+=4;
r2=LD(u32,4,(0u+r6),5357809u);
r0=LD(u32,4,(16u+r2),5357811u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5357818u,5357816u);r4=p;pc=t;goto out;}
L51c0fa:steps+=5;
r2=LD(u32,4,(0u+r6),5357818u);
ST(u32,4,(32u+r4),r0,5357820u);
r0=LD(u32,4,(4u+r2),5357824u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5357831u,5357829u);r4=p;pc=t;goto out;}
L51c107:steps+=12;
r1=LD(u32,4,(32u+r4),5357831u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(20u+r4),5357837u);
ST(u32,4,(0u+r0),r7,5357841u);
{u32 x=LD(u32,4,r4,5357843u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5357844u);r4+=4;r6=x;}
ST(u32,4,(8u+r0),r5,5357845u);
{u32 x=LD(u32,4,r4,5357848u);r4+=4;r5=x;}
ST(u32,4,(4u+r0),r3,5357849u);
ST(u32,4,(12u+r0),r1,5357852u);
{u32 x=LD(u32,4,r4,5357855u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5357856u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51c130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5357872u:goto L51c130;
case 5357894u:goto L51c146;
case 5357910u:goto L51c156;
case 5357937u:goto L51c171;
case 5357978u:goto L51c19a;
case 5357989u:goto L51c1a5;
case 5358021u:goto L51c1c5;
case 5358067u:goto L51c1f3;
case 5358099u:goto L51c213;
default:goto out_flags;}
L51c130:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5357872u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5357873u);r4=p;}
r3=LD(u32,4,(16u+r4),5357874u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5357878u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5357879u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5357880u);r4=p;}
r7=r1;
r0=r3;
ST(u32,4,(16u+r4),r7,5357885u);
{u32 t=5191888u,p=r4-4;ST(u32,4,p,5357894u,5357889u);r4=p;pc=t;goto out;}
L51c146:steps+=7;
r1=LD(u32,4,(36u+r4),5357894u);
r6=r0;
r0=LD(u32,4,(0u+r6),5357900u);
r2=LD(u32,4,(28u+r0),5357902u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5357905u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5357910u,5357908u);r4=p;pc=t;goto out;}
L51c156:steps+=10;
r5=r0;
r0=LD(u32,4,(56u+r7),5357912u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(28u+r4),r0,5357922u);
r0=(56u+r4);
r1=r3;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5357937u,5357932u);r4=p;pc=t;goto out;}
L51c171:steps+=16;
r7=LD(u32,4,(72u+r4),5357937u);
r0=LD(u32,4,(4u+r7),5357941u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),5357944u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5357948u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5357952u);r4=p;}
r0=LD(u32,4,(56u+r1),5357953u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(40u+r4),5357961u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r7),5357967u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5357969u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5357970u);r4=p;}
r0=r3;
{u32 t=5196656u,p=r4-4;ST(u32,4,p,5357978u,5357973u);r4=p;pc=t;goto out;}
L51c19a:steps+=3;
r0=(40u+r4);
r1=r3;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5357989u,5357984u);r4=p;pc=t;goto out;}
L51c1a5:steps+=13;
r0=LD(u32,4,(32u+r4),5357989u);
r1=LD(u32,4,(16u+r4),5357993u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5357997u);r4=p;}
r0=LD(u32,4,(56u+r1),5357998u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(40u+r4),5358006u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5358012u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5358013u);r4=p;}
r0=r3;
{u32 t=5196656u,p=r4-4;ST(u32,4,p,5358021u,5358016u);r4=p;pc=t;goto out;}
L51c1c5:steps+=18;
r0=LD(u32,4,(4u+r7),5358021u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(0u+r7),5358038u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
ST(u32,4,(36u+r4),r1,5358045u);
r1=r6;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r6),5358056u);
ST(u32,4,(72u+r4),r2,5358058u);
r2=LD(u32,4,(16u+r0),5358062u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5358067u,5358065u);r4=p;pc=t;goto out;}
L51c1f3:steps+=16;
r3=r0;
r0=LD(u32,4,(4u+r7),5358069u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(0u+r7),5358079u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(0u+r6),5358084u);
{u32 x=r7,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(4u+r0),5358090u);
r1=r6;
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5358099u,5358097u);r4=p;pc=t;goto out;}
L51c213:steps+=18;
r2=LD(u32,4,(36u+r4),5358099u);
r1=LD(u32,4,(32u+r4),5358103u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(72u+r4),5358109u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),5358115u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(24u+r4),5358121u);
ST(u32,4,(8u+r0),r7,5358125u);
{u32 x=LD(u32,4,r4,5358128u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5358129u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5358130u);r4+=4;r5=x;}
ST(u32,4,(12u+r0),r3,5358131u);
ST(u32,4,(0u+r0),r2,5358134u);
ST(u32,4,(4u+r0),r1,5358136u);
{u32 x=LD(u32,4,r4,5358139u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5358140u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5358141u);r4+=56;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51c240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5358144u:goto L51c240;
case 5358206u:goto L51c27e;
default:goto out_flags;}
L51c240:steps+=24;
r0=LD(u32,4,(36u+r4),5358144u);
r1=LD(u32,4,(32u+r4),5358148u);
r2=LD(u32,4,(28u+r4),5358152u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5358156u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5358157u);r4=p;}
r6=LD(u32,4,(12u+r4),5358158u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(74u+r6),5358162u)))<<0)&255u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5358165u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5358167u);r4=p;}
r0=LD(u32,4,(40u+r4),5358168u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5358172u);r4=p;}
r1=LD(u32,4,(40u+r4),5358173u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5358177u);r4=p;}
r2=LD(u32,4,(40u+r4),5358178u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5358182u);r4=p;}
r0=LD(u32,4,(40u+r4),5358183u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5358187u);r4=p;}
r1=LD(u32,4,(40u+r4),5358188u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5358192u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5358193u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5358194u);r4=p;}
r1=r6;
ST(u8,1,(74u+r6),1u,5358197u);
{u32 t=5202784u,p=r4-4;ST(u32,4,p,5358206u,5358201u);r4=p;pc=t;goto out;}
L51c27e:steps+=4;
ST(u8,1,(74u+r6),((r3>>0)&255u),5358206u);
{u32 x=LD(u32,4,r4,5358209u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5358210u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5358211u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51c290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5358224u:goto L51c290;
case 5358270u:goto L51c2be;
default:goto out_flags;}
L51c290:steps+=18;
r0=LD(u32,4,(20u+r4),5358224u);
r1=LD(u32,4,(16u+r4),5358228u);
r2=LD(u32,4,(12u+r4),5358232u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5358236u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5358237u);r4=p;}
r6=LD(u32,4,(12u+r4),5358238u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(74u+r6),5358242u)))<<0)&255u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5358245u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5358247u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5358249u);r4=p;}
r0=LD(u32,4,(28u+r4),5358250u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5358254u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5358255u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5358256u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
ST(u8,1,(74u+r6),1u,5358261u);
{u32 t=5203840u,p=r4-4;ST(u32,4,p,5358270u,5358265u);r4=p;pc=t;goto out;}
L51c2be:steps+=4;
ST(u8,1,(74u+r6),((r3>>0)&255u),5358270u);
{u32 x=LD(u32,4,r4,5358273u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5358274u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5358275u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51c2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5358288u:goto L51c2d0;
case 5358315u:goto L51c2eb;
default:goto out_flags;}
L51c2d0:steps+=10;
r0=LD(u32,4,(16u+r4),5358288u);
r1=LD(u32,4,(12u+r4),5358292u);
r2=LD(u32,4,(8u+r4),5358296u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5358300u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5358302u);r4=p;}
r0=LD(u32,4,(12u+r4),5358303u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5358307u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5358308u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5358309u);r4=p;}
{u32 t=5205104u,p=r4-4;ST(u32,4,p,5358315u,5358310u);r4=p;pc=t;goto out;}
L51c2eb:steps+=1;
{pc=LD(u32,4,r4,5358315u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51c2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5358320u:goto L51c2f0;
case 5358338u:goto L51c302;
case 5358350u:goto L51c30e;
default:goto out_flags;}
L51c2f0:steps+=5;
r2=LD(u32,4,(4u+r4),5358320u);
r1=10u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if((sf^of))goto L51c30e;
L51c302:steps+=5;
r1=(0u+r1+(r1<<2));
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=5358338u;goto out_flags;}goto L51c302;}
L51c30e:steps+=1;
{pc=LD(u32,4,r4,5358350u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51c320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5358368u:goto L51c320;
case 5358397u:goto L51c33d;
case 5358400u:goto L51c340;
case 5358412u:goto L51c34c;
case 5358416u:goto L51c350;
case 5358421u:goto L51c355;
case 5358429u:goto L51c35d;
case 5358460u:goto L51c37c;
case 5358484u:goto L51c394;
case 5358488u:goto L51c398;
case 5358516u:goto L51c3b4;
case 5358526u:goto L51c3be;
case 5358547u:goto L51c3d3;
case 5358588u:goto L51c3fc;
case 5358592u:goto L51c400;
case 5358602u:goto L51c40a;
case 5358621u:goto L51c41d;
default:goto out_flags;}
L51c320:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5358368u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r5),5358374u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5358380u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5358381u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5358382u);r4=p;}
r7=10u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=1u;
if((sf^of))goto L51c34c;
L51c33d:steps+=1;
r1=(0u+r1);
L51c340:steps+=5;
r7=(0u+r7+(r7<<2));
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=5358400u;goto out_flags;}goto L51c340;}
L51c34c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51c355;
L51c350:steps+=1;
r7=10u;
L51c355:steps+=2;
r0=LD(u32,4,(24u+r5),5358421u);
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5358429u,5358424u);r4=p;pc=t;goto out;}
L51c35d:steps+=10;
r2=r0;
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5358436u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5358436u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,5358450u);
if(((sf^of)|zf))goto L51c41d;
L51c37c:steps+=6;
r0=LD(u32,4,(28u+r5),5358460u);
r2=(0u+r3+(r0<<0));
ST(u32,4,(16u+r4),0u,5358466u);
ST(u32,4,(28u+r4),r2,5358474u);
ST(u32,4,(20u+r4),r1,5358478u);
goto L51c398;
L51c394:steps+=1;
r3=LD(u32,4,(24u+r4),5358484u);
L51c398:steps+=10;
r1=LD(u32,4,(8u+r5),5358488u);
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5358496u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5358496u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5358508u);r4=p;}
r7=r0;
{u32 t=5191776u,p=r4-4;ST(u32,4,p,5358516u,5358511u);r4=p;pc=t;goto out;}
L51c3b4:steps+=3;
r6=r0;
r0=LD(u32,4,(24u+r5),5358518u);
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5358526u,5358521u);r4=p;pc=t;goto out;}
L51c3be:steps+=9;
r2=LD(u32,4,(20u+r5),5358526u);
r1=LD(u32,4,(16u+r5),5358529u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5358532u);r4=p;}
r0=LD(u32,4,(20u+r4),5358533u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5358537u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5358538u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5358541u);r4=p;}
{u32 t=5200816u,p=r4-4;ST(u32,4,p,5358547u,5358542u);r4=p;pc=t;goto out;}
L51c3d3:steps+=16;
r2=LD(u32,4,(20u+r5),5358547u);
r0=LD(u32,4,(12u+r5),5358550u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5358553u);r4=p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5358555u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5358555u;}LOAD_REGS;LOAD_FLAGS;
r1=10u;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5358563u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5358563u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(20u+r4),5358565u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(24u+r5),5358572u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(16u+r5),5358577u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5358580u);r4=p;}
r0=r6;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,5358588u,5358583u);r4=p;pc=t;goto out;}
L51c3fc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51c40a;
L51c400:steps+=5;
r2=LD(u32,4,(0u+r6),5358592u);
r0=LD(u32,4,(0u+r2),5358594u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5358596u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5358602u,5358600u);r4=p;pc=t;goto out;}
L51c40a:steps+=4;
r1=LD(u32,4,(28u+r4),5358602u);
{u32 x=LD(u32,4,(16u+r4),5358606u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5358606u);}
{u32 x=LD(u32,4,(20u+r4),5358610u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5358610u);}
if(!zf){if(steps>=X->end){pc=5358484u;goto out_flags;}goto L51c394;}
L51c41d:steps+=6;
{u32 x=LD(u32,4,r4,5358621u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5358622u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5358623u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5358626u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5358627u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51c430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5358640u:goto L51c430;
case 5358651u:goto L51c43b;
case 5358662u:goto L51c446;
case 5358673u:goto L51c451;
case 5358682u:goto L51c45a;
case 5358690u:goto L51c462;
default:goto out_flags;}
L51c430:steps+=4;
r0=LD(u32,4,(48u+r1),5358640u);
r2=LD(u32,4,(4u+r4),5358643u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L51c462;
L51c43b:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5358651u);r4=p;}
r6=LD(u32,4,(56u+r1),5358652u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5358659u);r4+=4;r6=x;}
if(!(sf^of))goto L51c462;
L51c446:steps+=4;
r0=LD(u32,4,(52u+r1),5358662u);
r2=LD(u32,4,(8u+r4),5358665u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L51c462;
L51c451:steps+=4;
r1=LD(u32,4,(60u+r1),5358673u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L51c462;
L51c45a:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5358687u);r4+=12;goto out;}
L51c462:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5358692u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51c470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5358704u:goto L51c470;
default:goto out_flags;}
L51c470:steps+=22;
r2=LD(u32,4,(108u+r1),5358704u);
r0=LD(u32,4,(4u+r4),5358707u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5358711u);r4=p;}
r6=LD(u32,4,(48u+r1),5358712u);
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5358717u);r4=p;}
r7=LD(u32,4,(52u+r1),5358718u);
ST(u32,4,(0u+r0),r6,5358721u);
r6=LD(u32,4,(112u+r1),5358723u);
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4u+r0),r7,5358728u);
r7=LD(u32,4,(56u+r1),5358731u);
{u32 x=r7,y=(LD(u32,4,(116u+r1),5358734u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r1),5358739u);
{u32 x=r2,y=(LD(u32,4,(120u+r1),5358742u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r0),r7,5358745u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,5358750u);r4+=4;r7=x;}
ST(u32,4,(12u+r0),r2,5358751u);
{u32 x=LD(u32,4,r4,5358754u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5358755u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51c4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5358768u:goto L51c4b0;
case 5358784u:goto L51c4c0;
default:goto out_flags;}
L51c4b0:steps+=6;
r0=r1;
r1=LD(u32,4,(16u+r0),5358770u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5358773u);r4=p;}
r7=LD(u32,4,(8u+r4),5358774u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5358778u);r4=p;}
{u32 t=5351248u,p=r4-4;ST(u32,4,p,5358784u,5358779u);r4=p;pc=t;goto out;}
L51c4c0:steps+=2;
{u32 x=LD(u32,4,r4,5358784u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5358785u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51c4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5358800u:goto L51c4d0;
case 5358825u:goto L51c4e9;
case 5358834u:goto L51c4f2;
case 5358896u:goto L51c530;
case 5358908u:goto L51c53c;
case 5358920u:goto L51c548;
case 5358926u:goto L51c54e;
case 5358934u:goto L51c556;
case 5358936u:goto L51c558;
case 5358948u:goto L51c564;
case 5358962u:goto L51c572;
case 5358977u:goto L51c581;
case 5358986u:goto L51c58a;
case 5358995u:goto L51c593;
case 5359004u:goto L51c59c;
case 5359013u:goto L51c5a5;
case 5359020u:goto L51c5ac;
case 5359028u:goto L51c5b4;
case 5359030u:goto L51c5b6;
case 5359038u:goto L51c5be;
case 5359050u:goto L51c5ca;
case 5359065u:goto L51c5d9;
case 5359076u:goto L51c5e4;
case 5359091u:goto L51c5f3;
case 5359103u:goto L51c5ff;
case 5359118u:goto L51c60e;
case 5359133u:goto L51c61d;
case 5359141u:goto L51c625;
case 5359143u:goto L51c627;
case 5359151u:goto L51c62f;
case 5359153u:goto L51c631;
case 5359161u:goto L51c639;
case 5359173u:goto L51c645;
case 5359188u:goto L51c654;
case 5359203u:goto L51c663;
case 5359214u:goto L51c66e;
case 5359222u:goto L51c676;
case 5359234u:goto L51c682;
case 5359246u:goto L51c68e;
case 5359254u:goto L51c696;
case 5359256u:goto L51c698;
case 5359264u:goto L51c6a0;
case 5359272u:goto L51c6a8;
case 5359280u:goto L51c6b0;
case 5359288u:goto L51c6b8;
case 5359315u:goto L51c6d3;
case 5359323u:goto L51c6db;
case 5359344u:goto L51c6f0;
case 5359348u:goto L51c6f4;
case 5359362u:goto L51c702;
case 5359378u:goto L51c712;
default:goto out_flags;}
L51c4d0:steps+=8;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(52u+r0),5358803u);
r1=LD(u32,4,(48u+r0),5358806u);
ST(u32,4,(4u+r4),r2,5358809u);
r2=LD(u32,4,(28u+r4),5358813u);
{u32 x=r0,y=(LD(u32,4,(20u+r2),5358817u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r4),r1,5358820u);
if(!zf)goto L51c4f2;
L51c4e9:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r4),r1,5358827u);
ST(u32,4,(4u+r4),r1,5358830u);
L51c4f2:steps+=20;
r1=LD(u32,4,(56u+r0),5358834u);
r0=LD(u32,4,(60u+r0),5358837u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5358840u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5358841u);r4=p;}
r5=LD(u32,4,(56u+r2),5358842u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5358845u);r4=p;}
r6=LD(u32,4,(12u+r4),5358846u);
ST(u32,4,(28u+r4),r1,5358850u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(48u+r2),5358856u);
ST(u32,4,(20u+r4),r1,5358859u);
r1=LD(u32,4,(16u+r4),5358863u);
ST(u32,4,(32u+r4),r0,5358867u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r2),5358873u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5358876u);r4=p;}
r7=LD(u32,4,(52u+r2),5358877u);
ST(u32,4,(28u+r4),r0,5358880u);
r3=1u;
r4=(0u+r4);
L51c530:steps+=3;
r0=LD(u32,4,(48u+r4),5358896u);
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51c6f4;
L51c53c:steps+=2;
{u32 x=r3,y=(4096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L51c61d;
L51c548:steps+=1;
if(zf)goto L51c60e;
L51c54e:steps+=2;
{u32 x=r3,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L51c5ac;
L51c556:steps+=1;
if(zf)goto L51c5a5;
L51c558:steps+=3;
r0=(4294967295u+r3);
{u32 x=r0,y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L51c6f4;
L51c564:steps+=2;
r0=LD(u8,1,(5359412u+r0),5358948u);
{pc=LD(u32,4,(5359388u+(r0<<2)),5358955u);if(steps>=X->end)goto out_flags;goto dispatch;}
L51c572:steps+=4;
r0=LD(u32,4,(60u+r4),5358962u);
r5=LD(u32,4,(32u+r4),5358966u);
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L51c6f4;
L51c581:steps+=2;
r1=LD(u32,4,(36u+r4),5358977u);
goto L51c6f4;
L51c58a:steps+=2;
r6=LD(u32,4,(52u+r4),5358986u);
goto L51c6f4;
L51c593:steps+=2;
r7=LD(u32,4,(56u+r4),5358995u);
goto L51c6f4;
L51c59c:steps+=2;
r5=LD(u32,4,(60u+r4),5359004u);
goto L51c6f4;
L51c5a5:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L51c6f4;
L51c5ac:steps+=2;
{u32 x=r3,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L51c5f3;
L51c5b4:steps+=1;
if(zf)goto L51c5e4;
L51c5b6:steps+=2;
{u32 x=r3,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51c5d9;
L51c5be:steps+=2;
{u32 x=r3,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51c6f4;
L51c5ca:steps+=4;
r0=LD(u32,4,(56u+r4),5359050u);
r7=LD(u32,4,(28u+r4),5359054u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L51c6f4;
L51c5d9:steps+=3;
r7=LD(u32,4,(20u+r4),5359065u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L51c6f0;
L51c5e4:steps+=4;
r0=LD(u32,4,(52u+r4),5359076u);
r6=LD(u32,4,(24u+r4),5359080u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L51c6f4;
L51c5f3:steps+=2;
{u32 x=r3,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51c6f4;
L51c5ff:steps+=4;
r6=LD(u32,4,(16u+r4),5359103u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(52u+r4),5359109u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L51c6f4;
L51c60e:steps+=4;
r0=LD(u32,4,(52u+r4),5359118u);
r6=LD(u32,4,(16u+r4),5359122u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L51c6f4;
L51c61d:steps+=2;
{u32 x=r3,y=(131072u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L51c68e;
L51c625:steps+=1;
if(zf)goto L51c682;
L51c627:steps+=2;
{u32 x=r3,y=(32768u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L51c66e;
L51c62f:steps+=1;
if(zf)goto L51c663;
L51c631:steps+=2;
{u32 x=r3,y=(8192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51c654;
L51c639:steps+=2;
{u32 x=r3,y=(16384u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51c6f4;
L51c645:steps+=4;
r0=LD(u32,4,(56u+r4),5359173u);
r7=LD(u32,4,(20u+r4),5359177u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L51c6f4;
L51c654:steps+=4;
r6=LD(u32,4,(24u+r4),5359188u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(52u+r4),5359194u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L51c6f4;
L51c663:steps+=3;
r7=LD(u32,4,(28u+r4),5359203u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L51c6f0;
L51c66e:steps+=2;
{u32 x=r3,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51c6f4;
L51c676:steps+=4;
r5=LD(u32,4,(24u+r4),5359222u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(60u+r4),5359228u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L51c6f4;
L51c682:steps+=4;
r5=LD(u32,4,(16u+r4),5359234u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(60u+r4),5359240u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L51c6f4;
L51c68e:steps+=2;
{u32 x=r3,y=(1048576u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L51c6d3;
L51c696:steps+=1;
if(zf)goto L51c6b8;
L51c698:steps+=2;
{u32 x=r3,y=(262144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51c6b0;
L51c6a0:steps+=2;
{u32 x=r3,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51c6f4;
L51c6a8:steps+=3;
r1=LD(u32,4,(28u+r4),5359272u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L51c6f4;
L51c6b0:steps+=3;
r1=LD(u32,4,(20u+r4),5359280u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L51c6f4;
L51c6b8:steps+=10;
r0=LD(u32,4,(32u+r4),5359288u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),5359297u);
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(16u+r4),5359305u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(52u+r4),5359309u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L51c6f4;
L51c6d3:steps+=2;
{u32 x=r3,y=(2097152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51c6f4;
L51c6db:steps+=8;
r0=LD(u32,4,(36u+r4),5359323u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),5359332u);
r7=r0;
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),5359340u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L51c6f0:steps+=1;
{u32 x=r7,y=(LD(u32,4,(56u+r4),5359344u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L51c6f4:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4194304u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5358896u;goto out_flags;}goto L51c530;}
L51c702:steps+=8;
r0=LD(u32,4,(0u+r2),5359362u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5359364u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5359365u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5359366u);r4=p;}
r1=r2;
r2=LD(u32,4,(160u+r0),5359369u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5359375u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5359378u,5359376u);r4=p;pc=t;goto out;}
L51c712:steps+=6;
{u32 x=LD(u32,4,r4,5359378u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5359379u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5359380u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5359381u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5359385u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
