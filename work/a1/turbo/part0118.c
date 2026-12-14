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
u32 a1_f629f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6463264u:goto L629f20;
case 6463309u:goto L629f4d;
case 6463328u:goto L629f60;
case 6463346u:goto L629f72;
case 6463364u:goto L629f84;
case 6463385u:goto L629f99;
case 6463392u:goto L629fa0;
case 6463394u:goto L629fa2;
case 6463398u:goto L629fa6;
case 6463423u:goto L629fbf;
case 6463428u:goto L629fc4;
case 6463447u:goto L629fd7;
case 6463474u:goto L629ff2;
case 6463484u:goto L629ffc;
case 6463501u:goto L62a00d;
case 6463514u:goto L62a01a;
case 6463533u:goto L62a02d;
case 6463563u:goto L62a04b;
case 6463614u:goto L62a07e;
case 6463625u:goto L62a089;
case 6463627u:goto L62a08b;
case 6463635u:goto L62a093;
case 6463637u:goto L62a095;
case 6463647u:goto L62a09f;
case 6463656u:goto L62a0a8;
case 6463668u:goto L62a0b4;
case 6463677u:goto L62a0bd;
case 6463697u:goto L62a0d1;
case 6463709u:goto L62a0dd;
case 6463715u:goto L62a0e3;
case 6463717u:goto L62a0e5;
case 6463736u:goto L62a0f8;
case 6463743u:goto L62a0ff;
case 6463758u:goto L62a10e;
case 6463764u:goto L62a114;
case 6463776u:goto L62a120;
case 6463780u:goto L62a124;
case 6463789u:goto L62a12d;
case 6463806u:goto L62a13e;
case 6463852u:goto L62a16c;
case 6463863u:goto L62a177;
case 6463865u:goto L62a179;
case 6463873u:goto L62a181;
case 6463875u:goto L62a183;
case 6463891u:goto L62a193;
case 6463897u:goto L62a199;
case 6463903u:goto L62a19f;
case 6463905u:goto L62a1a1;
case 6463911u:goto L62a1a7;
case 6463919u:goto L62a1af;
case 6463942u:goto L62a1c6;
case 6463962u:goto L62a1da;
case 6463974u:goto L62a1e6;
case 6463985u:goto L62a1f1;
case 6463987u:goto L62a1f3;
case 6463991u:goto L62a1f7;
case 6464000u:goto L62a200;
case 6464007u:goto L62a207;
case 6464025u:goto L62a219;
case 6464036u:goto L62a224;
case 6464038u:goto L62a226;
case 6464042u:goto L62a22a;
case 6464056u:goto L62a238;
case 6464072u:goto L62a248;
case 6464074u:goto L62a24a;
case 6464094u:goto L62a25e;
case 6464105u:goto L62a269;
case 6464121u:goto L62a279;
case 6464130u:goto L62a282;
default:goto out_flags;}
L629f20:steps+=17;
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6463267u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6463268u);r4=p;}
r5=LD(u32,4,(84u+r4),6463269u);
r0=LD(u32,4,(28u+r5),6463273u);
r1=LD(u32,4,(48u+r5),6463276u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6463279u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6463280u);r4=p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6463286u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6463287u);r4=p;}
ST(u32,4,(48u+r4),r3,6463288u);
ST(u32,4,(52u+r4),r3,6463292u);
ST(u32,4,(56u+r4),r3,6463296u);
ST(u32,4,(60u+r4),r3,6463300u);
{u32 t=7562740u,p=r4-4;ST(u32,4,p,6463309u,6463304u);r4=p;pc=t;goto out;}
L629f4d:steps+=7;
r2=LD(u32,4,(28u+r5),6463309u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(48u+r5),r0,6463315u);
r0=LD(u32,4,(52u+r5),6463318u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6463321u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6463322u);r4=p;}
{u32 t=7562740u,p=r4-4;ST(u32,4,p,6463328u,6463323u);r4=p;pc=t;goto out;}
L629f60:steps+=7;
r1=LD(u32,4,(28u+r5),6463328u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6463337u);r4=p;}
ST(u32,4,(52u+r5),r0,6463338u);
{u32 t=7562444u,p=r4-4;ST(u32,4,p,6463346u,6463341u);r4=p;pc=t;goto out;}
L629f72:steps+=6;
r2=LD(u32,4,(28u+r5),6463346u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6463355u);r4=p;}
ST(u32,4,(36u+r5),r0,6463356u);
{u32 t=7562444u,p=r4-4;ST(u32,4,p,6463364u,6463359u);r4=p;pc=t;goto out;}
L629f84:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(28u+r5),6463369u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r5),r0,6463372u);
ST(u32,4,(92u+r4),r7,6463375u);
if(((sf^of)|zf))goto L62a279;
L629f99:steps+=1;
goto L629fa2;
L629fa0:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L629fa2:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L629fc4;
L629fa6:steps+=9;
r0=LD(u32,4,(36u+r5),6463398u);
r2=LD(u32,4,(96u+r4),6463401u);
r1=LD(u32,4,(100u+r4),6463405u);
ST(u32,4,(0u+r0),r2,6463409u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6463411u);r4=p;}
ST(u32,4,(4u+r0),r1,6463412u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6463415u);r4=p;}
r0=r5;
{u32 t=6461696u,p=r4-4;ST(u32,4,p,6463423u,6463418u);r4=p;pc=t;goto out;}
L629fbf:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L62a01a;
L629fc4:steps+=7;
r0=LD(u32,4,(32u+r5),6463428u);
r1=LD(u32,4,(4u+r0+(r7<<3)),6463431u);
r2=LD(u32,4,(0u+r0+(r7<<3)),6463435u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6463438u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6463439u);r4=p;}
r0=r5;
{u32 t=6461696u,p=r4-4;ST(u32,4,p,6463447u,6463442u);r4=p;pc=t;goto out;}
L629fd7:steps+=12;
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(52u+r5),6463452u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6463457u);r4=p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(48u+r5),6463461u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6463464u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6463465u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6463466u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6462816u,p=r4-4;ST(u32,4,p,6463474u,6463469u);r4=p;pc=t;goto out;}
L629ff2:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(36u+r5),6463479u);
if(!(sf^of))goto L62a00d;
L629ffc:steps+=3;
ST(u32,4,(0u+r0+(r7<<3)),4294967295u,6463484u);
ST(u32,4,(4u+r0+(r7<<3)),4294967295u,6463491u);
goto L62a01a;
L62a00d:steps+=4;
r2=LD(u32,4,(8u+r5),6463501u);
ST(u32,4,(0u+r0+(r7<<3)),r2,6463504u);
r1=LD(u32,4,(12u+r5),6463507u);
ST(u32,4,(4u+r0+(r7<<3)),r1,6463510u);
L62a01a:steps+=5;
r0=LD(u32,4,(36u+r5),6463514u);
r2=LD(u32,4,(0u+r0+(r7<<3)),6463517u);
{u32 x=r2,y=(LD(u32,4,(4u+r0+(r7<<3)),6463520u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62a1c6;
L62a02d:steps+=9;
r0=LD(u32,4,(40u+r5),6463533u);
r1=LD(u32,4,(0u+r0+(r7<<2)),6463536u);
r0=LD(u32,4,(96u+r5),6463539u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6463545u);r4=p;}
ST(u32,4,(28u+r4),r3,6463546u);
ST(u32,4,(32u+r4),r3,6463550u);
ST(u32,4,(24u+r4),r6,6463554u);
{u32 t=6533424u,p=r4-4;ST(u32,4,p,6463563u,6463558u);r4=p;pc=t;goto out;}
L62a04b:steps+=15;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6463566u);r4=p;}
r2=(44u+r4);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6463572u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6463574u);r4=p;}
r0=r5;
ST(u32,4,(68u+r4),r3,6463577u);
ST(u32,4,(72u+r4),r3,6463581u);
ST(u32,4,(76u+r4),r3,6463585u);
ST(u32,4,(80u+r4),r3,6463589u);
ST(u32,4,(84u+r4),r3,6463593u);
ST(u32,4,(88u+r4),r3,6463597u);
ST(u32,4,(92u+r4),r3,6463601u);
ST(u32,4,(96u+r4),r3,6463605u);
{u32 t=6461760u,p=r4-4;ST(u32,4,p,6463614u,6463609u);r4=p;pc=t;goto out;}
L62a07e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62a1af;
L62a089:steps+=1;
if(!((sf^of)|zf))goto L62a09f;
L62a08b:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62a1af;
L62a093:steps+=1;
goto L62a09f;
L62a095:steps+=3;
r6=LD(u32,4,(20u+r4),6463637u);
r7=LD(u32,4,(92u+r4),6463641u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L62a09f:steps+=2;
r0=(40u+r4);
{u32 t=6531456u,p=r4-4;ST(u32,4,p,6463656u,6463651u);r4=p;pc=t;goto out;}
L62a0a8:steps+=3;
r1=LD(u32,4,(40u+r5),6463656u);
{u32 x=r0,y=(LD(u32,4,(0u+r1+(r7<<2)),6463659u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62a199;
L62a0b4:steps+=2;
r0=(40u+r4);
{u32 t=6531424u,p=r4-4;ST(u32,4,p,6463677u,6463672u);r4=p;pc=t;goto out;}
L62a0bd:steps+=5;
r7=LD(u32,4,(96u+r5),6463677u);
ST(u32,4,(32u+r4),r0,6463680u);
r0=(40u+r4);
ST(u32,4,(36u+r4),r2,6463688u);
{u32 t=6533184u,p=r4-4;ST(u32,4,p,6463697u,6463692u);r4=p;pc=t;goto out;}
L62a0d1:steps+=3;
r3=LD(u32,4,(96u+r5),6463697u);
r1=(56u+r4);
{u32 t=6533840u,p=r4-4;ST(u32,4,p,6463709u,6463704u);r4=p;pc=t;goto out;}
L62a0dd:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62a124;
L62a0e3:steps+=1;
if(((sf^of)|zf))goto L62a114;
L62a0e5:steps+=5;
r0=LD(u32,4,(92u+r4),6463717u);
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(48u+r5),6463724u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(56u+r4);
{u32 t=6534384u,p=r4-4;ST(u32,4,p,6463736u,6463731u);r4=p;pc=t;goto out;}
L62a0f8:steps+=3;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(zf)goto L62a10e;
L62a0ff:steps+=5;
r0=(0u+r1+(r6<<0));
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,(24u+r4),6463750u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6463750u);}
{u32 x=LD(u32,4,(28u+r4),6463754u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6463754u);}
L62a10e:steps+=2;
ST(u32,4,(20u+r4),r1,6463758u);
r6=r1;
L62a114:steps+=3;
r3=LD(u32,4,(96u+r5),6463764u);
r1=(56u+r4);
{u32 t=6533840u,p=r4-4;ST(u32,4,p,6463776u,6463771u);r4=p;pc=t;goto out;}
L62a120:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6463715u;goto out_flags;}goto L62a0e3;}
L62a124:steps+=2;
r6=(56u+r4);
{u32 t=6533872u,p=r4-4;ST(u32,4,p,6463789u,6463784u);r4=p;pc=t;goto out;}
L62a12d:steps+=6;
r0=LD(u32,4,(32u+r4),6463789u);
r1=LD(u32,4,(36u+r4),6463793u);
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62a183;
L62a13e:steps+=14;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6463806u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6463807u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6463812u);r4=p;}
r0=r5;
ST(u32,4,(68u+r4),r7,6463815u);
ST(u32,4,(72u+r4),r7,6463819u);
ST(u32,4,(76u+r4),r7,6463823u);
ST(u32,4,(80u+r4),r7,6463827u);
ST(u32,4,(84u+r4),r7,6463831u);
ST(u32,4,(88u+r4),r7,6463835u);
ST(u32,4,(92u+r4),r7,6463839u);
ST(u32,4,(96u+r4),r7,6463843u);
{u32 t=6461760u,p=r4-4;ST(u32,4,p,6463852u,6463847u);r4=p;pc=t;goto out;}
L62a16c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6463637u;goto out_flags;}goto L62a095;}
L62a177:steps+=1;
if((sf^of))goto L62a193;
L62a179:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6463637u;goto out_flags;}goto L62a095;}
L62a181:steps+=1;
goto L62a193;
L62a183:steps+=4;
{u32 x=r0,y=(LD(u32,4,(24u+r4),6463875u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(28u+r4),6463879u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r0,6463883u);
ST(u32,4,(28u+r4),r1,6463887u);
L62a193:steps+=2;
r7=LD(u32,4,(92u+r4),6463891u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L62a199:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6463897u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L62a1af;
L62a19f:steps+=1;
if((sf^of))goto L62a1a7;
L62a1a1:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6463905u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62a1af;
L62a1a7:steps+=2;
ST(u32,4,(24u+r4),r3,6463911u);
ST(u32,4,(28u+r4),r3,6463915u);
L62a1af:steps+=7;
r1=LD(u32,4,(44u+r5),6463919u);
r2=LD(u32,4,(24u+r4),6463922u);
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(0u+r0+(r1<<0)),r2,6463931u);
r2=LD(u32,4,(28u+r4),6463934u);
ST(u32,4,(4u+r0+(r1<<0)),r2,6463938u);
L62a1c6:steps+=7;
r0=LD(u32,4,(32u+r5),6463942u);
r1=LD(u32,4,(12u+r0+(r7<<3)),6463945u);
r2=LD(u32,4,(8u+r0+(r7<<3)),6463949u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6463953u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6463954u);r4=p;}
r0=r5;
{u32 t=6461696u,p=r4-4;ST(u32,4,p,6463962u,6463957u);r4=p;pc=t;goto out;}
L62a1da:steps+=4;
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6463966u);r4=p;}
r6=r5;
{u32 t=6461936u,p=r4-4;ST(u32,4,p,6463974u,6463969u);r4=p;pc=t;goto out;}
L62a1e6:steps+=5;
r6=r2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if((sf^of))goto L62a22a;
L62a1f1:steps+=1;
if(!((sf^of)|zf))goto L62a1f7;
L62a1f3:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62a22a;
L62a1f7:steps+=2;
r0=(40u+r4);
{u32 t=6531424u,p=r4-4;ST(u32,4,p,6464000u,6463995u);r4=p;pc=t;goto out;}
L62a200:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62a24a;
L62a207:steps+=6;
r1=(40u+r4);
ST(u32,4,(12u+r5),r6,6464011u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6464014u);r4=p;}
r6=r5;
ST(u32,4,(8u+r5),r3,6464017u);
{u32 t=6461936u,p=r4-4;ST(u32,4,p,6464025u,6464020u);r4=p;pc=t;goto out;}
L62a219:steps+=5;
r6=r2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(!((sf^of)|zf)){if(steps>=X->end){pc=6463991u;goto out_flags;}goto L62a1f7;}
L62a224:steps+=1;
if((sf^of))goto L62a22a;
L62a226:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6463991u;goto out_flags;}goto L62a1f7;}
L62a22a:steps+=5;
r2=r7;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(48u+r5),6464047u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6464050u);r4=p;}
{u32 t=6525376u,p=r4-4;ST(u32,4,p,6464056u,6464051u);r4=p;pc=t;goto out;}
L62a238:steps+=5;
r6=r7;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(52u+r5),6464061u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6525200u,p=r4-4;ST(u32,4,p,6464072u,6464067u);r4=p;pc=t;goto out;}
L62a248:steps+=1;
goto L62a269;
L62a24a:steps+=6;
r1=LD(u32,4,(44u+r5),6464074u);
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r0+(r1<<0));
r0=(40u+r4);
{u32 t=6531424u,p=r4-4;ST(u32,4,p,6464094u,6464089u);r4=p;pc=t;goto out;}
L62a25e:steps+=4;
{u32 x=r0,y=(LD(u32,4,(0u+r6),6464094u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(4u+r6),6464096u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r6),r0,6464099u);
ST(u32,4,(12u+r6),r2,6464102u);
L62a269:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(28u+r5),6464108u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r7,6464111u);
if((sf^of)){if(steps>=X->end){pc=6463392u;goto out_flags;}goto L629fa0;}
L62a279:steps+=2;
r6=(40u+r4);
{u32 t=6533920u,p=r4-4;ST(u32,4,p,6464130u,6464125u);r4=p;pc=t;goto out;}
L62a282:steps+=6;
{u32 x=LD(u32,4,r4,6464130u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6464131u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6464132u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6464133u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6464137u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62a290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6464144u:goto L62a290;
case 6464150u:goto L62a296;
case 6464165u:goto L62a2a5;
case 6464176u:goto L62a2b0;
case 6464179u:goto L62a2b3;
case 6464184u:goto L62a2b8;
case 6464196u:goto L62a2c4;
case 6464221u:goto L62a2dd;
default:goto out_flags;}
L62a290:steps+=2;
{u32 x=LD(u32,4,(64u+r7),6464144u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62a2dd;
L62a296:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6464150u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6464151u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(4u+r7),6464154u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(104u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6464160u);r4=p;}
r1=r3;
if(zf)goto L62a2b0;
L62a2a5:steps+=4;
r0=LD(u32,4,(72u+r7),6464165u);
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(48u+r7),6464171u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L62a2b3;
L62a2b0:steps+=1;
r0=LD(u32,4,(48u+r7),6464176u);
L62a2b3:steps+=1;
{u32 t=6528112u,p=r4-4;ST(u32,4,p,6464184u,6464179u);r4=p;pc=t;goto out;}
L62a2b8:steps+=3;
r6=(184u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6464190u);r4=p;}
{u32 t=6527328u,p=r4-4;ST(u32,4,p,6464196u,6464191u);r4=p;pc=t;goto out;}
L62a2c4:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6464199u);r4+=4;r6=x;}
ST(u32,4,(80u+r7),r5,6464200u);
ST(u32,4,(84u+r7),r5,6464203u);
ST(u32,4,(88u+r7),r5,6464206u);
ST(u32,4,(92u+r7),r5,6464209u);
{u32 x=LD(u32,4,r4,6464212u);r4+=4;r5=x;}
ST(u32,4,(64u+r7),4u,6464213u);
{u32 x=LD(u32,4,r4,6464220u);r4+=4;r3=x;}
L62a2dd:steps+=1;
{pc=LD(u32,4,r4,6464221u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62a2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6464224u:goto L62a2e0;
case 6464284u:goto L62a31c;
case 6464295u:goto L62a327;
case 6464325u:goto L62a345;
case 6464336u:goto L62a350;
case 6464342u:goto L62a356;
case 6464350u:goto L62a35e;
case 6464359u:goto L62a367;
case 6464372u:goto L62a374;
case 6464385u:goto L62a381;
case 6464407u:goto L62a397;
case 6464414u:goto L62a39e;
case 6464426u:goto L62a3aa;
case 6464450u:goto L62a3c2;
case 6464457u:goto L62a3c9;
case 6464473u:goto L62a3d9;
case 6464486u:goto L62a3e6;
case 6464489u:goto L62a3e9;
default:goto out_flags;}
L62a2e0:steps+=22;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(68u+r7),6464227u);
r1=LD(u32,4,(8u+r7),6464230u);
r2=LD(u32,4,(12u+r7),6464233u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6464236u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6464237u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6464238u);r4=p;}
ST(u32,4,(16u+r4),r0,6464239u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6464245u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6464247u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6464248u);r4=p;}
ST(u32,4,(44u+r4),r0,6464249u);
ST(u32,4,(48u+r4),r0,6464253u);
ST(u32,4,(52u+r4),r0,6464257u);
ST(u32,4,(56u+r4),r0,6464261u);
r0=LD(u32,4,(0u+r7),6464265u);
ST(u32,4,(36u+r4),r1,6464267u);
r1=LD(u32,4,(284u+r7),6464271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6464277u);r4=p;}
ST(u32,4,(44u+r4),r2,6464278u);
{u32 t=r1,p=r4-4;ST(u32,4,p,6464284u,6464282u);r4=p;pc=t;goto out;}
L62a31c:steps+=4;
r2=LD(u32,4,(0u+r7),6464284u);
r0=LD(u32,4,(292u+r7),6464286u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6464292u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6464295u,6464293u);r4=p;pc=t;goto out;}
L62a327:steps+=11;
r2=(u32)((i32)r0>>31);
r1=r0;
ST(u32,4,(16u+r7),r0,6464298u);
r0=(52u+r4);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6464308u);r4=p;}
r6=r7;
ST(u32,4,(20u+r7),r2,6464311u);
ST(u32,4,(8u+r7),r1,6464314u);
ST(u32,4,(12u+r7),r2,6464317u);
{u32 t=6461936u,p=r4-4;ST(u32,4,p,6464325u,6464320u);r4=p;pc=t;goto out;}
L62a345:steps+=5;
r3=r2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!((sf^of)|zf))goto L62a35e;
L62a350:steps+=1;
if((sf^of))goto L62a3e9;
L62a356:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62a3e9;
L62a35e:steps+=2;
r0=(32u+r4);
{u32 t=6531456u,p=r4-4;ST(u32,4,p,6464359u,6464354u);r4=p;pc=t;goto out;}
L62a367:steps+=3;
r6=(32u+r4);
ST(u32,4,(20u+r4),r0,6464363u);
{u32 t=6533920u,p=r4-4;ST(u32,4,p,6464372u,6464367u);r4=p;pc=t;goto out;}
L62a374:steps+=5;
r0=LD(u32,4,(16u+r4),6464372u);
{u32 x=LD(u32,4,(20u+r4),6464376u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6464380u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6464382u);r4=p;}
if(zf)goto L62a3aa;
L62a381:steps+=10;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6464391u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6464392u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6464393u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6464395u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6464397u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6464399u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6464401u);r4=p;}
{u32 t=6462224u,p=r4-4;ST(u32,4,p,6464407u,6464402u);r4=p;pc=t;goto out;}
L62a397:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L62a3c9;
L62a39e:steps+=6;
r0=4294967168u;
{u32 x=LD(u32,4,r4,6464419u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6464420u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6464421u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6464425u);r4+=4;goto out;}
L62a3aa:steps+=12;
r1=r5;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
{u32 x=r2,y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6464436u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6464437u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6464438u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6464439u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6464440u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6464442u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6464444u);r4=p;}
{u32 t=6462224u,p=r4-4;ST(u32,4,p,6464450u,6464445u);r4=p;pc=t;goto out;}
L62a3c2:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6464414u;goto out_flags;}goto L62a39e;}
L62a3c9:steps+=6;
r0=LD(u32,4,(28u+r4),6464457u);
r1=LD(u32,4,(24u+r4),6464461u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6464465u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6464466u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6464467u);r4=p;}
{u32 t=6463264u,p=r4-4;ST(u32,4,p,6464473u,6464468u);r4=p;pc=t;goto out;}
L62a3d9:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6464476u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6464478u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6464480u);r4=p;}
{u32 t=6466880u,p=r4-4;ST(u32,4,p,6464486u,6464481u);r4=p;pc=t;goto out;}
L62a3e6:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62a3e9:steps+=5;
{u32 x=LD(u32,4,r4,6464489u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6464490u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6464491u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6464495u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62a3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6464496u:goto L62a3f0;
case 6464505u:goto L62a3f9;
case 6464519u:goto L62a407;
default:goto out_flags;}
L62a3f0:steps+=3;
r0=(104u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6464499u);r4=p;}
{u32 t=6528144u,p=r4-4;ST(u32,4,p,6464505u,6464500u);r4=p;pc=t;goto out;}
L62a3f9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(184u+r6);
{u32 t=6527568u,p=r4-4;ST(u32,4,p,6464519u,6464514u);r4=p;pc=t;goto out;}
L62a407:steps+=2;
ST(u32,4,(64u+r6),2u,6464519u);
{pc=LD(u32,4,r4,6464526u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62a410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6464528u:goto L62a410;
case 6464593u:goto L62a451;
case 6464599u:goto L62a457;
case 6464608u:goto L62a460;
case 6464620u:goto L62a46c;
case 6464628u:goto L62a474;
case 6464630u:goto L62a476;
case 6464655u:goto L62a48f;
case 6464662u:goto L62a496;
case 6464672u:goto L62a4a0;
case 6464680u:goto L62a4a8;
case 6464693u:goto L62a4b5;
case 6464699u:goto L62a4bb;
case 6464715u:goto L62a4cb;
case 6464726u:goto L62a4d6;
case 6464751u:goto L62a4ef;
case 6464760u:goto L62a4f8;
case 6464765u:goto L62a4fd;
case 6464772u:goto L62a504;
case 6464778u:goto L62a50a;
case 6464787u:goto L62a513;
case 6464798u:goto L62a51e;
case 6464800u:goto L62a520;
case 6464812u:goto L62a52c;
case 6464817u:goto L62a531;
case 6464826u:goto L62a53a;
case 6464831u:goto L62a53f;
case 6464843u:goto L62a54b;
case 6464848u:goto L62a550;
case 6464852u:goto L62a554;
case 6464862u:goto L62a55e;
case 6464870u:goto L62a566;
case 6464884u:goto L62a574;
case 6464896u:goto L62a580;
case 6464914u:goto L62a592;
case 6464925u:goto L62a59d;
case 6464929u:goto L62a5a1;
case 6464936u:goto L62a5a8;
case 6464948u:goto L62a5b4;
case 6464953u:goto L62a5b9;
case 6464966u:goto L62a5c6;
case 6464978u:goto L62a5d2;
case 6464988u:goto L62a5dc;
case 6465021u:goto L62a5fd;
case 6465027u:goto L62a603;
case 6465034u:goto L62a60a;
case 6465043u:goto L62a613;
case 6465055u:goto L62a61f;
case 6465059u:goto L62a623;
case 6465063u:goto L62a627;
case 6465080u:goto L62a638;
case 6465084u:goto L62a63c;
case 6465086u:goto L62a63e;
case 6465090u:goto L62a642;
case 6465094u:goto L62a646;
case 6465101u:goto L62a64d;
case 6465114u:goto L62a65a;
case 6465120u:goto L62a660;
case 6465137u:goto L62a671;
case 6465143u:goto L62a677;
case 6465153u:goto L62a681;
case 6465161u:goto L62a689;
case 6465170u:goto L62a692;
case 6465179u:goto L62a69b;
default:goto out_flags;}
L62a410:steps+=20;
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6464531u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6464532u);r4=p;}
r5=LD(u32,4,(60u+r4),6464533u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6464537u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6464540u);r4=p;}
ST(u32,4,(16u+r4),r6,6464541u);
ST(u32,4,(20u+r4),r6,6464545u);
ST(u32,4,(24u+r4),r6,6464549u);
ST(u32,4,(28u+r4),r6,6464553u);
ST(u32,4,(32u+r4),r6,6464557u);
ST(u32,4,(36u+r4),r6,6464561u);
ST(u32,4,(40u+r4),r6,6464565u);
ST(u32,4,(44u+r4),r6,6464569u);
ST(u32,4,(48u+r4),r6,6464573u);
ST(u32,4,(52u+r4),r6,6464577u);
ST(u32,4,(56u+r4),r6,6464581u);
ST(u32,4,(60u+r4),r6,6464585u);
ST(u32,4,(68u+r4),r6,6464589u);
L62a451:steps+=2;
{u32 x=LD(u32,4,(64u+r5),6464593u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62a4b5;
L62a457:steps+=1;
goto L62a460;
L62a460:steps+=3;
r3=LD(u32,4,(96u+r5),6464608u);
r1=(32u+r4);
{u32 t=6533840u,p=r4-4;ST(u32,4,p,6464620u,6464615u);r4=p;pc=t;goto out;}
L62a46c:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62a5b9;
L62a474:steps+=1;
if(((sf^of)|zf))goto L62a4b5;
L62a476:steps+=6;
r7=LD(u32,4,(48u+r4),6464630u);
r3=LD(u32,4,(52u+r4),6464634u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6464638u);r4=p;}
r1=(184u+r5);
r0=(36u+r4);
{u32 t=6534016u,p=r4-4;ST(u32,4,p,6464655u,6464650u);r4=p;pc=t;goto out;}
L62a48f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6464608u;goto out_flags;}goto L62a460;}
L62a496:steps+=3;
r1=(104u+r5);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6529456u,p=r4-4;ST(u32,4,p,6464672u,6464667u);r4=p;pc=t;goto out;}
L62a4a0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62a5c6;
L62a4a8:steps+=2;
ST(u32,4,(68u+r4),4294967167u,6464680u);
goto L62a689;
L62a4b5:steps+=2;
{u32 x=LD(u32,4,(64u+r5),6464693u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62a520;
L62a4bb:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6464699u);r4=p;}
r0=(20u+r4);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6464705u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6464707u);r4=p;}
r0=r5;
{u32 t=6461760u,p=r4-4;ST(u32,4,p,6464715u,6464710u);r4=p;pc=t;goto out;}
L62a4cb:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62a689;
L62a4d6:steps+=10;
r0=LD(u32,4,(20u+r4),6464726u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,(80u+r5),6464737u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r5),z,6464737u);}
r0=LD(u32,4,(64u+r5),6464740u);
{u32 x=LD(u32,4,(84u+r5),6464743u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r5),z,6464743u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62a52c;
L62a4ef:steps+=2;
r0=(16u+r4);
{u32 t=6531456u,p=r4-4;ST(u32,4,p,6464760u,6464755u);r4=p;pc=t;goto out;}
L62a4f8:steps+=2;
{u32 x=LD(u32,4,(68u+r5),6464760u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62a520;
L62a4fd:steps+=2;
r6=r5;
{u32 t=6464496u,p=r4-4;ST(u32,4,p,6464772u,6464767u);r4=p;pc=t;goto out;}
L62a504:steps+=2;
{u32 x=LD(u32,4,(4u+r5),6464772u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62a51e;
L62a50a:steps+=3;
r1=LD(u32,4,(48u+r5),6464778u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6464781u);r4=p;}
{u32 t=6525376u,p=r4-4;ST(u32,4,p,6464787u,6464782u);r4=p;pc=t;goto out;}
L62a513:steps+=3;
r6=LD(u32,4,(52u+r5),6464787u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6525200u,p=r4-4;ST(u32,4,p,6464798u,6464793u);r4=p;pc=t;goto out;}
L62a51e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62a520:steps+=3;
r0=LD(u32,4,(64u+r5),6464800u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62a5a8;
L62a52c:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L62a5a1;
L62a531:steps+=3;
{u32 x=LD(u32,4,(4u+r5),6464817u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(16u+r4);
if(zf)goto L62a580;
L62a53a:steps+=1;
{u32 t=6531456u,p=r4-4;ST(u32,4,p,6464831u,6464826u);r4=p;pc=t;goto out;}
L62a53f:steps+=5;
r7=LD(u32,4,(28u+r5),6464831u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r5),r0,6464838u);
if(((sf^of)|zf))goto L62a55e;
L62a54b:steps+=2;
r2=LD(u32,4,(40u+r5),6464843u);
r7=r7;
L62a550:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6464848u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62a55e;
L62a554:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6464848u;goto out_flags;}goto L62a550;}
L62a55e:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62a681;
L62a566:steps+=5;
r2=r0;
r0=LD(u32,4,(96u+r5),6464872u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6464875u);r4=p;}
ST(u32,4,(72u+r5),r1,6464876u);
{u32 t=6533424u,p=r4-4;ST(u32,4,p,6464884u,6464879u);r4=p;pc=t;goto out;}
L62a574:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r5),3u,6464887u);
goto L62a5a1;
L62a580:steps+=8;
r1=LD(u32,4,(52u+r5),6464896u);
r2=LD(u32,4,(48u+r5),6464899u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6464902u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6464903u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6464904u);r4=p;}
r0=(68u+r5);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6464908u);r4=p;}
{u32 t=6462816u,p=r4-4;ST(u32,4,p,6464914u,6464909u);r4=p;pc=t;goto out;}
L62a592:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62a689;
L62a59d:steps+=1;
{u32 x=LD(u32,4,(72u+r5),6464925u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r5),z,6464925u);}
L62a5a1:steps+=2;
r7=r5;
{u32 t=6464144u,p=r4-4;ST(u32,4,p,6464936u,6464931u);r4=p;pc=t;goto out;}
L62a5a8:steps+=3;
r7=LD(u32,4,(96u+r5),6464936u);
r0=(16u+r4);
{u32 t=6533184u,p=r4-4;ST(u32,4,p,6464948u,6464943u);r4=p;pc=t;goto out;}
L62a5b4:steps+=1;
{if(steps>=X->end){pc=6464593u;goto out_flags;}goto L62a451;}
L62a5b9:steps+=2;
ST(u32,4,(68u+r4),4294967293u,6464953u);
goto L62a689;
L62a5c6:steps+=3;
r0=(184u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6464972u);r4=p;}
{u32 t=6528384u,p=r4-4;ST(u32,4,p,6464978u,6464973u);r4=p;pc=t;goto out;}
L62a5d2:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6529456u,p=r4-4;ST(u32,4,p,6464988u,6464983u);r4=p;pc=t;goto out;}
L62a5dc:steps+=14;
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,(88u+r5),6464989u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r5),z,6464989u);}
r0=LD(u32,4,(36u+r4),6464992u);
{u32 x=LD(u32,4,(92u+r5),6464996u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r5),z,6464996u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,(80u+r5),6465006u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r5),z,6465006u);}
{u32 x=LD(u32,4,(84u+r5),6465009u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r5),z,6465009u);}
r2=r7;
{u32 x=r2,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62a677;
L62a5fd:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6465021u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62a677;
L62a603:steps+=3;
r2=LD(u32,4,(4u+r5),6465027u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62a613;
L62a60a:steps+=3;
r0=LD(u32,4,(72u+r5),6465034u);
ST(u32,4,(68u+r4),r0,6465037u);
goto L62a61f;
L62a613:steps+=2;
ST(u32,4,(68u+r4),0u,6465043u);
r0=LD(u32,4,(68u+r4),6465051u);
L62a61f:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62a638;
L62a623:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62a638;
L62a627:steps+=6;
r2=LD(u32,4,(44u+r5),6465063u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=LD(u32,4,(0u+r0+(r2<<0)),6465069u);
r0=LD(u32,4,(4u+r0+(r2<<0)),6465072u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L62a638:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L62a646;
L62a63c:steps+=1;
if((sf^of))goto L62a642;
L62a63e:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62a646;
L62a642:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L62a646:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6529456u,p=r4-4;ST(u32,4,p,6465101u,6465096u);r4=p;pc=t;goto out;}
L62a64d:steps+=6;
r1=LD(u32,4,(68u+r4),6465101u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62a671;
L62a65a:steps+=2;
r0=LD(u32,4,(44u+r5),6465114u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L62a660:steps+=7;
r2=LD(u32,4,(0u+r0),6465120u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(4u+r0),6465124u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6465120u;goto out_flags;}goto L62a660;}
L62a671:steps+=2;
ST(u32,4,(56u+r5),r7,6465137u);
ST(u32,4,(60u+r5),r3,6465140u);
L62a677:steps+=2;
ST(u32,4,(68u+r4),1u,6465143u);
goto L62a689;
L62a681:steps+=1;
ST(u32,4,(68u+r4),4294967159u,6465153u);
L62a689:steps+=2;
r6=(32u+r4);
{u32 t=6533872u,p=r4-4;ST(u32,4,p,6465170u,6465165u);r4=p;pc=t;goto out;}
L62a692:steps+=2;
r6=(16u+r4);
{u32 t=6533920u,p=r4-4;ST(u32,4,p,6465179u,6465174u);r4=p;pc=t;goto out;}
L62a69b:steps+=7;
r0=LD(u32,4,(68u+r4),6465179u);
{u32 x=LD(u32,4,r4,6465183u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6465184u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6465185u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6465186u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6465190u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62a6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6465200u:goto L62a6b0;
case 6465208u:goto L62a6b8;
case 6465212u:goto L62a6bc;
case 6465228u:goto L62a6cc;
default:goto out_flags;}
L62a6b0:steps+=3;
r0=LD(u32,4,(4u+r4),6465200u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62a6bc;
L62a6b8:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6465211u);r4+=4;goto out;}
L62a6bc:steps+=6;
r1=LD(u32,4,(16u+r4),6465212u);
r2=LD(u32,4,(8u+r4),6465216u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6465220u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6465221u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465222u);r4=p;}
{u32 t=7572931u,p=r4-4;ST(u32,4,p,6465228u,6465223u);r4=p;pc=t;goto out;}
L62a6cc:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6465231u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62a6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6465232u:goto L62a6d0;
case 6465253u:goto L62a6e5;
case 6465262u:goto L62a6ee;
case 6465271u:goto L62a6f7;
case 6465279u:goto L62a6ff;
case 6465292u:goto L62a70c;
case 6465338u:goto L62a73a;
case 6465351u:goto L62a747;
case 6465358u:goto L62a74e;
case 6465366u:goto L62a756;
case 6465379u:goto L62a763;
case 6465391u:goto L62a76f;
case 6465394u:goto L62a772;
case 6465405u:goto L62a77d;
case 6465419u:goto L62a78b;
case 6465429u:goto L62a795;
case 6465454u:goto L62a7ae;
case 6465463u:goto L62a7b7;
case 6465474u:goto L62a7c2;
case 6465482u:goto L62a7ca;
case 6465487u:goto L62a7cf;
case 6465490u:goto L62a7d2;
default:goto out_flags;}
L62a6d0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6465232u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6465233u);r4=p;}
r3=LD(u32,4,(24u+r4),6465234u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6465238u);r4=p;}
r5=LD(u32,4,(20u+r4),6465239u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6465243u);r4=p;}
r6=r1;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6465248u);r4=p;}
r7=r0;
if(zf)goto L62a6f7;
L62a6e5:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6465253u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6465255u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6465257u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6465259u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6465262u,6465260u);r4=p;pc=t;goto out;}
L62a6ee:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6465265u);
goto L62a6ff;
L62a6f7:steps+=1;
ST(u32,4,(16u+r4),4294967295u,6465271u);
L62a6ff:steps+=4;
{u32 x=296u,p=r4-4;ST(u32,4,p,x,6465279u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6465284u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6465286u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6465292u,6465287u);r4=p;pc=t;goto out;}
L62a70c:steps+=10;
r0=LD(u32,4,(44u+r4),6465292u);
r1=LD(u32,4,(52u+r4),6465296u);
r2=LD(u32,4,(56u+r4),6465300u);
ST(u32,4,(280u+r7),r0,6465304u);
ST(u32,4,(284u+r7),r3,6465310u);
ST(u32,4,(288u+r7),r1,6465316u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),r6,6465325u);
ST(u32,4,(292u+r7),r2,6465327u);
{u32 t=6531616u,p=r4-4;ST(u32,4,p,6465338u,6465333u);r4=p;pc=t;goto out;}
L62a73a:steps+=5;
r6=LD(u32,4,(24u+r4),6465338u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
ST(u32,4,(24u+r7),r1,6465346u);
if(zf)goto L62a763;
L62a747:steps+=2;
r0=r5;
{u32 t=6531728u,p=r4-4;ST(u32,4,p,6465358u,6465353u);r4=p;pc=t;goto out;}
L62a74e:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6465358u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6465359u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465360u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6465366u,6465361u);r4=p;pc=t;goto out;}
L62a756:steps+=4;
r2=LD(u32,4,(24u+r7),6465366u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r5;
{u32 t=6531856u,p=r4-4;ST(u32,4,p,6465379u,6465374u);r4=p;pc=t;goto out;}
L62a763:steps+=3;
{u32 x=LD(u32,4,(16u+r4),6465379u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=1u;
if(zf)goto L62a772;
L62a76f:steps+=1;
ST(u32,4,(4u+r7),r3,6465391u);
L62a772:steps+=4;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6465394u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6465396u);r4=p;}
ST(u32,4,(28u+r7),r3,6465397u);
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6465405u,6465400u);r4=p;pc=t;goto out;}
L62a77d:steps+=5;
ST(u32,4,(48u+r7),r0,6465405u);
r0=LD(u32,4,(28u+r7),6465408u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6465411u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465413u);r4=p;}
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6465419u,6465414u);r4=p;pc=t;goto out;}
L62a78b:steps+=3;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6465419u);r4=p;}
ST(u32,4,(52u+r7),r0,6465421u);
{u32 t=6532640u,p=r4-4;ST(u32,4,p,6465429u,6465424u);r4=p;pc=t;goto out;}
L62a795:steps+=10;
r1=LD(u32,4,(52u+r7),6465429u);
r2=LD(u32,4,(48u+r7),6465432u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6465438u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6465440u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6465441u);r4=p;}
ST(u32,4,(96u+r7),r0,6465442u);
r0=(68u+r7);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6465448u);r4=p;}
{u32 t=6462816u,p=r4-4;ST(u32,4,p,6465454u,6465449u);r4=p;pc=t;goto out;}
L62a7ae:steps+=4;
r6=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L62a7ca;
L62a7b7:steps+=2;
ST(u32,4,(0u+r7),0u,6465463u);
{u32 t=6465568u,p=r4-4;ST(u32,4,p,6465474u,6465469u);r4=p;pc=t;goto out;}
L62a7c2:steps+=7;
r0=r6;
{u32 x=LD(u32,4,r4,6465476u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6465477u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6465478u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6465479u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6465480u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6465481u);r4+=4;goto out;}
L62a7ca:steps+=2;
{u32 x=LD(u32,4,(64u+r7),6465482u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L62a7d2;
L62a7cf:steps+=1;
ST(u32,4,(64u+r7),r3,6465487u);
L62a7d2:steps+=7;
{u32 x=LD(u32,4,r4,6465490u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6465493u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6465494u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6465495u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6465496u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6465497u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62a7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6465504u:goto L62a7e0;
case 6465519u:goto L62a7ef;
case 6465522u:goto L62a7f2;
case 6465528u:goto L62a7f8;
case 6465533u:goto L62a7fd;
case 6465539u:goto L62a803;
case 6465550u:goto L62a80e;
case 6465556u:goto L62a814;
default:goto out_flags;}
L62a7e0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6465504u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6465505u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6465506u);r4=p;}
r7=r0;
r0=2u;
{u32 x=LD(u32,4,(64u+r7),6465514u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L62a7f2;
L62a7ef:steps+=1;
ST(u32,4,(64u+r7),r0,6465519u);
L62a7f2:steps+=2;
{u32 x=LD(u32,4,(4u+r7),6465522u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62a814;
L62a7f8:steps+=1;
{u32 t=6464224u,p=r4-4;ST(u32,4,p,6465533u,6465528u);r4=p;pc=t;goto out;}
L62a7fd:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62a80e;
L62a803:steps+=2;
ST(u32,4,(0u+r7),0u,6465539u);
{u32 t=6465568u,p=r4-4;ST(u32,4,p,6465550u,6465545u);r4=p;pc=t;goto out;}
L62a80e:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,6465552u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6465553u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6465554u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6465555u);r4+=4;goto out;}
L62a814:steps+=5;
{u32 x=LD(u32,4,r4,6465556u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6465559u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6465560u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6465561u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62a820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6465568u:goto L62a820;
case 6465580u:goto L62a82c;
case 6465592u:goto L62a838;
case 6465601u:goto L62a841;
case 6465612u:goto L62a84c;
case 6465617u:goto L62a851;
case 6465624u:goto L62a858;
case 6465630u:goto L62a85e;
case 6465633u:goto L62a861;
case 6465644u:goto L62a86c;
case 6465657u:goto L62a879;
case 6465679u:goto L62a88f;
case 6465680u:goto L62a890;
case 6465689u:goto L62a899;
case 6465698u:goto L62a8a2;
case 6465701u:goto L62a8a5;
case 6465709u:goto L62a8ad;
case 6465715u:goto L62a8b3;
case 6465718u:goto L62a8b6;
case 6465725u:goto L62a8bd;
case 6465731u:goto L62a8c3;
case 6465734u:goto L62a8c6;
case 6465741u:goto L62a8cd;
case 6465747u:goto L62a8d3;
case 6465750u:goto L62a8d6;
case 6465757u:goto L62a8dd;
case 6465763u:goto L62a8e3;
case 6465766u:goto L62a8e6;
case 6465774u:goto L62a8ee;
case 6465780u:goto L62a8f4;
case 6465789u:goto L62a8fd;
case 6465792u:goto L62a900;
case 6465805u:goto L62a90d;
case 6465808u:goto L62a910;
default:goto out_flags;}
L62a820:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6465568u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6465569u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62a910;
L62a82c:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6465580u);r4=p;}
r0=(184u+r7);
{u32 t=6527568u,p=r4-4;ST(u32,4,p,6465592u,6465587u);r4=p;pc=t;goto out;}
L62a838:steps+=3;
r0=(104u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465595u);r4=p;}
{u32 t=6528144u,p=r4-4;ST(u32,4,p,6465601u,6465596u);r4=p;pc=t;goto out;}
L62a841:steps+=3;
r6=LD(u32,4,(96u+r7),6465601u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6532672u,p=r4-4;ST(u32,4,p,6465612u,6465607u);r4=p;pc=t;goto out;}
L62a84c:steps+=2;
{u32 x=LD(u32,4,(48u+r7),6465612u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62a8a5;
L62a851:steps+=3;
r0=LD(u32,4,(28u+r7),6465617u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62a8a5;
L62a858:steps+=2;
ST(u32,4,(8u+r4),r3,6465624u);
if(((sf^of)|zf))goto L62a890;
L62a85e:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6465630u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L62a861:steps+=4;
r1=LD(u32,4,(48u+r7),6465633u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6465638u);r4=p;}
{u32 t=6525376u,p=r4-4;ST(u32,4,p,6465644u,6465639u);r4=p;pc=t;goto out;}
L62a86c:steps+=4;
r6=LD(u32,4,(52u+r7),6465644u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6525200u,p=r4-4;ST(u32,4,p,6465657u,6465652u);r4=p;pc=t;goto out;}
L62a879:steps+=7;
r0=LD(u32,4,(12u+r4),6465657u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(28u+r7),6465670u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6465673u);
if((sf^of)){if(steps>=X->end){pc=6465633u;goto out_flags;}goto L62a861;}
L62a88f:steps+=1;
{u32 x=LD(u32,4,r4,6465679u);r4+=4;r5=x;}
L62a890:steps+=3;
r2=LD(u32,4,(48u+r7),6465680u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6465683u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6465689u,6465684u);r4=p;pc=t;goto out;}
L62a899:steps+=3;
r0=LD(u32,4,(52u+r7),6465689u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465692u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6465698u,6465693u);r4=p;pc=t;goto out;}
L62a8a2:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62a8a5:steps+=4;
r0=LD(u32,4,(36u+r7),6465701u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6465706u);r4+=4;r6=x;}
if(zf)goto L62a8b6;
L62a8ad:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465709u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6465715u,6465710u);r4=p;pc=t;goto out;}
L62a8b3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62a8b6:steps+=3;
r0=LD(u32,4,(44u+r7),6465718u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62a8c6;
L62a8bd:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465725u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6465731u,6465726u);r4=p;pc=t;goto out;}
L62a8c3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62a8c6:steps+=3;
r0=LD(u32,4,(40u+r7),6465734u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62a8d6;
L62a8cd:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465741u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6465747u,6465742u);r4=p;pc=t;goto out;}
L62a8d3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62a8d6:steps+=3;
r0=LD(u32,4,(32u+r7),6465750u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62a8e6;
L62a8dd:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465757u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6465763u,6465758u);r4=p;pc=t;goto out;}
L62a8e3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62a8e6:steps+=2;
r0=LD(u32,4,(24u+r7),6465766u);
{u32 t=6531664u,p=r4-4;ST(u32,4,p,6465774u,6465769u);r4=p;pc=t;goto out;}
L62a8ee:steps+=3;
r0=LD(u32,4,(0u+r7),6465774u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62a900;
L62a8f4:steps+=3;
r1=LD(u32,4,(288u+r7),6465780u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465786u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6465789u,6465787u);r4=p;pc=t;goto out;}
L62a8fd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62a900:steps+=4;
{u32 x=296u,p=r4-4;ST(u32,4,p,x,6465792u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6465797u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6465799u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6465805u,6465800u);r4=p;pc=t;goto out;}
L62a90d:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62a910:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6465810u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6465811u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6465812u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62a920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6465824u:goto L62a920;
case 6465877u:goto L62a955;
case 6465884u:goto L62a95c;
case 6465891u:goto L62a963;
default:goto out_flags;}
L62a920:steps+=17;
r1=LD(u32,4,(16u+r4),6465824u);
r2=LD(u32,4,(20u+r4),6465828u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,6465837u);
r1=LD(u32,4,(40u+r4),6465839u);
ST(u32,4,(4u+r0),r2,6465843u);
r2=LD(u32,4,(44u+r4),6465846u);
ST(u32,4,(8u+r0),r1,6465850u);
r1=LD(u32,4,(24u+r4),6465853u);
ST(u32,4,(12u+r0),r2,6465857u);
r0=LD(u32,4,(28u+r4),6465860u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465864u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6465865u);r4=p;}
r1=LD(u32,4,(28u+r4),6465866u);
r0=r6;
{u32 t=6465232u,p=r4-4;ST(u32,4,p,6465877u,6465872u);r4=p;pc=t;goto out;}
L62a955:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62a963;
L62a95c:steps+=2;
r0=r6;
{pc=6465504u;goto out_flags;}
L62a963:steps+=1;
{pc=LD(u32,4,r4,6465891u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62a970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6465904u:goto L62a970;
case 6465966u:goto L62a9ae;
default:goto out_flags;}
L62a970:steps+=20;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6465904u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6465905u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
r1=7572346u;
ST(u32,4,(0u+r0),r1,6465916u);
r1=LD(u32,4,(36u+r4),6465918u);
r2=6465200u;
ST(u32,4,(4u+r0),r2,6465927u);
r2=LD(u32,4,(28u+r4),6465930u);
r6=7560856u;
ST(u32,4,(8u+r0),r6,6465939u);
r6=LD(u32,4,(32u+r4),6465942u);
r7=7575684u;
ST(u32,4,(12u+r0),r7,6465951u);
r0=LD(u32,4,(40u+r4),6465954u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465958u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6465959u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6465960u);r4=p;}
{u32 t=6465824u,p=r4-4;ST(u32,4,p,6465966u,6465961u);r4=p;pc=t;goto out;}
L62a9ae:steps+=4;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6465969u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6465970u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6465971u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62a9c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6465984u:goto L62a9c0;
case 6466039u:goto L62a9f7;
default:goto out_flags;}
L62a9c0:steps+=17;
r1=LD(u32,4,(20u+r4),6465984u);
r2=LD(u32,4,(24u+r4),6465988u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,6465997u);
r1=LD(u32,4,(44u+r4),6465999u);
ST(u32,4,(4u+r0),r2,6466003u);
r2=LD(u32,4,(48u+r4),6466006u);
ST(u32,4,(8u+r0),r1,6466010u);
r1=LD(u32,4,(28u+r4),6466013u);
ST(u32,4,(12u+r0),r2,6466017u);
r0=LD(u32,4,(32u+r4),6466020u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466024u);r4=p;}
r0=LD(u32,4,(28u+r4),6466025u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6466029u);r4=p;}
r1=LD(u32,4,(28u+r4),6466030u);
{u32 t=6465232u,p=r4-4;ST(u32,4,p,6466039u,6466034u);r4=p;pc=t;goto out;}
L62a9f7:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6466042u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62aa00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6466048u:goto L62aa00;
case 6466111u:goto L62aa3f;
case 6466140u:goto L62aa5c;
default:goto out_flags;}
L62aa00:steps+=21;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6466048u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6466049u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
r1=7572346u;
ST(u32,4,(0u+r0),r1,6466060u);
r1=LD(u32,4,(36u+r4),6466062u);
r2=6465200u;
ST(u32,4,(4u+r0),r2,6466071u);
r2=LD(u32,4,(32u+r4),6466074u);
r6=7560856u;
ST(u32,4,(8u+r0),r6,6466083u);
r7=7575684u;
ST(u32,4,(12u+r0),r7,6466091u);
r0=LD(u32,4,(40u+r4),6466094u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466098u);r4=p;}
r0=LD(u32,4,(32u+r4),6466099u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6466103u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6466104u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466105u);r4=p;}
{u32 t=6465984u,p=r4-4;ST(u32,4,p,6466111u,6466106u);r4=p;pc=t;goto out;}
L62aa3f:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6466114u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6466115u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6466116u);r4+=4;goto out;}
L62aa5c:steps+=1;
{pc=6465504u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62aa70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6466160u:goto L62aa70;
default:goto out_flags;}
L62aa70:steps+=2;
r0=LD(u32,4,(28u+r0),6466160u);
{pc=LD(u32,4,r4,6466163u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62aa80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6466176u:goto L62aa80;
case 6466207u:goto L62aa9f;
case 6466214u:goto L62aaa6;
case 6466220u:goto L62aaac;
case 6466230u:goto L62aab6;
case 6466268u:goto L62aadc;
case 6466277u:goto L62aae5;
case 6466281u:goto L62aae9;
case 6466291u:goto L62aaf3;
case 6466298u:goto L62aafa;
case 6466304u:goto L62ab00;
case 6466319u:goto L62ab0f;
case 6466322u:goto L62ab12;
default:goto out_flags;}
L62aa80:steps+=2;
r0=LD(u32,4,(4u+r0),6466176u);
{pc=LD(u32,4,r4,6466179u);r4+=4;goto out;}
L62aa9f:steps+=3;
r0=4294967165u;
{u32 x=LD(u32,4,r4,6466212u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6466213u);r4+=4;goto out;}
L62aaa6:steps+=2;
{u32 x=LD(u32,4,(4u+r6),6466214u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62aae9;
L62aaac:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6466220u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6466221u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6466222u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6466224u);r4=p;}
{u32 t=6466720u,p=r4-4;ST(u32,4,p,6466230u,6466225u);r4=p;pc=t;goto out;}
L62aab6:steps+=14;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=LD(u32,4,(32u+r6),6466235u);
r6=LD(u32,4,(36u+r6),6466238u);
r1=LD(u32,4,(8u+r0),6466241u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),6466244u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r2;
r2=LD(u32,4,(12u+r0),6466248u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6466251u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6466254u);r4=p;}
{u32 x=8000u,p=r4-4;ST(u32,4,p,x,6466256u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6466261u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6466262u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6466268u,6466263u);r4=p;pc=t;goto out;}
L62aadc:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6466268u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6466269u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6466270u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466271u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6466277u,6466272u);r4=p;pc=t;goto out;}
L62aae5:steps+=4;
{u32 x=LD(u32,4,r4,6466277u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6466278u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6466279u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6466280u);r4+=4;goto out;}
L62aae9:steps+=4;
r1=LD(u32,4,(48u+r6),6466281u);
r0=LD(u32,4,(16u+r1),6466284u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L62ab12;
L62aaf3:steps+=3;
r0=LD(u32,4,(12u+r1),6466291u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62ab0f;
L62aafa:steps+=2;
{u32 x=LD(u32,4,(20u+r1),6466298u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62ab12;
L62ab00:steps+=8;
r6=r1;
r0=LD(u32,4,(20u+r6),6466306u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6466309u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6466312u);r4+=4;r6=x;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,6466318u);r4+=4;goto out;}
L62ab0f:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L62ab12:steps+=2;
{u32 x=LD(u32,4,r4,6466322u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6466323u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62ab20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6466336u:goto L62ab20;
case 6466345u:goto L62ab29;
case 6466350u:goto L62ab2e;
case 6466352u:goto L62ab30;
case 6466358u:goto L62ab36;
case 6466366u:goto L62ab3e;
case 6466378u:goto L62ab4a;
case 6466384u:goto L62ab50;
case 6466406u:goto L62ab66;
case 6466435u:goto L62ab83;
case 6466439u:goto L62ab87;
case 6466444u:goto L62ab8c;
case 6466450u:goto L62ab92;
case 6466454u:goto L62ab96;
case 6466459u:goto L62ab9b;
case 6466463u:goto L62ab9f;
case 6466467u:goto L62aba3;
default:goto out_flags;}
L62ab20:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6466336u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4u+r6),6466339u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6466342u);r4=p;}
if(zf)goto L62ab2e;
L62ab29:steps+=2;
r7=LD(u32,4,(72u+r6),6466345u);
goto L62ab30;
L62ab2e:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L62ab30:steps+=2;
{u32 x=LD(u32,4,(64u+r6),6466352u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L62ab3e;
L62ab36:steps+=4;
{u32 x=LD(u32,4,r4,6466358u);r4+=4;r7=x;}
r0=4294967165u;
{u32 x=LD(u32,4,r4,6466364u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6466365u);r4+=4;goto out;}
L62ab3e:steps+=5;
r0=LD(u32,4,(88u+r6),6466366u);
r1=LD(u32,4,(92u+r6),6466369u);
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L62ab50;
L62ab4a:steps+=4;
{u32 x=LD(u32,4,r4,6466378u);r4+=4;r7=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6466382u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6466383u);r4+=4;goto out;}
L62ab50:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6466384u);r4=p;}
r5=LD(u32,4,(48u+r6),6466385u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6466388u);r4=p;}
r1=LD(u32,4,(80u+r6),6466389u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466392u);r4=p;}
r0=LD(u32,4,(84u+r6),6466393u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466396u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6466397u);r4=p;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6466406u,6466401u);r4=p;pc=t;goto out;}
L62ab66:steps+=9;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(8u+r7+(r5<<0)),6466406u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,r4,6466411u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6466412u);r4+=4;r7=x;}
ST(u32,4,(80u+r6),r3,6466413u);
ST(u32,4,(84u+r6),r3,6466416u);
ST(u32,4,(88u+r6),r3,6466419u);
ST(u32,4,(92u+r6),r3,6466422u);
{u32 x=LD(u32,4,r4,6466425u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6466426u);r4+=4;goto out;}
L62ab83:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62ab8c;
L62ab87:steps+=2;
r0=(4294967295u+r1);
{if(steps>=X->end){pc=6466435u;goto out_flags;}goto L62ab83;}
L62ab8c:steps+=2;
{u32 x=LD(u32,4,(4u+r2),6466444u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62ab9b;
L62ab92:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62ab9f;
L62ab96:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6466435u;goto out_flags;}goto L62ab83;}
L62ab9b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L62aba3;
L62ab9f:steps+=2;
r0=LD(u32,4,(68u+r2),6466463u);
{pc=LD(u32,4,r4,6466466u);r4+=4;goto out;}
L62aba3:steps+=3;
r1=LD(u32,4,(40u+r2),6466467u);
r0=LD(u32,4,(0u+r1+(r0<<2)),6466470u);
{pc=LD(u32,4,r4,6466473u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62abb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6466480u:goto L62abb0;
case 6466491u:goto L62abbb;
case 6466497u:goto L62abc1;
case 6466508u:goto L62abcc;
case 6466512u:goto L62abd0;
case 6466525u:goto L62abdd;
case 6466528u:goto L62abe0;
case 6466535u:goto L62abe7;
case 6466550u:goto L62abf6;
case 6466559u:goto L62abff;
case 6466579u:goto L62ac13;
default:goto out_flags;}
L62abb0:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6466480u);r4=p;}
r7=LD(u32,4,(8u+r4),6466481u);
{u32 x=LD(u32,4,(64u+r7),6466485u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62ac13;
L62abbb:steps+=2;
{u32 x=LD(u32,4,(4u+r7),6466491u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ac13;
L62abc1:steps+=4;
r0=LD(u32,4,(28u+r7),6466497u);
r1=LD(u32,4,(12u+r4),6466500u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L62ac13;
L62abcc:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L62abff;
L62abd0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6466512u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6466513u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6466514u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62abf6;
L62abdd:steps+=1;
r1=(0u+r1);
L62abe0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6466528u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6466529u);r4=p;}
{u32 t=6466480u,p=r4-4;ST(u32,4,p,6466535u,6466530u);r4=p;pc=t;goto out;}
L62abe7:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(28u+r7),6466545u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6466528u;goto out_flags;}goto L62abe0;}
L62abf6:steps+=7;
{u32 x=LD(u32,4,r4,6466550u);r4+=4;r6=x;}
r2=r5;
{u32 x=LD(u32,4,r4,6466553u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,6466556u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6466557u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6466558u);r4+=4;goto out;}
L62abff:steps+=8;
r0=LD(u32,4,(32u+r7),6466559u);
r2=LD(u32,4,(12u+r0+(r1<<3)),6466562u);
r1=(0u+r0+(r1<<3));
r0=LD(u32,4,(8u+r1),6466569u);
{u32 x=r0,y=(LD(u32,4,(0u+r1),6466572u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6466574u);r4+=4;r7=x;}
{u32 x=r2,y=(LD(u32,4,(4u+r1),6466575u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{pc=LD(u32,4,r4,6466578u);r4+=4;goto out;}
L62ac13:steps+=4;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=4294967165u;
{u32 x=LD(u32,4,r4,6466587u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6466588u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62ac20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6466592u:goto L62ac20;
case 6466607u:goto L62ac2f;
case 6466613u:goto L62ac35;
case 6466624u:goto L62ac40;
case 6466628u:goto L62ac44;
case 6466638u:goto L62ac4e;
case 6466640u:goto L62ac50;
case 6466647u:goto L62ac57;
case 6466662u:goto L62ac66;
case 6466672u:goto L62ac70;
case 6466694u:goto L62ac86;
default:goto out_flags;}
L62ac20:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6466592u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6466593u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6466594u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6466595u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6466596u);r4=p;}
r7=LD(u32,4,(24u+r4),6466597u);
{u32 x=LD(u32,4,(64u+r7),6466601u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62ac86;
L62ac2f:steps+=2;
{u32 x=LD(u32,4,(4u+r7),6466607u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ac86;
L62ac35:steps+=4;
r1=LD(u32,4,(28u+r7),6466613u);
r0=LD(u32,4,(28u+r4),6466616u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L62ac86;
L62ac40:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L62ac70;
L62ac44:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62ac66;
L62ac4e:steps+=1;
r7=r7;
L62ac50:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6466640u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6466641u);r4=p;}
{u32 t=6466592u,p=r4-4;ST(u32,4,p,6466647u,6466642u);r4=p;pc=t;goto out;}
L62ac57:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(28u+r7),6466657u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6466640u;goto out_flags;}goto L62ac50;}
L62ac66:steps+=8;
r0=r3;
r2=r5;
{u32 x=LD(u32,4,r4,6466666u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6466667u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6466668u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6466669u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6466670u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6466671u);r4+=4;goto out;}
L62ac70:steps+=11;
r7=LD(u32,4,(44u+r7),6466672u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r0;
r0=LD(u32,4,(8u+r7+(r1<<0)),6466680u);
r2=LD(u32,4,(12u+r7+(r1<<0)),6466684u);
{u32 x=LD(u32,4,r4,6466688u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6466689u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6466690u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6466691u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6466692u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6466693u);r4+=4;goto out;}
L62ac86:steps+=8;
{u32 x=LD(u32,4,r4,6466694u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6466695u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6466696u);r4+=4;r5=x;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=4294967165u;
{u32 x=LD(u32,4,r4,6466705u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6466706u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6466707u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62aca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6466720u:goto L62aca0;
case 6466731u:goto L62acab;
case 6466741u:goto L62acb5;
case 6466748u:goto L62acbc;
case 6466759u:goto L62acc7;
case 6466764u:goto L62accc;
case 6466775u:goto L62acd7;
case 6466782u:goto L62acde;
case 6466797u:goto L62aced;
case 6466806u:goto L62acf6;
case 6466836u:goto L62ad14;
case 6466860u:goto L62ad2c;
case 6466864u:goto L62ad30;
default:goto out_flags;}
L62aca0:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6466720u);r4=p;}
r7=LD(u32,4,(8u+r4),6466721u);
{u32 x=LD(u32,4,(64u+r7),6466725u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L62acb5;
L62acab:steps+=4;
r0=4294967165u;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6466739u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6466740u);r4+=4;goto out;}
L62acb5:steps+=3;
{u32 x=LD(u32,4,(4u+r7),6466741u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6466745u);r4=p;}
if(zf)goto L62ad30;
L62acbc:steps+=4;
r0=LD(u32,4,(28u+r7),6466748u);
r6=LD(u32,4,(16u+r4),6466751u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L62ad30;
L62acc7:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6466761u);r4=p;}
if(!(sf^of))goto L62acf6;
L62accc:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6466764u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62aced;
L62acd7:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6466775u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6466776u);r4=p;}
{u32 t=6466720u,p=r4-4;ST(u32,4,p,6466782u,6466777u);r4=p;pc=t;goto out;}
L62acde:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(28u+r7),6466792u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6466775u;goto out_flags;}goto L62acd7;}
L62aced:steps+=7;
r2=r5;
{u32 x=LD(u32,4,r4,6466799u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,6466802u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6466803u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6466804u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6466805u);r4+=4;goto out;}
L62acf6:steps+=10;
r1=LD(u32,4,(44u+r7),6466806u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6466809u);r4=p;}
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u32,4,(12u+r1+(r0<<0)),6466816u);
r0=LD(u32,4,(8u+r1+(r0<<0)),6466820u);
{u32 x=1000u,p=r4-4;ST(u32,4,p,x,6466824u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6466829u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466830u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6466836u,6466831u);r4=p;pc=t;goto out;}
L62ad14:steps+=11;
r3=r2;
r2=LD(u32,4,(48u+r7),6466838u);
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=LD(u32,4,(8u+r2+(r6<<0)),6466846u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6466851u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466852u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6466853u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6466854u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6466860u,6466855u);r4=p;pc=t;goto out;}
L62ad2c:steps+=4;
{u32 x=LD(u32,4,r4,6466860u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6466861u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6466862u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6466863u);r4+=4;goto out;}
L62ad30:steps+=5;
{u32 x=LD(u32,4,r4,6466864u);r4+=4;r6=x;}
r0=4294967165u;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6466873u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6466874u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62ad40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6466880u:goto L62ad40;
case 6466951u:goto L62ad87;
case 6466956u:goto L62ad8c;
case 6466969u:goto L62ad99;
case 6466981u:goto L62ada5;
case 6466987u:goto L62adab;
case 6466995u:goto L62adb3;
case 6467004u:goto L62adbc;
case 6467006u:goto L62adbe;
case 6467015u:goto L62adc7;
case 6467036u:goto L62addc;
case 6467047u:goto L62ade7;
case 6467056u:goto L62adf0;
case 6467075u:goto L62ae03;
case 6467088u:goto L62ae10;
case 6467102u:goto L62ae1e;
case 6467115u:goto L62ae2b;
case 6467119u:goto L62ae2f;
case 6467136u:goto L62ae40;
case 6467145u:goto L62ae49;
case 6467151u:goto L62ae4f;
case 6467161u:goto L62ae59;
case 6467165u:goto L62ae5d;
case 6467172u:goto L62ae64;
case 6467182u:goto L62ae6e;
case 6467184u:goto L62ae70;
case 6467188u:goto L62ae74;
case 6467198u:goto L62ae7e;
case 6467219u:goto L62ae93;
case 6467232u:goto L62aea0;
case 6467242u:goto L62aeaa;
case 6467244u:goto L62aeac;
case 6467252u:goto L62aeb4;
case 6467268u:goto L62aec4;
case 6467279u:goto L62aecf;
case 6467281u:goto L62aed1;
case 6467289u:goto L62aed9;
case 6467294u:goto L62aede;
case 6467303u:goto L62aee7;
case 6467308u:goto L62aeec;
case 6467315u:goto L62aef3;
case 6467324u:goto L62aefc;
case 6467329u:goto L62af01;
case 6467334u:goto L62af06;
case 6467343u:goto L62af0f;
case 6467355u:goto L62af1b;
case 6467360u:goto L62af20;
case 6467364u:goto L62af24;
case 6467374u:goto L62af2e;
case 6467382u:goto L62af36;
case 6467396u:goto L62af44;
case 6467412u:goto L62af54;
case 6467418u:goto L62af5a;
case 6467431u:goto L62af67;
case 6467438u:goto L62af6e;
case 6467452u:goto L62af7c;
case 6467465u:goto L62af89;
case 6467476u:goto L62af94;
case 6467500u:goto L62afac;
case 6467502u:goto L62afae;
case 6467506u:goto L62afb2;
case 6467510u:goto L62afb6;
case 6467514u:goto L62afba;
case 6467520u:goto L62afc0;
case 6467537u:goto L62afd1;
case 6467556u:goto L62afe4;
case 6467564u:goto L62afec;
case 6467572u:goto L62aff4;
case 6467581u:goto L62affd;
case 6467590u:goto L62b006;
case 6467608u:goto L62b018;
case 6467615u:goto L62b01f;
case 6467628u:goto L62b02c;
case 6467634u:goto L62b032;
case 6467637u:goto L62b035;
case 6467646u:goto L62b03e;
case 6467655u:goto L62b047;
case 6467664u:goto L62b050;
case 6467686u:goto L62b066;
default:goto out_flags;}
L62ad40:steps+=21;
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6466883u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6466886u);r4=p;}
r5=LD(u32,4,(92u+r4),6466887u);
{u32 x=LD(u32,4,(64u+r5),6466891u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6466895u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6466896u);r4=p;}
ST(u32,4,(32u+r4),r3,6466897u);
ST(u32,4,(36u+r4),r3,6466901u);
ST(u32,4,(40u+r4),r3,6466905u);
ST(u32,4,(44u+r4),r3,6466909u);
ST(u32,4,(64u+r4),r3,6466913u);
ST(u32,4,(68u+r4),r3,6466917u);
ST(u32,4,(72u+r4),r3,6466921u);
ST(u32,4,(76u+r4),r3,6466925u);
ST(u32,4,(80u+r4),r3,6466929u);
ST(u32,4,(84u+r4),r3,6466933u);
ST(u32,4,(88u+r4),r3,6466937u);
ST(u32,4,(92u+r4),r3,6466941u);
if((sf^of))goto L62b066;
L62ad87:steps+=2;
{u32 x=LD(u32,4,(4u+r5),6466951u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62ad99;
L62ad8c:steps+=7;
r0=4294967158u;
{u32 x=LD(u32,4,r4,6466961u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6466962u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6466963u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6466964u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6466968u);r4+=4;goto out;}
L62ad99:steps+=3;
r7=LD(u32,4,(108u+r4),6466969u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62b066;
L62ada5:steps+=2;
r6=LD(u32,4,(104u+r4),6466981u);
if(!((sf^of)|zf))goto L62adb3;
L62adab:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62b066;
L62adb3:steps+=2;
{u32 x=r7,y=(LD(u32,4,(20u+r5),6466995u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L62b066;
L62adbc:steps+=1;
if((sf^of))goto L62adc7;
L62adbe:steps+=2;
{u32 x=r6,y=(LD(u32,4,(16u+r5),6467006u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L62b066;
L62adc7:steps+=7;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r5),r0,6467018u);
ST(u32,4,(60u+r5),r0,6467021u);
r0=LD(u32,4,(68u+r5),6467024u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6467027u);r4=p;}
r0=LD(u32,4,(96u+r5),6467028u);
{u32 t=6533424u,p=r4-4;ST(u32,4,p,6467036u,6467031u);r4=p;pc=t;goto out;}
L62addc:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(104u+r5);
{u32 t=6528032u,p=r4-4;ST(u32,4,p,6467047u,6467042u);r4=p;pc=t;goto out;}
L62ade7:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6467047u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6467048u);r4=p;}
r0=r5;
{u32 t=6461696u,p=r4-4;ST(u32,4,p,6467056u,6467051u);r4=p;pc=t;goto out;}
L62adf0:steps+=6;
r1=LD(u32,4,(68u+r5),6467056u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6467061u);r4=p;}
ST(u32,4,(32u+r4),r7,6467062u);
ST(u32,4,(36u+r4),r3,6467066u);
{u32 t=6532640u,p=r4-4;ST(u32,4,p,6467075u,6467070u);r4=p;pc=t;goto out;}
L62ae03:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(100u+r4),r0,6467078u);
r3=(0u+r3);
L62ae10:steps+=3;
r6=3u;
{u32 x=LD(u32,4,(64u+r5),6467093u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62aeac;
L62ae1e:steps+=3;
r3=LD(u32,4,(100u+r4),6467102u);
r1=(64u+r4);
{u32 t=6533840u,p=r4-4;ST(u32,4,p,6467115u,6467110u);r4=p;pc=t;goto out;}
L62ae2b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62aeaa;
L62ae2f:steps+=6;
r2=LD(u32,4,(72u+r5),6467119u);
r0=LD(u32,4,(48u+r5),6467122u);
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(28u+r0),6467130u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62aea0;
L62ae40:steps+=2;
r1=(64u+r4);
{u32 t=6534384u,p=r4-4;ST(u32,4,p,6467145u,6467140u);r4=p;pc=t;goto out;}
L62ae49:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L62ae5d;
L62ae4f:steps+=3;
r3=LD(u32,4,(96u+r5),6467151u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6533840u,p=r4-4;ST(u32,4,p,6467161u,6467156u);r4=p;pc=t;goto out;}
L62ae59:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L62ae7e;
L62ae5d:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6467165u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ae70;
L62ae64:steps+=3;
r3=LD(u32,4,(96u+r5),6467172u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6533840u,p=r4-4;ST(u32,4,p,6467182u,6467177u);r4=p;pc=t;goto out;}
L62ae6e:steps+=1;
goto L62ae7e;
L62ae70:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ae7e;
L62ae74:steps+=3;
r1=(0u+r6+(r7<<0));
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(24u+r4),6467194u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6467194u);}
L62ae7e:steps+=6;
r2=LD(u32,4,(80u+r4),6467198u);
r1=LD(u32,4,(84u+r4),6467202u);
r0=r2;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62af94;
L62ae93:steps+=4;
ST(u32,4,(20u+r4),r6,6467219u);
r7=r6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6467088u;goto out_flags;}goto L62ae10;}
L62aea0:steps+=3;
r3=LD(u32,4,(96u+r5),6467232u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6533840u,p=r4-4;ST(u32,4,p,6467242u,6467237u);r4=p;pc=t;goto out;}
L62aeaa:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L62aeac:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62b02c;
L62aeb4:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6467252u);r4=p;}
r1=(36u+r4);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6467258u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6467260u);r4=p;}
r0=r5;
{u32 t=6461760u,p=r4-4;ST(u32,4,p,6467268u,6467263u);r4=p;pc=t;goto out;}
L62aec4:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62afe4;
L62aecf:steps+=1;
if(!((sf^of)|zf))goto L62aed9;
L62aed1:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62afe4;
L62aed9:steps+=2;
{u32 x=LD(u32,4,(64u+r5),6467289u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62af06;
L62aede:steps+=2;
r0=(32u+r4);
{u32 t=6531456u,p=r4-4;ST(u32,4,p,6467303u,6467298u);r4=p;pc=t;goto out;}
L62aee7:steps+=2;
{u32 x=LD(u32,4,(68u+r5),6467303u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62af01;
L62aeec:steps+=2;
r6=r5;
{u32 t=6464496u,p=r4-4;ST(u32,4,p,6467315u,6467310u);r4=p;pc=t;goto out;}
L62aef3:steps+=2;
r6=LD(u32,4,(100u+r4),6467315u);
{u32 t=6532672u,p=r4-4;ST(u32,4,p,6467324u,6467319u);r4=p;pc=t;goto out;}
L62aefc:steps+=1;
r6=3u;
L62af01:steps+=2;
{u32 x=LD(u32,4,(64u+r5),6467329u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L62af5a;
L62af06:steps+=2;
r0=(32u+r4);
{u32 t=6531456u,p=r4-4;ST(u32,4,p,6467343u,6467338u);r4=p;pc=t;goto out;}
L62af0f:steps+=5;
r7=LD(u32,4,(28u+r5),6467343u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r5),r0,6467350u);
if(((sf^of)|zf))goto L62af2e;
L62af1b:steps+=2;
r2=LD(u32,4,(40u+r5),6467355u);
r7=r7;
L62af20:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6467360u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62af2e;
L62af24:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6467360u;goto out_flags;}goto L62af20;}
L62af2e:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62aff4;
L62af36:steps+=5;
r2=r0;
r0=LD(u32,4,(96u+r5),6467384u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6467387u);r4=p;}
ST(u32,4,(72u+r5),r1,6467388u);
{u32 t=6533424u,p=r4-4;ST(u32,4,p,6467396u,6467391u);r4=p;pc=t;goto out;}
L62af44:steps+=5;
r0=LD(u32,4,(68u+r5),6467396u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6467402u);r4=p;}
r0=LD(u32,4,(104u+r4),6467403u);
{u32 t=6533424u,p=r4-4;ST(u32,4,p,6467412u,6467407u);r4=p;pc=t;goto out;}
L62af54:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r5),r6,6467415u);
L62af5a:steps+=3;
r6=(32u+r4);
r7=(48u+r4);
{u32 t=6533968u,p=r4-4;ST(u32,4,p,6467431u,6467426u);r4=p;pc=t;goto out;}
L62af67:steps+=2;
r0=r6;
{u32 t=6531376u,p=r4-4;ST(u32,4,p,6467438u,6467433u);r4=p;pc=t;goto out;}
L62af6e:steps+=4;
r7=LD(u32,4,(96u+r5),6467438u);
ST(u32,4,(28u+r4),r0,6467441u);
r0=r6;
{u32 t=6533184u,p=r4-4;ST(u32,4,p,6467452u,6467447u);r4=p;pc=t;goto out;}
L62af7c:steps+=3;
r7=LD(u32,4,(100u+r4),6467452u);
r0=(48u+r4);
{u32 t=6533184u,p=r4-4;ST(u32,4,p,6467465u,6467460u);r4=p;pc=t;goto out;}
L62af89:steps+=3;
r7=LD(u32,4,(20u+r4),6467465u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6467088u;goto out_flags;}goto L62ae10;}
L62af94:steps+=9;
r7=LD(u32,4,(72u+r5),6467476u);
r3=LD(u32,4,(44u+r5),6467479u);
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(LD(u32,4,(0u+r0+(r3<<0)),6467487u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(LD(u32,4,(4u+r0+(r3<<0)),6467490u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L62afb6;
L62afac:steps+=1;
if((sf^of))goto L62afb2;
L62afae:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62afb6;
L62afb2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L62afb6:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62afd1;
L62afba:steps+=2;
r0=(8u+r3);
r1=(0u+r1);
L62afc0:steps+=7;
r2=LD(u32,4,(0u+r0),6467520u);
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(4u+r0),6467524u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6467520u;goto out_flags;}goto L62afc0;}
L62afd1:steps+=8;
r0=LD(u32,4,(24u+r4),6467537u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(56u+r5),r6,6467546u);
ST(u32,4,(60u+r5),r1,6467549u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L62b035;
L62afe4:steps+=3;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6467556u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6467558u);r4=p;}
{u32 t=6466592u,p=r4-4;ST(u32,4,p,6467564u,6467559u);r4=p;pc=t;goto out;}
L62afec:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(60u+r5),r2,6467567u);
goto L62b032;
L62aff4:steps+=2;
r6=(64u+r4);
{u32 t=6533872u,p=r4-4;ST(u32,4,p,6467581u,6467576u);r4=p;pc=t;goto out;}
L62affd:steps+=2;
r6=(32u+r4);
{u32 t=6533920u,p=r4-4;ST(u32,4,p,6467590u,6467585u);r4=p;pc=t;goto out;}
L62b006:steps+=5;
r6=LD(u32,4,(100u+r4),6467590u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r5),r0,6467597u);
ST(u32,4,(60u+r5),r0,6467600u);
{u32 t=6532672u,p=r4-4;ST(u32,4,p,6467608u,6467603u);r4=p;pc=t;goto out;}
L62b018:steps+=2;
r6=r5;
{u32 t=6464496u,p=r4-4;ST(u32,4,p,6467615u,6467610u);r4=p;pc=t;goto out;}
L62b01f:steps+=7;
r0=4294967159u;
{u32 x=LD(u32,4,r4,6467620u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6467621u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6467622u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6467623u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6467627u);r4+=4;goto out;}
L62b02c:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r5),r0,6467631u);
L62b032:steps+=1;
ST(u32,4,(56u+r5),r0,6467634u);
L62b035:steps+=2;
r6=(64u+r4);
{u32 t=6533872u,p=r4-4;ST(u32,4,p,6467646u,6467641u);r4=p;pc=t;goto out;}
L62b03e:steps+=2;
r6=(32u+r4);
{u32 t=6533920u,p=r4-4;ST(u32,4,p,6467655u,6467650u);r4=p;pc=t;goto out;}
L62b047:steps+=2;
r6=LD(u32,4,(100u+r4),6467655u);
{u32 t=6532672u,p=r4-4;ST(u32,4,p,6467664u,6467659u);r4=p;pc=t;goto out;}
L62b050:steps+=11;
ST(u32,4,(80u+r5),r3,6467664u);
ST(u32,4,(84u+r5),r3,6467667u);
ST(u32,4,(88u+r5),r3,6467670u);
ST(u32,4,(92u+r5),r3,6467673u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6467678u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6467679u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6467680u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6467681u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6467685u);r4+=4;goto out;}
L62b066:steps+=7;
{u32 x=LD(u32,4,r4,6467686u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6467687u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6467688u);r4+=4;r5=x;}
r0=4294967165u;
{u32 x=LD(u32,4,r4,6467694u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6467698u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62b080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6467712u:goto L62b080;
case 6467732u:goto L62b094;
case 6467802u:goto L62b0da;
case 6467813u:goto L62b0e5;
case 6467818u:goto L62b0ea;
case 6467829u:goto L62b0f5;
case 6467845u:goto L62b105;
case 6467854u:goto L62b10e;
case 6467862u:goto L62b116;
case 6467870u:goto L62b11e;
case 6467872u:goto L62b120;
case 6467880u:goto L62b128;
case 6467893u:goto L62b135;
case 6467905u:goto L62b141;
case 6467923u:goto L62b153;
case 6467925u:goto L62b155;
case 6467934u:goto L62b15e;
case 6467944u:goto L62b168;
case 6467956u:goto L62b174;
case 6468078u:goto L62b1ee;
case 6468080u:goto L62b1f0;
case 6468090u:goto L62b1fa;
case 6468096u:goto L62b200;
case 6468114u:goto L62b212;
case 6468116u:goto L62b214;
case 6468124u:goto L62b21c;
case 6468132u:goto L62b224;
case 6468159u:goto L62b23f;
case 6468182u:goto L62b256;
case 6468205u:goto L62b26d;
case 6468207u:goto L62b26f;
case 6468213u:goto L62b275;
case 6468225u:goto L62b281;
case 6468234u:goto L62b28a;
case 6468240u:goto L62b290;
case 6468268u:goto L62b2ac;
case 6468284u:goto L62b2bc;
case 6468293u:goto L62b2c5;
case 6468300u:goto L62b2cc;
case 6468302u:goto L62b2ce;
case 6468309u:goto L62b2d5;
case 6468329u:goto L62b2e9;
case 6468331u:goto L62b2eb;
case 6468339u:goto L62b2f3;
case 6468349u:goto L62b2fd;
case 6468366u:goto L62b30e;
case 6468368u:goto L62b310;
case 6468378u:goto L62b31a;
case 6468387u:goto L62b323;
case 6468396u:goto L62b32c;
case 6468409u:goto L62b339;
case 6468415u:goto L62b33f;
case 6468417u:goto L62b341;
case 6468423u:goto L62b347;
case 6468477u:goto L62b37d;
case 6468479u:goto L62b37f;
case 6468491u:goto L62b38b;
case 6468495u:goto L62b38f;
case 6468523u:goto L62b3ab;
case 6468525u:goto L62b3ad;
case 6468535u:goto L62b3b7;
case 6468544u:goto L62b3c0;
case 6468553u:goto L62b3c9;
case 6468582u:goto L62b3e6;
case 6468584u:goto L62b3e8;
case 6468590u:goto L62b3ee;
case 6468598u:goto L62b3f6;
case 6468607u:goto L62b3ff;
case 6468610u:goto L62b402;
case 6468616u:goto L62b408;
case 6468622u:goto L62b40e;
case 6468632u:goto L62b418;
case 6468637u:goto L62b41d;
case 6468661u:goto L62b435;
case 6468671u:goto L62b43f;
case 6468673u:goto L62b441;
case 6468687u:goto L62b44f;
case 6468704u:goto L62b460;
case 6468727u:goto L62b477;
case 6468734u:goto L62b47e;
case 6468736u:goto L62b480;
case 6468740u:goto L62b484;
case 6468749u:goto L62b48d;
case 6468762u:goto L62b49a;
case 6468771u:goto L62b4a3;
case 6468778u:goto L62b4aa;
case 6468790u:goto L62b4b6;
case 6468802u:goto L62b4c2;
case 6468810u:goto L62b4ca;
case 6468822u:goto L62b4d6;
case 6468837u:goto L62b4e5;
case 6468849u:goto L62b4f1;
case 6468856u:goto L62b4f8;
case 6468864u:goto L62b500;
case 6468872u:goto L62b508;
case 6468874u:goto L62b50a;
case 6468882u:goto L62b512;
case 6468906u:goto L62b52a;
case 6468916u:goto L62b534;
case 6468928u:goto L62b540;
case 6468935u:goto L62b547;
case 6468952u:goto L62b558;
case 6468964u:goto L62b564;
case 6468983u:goto L62b577;
case 6468985u:goto L62b579;
case 6468993u:goto L62b581;
case 6469002u:goto L62b58a;
case 6469007u:goto L62b58f;
case 6469009u:goto L62b591;
case 6469014u:goto L62b596;
case 6469023u:goto L62b59f;
case 6469027u:goto L62b5a3;
case 6469045u:goto L62b5b5;
case 6469056u:goto L62b5c0;
case 6469058u:goto L62b5c2;
case 6469062u:goto L62b5c6;
case 6469071u:goto L62b5cf;
case 6469083u:goto L62b5db;
case 6469094u:goto L62b5e6;
case 6469107u:goto L62b5f3;
case 6469133u:goto L62b60d;
case 6469135u:goto L62b60f;
case 6469139u:goto L62b613;
case 6469145u:goto L62b619;
case 6469173u:goto L62b635;
case 6469175u:goto L62b637;
case 6469187u:goto L62b643;
case 6469195u:goto L62b64b;
case 6469202u:goto L62b652;
case 6469204u:goto L62b654;
case 6469213u:goto L62b65d;
case 6469236u:goto L62b674;
case 6469245u:goto L62b67d;
case 6469255u:goto L62b687;
case 6469263u:goto L62b68f;
case 6469271u:goto L62b697;
case 6469280u:goto L62b6a0;
case 6469289u:goto L62b6a9;
case 6469305u:goto L62b6b9;
case 6469317u:goto L62b6c5;
default:goto out_flags;}
L62b080:steps+=7;
{u32 x=r4,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6467715u);r4=p;}
r5=LD(u32,4,(132u+r4),6467716u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6467723u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6467724u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6467726u);r4=p;}
{u32 t=6466592u,p=r4-4;ST(u32,4,p,6467732u,6467727u);r4=p;pc=t;goto out;}
L62b094:steps+=18;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r5),6467737u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,6467741u);
ST(u32,4,(40u+r4),r2,6467745u);
ST(u32,4,(84u+r4),r7,6467749u);
ST(u32,4,(88u+r4),r7,6467753u);
ST(u32,4,(92u+r4),r7,6467757u);
ST(u32,4,(96u+r4),r7,6467761u);
ST(u32,4,(100u+r4),r7,6467765u);
ST(u32,4,(104u+r4),r7,6467769u);
ST(u32,4,(108u+r4),r7,6467773u);
ST(u32,4,(112u+r4),r7,6467777u);
ST(u32,4,(116u+r4),r7,6467781u);
ST(u32,4,(120u+r4),r7,6467785u);
ST(u32,4,(124u+r4),r7,6467789u);
ST(u32,4,(128u+r4),r7,6467793u);
if(!(sf^of))goto L62b0e5;
L62b0da:steps+=5;
{u32 x=LD(u32,4,r4,6467802u);r4+=4;r7=x;}
r0=4294967165u;
{u32 x=LD(u32,4,r4,6467808u);r4+=4;r5=x;}
{u32 x=r4,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6467812u);r4+=4;goto out;}
L62b0e5:steps+=2;
{u32 x=LD(u32,4,(4u+r5),6467813u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62b0f5;
L62b0ea:steps+=5;
{u32 x=LD(u32,4,r4,6467818u);r4+=4;r7=x;}
r0=4294967158u;
{u32 x=LD(u32,4,r4,6467824u);r4+=4;r5=x;}
{u32 x=r4,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6467828u);r4+=4;goto out;}
L62b0f5:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6467829u);r4=p;}
r6=LD(u32,4,(148u+r4),6467830u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62b6c5;
L62b105:steps+=2;
r1=LD(u32,4,(144u+r4),6467845u);
if(!((sf^of)|zf))goto L62b116;
L62b10e:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62b6c5;
L62b116:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L62b6c5;
L62b11e:steps+=1;
if((sf^of))goto L62b128;
L62b120:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L62b6c5;
L62b128:steps+=5;
r6=LD(u32,4,(28u+r5),6467880u);
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6467886u);r4=p;}
ST(u32,4,(16u+r4),r6,6467887u);
if(sf)goto L62b174;
L62b135:steps+=4;
r3=LD(u32,4,(44u+r5),6467893u);
r1=r6;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(8u+r3+(r1<<0));
L62b141:steps+=6;
r3=LD(u32,4,(0u+r1),6467905u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(4u+r1),6467909u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(152u+r4),6467914u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L62b168;
L62b153:steps+=1;
if((sf^of))goto L62b15e;
L62b155:steps+=2;
{u32 x=LD(u32,4,(148u+r4),6467925u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62b168;
L62b15e:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6467905u;goto out_flags;}goto L62b141;}
L62b168:steps+=3;
ST(u32,4,(16u+r4),r6,6467944u);
ST(u32,4,(48u+r4),r2,6467948u);
ST(u32,4,(44u+r4),r0,6467952u);
L62b174:steps+=33;
r2=LD(u32,4,(32u+r5),6467956u);
r0=LD(u32,4,(8u+r2+(r6<<3)),6467959u);
r3=LD(u32,4,(4u+r2+(r6<<3)),6467963u);
r1=(0u+r2+(r6<<3));
r2=LD(u32,4,(12u+r1),6467970u);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(28u+r4),r0,6467976u);
r0=LD(u32,4,(44u+r5),6467980u);
r7=LD(u32,4,(0u+r6+(r0<<0)),6467983u);
ST(u32,4,(32u+r4),r2,6467986u);
r2=LD(u32,4,(0u+r1),6467990u);
r1=(0u+r6+(r0<<0));
r0=LD(u32,4,(4u+r1),6467995u);
r6=LD(u32,4,(8u+r1),6467998u);
r1=LD(u32,4,(12u+r1),6468001u);
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(80u+r4),r1,6468008u);
r1=r7;
{u32 x=r1,y=(LD(u32,4,(44u+r4),6468014u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(72u+r4),r0,6468018u);
{u32 x=r0,y=(LD(u32,4,(48u+r4),6468022u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(148u+r4),6468026u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r2,6468033u);
{u32 x=r0,y=(LD(u32,4,(152u+r4),6468037u))&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(LD(u32,4,(32u+r4),6468044u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r7,6468048u);
ST(u32,4,(76u+r4),r6,6468052u);
ST(u32,4,(52u+r4),r1,6468056u);
ST(u32,4,(56u+r4),r0,6468060u);
ST(u32,4,(60u+r4),r2,6468064u);
ST(u32,4,(64u+r4),r3,6468068u);
if(!((sf^of)|zf))goto L62b44f;
L62b1ee:steps+=1;
if((sf^of))goto L62b200;
L62b1f0:steps+=2;
{u32 x=r2,y=(LD(u32,4,(28u+r4),6468080u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62b44f;
L62b1fa:steps+=1;
r3=(0u+r3);
L62b200:steps+=6;
r1=LD(u32,4,(28u+r4),6468096u);
{u32 x=r1,y=(LD(u32,4,(36u+r4),6468100u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),6468104u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L62b224;
L62b212:steps+=1;
if((sf^of))goto L62b21c;
L62b214:steps+=2;
{u32 x=r1,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62b224;
L62b21c:steps+=3;
r7=LD(u32,4,(36u+r4),6468124u);
r6=r3;
goto L62b281;
L62b224:steps+=10;
r2=LD(u32,4,(52u+r4),6468132u);
r6=LD(u32,4,(68u+r4),6468136u);
r7=LD(u32,4,(56u+r4),6468140u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(LD(u32,4,(72u+r4),6468146u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6468150u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6468151u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6468152u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6468153u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6468159u,6468154u);r4=p;pc=t;goto out;}
L62b23f:steps+=9;
r1=LD(u32,4,(76u+r4),6468159u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(80u+r4),6468165u);
{u32 x=r6,y=(LD(u32,4,(72u+r4),6468169u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6468173u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6468174u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6468175u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6468176u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6468182u,6468177u);r4=p;pc=t;goto out;}
L62b256:steps+=8;
r7=r0;
{u32 x=r7,y=(LD(u32,4,(36u+r4),6468184u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r2;
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(0u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L62b281;
L62b26d:steps+=1;
if((sf^of))goto L62b275;
L62b26f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r4),6468207u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L62b281;
L62b275:steps+=4;
r7=LD(u32,4,(36u+r4),6468213u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r3;
{u32 x=r6,y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62b281:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6468225u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6468226u);r4=p;}
r0=r5;
{u32 t=6461696u,p=r4-4;ST(u32,4,p,6468234u,6468229u);r4=p;pc=t;goto out;}
L62b28a:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(0u+r1);
L62b290:steps+=10;
r2=LD(u32,4,(28u+r4),6468240u);
{u32 x=r2,y=(LD(u32,4,(8u+r5),6468244u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(32u+r4),6468247u);
{u32 x=r0,y=(LD(u32,4,(12u+r5),6468251u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(92u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6468258u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6468259u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6468260u);r4=p;}
r0=r5;
{u32 t=6461760u,p=r4-4;ST(u32,4,p,6468268u,6468263u);r4=p;pc=t;goto out;}
L62b2ac:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6468274u);
ST(u32,4,(24u+r4),r2,6468278u);
if(!zf)goto L62b2c5;
L62b2bc:steps+=2;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62b697;
L62b2c5:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6468293u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L62b323;
L62b2cc:steps+=1;
if((sf^of))goto L62b2d5;
L62b2ce:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6468302u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62b323;
L62b2d5:steps+=6;
r1=LD(u32,4,(36u+r4),6468309u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r3;
{u32 x=r0,y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62b44f;
L62b2e9:steps+=1;
if(!((sf^of)|zf))goto L62b2f3;
L62b2eb:steps+=2;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L62b44f;
L62b2f3:steps+=3;
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L62b697;
L62b2fd:steps+=4;
{u32 x=r7,y=(4294966272u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L62b3f6;
L62b30e:steps+=1;
if((sf^of))goto L62b31a;
L62b310:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r4),6468368u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L62b3f6;
L62b31a:steps+=3;
r7=r1;
r6=r0;
goto L62b3f6;
L62b323:steps+=2;
r0=(92u+r4);
{u32 t=6531424u,p=r4-4;ST(u32,4,p,6468396u,6468391u);r4=p;pc=t;goto out;}
L62b32c:steps+=4;
r1=r0;
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62b402;
L62b339:steps+=2;
{u32 x=r2,y=(LD(u32,4,(56u+r4),6468409u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L62b38f;
L62b33f:steps+=1;
if((sf^of))goto L62b347;
L62b341:steps+=2;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6468417u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62b38f;
L62b347:steps+=15;
r1=LD(u32,4,(20u+r4),6468423u);
r7=LD(u32,4,(8u+r5),6468427u);
r3=LD(u32,4,(12u+r5),6468430u);
ST(u32,4,(60u+r4),r1,6468433u);
r1=LD(u32,4,(24u+r4),6468437u);
ST(u32,4,(64u+r4),r1,6468441u);
r1=LD(u32,4,(52u+r4),6468445u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(68u+r4),r0,6468451u);
r0=LD(u32,4,(56u+r4),6468455u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r7,6468463u);
ST(u32,4,(72u+r4),r2,6468467u);
if(!((sf^of)|zf))goto L62b435;
L62b37d:steps+=1;
if((sf^of))goto L62b38b;
L62b37f:steps+=2;
{u32 x=r1,y=(44100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L62b435;
L62b38b:steps+=2;
r6=r3;
goto L62b402;
L62b38f:steps+=8;
r1=LD(u32,4,(36u+r4),6468495u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(84u+r4),r1,6468502u);
r1=r3;
{u32 x=r1,y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r1,6468513u);
if((sf^of))goto L62b44f;
L62b3ab:steps+=1;
if(!((sf^of)|zf))goto L62b3b7;
L62b3ad:steps+=2;
{u32 x=r7,y=(LD(u32,4,(84u+r4),6468525u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L62b44f;
L62b3b7:steps+=3;
r1=LD(u32,4,(28u+r4),6468535u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),6468539u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62b41d;
L62b3c0:steps+=3;
r1=LD(u32,4,(32u+r4),6468544u);
{u32 x=r1,y=(LD(u32,4,(12u+r5),6468548u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62b41d;
L62b3c9:steps+=8;
r2=LD(u32,4,(20u+r4),6468553u);
r0=LD(u32,4,(24u+r4),6468557u);
{u32 x=r7,y=(4294966272u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,6468572u);
ST(u32,4,(32u+r4),r0,6468576u);
if(!((sf^of)|zf))goto L62b3f6;
L62b3e6:steps+=1;
if((sf^of))goto L62b3ee;
L62b3e8:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r4),6468584u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L62b3f6;
L62b3ee:steps+=2;
r7=LD(u32,4,(84u+r4),6468590u);
r6=LD(u32,4,(88u+r4),6468594u);
L62b3f6:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6468598u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6468599u);r4=p;}
r0=r5;
{u32 t=6461696u,p=r4-4;ST(u32,4,p,6468607u,6468602u);r4=p;pc=t;goto out;}
L62b3ff:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62b402:steps+=2;
{u32 x=r3,y=(LD(u32,4,(32u+r4),6468610u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L62b44f;
L62b408:steps+=1;
if((sf^of)){if(steps>=X->end){pc=6468240u;goto out_flags;}goto L62b290;}
L62b40e:steps+=3;
r1=LD(u32,4,(28u+r4),6468622u);
{u32 x=LD(u32,4,(36u+r4),6468626u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62b44f;
L62b418:steps+=1;
{if(steps>=X->end){pc=6468240u;goto out_flags;}goto L62b290;}
L62b41d:steps+=6;
r1=LD(u32,4,(20u+r4),6468637u);
ST(u32,4,(28u+r4),r1,6468641u);
r1=LD(u32,4,(24u+r4),6468645u);
ST(u32,4,(32u+r4),r1,6468649u);
ST(u32,4,(76u+r4),r0,6468653u);
ST(u32,4,(80u+r4),r2,6468657u);
L62b435:steps+=2;
{u32 x=r3,y=(LD(u32,4,(32u+r4),6468661u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6468096u;goto out_flags;}goto L62b200;}
L62b43f:steps+=1;
if(!((sf^of)|zf))goto L62b44f;
L62b441:steps+=3;
r2=LD(u32,4,(28u+r4),6468673u);
{u32 x=LD(u32,4,(36u+r4),6468677u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6468096u;goto out_flags;}goto L62b200;}
L62b44f:steps+=6;
r0=LD(u32,4,(64u+r4),6468687u);
r1=LD(u32,4,(60u+r4),6468691u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6468695u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6468696u);r4=p;}
r0=r5;
{u32 t=6461696u,p=r4-4;ST(u32,4,p,6468704u,6468699u);r4=p;pc=t;goto out;}
L62b460:steps+=9;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6468707u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6468708u);r4=p;}
r2=(108u+r4);
ST(u32,4,(56u+r5),r0,6468713u);
ST(u32,4,(60u+r5),r0,6468716u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6468719u);r4=p;}
r0=r5;
{u32 t=6461760u,p=r4-4;ST(u32,4,p,6468727u,6468722u);r4=p;pc=t;goto out;}
L62b477:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L62b49a;
L62b47e:steps+=1;
if((sf^of))goto L62b484;
L62b480:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62b49a;
L62b484:steps+=2;
r6=(92u+r4);
{u32 t=6533920u,p=r4-4;ST(u32,4,p,6468749u,6468744u);r4=p;pc=t;goto out;}
L62b48d:steps+=7;
{u32 x=LD(u32,4,r4,6468749u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6468750u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6468751u);r4+=4;r7=x;}
r0=4294967294u;
{u32 x=LD(u32,4,r4,6468757u);r4+=4;r5=x;}
{u32 x=r4,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6468761u);r4+=4;goto out;}
L62b49a:steps+=3;
r7=LD(u32,4,(16u+r4),6468762u);
{u32 x=r7,y=(LD(u32,4,(72u+r5),6468766u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62b4c2;
L62b4a3:steps+=2;
r6=r5;
{u32 t=6464496u,p=r4-4;ST(u32,4,p,6468778u,6468773u);r4=p;pc=t;goto out;}
L62b4aa:steps+=3;
r0=(92u+r4);
ST(u32,4,(72u+r5),r7,6468782u);
{u32 t=6531456u,p=r4-4;ST(u32,4,p,6468790u,6468785u);r4=p;pc=t;goto out;}
L62b4b6:steps+=3;
ST(u32,4,(68u+r5),r0,6468790u);
ST(u32,4,(64u+r5),3u,6468793u);
goto L62b4ca;
L62b4c2:steps+=2;
r1=(104u+r5);
{u32 t=6528032u,p=r4-4;ST(u32,4,p,6468810u,6468805u);r4=p;pc=t;goto out;}
L62b4ca:steps+=4;
r0=LD(u32,4,(68u+r5),6468810u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6468813u);r4=p;}
r0=LD(u32,4,(96u+r5),6468814u);
{u32 t=6533424u,p=r4-4;ST(u32,4,p,6468822u,6468817u);r4=p;pc=t;goto out;}
L62b4d6:steps+=4;
r7=LD(u32,4,(96u+r5),6468822u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(92u+r4);
{u32 t=6533184u,p=r4-4;ST(u32,4,p,6468837u,6468832u);r4=p;pc=t;goto out;}
L62b4e5:steps+=3;
r3=LD(u32,4,(96u+r5),6468837u);
r1=(108u+r4);
{u32 t=6533856u,p=r4-4;ST(u32,4,p,6468849u,6468844u);r4=p;pc=t;goto out;}
L62b4f1:steps+=4;
r2=(u32)((i32)r0>>31);
r1=r0;
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L62b547;
L62b4f8:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(0u+r3);
L62b500:steps+=2;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62b5e6;
L62b508:steps+=1;
if(!((sf^of)|zf))goto L62b512;
L62b50a:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62b5e6;
L62b512:steps+=6;
r1=LD(u32,4,(124u+r4),6468882u);
r2=LD(u32,4,(128u+r4),6468886u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62b5f3;
L62b52a:steps+=3;
r3=LD(u32,4,(96u+r5),6468906u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6533840u,p=r4-4;ST(u32,4,p,6468916u,6468911u);r4=p;pc=t;goto out;}
L62b534:steps+=3;
r3=LD(u32,4,(96u+r5),6468916u);
r1=(108u+r4);
{u32 t=6533856u,p=r4-4;ST(u32,4,p,6468928u,6468923u);r4=p;pc=t;goto out;}
L62b540:steps+=4;
r2=(u32)((i32)r0>>31);
r1=r0;
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6468864u;goto out_flags;}goto L62b500;}
L62b547:steps+=6;
r2=LD(u32,4,(64u+r4),6468935u);
r0=LD(u32,4,(60u+r4),6468939u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6468943u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6468944u);r4=p;}
r0=r5;
{u32 t=6461696u,p=r4-4;ST(u32,4,p,6468952u,6468947u);r4=p;pc=t;goto out;}
L62b558:steps+=4;
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6468956u);r4=p;}
r6=r5;
{u32 t=6461936u,p=r4-4;ST(u32,4,p,6468964u,6468959u);r4=p;pc=t;goto out;}
L62b564:steps+=6;
r6=r2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
ST(u32,4,(20u+r4),r7,6468973u);
if((sf^of))goto L62b697;
L62b577:steps+=1;
if(!((sf^of)|zf))goto L62b581;
L62b579:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62b697;
L62b581:steps+=2;
r0=(92u+r4);
{u32 t=6531424u,p=r4-4;ST(u32,4,p,6469002u,6468997u);r4=p;pc=t;goto out;}
L62b58a:steps+=2;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L62b5cf;
L62b58f:steps+=1;
if((sf^of))goto L62b596;
L62b591:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L62b5cf;
L62b596:steps+=2;
r0=(92u+r4);
{u32 t=6531280u,p=r4-4;ST(u32,4,p,6469023u,6469018u);r4=p;pc=t;goto out;}
L62b59f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62b5cf;
L62b5a3:steps+=6;
r2=(92u+r4);
ST(u32,4,(12u+r5),r6,6469031u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6469034u);r4=p;}
r6=r5;
ST(u32,4,(8u+r5),r7,6469037u);
{u32 t=6461936u,p=r4-4;ST(u32,4,p,6469045u,6469040u);r4=p;pc=t;goto out;}
L62b5b5:steps+=5;
r6=r2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(!((sf^of)|zf)){if(steps>=X->end){pc=6468993u;goto out_flags;}goto L62b581;}
L62b5c0:steps+=1;
if((sf^of))goto L62b5c6;
L62b5c2:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6468993u;goto out_flags;}goto L62b581;}
L62b5c6:steps+=2;
ST(u32,4,(20u+r4),r7,6469062u);
goto L62b697;
L62b5cf:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6469071u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6469072u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6469073u);r4=p;}
ST(u32,4,(32u+r4),r7,6469074u);
{u32 t=6466880u,p=r4-4;ST(u32,4,p,6469083u,6469078u);r4=p;pc=t;goto out;}
L62b5db:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6469086u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6469087u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6469088u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6469089u);r4+=4;r5=x;}
{u32 x=r4,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6469093u);r4+=4;goto out;}
L62b5e6:steps+=2;
ST(u32,4,(20u+r4),4294967160u,6469094u);
goto L62b68f;
L62b5f3:steps+=9;
r0=LD(u32,4,(72u+r5),6469107u);
r6=LD(u32,4,(44u+r5),6469110u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(LD(u32,4,(0u+r0+(r6<<0)),6469116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(4u+r0+(r6<<0)),6469119u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(56u+r5),r1,6469123u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r5),r2,6469128u);
if(!((sf^of)|zf))goto L62b619;
L62b60d:steps+=1;
if((sf^of))goto L62b613;
L62b60f:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62b619;
L62b613:steps+=2;
ST(u32,4,(56u+r5),r7,6469139u);
ST(u32,4,(60u+r5),r7,6469142u);
L62b619:steps+=8;
r0=LD(u32,4,(44u+r4),6469145u);
{u32 x=LD(u32,4,(56u+r5),6469149u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r5),z,6469149u);}
r1=LD(u32,4,(48u+r4),6469152u);
r6=LD(u32,4,(152u+r4),6469156u);
{u32 x=LD(u32,4,(60u+r5),6469163u),y=(r1)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r5),z,6469163u);}
r2=LD(u32,4,(60u+r5),6469166u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L62b687;
L62b635:steps+=1;
if((sf^of))goto L62b643;
L62b637:steps+=3;
r0=LD(u32,4,(56u+r5),6469175u);
{u32 x=r0,y=(LD(u32,4,(148u+r4),6469178u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L62b687;
L62b643:steps+=3;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6469187u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6469189u);r4=p;}
{u32 t=6466592u,p=r4-4;ST(u32,4,p,6469195u,6469190u);r4=p;pc=t;goto out;}
L62b64b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L62b687;
L62b652:steps+=1;
if((sf^of))goto L62b65d;
L62b654:steps+=2;
{u32 x=LD(u32,4,(148u+r4),6469204u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L62b687;
L62b65d:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(92u+r4);
ST(u32,4,(80u+r5),r0,6469219u);
ST(u32,4,(84u+r5),r0,6469222u);
ST(u32,4,(88u+r5),r0,6469225u);
ST(u32,4,(92u+r5),r0,6469228u);
{u32 t=6533920u,p=r4-4;ST(u32,4,p,6469236u,6469231u);r4=p;pc=t;goto out;}
L62b674:steps+=2;
r6=(108u+r4);
{u32 t=6533872u,p=r4-4;ST(u32,4,p,6469245u,6469240u);r4=p;pc=t;goto out;}
L62b67d:steps+=7;
{u32 x=LD(u32,4,r4,6469245u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6469246u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6469247u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6469250u);r4+=4;r5=x;}
{u32 x=r4,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6469254u);r4+=4;goto out;}
L62b687:steps+=1;
ST(u32,4,(20u+r4),4294967167u,6469255u);
L62b68f:steps+=1;
ST(u32,4,(24u+r4),4294967295u,6469263u);
L62b697:steps+=2;
r6=(92u+r4);
{u32 t=6533920u,p=r4-4;ST(u32,4,p,6469280u,6469275u);r4=p;pc=t;goto out;}
L62b6a0:steps+=2;
r6=(108u+r4);
{u32 t=6533872u,p=r4-4;ST(u32,4,p,6469289u,6469284u);r4=p;pc=t;goto out;}
L62b6a9:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r5;
ST(u32,4,(56u+r5),r0,6469294u);
ST(u32,4,(60u+r5),r0,6469297u);
{u32 t=6464496u,p=r4-4;ST(u32,4,p,6469305u,6469300u);r4=p;pc=t;goto out;}
L62b6b9:steps+=7;
r0=LD(u32,4,(20u+r4),6469305u);
{u32 x=LD(u32,4,r4,6469309u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6469310u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6469311u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6469312u);r4+=4;r5=x;}
{u32 x=r4,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6469316u);r4+=4;goto out;}
L62b6c5:steps+=6;
{u32 x=LD(u32,4,r4,6469317u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6469318u);r4+=4;r7=x;}
r0=4294967165u;
{u32 x=LD(u32,4,r4,6469324u);r4+=4;r5=x;}
{u32 x=r4,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6469328u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62b6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6469344u:goto L62b6e0;
case 6469423u:goto L62b72f;
case 6469434u:goto L62b73a;
case 6469442u:goto L62b742;
case 6469443u:goto L62b743;
case 6469455u:goto L62b74f;
case 6469463u:goto L62b757;
case 6469481u:goto L62b769;
case 6469491u:goto L62b773;
case 6469501u:goto L62b77d;
case 6469503u:goto L62b77f;
case 6469511u:goto L62b787;
case 6469523u:goto L62b793;
case 6469531u:goto L62b79b;
case 6469553u:goto L62b7b1;
case 6469555u:goto L62b7b3;
case 6469565u:goto L62b7bd;
case 6469575u:goto L62b7c7;
case 6469593u:goto L62b7d9;
case 6469602u:goto L62b7e2;
case 6469614u:goto L62b7ee;
case 6469620u:goto L62b7f4;
case 6469625u:goto L62b7f9;
case 6469653u:goto L62b815;
case 6469655u:goto L62b817;
case 6469659u:goto L62b81b;
case 6469665u:goto L62b821;
case 6469671u:goto L62b827;
case 6469680u:goto L62b830;
case 6469701u:goto L62b845;
case 6469714u:goto L62b852;
case 6469716u:goto L62b854;
case 6469725u:goto L62b85d;
case 6469741u:goto L62b86d;
case 6469752u:goto L62b878;
case 6469754u:goto L62b87a;
case 6469758u:goto L62b87e;
case 6469767u:goto L62b887;
case 6469772u:goto L62b88c;
case 6469779u:goto L62b893;
case 6469781u:goto L62b895;
case 6469791u:goto L62b89f;
case 6469800u:goto L62b8a8;
case 6469812u:goto L62b8b4;
case 6469815u:goto L62b8b7;
case 6469819u:goto L62b8bb;
case 6469829u:goto L62b8c5;
case 6469837u:goto L62b8cd;
case 6469851u:goto L62b8db;
case 6469864u:goto L62b8e8;
case 6469868u:goto L62b8ec;
case 6469880u:goto L62b8f8;
case 6469885u:goto L62b8fd;
case 6469910u:goto L62b916;
case 6469912u:goto L62b918;
case 6469921u:goto L62b921;
case 6469945u:goto L62b939;
case 6469952u:goto L62b940;
case 6469954u:goto L62b942;
case 6469958u:goto L62b946;
case 6469960u:goto L62b948;
case 6469968u:goto L62b950;
case 6469981u:goto L62b95d;
case 6469983u:goto L62b95f;
case 6469987u:goto L62b963;
case 6469993u:goto L62b969;
case 6470000u:goto L62b970;
case 6470008u:goto L62b978;
case 6470017u:goto L62b981;
case 6470026u:goto L62b98a;
case 6470028u:goto L62b98c;
case 6470037u:goto L62b995;
case 6470046u:goto L62b99e;
case 6470055u:goto L62b9a7;
case 6470065u:goto L62b9b1;
case 6470074u:goto L62b9ba;
case 6470083u:goto L62b9c3;
case 6470090u:goto L62b9ca;
default:goto out_flags;}
L62b6e0:steps+=24;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(68u+r4),6469347u);
r1=LD(u32,4,(64u+r4),6469351u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6469355u);r4=p;}
r5=LD(u32,4,(64u+r4),6469356u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6469360u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6469363u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6469364u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6469365u);r4=p;}
ST(u32,4,(44u+r4),r6,6469366u);
ST(u32,4,(48u+r4),r6,6469370u);
ST(u32,4,(52u+r4),r6,6469374u);
ST(u32,4,(56u+r4),r6,6469378u);
ST(u32,4,(60u+r4),r6,6469382u);
ST(u32,4,(64u+r4),r6,6469386u);
ST(u32,4,(68u+r4),r6,6469390u);
ST(u32,4,(72u+r4),r6,6469394u);
ST(u32,4,(28u+r4),r6,6469398u);
ST(u32,4,(32u+r4),r6,6469402u);
ST(u32,4,(36u+r4),r6,6469406u);
ST(u32,4,(40u+r4),r6,6469410u);
ST(u32,4,(20u+r4),r6,6469414u);
{u32 t=6467712u,p=r4-4;ST(u32,4,p,6469423u,6469418u);r4=p;pc=t;goto out;}
L62b72f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62b9ca;
L62b73a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6469434u);r4=p;}
r7=r5;
{u32 t=6464144u,p=r4-4;ST(u32,4,p,6469442u,6469437u);r4=p;pc=t;goto out;}
L62b742:steps+=1;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6469442u);r4=p;}
L62b743:steps+=3;
r3=LD(u32,4,(96u+r5),6469443u);
r1=(40u+r4);
{u32 t=6533856u,p=r4-4;ST(u32,4,p,6469455u,6469450u);r4=p;pc=t;goto out;}
L62b74f:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62b852;
L62b757:steps+=5;
r0=LD(u32,4,(72u+r5),6469463u);
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(48u+r5),6469469u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(40u+r4);
{u32 t=6534384u,p=r4-4;ST(u32,4,p,6469481u,6469476u);r4=p;pc=t;goto out;}
L62b769:steps+=4;
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6469485u);
if(!(sf^of))goto L62b77f;
L62b773:steps+=3;
r3=LD(u32,4,(96u+r5),6469491u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6533840u,p=r4-4;ST(u32,4,p,6469501u,6469496u);r4=p;pc=t;goto out;}
L62b77d:steps+=1;
{if(steps>=X->end){pc=6469443u;goto out_flags;}goto L62b743;}
L62b77f:steps+=3;
r0=LD(u32,4,(16u+r4),6469503u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62b793;
L62b787:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,(56u+r5),6469517u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r5),z,6469517u);}
{u32 x=LD(u32,4,(60u+r5),6469520u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r5),z,6469520u);}
L62b793:steps+=2;
r0=LD(u32,4,(48u+r5),6469523u);
{u32 t=6525312u,p=r4-4;ST(u32,4,p,6469531u,6469526u);r4=p;pc=t;goto out;}
L62b79b:steps+=7;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(LD(u32,4,(56u+r5),6469537u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(60u+r5),6469540u))&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(84u+r4),6469543u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L62b8fd;
L62b7b1:steps+=1;
if((sf^of))goto L62b7bd;
L62b7b3:steps+=2;
{u32 x=r0,y=(LD(u32,4,(80u+r4),6469555u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62b8fd;
L62b7bd:steps+=3;
r3=LD(u32,4,(96u+r5),6469565u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6533840u,p=r4-4;ST(u32,4,p,6469575u,6469570u);r4=p;pc=t;goto out;}
L62b7c7:steps+=5;
r7=(184u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6469581u);r4=p;}
r0=(44u+r4);
r1=r7;
{u32 t=6534016u,p=r4-4;ST(u32,4,p,6469593u,6469588u);r4=p;pc=t;goto out;}
L62b7d9:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6469593u);r4=p;}
r1=(104u+r5);
{u32 t=6528384u,p=r4-4;ST(u32,4,p,6469602u,6469597u);r4=p;pc=t;goto out;}
L62b7e2:steps+=4;
r1=LD(u32,4,(68u+r4),6469602u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62b845;
L62b7ee:steps+=2;
r2=LD(u32,4,(56u+r4),6469614u);
if(!((sf^of)|zf))goto L62b7f9;
L62b7f4:steps+=2;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L62b845;
L62b7f9:steps+=10;
r3=LD(u32,4,(72u+r5),6469625u);
r7=LD(u32,4,(44u+r5),6469628u);
r0=r3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(LD(u32,4,(0u+r0+(r7<<0)),6469636u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(LD(u32,4,(4u+r0+(r7<<0)),6469639u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(56u+r5),r2,6469643u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r5),r1,6469648u);
if(!((sf^of)|zf))goto L62b821;
L62b815:steps+=1;
if((sf^of))goto L62b81b;
L62b817:steps+=2;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62b821;
L62b81b:steps+=2;
ST(u32,4,(56u+r5),r6,6469659u);
ST(u32,4,(60u+r5),r6,6469662u);
L62b821:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62b845;
L62b827:steps+=2;
r0=(8u+r7);
r3=(0u+r3);
L62b830:steps+=8;
r2=LD(u32,4,(0u+r0),6469680u);
{u32 x=LD(u32,4,(56u+r5),6469682u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r5),z,6469682u);}
r2=LD(u32,4,(4u+r0),6469685u);
{u32 x=LD(u32,4,(60u+r5),6469688u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r5),z,6469688u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6469680u;goto out_flags;}goto L62b830;}
L62b845:steps+=3;
r0=LD(u32,4,(20u+r4),6469701u);
ST(u32,4,(16u+r4),r0,6469705u);
{if(steps>=X->end){pc=6469443u;goto out_flags;}goto L62b743;}
L62b852:steps+=1;
if(!(sf^of))goto L62b85d;
L62b854:steps+=2;
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62b8fd;
L62b85d:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6469725u);r4=p;}
r1=(28u+r4);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6469731u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6469733u);r4=p;}
r0=r5;
{u32 t=6461760u,p=r4-4;ST(u32,4,p,6469741u,6469736u);r4=p;pc=t;goto out;}
L62b86d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62b8fd;
L62b878:steps+=1;
if(!((sf^of)|zf))goto L62b87e;
L62b87a:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62b8fd;
L62b87e:steps+=2;
r0=(24u+r4);
{u32 t=6531456u,p=r4-4;ST(u32,4,p,6469767u,6469762u);r4=p;pc=t;goto out;}
L62b887:steps+=2;
{u32 x=LD(u32,4,(68u+r5),6469767u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62b895;
L62b88c:steps+=2;
r6=r5;
{u32 t=6464496u,p=r4-4;ST(u32,4,p,6469779u,6469774u);r4=p;pc=t;goto out;}
L62b893:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62b895:steps+=3;
r3=3u;
{u32 x=LD(u32,4,(64u+r5),6469786u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L62b8ec;
L62b89f:steps+=2;
r0=(24u+r4);
{u32 t=6531456u,p=r4-4;ST(u32,4,p,6469800u,6469795u);r4=p;pc=t;goto out;}
L62b8a8:steps+=5;
r7=LD(u32,4,(28u+r5),6469800u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r5),r0,6469807u);
if(((sf^of)|zf))goto L62b8c5;
L62b8b4:steps+=1;
r2=LD(u32,4,(40u+r5),6469812u);
L62b8b7:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6469815u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62b8c5;
L62b8bb:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6469815u;goto out_flags;}goto L62b8b7;}
L62b8c5:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62b9b1;
L62b8cd:steps+=5;
r2=r0;
r0=LD(u32,4,(96u+r5),6469839u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6469842u);r4=p;}
ST(u32,4,(72u+r5),r1,6469843u);
{u32 t=6533424u,p=r4-4;ST(u32,4,p,6469851u,6469846u);r4=p;pc=t;goto out;}
L62b8db:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r5;
ST(u32,4,(64u+r5),r3,6469856u);
{u32 t=6464144u,p=r4-4;ST(u32,4,p,6469864u,6469859u);r4=p;pc=t;goto out;}
L62b8e8:steps+=1;
ST(u32,4,(16u+r4),r6,6469864u);
L62b8ec:steps+=3;
r7=LD(u32,4,(96u+r5),6469868u);
r0=(24u+r4);
{u32 t=6533184u,p=r4-4;ST(u32,4,p,6469880u,6469875u);r4=p;pc=t;goto out;}
L62b8f8:steps+=1;
{if(steps>=X->end){pc=6469443u;goto out_flags;}goto L62b743;}
L62b8fd:steps+=7;
r0=LD(u32,4,(60u+r5),6469885u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6469888u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r5),r6,6469892u);
ST(u32,4,(84u+r5),r6,6469895u);
ST(u32,4,(88u+r5),r6,6469898u);
ST(u32,4,(92u+r5),r6,6469901u);
if(!((sf^of)|zf))goto L62b995;
L62b916:steps+=1;
if((sf^of))goto L62b921;
L62b918:steps+=3;
r1=LD(u32,4,(56u+r5),6469912u);
{u32 x=r1,y=(LD(u32,4,(80u+r4),6469915u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62b995;
L62b921:steps+=7;
r3=LD(u32,4,(80u+r4),6469921u);
{u32 x=r3,y=(LD(u32,4,(56u+r5),6469925u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(84u+r4),6469928u);
{u32 x=r7,y=(LD(u32,4,(60u+r5),6469932u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(104u+r5);
{u32 t=6529456u,p=r4-4;ST(u32,4,p,6469945u,6469940u);r4=p;pc=t;goto out;}
L62b939:steps+=4;
r1=r0;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62b948;
L62b940:steps+=1;
if(!((sf^of)|zf))goto L62b946;
L62b942:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L62b948;
L62b946:steps+=1;
r1=r3;
L62b948:steps+=2;
r0=(104u+r5);
{u32 t=6529536u,p=r4-4;ST(u32,4,p,6469968u,6469963u);r4=p;pc=t;goto out;}
L62b950:steps+=6;
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,(56u+r5),6469971u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r5),z,6469971u);}
{u32 x=LD(u32,4,(60u+r5),6469974u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r5),z,6469974u);}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L62b981;
L62b95d:steps+=1;
if((sf^of))goto L62b963;
L62b95f:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62b981;
L62b963:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6469987u);r4=p;}
{u32 t=6464528u,p=r4-4;ST(u32,4,p,6469993u,6469988u);r4=p;pc=t;goto out;}
L62b969:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L62b981;
L62b970:steps+=3;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6470000u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6470002u);r4=p;}
{u32 t=6466592u,p=r4-4;ST(u32,4,p,6470008u,6470003u);r4=p;pc=t;goto out;}
L62b978:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r5),r0,6470011u);
ST(u32,4,(60u+r5),r2,6470014u);
L62b981:steps+=3;
r2=LD(u32,4,(60u+r5),6470017u);
{u32 x=r2,y=(LD(u32,4,(84u+r4),6470020u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6469921u;goto out_flags;}goto L62b921;}
L62b98a:steps+=1;
if(!((sf^of)|zf))goto L62b995;
L62b98c:steps+=3;
r0=LD(u32,4,(56u+r5),6470028u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),6470031u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6469921u;goto out_flags;}goto L62b921;}
L62b995:steps+=2;
r6=(24u+r4);
{u32 t=6533920u,p=r4-4;ST(u32,4,p,6470046u,6470041u);r4=p;pc=t;goto out;}
L62b99e:steps+=2;
r6=(40u+r4);
{u32 t=6533872u,p=r4-4;ST(u32,4,p,6470055u,6470050u);r4=p;pc=t;goto out;}
L62b9a7:steps+=7;
{u32 x=LD(u32,4,r4,6470055u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6470056u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6470057u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6470060u);r4+=4;r5=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6470064u);r4+=4;goto out;}
L62b9b1:steps+=2;
r6=(24u+r4);
{u32 t=6533920u,p=r4-4;ST(u32,4,p,6470074u,6470069u);r4=p;pc=t;goto out;}
L62b9ba:steps+=2;
r6=(40u+r4);
{u32 t=6533872u,p=r4-4;ST(u32,4,p,6470083u,6470078u);r4=p;pc=t;goto out;}
L62b9c3:steps+=3;
{u32 x=LD(u32,4,r4,6470083u);r4+=4;r3=x;}
r0=4294967159u;
{u32 x=LD(u32,4,r4,6470089u);r4+=4;r7=x;}
L62b9ca:steps+=4;
{u32 x=LD(u32,4,r4,6470090u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6470091u);r4+=4;r5=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6470095u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62b9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6470096u:goto L62b9d0;
case 6470108u:goto L62b9dc;
case 6470124u:goto L62b9ec;
case 6470143u:goto L62b9ff;
case 6470153u:goto L62ba09;
case 6470159u:goto L62ba0f;
case 6470169u:goto L62ba19;
case 6470182u:goto L62ba26;
case 6470188u:goto L62ba2c;
case 6470196u:goto L62ba34;
case 6470204u:goto L62ba3c;
case 6470206u:goto L62ba3e;
case 6470214u:goto L62ba46;
case 6470223u:goto L62ba4f;
case 6470240u:goto L62ba60;
case 6470260u:goto L62ba74;
case 6470281u:goto L62ba89;
case 6470283u:goto L62ba8b;
case 6470293u:goto L62ba95;
case 6470303u:goto L62ba9f;
case 6470311u:goto L62baa7;
case 6470337u:goto L62bac1;
case 6470351u:goto L62bacf;
case 6470367u:goto L62badf;
case 6470377u:goto L62bae9;
default:goto out_flags;}
L62b9d0:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6470099u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6470100u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6470102u);r4=p;}
{u32 t=6466592u,p=r4-4;ST(u32,4,p,6470108u,6470103u);r4=p;pc=t;goto out;}
L62b9dc:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6470108u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6470110u);r4=p;}
ST(u32,4,(28u+r4),r0,6470111u);
ST(u32,4,(32u+r4),r2,6470115u);
{u32 t=6466720u,p=r4-4;ST(u32,4,p,6470124u,6470119u);r4=p;pc=t;goto out;}
L62b9ec:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r7),6470127u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
ST(u32,4,(4u+r4),r3,6470133u);
ST(u32,4,(8u+r4),r2,6470137u);
if(!(sf^of))goto L62ba09;
L62b9ff:steps+=4;
r0=4294967165u;
{u32 x=LD(u32,4,r4,6470148u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6470152u);r4+=4;goto out;}
L62ba09:steps+=2;
{u32 x=LD(u32,4,(4u+r7),6470153u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62ba19;
L62ba0f:steps+=4;
r0=4294967158u;
{u32 x=LD(u32,4,r4,6470164u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6470168u);r4+=4;goto out;}
L62ba19:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6470169u);r4=p;}
r5=LD(u32,4,(32u+r4),6470170u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62bae9;
L62ba26:steps+=2;
r1=LD(u32,4,(28u+r4),6470182u);
if(!((sf^of)|zf))goto L62ba34;
L62ba2c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62bae9;
L62ba34:steps+=2;
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L62bae9;
L62ba3c:steps+=1;
if((sf^of))goto L62ba46;
L62ba3e:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L62bae9;
L62ba46:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6470214u);r4=p;}
r6=LD(u32,4,(28u+r7),6470215u);
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(sf)goto L62baa7;
L62ba4f:steps+=5;
r1=LD(u32,4,(44u+r7),6470223u);
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=(8u+r1+(r0<<0));
goto L62ba60;
L62ba60:steps+=7;
r2=LD(u32,4,(0u+r3),6470240u);
{u32 x=LD(u32,4,(20u+r4),6470242u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6470242u);}
r0=LD(u32,4,(4u+r3),6470246u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6470249u);r4=p;}
{u32 x=LD(u32,4,(28u+r4),6470250u),y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6470250u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6470254u);r4=p;}
{u32 t=6466720u,p=r4-4;ST(u32,4,p,6470260u,6470255u);r4=p;pc=t;goto out;}
L62ba74:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r4),6470263u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6470263u);}
r0=LD(u32,4,(16u+r4),6470267u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6470275u);
if(!((sf^of)|zf))goto L62ba9f;
L62ba89:steps+=1;
if((sf^of))goto L62ba95;
L62ba8b:steps+=3;
r1=LD(u32,4,(12u+r4),6470283u);
{u32 x=LD(u32,4,(32u+r4),6470287u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62ba9f;
L62ba95:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6470240u;goto out_flags;}goto L62ba60;}
L62ba9f:steps+=2;
r3=LD(u32,4,(12u+r4),6470303u);
r1=LD(u32,4,(32u+r4),6470307u);
L62baa7:steps+=11;
r2=LD(u32,4,(48u+r7),6470311u);
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=LD(u32,4,(8u+r6+(r2<<0)),6470317u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(LD(u32,4,(16u+r4),6470323u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6470328u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6470329u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6470330u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6470331u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6470337u,6470332u);r4=p;pc=t;goto out;}
L62bac1:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6470337u);r4=p;}
{u32 x=1000u,p=r4-4;ST(u32,4,p,x,6470339u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6470344u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6470345u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6470351u,6470346u);r4=p;pc=t;goto out;}
L62bacf:steps+=6;
{u32 x=r0,y=(LD(u32,4,(20u+r4),6470351u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(24u+r4),6470355u))&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6470359u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6470360u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6470361u);r4=p;}
{u32 t=6469344u,p=r4-4;ST(u32,4,p,6470367u,6470362u);r4=p;pc=t;goto out;}
L62badf:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6470370u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6470371u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6470372u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6470376u);r4+=4;goto out;}
L62bae9:steps+=5;
{u32 x=LD(u32,4,r4,6470377u);r4+=4;r5=x;}
r0=4294967165u;
{u32 x=LD(u32,4,r4,6470383u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6470387u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62bb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6470400u:goto L62bb00;
case 6470412u:goto L62bb0c;
case 6470428u:goto L62bb1c;
case 6470447u:goto L62bb2f;
case 6470457u:goto L62bb39;
case 6470463u:goto L62bb3f;
case 6470473u:goto L62bb49;
case 6470486u:goto L62bb56;
case 6470492u:goto L62bb5c;
case 6470500u:goto L62bb64;
case 6470508u:goto L62bb6c;
case 6470510u:goto L62bb6e;
case 6470518u:goto L62bb76;
case 6470527u:goto L62bb7f;
case 6470544u:goto L62bb90;
case 6470564u:goto L62bba4;
case 6470585u:goto L62bbb9;
case 6470587u:goto L62bbbb;
case 6470597u:goto L62bbc5;
case 6470607u:goto L62bbcf;
case 6470615u:goto L62bbd7;
case 6470641u:goto L62bbf1;
case 6470655u:goto L62bbff;
case 6470671u:goto L62bc0f;
case 6470681u:goto L62bc19;
case 6470751u:goto L62bc5f;
default:goto out_flags;}
L62bb00:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6470403u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6470404u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6470406u);r4=p;}
{u32 t=6466592u,p=r4-4;ST(u32,4,p,6470412u,6470407u);r4=p;pc=t;goto out;}
L62bb0c:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6470412u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6470414u);r4=p;}
ST(u32,4,(28u+r4),r0,6470415u);
ST(u32,4,(32u+r4),r2,6470419u);
{u32 t=6466720u,p=r4-4;ST(u32,4,p,6470428u,6470423u);r4=p;pc=t;goto out;}
L62bb1c:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r7),6470431u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
ST(u32,4,(4u+r4),r3,6470437u);
ST(u32,4,(8u+r4),r2,6470441u);
if(!(sf^of))goto L62bb39;
L62bb2f:steps+=4;
r0=4294967165u;
{u32 x=LD(u32,4,r4,6470452u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6470456u);r4+=4;goto out;}
L62bb39:steps+=2;
{u32 x=LD(u32,4,(4u+r7),6470457u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62bb49;
L62bb3f:steps+=4;
r0=4294967158u;
{u32 x=LD(u32,4,r4,6470468u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6470472u);r4+=4;goto out;}
L62bb49:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6470473u);r4=p;}
r5=LD(u32,4,(32u+r4),6470474u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62bc19;
L62bb56:steps+=2;
r1=LD(u32,4,(28u+r4),6470486u);
if(!((sf^of)|zf))goto L62bb64;
L62bb5c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62bc19;
L62bb64:steps+=2;
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L62bc19;
L62bb6c:steps+=1;
if((sf^of))goto L62bb76;
L62bb6e:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L62bc19;
L62bb76:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6470518u);r4=p;}
r6=LD(u32,4,(28u+r7),6470519u);
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(sf)goto L62bbd7;
L62bb7f:steps+=5;
r1=LD(u32,4,(44u+r7),6470527u);
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=(8u+r1+(r0<<0));
goto L62bb90;
L62bb90:steps+=7;
r2=LD(u32,4,(0u+r3),6470544u);
{u32 x=LD(u32,4,(20u+r4),6470546u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6470546u);}
r0=LD(u32,4,(4u+r3),6470550u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6470553u);r4=p;}
{u32 x=LD(u32,4,(28u+r4),6470554u),y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6470554u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6470558u);r4=p;}
{u32 t=6466720u,p=r4-4;ST(u32,4,p,6470564u,6470559u);r4=p;pc=t;goto out;}
L62bba4:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r4),6470567u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6470567u);}
r0=LD(u32,4,(16u+r4),6470571u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6470579u);
if(!((sf^of)|zf))goto L62bbcf;
L62bbb9:steps+=1;
if((sf^of))goto L62bbc5;
L62bbbb:steps+=3;
r1=LD(u32,4,(12u+r4),6470587u);
{u32 x=LD(u32,4,(32u+r4),6470591u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62bbcf;
L62bbc5:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6470544u;goto out_flags;}goto L62bb90;}
L62bbcf:steps+=2;
r3=LD(u32,4,(12u+r4),6470607u);
r1=LD(u32,4,(32u+r4),6470611u);
L62bbd7:steps+=11;
r2=LD(u32,4,(48u+r7),6470615u);
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=LD(u32,4,(8u+r6+(r2<<0)),6470621u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(LD(u32,4,(16u+r4),6470627u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6470632u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6470633u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6470634u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6470635u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6470641u,6470636u);r4=p;pc=t;goto out;}
L62bbf1:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6470641u);r4=p;}
{u32 x=1000u,p=r4-4;ST(u32,4,p,x,6470643u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6470648u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6470649u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6470655u,6470650u);r4=p;pc=t;goto out;}
L62bbff:steps+=6;
{u32 x=r0,y=(LD(u32,4,(20u+r4),6470655u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(24u+r4),6470659u))&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6470663u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6470664u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6470665u);r4=p;}
{u32 t=6467712u,p=r4-4;ST(u32,4,p,6470671u,6470666u);r4=p;pc=t;goto out;}
L62bc0f:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6470674u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6470675u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6470676u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6470680u);r4+=4;goto out;}
L62bc19:steps+=5;
{u32 x=LD(u32,4,r4,6470681u);r4+=4;r5=x;}
r0=4294967165u;
{u32 x=LD(u32,4,r4,6470687u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6470691u);r4+=4;goto out;}
L62bc5f:steps+=3;
r0=LD(u32,4,(56u+r1),6470751u);
r2=LD(u32,4,(60u+r1),6470754u);
{pc=LD(u32,4,r4,6470757u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62bc70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6470768u:goto L62bc70;
case 6470795u:goto L62bc8b;
case 6470809u:goto L62bc99;
case 6470815u:goto L62bc9f;
case 6470823u:goto L62bca7;
case 6470837u:goto L62bcb5;
case 6470856u:goto L62bcc8;
case 6470868u:goto L62bcd4;
case 6470886u:goto L62bce6;
case 6470902u:goto L62bcf6;
case 6470904u:goto L62bcf8;
case 6470913u:goto L62bd01;
case 6470923u:goto L62bd0b;
case 6470958u:goto L62bd2e;
case 6470973u:goto L62bd3d;
default:goto out_flags;}
L62bc70:steps+=10;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6470771u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6470772u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(64u+r7),6470777u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,6470781u);
ST(u32,4,(8u+r4),r6,6470785u);
ST(u32,4,(12u+r4),r6,6470789u);
if(!(sf^of))goto L62bc99;
L62bc8b:steps+=6;
{u32 x=LD(u32,4,r4,6470795u);r4+=4;r6=x;}
r0=4294967165u;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6470804u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6470808u);r4+=4;goto out;}
L62bc99:steps+=3;
{u32 x=LD(u32,4,(4u+r7),6470809u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6470812u);r4=p;}
if(zf)goto L62bd0b;
L62bc9f:steps+=3;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6470815u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6470817u);r4=p;}
{u32 t=6466592u,p=r4-4;ST(u32,4,p,6470823u,6470818u);r4=p;pc=t;goto out;}
L62bca7:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6470823u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6470825u);r4=p;}
ST(u32,4,(36u+r4),r0,6470826u);
r5=r2;
{u32 t=6466720u,p=r4-4;ST(u32,4,p,6470837u,6470832u);r4=p;pc=t;goto out;}
L62bcb5:steps+=6;
r6=LD(u32,4,(28u+r7),6470837u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r4),r0,6470846u);
ST(u32,4,(16u+r4),r2,6470850u);
if(sf)goto L62bd0b;
L62bcc8:steps+=4;
r1=LD(u32,4,(44u+r7),6470856u);
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=(8u+r1+(r0<<0));
L62bcd4:steps+=7;
r2=LD(u32,4,(0u+r3),6470868u);
{u32 x=LD(u32,4,(20u+r4),6470870u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6470870u);}
r0=LD(u32,4,(4u+r3),6470874u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6470877u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6470878u);r4=p;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=6466720u,p=r4-4;ST(u32,4,p,6470886u,6470881u);r4=p;pc=t;goto out;}
L62bce6:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r4),6470889u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6470889u);}
{u32 x=LD(u32,4,(16u+r4),6470893u),y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6470893u);}
{u32 x=LD(u32,4,(60u+r7),6470897u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L62bd0b;
L62bcf6:steps+=1;
if((sf^of))goto L62bd01;
L62bcf8:steps+=3;
r0=LD(u32,4,(56u+r7),6470904u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),6470907u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62bd0b;
L62bd01:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6470868u;goto out_flags;}goto L62bcd4;}
L62bd0b:steps+=13;
r1=LD(u32,4,(48u+r7),6470923u);
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=LD(u32,4,(8u+r6+(r1<<0)),6470929u);
r2=(u32)((i32)r0>>31);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6470934u);r4=p;}
r3=r2;
r2=LD(u32,4,(60u+r7),6470938u);
{u32 x=1000u,p=r4-4;ST(u32,4,p,x,6470941u);r4=p;}
r6=r0;
r0=LD(u32,4,(56u+r7),6470948u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6470951u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6470952u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6470958u,6470953u);r4=p;pc=t;goto out;}
L62bd2e:steps+=7;
{u32 x=r0,y=(LD(u32,4,(20u+r4),6470958u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6470962u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6470963u);r4=p;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6470966u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6470967u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6470973u,6470968u);r4=p;pc=t;goto out;}
L62bd3d:steps+=7;
{u32 x=r0,y=(LD(u32,4,(12u+r4),6470973u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6470977u);r4+=4;r3=x;}
{u32 x=r2,y=(LD(u32,4,(12u+r4),6470978u))&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6470982u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6470983u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6470987u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62bd50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6470992u:goto L62bd50;
case 6470998u:goto L62bd56;
case 6471004u:goto L62bd5c;
case 6471014u:goto L62bd66;
case 6471043u:goto L62bd83;
case 6471050u:goto L62bd8a;
case 6471055u:goto L62bd8f;
case 6471058u:goto L62bd92;
default:goto out_flags;}
L62bd50:steps+=2;
{u32 x=LD(u32,4,(4u+r1),6470992u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62bd66;
L62bd56:steps+=2;
{u32 x=LD(u32,4,(64u+r1),6470998u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62bd66;
L62bd5c:steps+=4;
r0=LD(u32,4,(72u+r1),6471004u);
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(48u+r1),6471010u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6471013u);r4+=4;goto out;}
L62bd66:steps+=2;
r0=LD(u32,4,(48u+r1),6471014u);
{pc=LD(u32,4,r4,6471017u);r4+=4;goto out;}
L62bd83:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(52u+r1),6471046u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6471049u);r4+=4;goto out;}
L62bd8a:steps+=2;
{u32 x=r0,y=(LD(u32,4,(28u+r1),6471050u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6471043u;goto out_flags;}goto L62bd83;}
L62bd8f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6471057u);r4+=4;goto out;}
L62bd92:steps+=2;
r0=LD(u32,4,(52u+r1),6471058u);
{pc=LD(u32,4,r4,6471061u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62bda0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6471072u:goto L62bda0;
case 6471089u:goto L62bdb1;
case 6471102u:goto L62bdbe;
case 6471107u:goto L62bdc3;
case 6471112u:goto L62bdc8;
case 6471124u:goto L62bdd4;
case 6471130u:goto L62bdda;
case 6471136u:goto L62bde0;
case 6471148u:goto L62bdec;
case 6471152u:goto L62bdf0;
case 6471160u:goto L62bdf8;
case 6471166u:goto L62bdfe;
case 6471173u:goto L62be05;
case 6471190u:goto L62be16;
case 6471196u:goto L62be1c;
case 6471204u:goto L62be24;
case 6471208u:goto L62be28;
case 6471210u:goto L62be2a;
case 6471224u:goto L62be38;
case 6471232u:goto L62be40;
case 6471245u:goto L62be4d;
case 6471248u:goto L62be50;
case 6471328u:goto L62bea0;
case 6471332u:goto L62bea4;
case 6471354u:goto L62beba;
case 6471358u:goto L62bebe;
case 6471368u:goto L62bec8;
case 6471385u:goto L62bed9;
case 6471390u:goto L62bede;
case 6471405u:goto L62beed;
case 6471415u:goto L62bef7;
case 6471459u:goto L62bf23;
case 6471487u:goto L62bf3f;
case 6471518u:goto L62bf5e;
case 6471551u:goto L62bf7f;
case 6471583u:goto L62bf9f;
case 6471615u:goto L62bfbf;
case 6471647u:goto L62bfdf;
case 6471679u:goto L62bfff;
case 6471711u:goto L62c01f;
case 6471755u:goto L62c04b;
case 6471787u:goto L62c06b;
case 6471823u:goto L62c08f;
case 6471825u:goto L62c091;
case 6471885u:goto L62c0cd;
case 6471897u:goto L62c0d9;
case 6471903u:goto L62c0df;
case 6471914u:goto L62c0ea;
case 6471950u:goto L62c10e;
case 6471998u:goto L62c13e;
case 6472046u:goto L62c16e;
case 6472094u:goto L62c19e;
case 6472127u:goto L62c1bf;
case 6472159u:goto L62c1df;
case 6472208u:goto L62c210;
case 6472266u:goto L62c24a;
case 6472270u:goto L62c24e;
case 6472278u:goto L62c256;
case 6472282u:goto L62c25a;
case 6472290u:goto L62c262;
case 6472294u:goto L62c266;
case 6472302u:goto L62c26e;
case 6472306u:goto L62c272;
case 6472314u:goto L62c27a;
case 6472318u:goto L62c27e;
case 6472327u:goto L62c287;
case 6472335u:goto L62c28f;
case 6472343u:goto L62c297;
case 6472351u:goto L62c29f;
case 6472359u:goto L62c2a7;
case 6472366u:goto L62c2ae;
case 6472416u:goto L62c2e0;
case 6472468u:goto L62c314;
case 6472512u:goto L62c340;
default:goto out_flags;}
L62bda0:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6471075u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6471076u);r4=p;}
r5=LD(u32,4,(32u+r4),6471077u);
{u32 x=LD(u32,4,(64u+r5),6471081u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6471085u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6471086u);r4=p;}
if(!(sf^of))goto L62bdbe;
L62bdb1:steps+=7;
r0=4294967165u;
{u32 x=LD(u32,4,r4,6471094u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6471095u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6471096u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6471097u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6471101u);r4+=4;goto out;}
L62bdbe:steps+=1;
r3=4u;
L62bdc3:steps+=2;
{u32 x=LD(u32,4,(64u+r5),6471107u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62bdda;
L62bdc8:steps+=3;
r1=(104u+r5);
r6=(28u+r4);
{u32 t=6529456u,p=r4-4;ST(u32,4,p,6471124u,6471119u);r4=p;pc=t;goto out;}
L62bdd4:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62bdf8;
L62bdda:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6471130u);r4=p;}
{u32 t=6464528u,p=r4-4;ST(u32,4,p,6471136u,6471131u);r4=p;pc=t;goto out;}
L62bde0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62bef7;
L62bdec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6471107u;goto out_flags;}goto L62bdc3;}
L62bdf0:steps+=6;
{u32 x=LD(u32,4,r4,6471152u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6471153u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6471154u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6471155u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6471159u);r4+=4;goto out;}
L62bdf8:steps+=1;
if(((sf^of)|zf))goto L62beed;
L62bdfe:steps+=2;
r1=r5;
{u32 t=6470992u,p=r4-4;ST(u32,4,p,6471173u,6471168u);r4=p;pc=t;goto out;}
L62be05:steps+=6;
r3=LD(u32,4,(4u+r0),6471173u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(48u+r4),6471179u);
ST(u32,4,(32u+r4),r3,6471183u);
r2=(u32)((i32)r0>>31);
if(!zf)goto L62be1c;
L62be16:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
goto L62be24;
L62be1c:steps+=3;
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L62be24:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62be2a;
L62be28:steps+=1;
r7=r0;
L62be2a:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6471214u);
if(((sf^of)|zf))goto L62bebe;
L62be38:steps+=2;
r6=LD(u32,4,(44u+r4),6471224u);
ST(u32,4,(24u+r4),r6,6471228u);
L62be40:steps+=5;
r1=LD(u32,4,(28u+r4),6471232u);
r5=LD(u32,4,(0u+r1+(r0<<2)),6471236u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62bea4;
L62be4d:steps+=1;
r1=(0u+r1);
L62be50:steps+=24;
r0=LD(u32,4,(0u+r5+(r1<<2)),6471248u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(9u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4294934528u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
r3=(4294934528u+r0);
{u32 x=((r2>>0)&65535u),y=(1u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r2>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r3=(r3&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 x=((r3>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(32767u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(((sf^of)|zf)))<<0)&255u);
{u32 x=r0,y=(4294934529u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&65535u),y=(1u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r2>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r3>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(0u+r6),((r3>>0)&65535u),6471312u);
r3=LD(u32,4,(32u+r4),6471315u);
r0=(0u+r3+(r3<<0));
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6471248u;goto out_flags;}goto L62be50;}
L62bea0:steps+=1;
r0=LD(u32,4,(20u+r4),6471328u);
L62bea4:steps+=7;
r6=LD(u32,4,(24u+r4),6471332u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6471344u);
ST(u32,4,(24u+r4),r6,6471348u);
if((sf^of)){if(steps>=X->end){pc=6471232u;goto out_flags;}goto L62be40;}
L62beba:steps+=1;
r5=LD(u32,4,(40u+r4),6471354u);
L62bebe:steps+=3;
r0=(104u+r5);
r1=r7;
{u32 t=6529536u,p=r4-4;ST(u32,4,p,6471368u,6471363u);r4=p;pc=t;goto out;}
L62bec8:steps+=7;
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,(56u+r5),6471371u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r5),z,6471371u);}
r0=LD(u32,4,(52u+r4),6471374u);
{u32 x=LD(u32,4,(60u+r5),6471378u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r5),z,6471378u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62bede;
L62bed9:steps+=2;
r1=LD(u32,4,(72u+r5),6471385u);
ST(u32,4,(0u+r0),r1,6471388u);
L62bede:steps+=9;
r0=r3;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6471397u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6471398u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6471399u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6471400u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6471404u);r4+=4;goto out;}
L62beed:steps+=7;
r0=r7;
{u32 x=LD(u32,4,r4,6471407u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6471408u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6471409u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6471410u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6471414u);r4+=4;goto out;}
L62bef7:steps+=7;
{u32 x=LD(u32,4,r4,6471415u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6471416u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6471417u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6471420u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6471424u);r4+=4;goto out;}
L62bf23:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6471461u);r4+=4;goto out;}
L62bf3f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6471489u);r4+=4;goto out;}
L62bf5e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6471520u);r4+=4;goto out;}
L62bf7f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6471553u);r4+=4;goto out;}
L62bf9f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,6471585u);r4+=4;goto out;}
L62bfbf:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,6471617u);r4+=4;goto out;}
L62bfdf:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,6471649u);r4+=4;goto out;}
L62bfff:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,6471681u);r4+=4;goto out;}
L62c01f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,6471713u);r4+=4;goto out;}
L62c04b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6471757u);r4+=4;goto out;}
L62c06b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6471789u);r4+=4;goto out;}
L62c08f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L62c091:steps+=1;
{pc=LD(u32,4,r4,6471825u);r4+=4;goto out;}
L62c0cd:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r4),r0,6471887u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6471891u;if(X->exec(X->cpu,17,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6471891u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L62c0df;
L62c0d9:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6471897u;if(X->exec(X->cpu,18,70171183851120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6471897u;}LOAD_REGS;LOAD_FLAGS;
L62c0df:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6471903u;if(X->exec(X->cpu,61,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6471903u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6471905u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6471905u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6471909u;if(X->exec(X->cpu,4,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6471909u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,6471913u);r4+=4;goto out;}
L62c0ea:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6471914u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6471914u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,6471916u);r4+=4;goto out;}
L62c10e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6471952u);r4+=4;goto out;}
L62c13e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6472000u);r4+=4;goto out;}
L62c16e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6472048u);r4+=4;goto out;}
L62c19e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6472096u);r4+=4;goto out;}
L62c1bf:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,6472129u);r4+=4;goto out;}
L62c1df:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6472161u);r4+=4;goto out;}
L62c210:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6472210u);r4+=4;goto out;}
L62c24a:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c256;
L62c24e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6472270u;if(X->exec(X->cpu,4,66048007078020ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6472270u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6472276u;if(X->exec(X->cpu,5,66666482368512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6472276u;}LOAD_REGS;LOAD_FLAGS;
L62c256:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c262;
L62c25a:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6472282u;if(X->exec(X->cpu,4,66048007078024ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6472282u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6472288u;if(X->exec(X->cpu,5,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6472288u;}LOAD_REGS;LOAD_FLAGS;
L62c262:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c26e;
L62c266:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6472294u;if(X->exec(X->cpu,4,66048007078028ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6472294u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6472300u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6472300u;}LOAD_REGS;LOAD_FLAGS;
L62c26e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c27a;
L62c272:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6472306u;if(X->exec(X->cpu,4,66048007078032ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6472306u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6472312u;if(X->exec(X->cpu,5,66941360275456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6472312u;}LOAD_REGS;LOAD_FLAGS;
L62c27a:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c287;
L62c27e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6472318u;if(X->exec(X->cpu,4,66048007078036ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6472318u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6472324u;if(X->exec(X->cpu,5,67491116089344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6472324u;}LOAD_REGS;LOAD_FLAGS;
L62c287:steps+=3;
r1=LD(u32,4,(24u+r4),6472327u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c297;
L62c28f:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6472335u;if(X->exec(X->cpu,4,66048007078040ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6472335u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6472341u;if(X->exec(X->cpu,5,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6472341u;}LOAD_REGS;LOAD_FLAGS;
L62c297:steps+=3;
r1=LD(u32,4,(28u+r4),6472343u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c2a7;
L62c29f:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6472351u;if(X->exec(X->cpu,4,66048007078044ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6472351u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6472357u;if(X->exec(X->cpu,5,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6472357u;}LOAD_REGS;LOAD_FLAGS;
L62c2a7:steps+=3;
r0=4u;
{u32 x=LD(u32,4,r4,6472364u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6472365u);r4+=4;goto out;}
L62c2ae:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6472368u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6472369u);r4+=4;goto out;}
L62c2e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6472418u);r4+=4;goto out;}
L62c314:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6472470u);r4+=4;goto out;}
L62c340:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6472514u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62c350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6472528u:goto L62c350;
case 6472545u:goto L62c361;
case 6472549u:goto L62c365;
case 6472553u:goto L62c369;
case 6472557u:goto L62c36d;
case 6472561u:goto L62c371;
case 6472565u:goto L62c375;
case 6472591u:goto L62c38f;
case 6472598u:goto L62c396;
case 6472603u:goto L62c39b;
case 6472610u:goto L62c3a2;
case 6472619u:goto L62c3ab;
case 6472624u:goto L62c3b0;
case 6472627u:goto L62c3b3;
case 6472650u:goto L62c3ca;
case 6472664u:goto L62c3d8;
case 6472672u:goto L62c3e0;
case 6472750u:goto L62c42e;
default:goto out_flags;}
L62c350:steps+=6;
{u32 x=LD(u32,4,(4u+r4),6472528u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6472533u);r4=p;}
r3=LD(u32,4,(12u+r4),6472534u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6472538u);r4=p;}
r5=LD(u32,4,(20u+r4),6472539u);
if(zf)goto L62c3e0;
L62c361:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c3e0;
L62c365:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c3e0;
L62c369:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c3e0;
L62c36d:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c3e0;
L62c371:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c3e0;
L62c375:steps+=11;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6472567u);r4=p;}
r6=LD(u32,4,(0u+r0),6472568u);
ST(u32,4,(0u+r3),r6,6472570u);
r3=LD(u32,4,(4u+r0),6472572u);
ST(u32,4,(0u+r1),r3,6472575u);
r1=LD(u8,1,(24u+r0),6472577u);
ST(u32,4,(0u+r2),r1,6472581u);
r2=LD(u8,1,(25u+r0),6472583u);
ST(u32,4,(0u+r7),r2,6472587u);
if(zf)goto L62c396;
L62c38f:steps+=2;
r0=LD(u8,1,(28u+r0),6472591u);
ST(u32,4,(0u+r5),r0,6472595u);
L62c396:steps+=2;
{u32 x=r2,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62c3a2;
L62c39b:steps+=2;
r0=1u;
goto L62c3ab;
L62c3a2:steps+=3;
r0=(u32)(i32)(i8)(((r2>>0)&255u));
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L62c3ab:steps+=2;
{u32 x=((r2>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c3b3;
L62c3b0:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L62c3b3:steps+=9;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=2147483647u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6472643u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6472643u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6472647u);r4+=4;r6=x;}
if((cf|zf))goto L62c3d8;
L62c3ca:steps+=3;
r2=LD(u32,4,(12u+r4),6472650u);
r0=8123868u;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6472664u,6472659u);r4=p;pc=t;goto out;}
L62c3d8:steps+=4;
{u32 x=LD(u32,4,r4,6472664u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6472670u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6472671u);r4+=4;goto out;}
L62c3e0:steps+=4;
{u32 x=LD(u32,4,r4,6472672u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6472675u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6472676u);r4+=4;goto out;}
L62c42e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6472752u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6472753u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62c440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6472768u:goto L62c440;
case 6472790u:goto L62c456;
case 6472794u:goto L62c45a;
case 6472803u:goto L62c463;
case 6472807u:goto L62c467;
case 6472814u:goto L62c46e;
case 6472821u:goto L62c475;
case 6472825u:goto L62c479;
case 6472829u:goto L62c47d;
case 6472833u:goto L62c481;
case 6472837u:goto L62c485;
case 6472916u:goto L62c4d4;
case 6472960u:goto L62c500;
case 6472964u:goto L62c504;
case 6472974u:goto L62c50e;
case 6472978u:goto L62c512;
case 6472989u:goto L62c51d;
case 6473034u:goto L62c54a;
case 6473072u:goto L62c570;
case 6473116u:goto L62c59c;
case 6473120u:goto L62c5a0;
case 6473125u:goto L62c5a5;
case 6473129u:goto L62c5a9;
case 6473171u:goto L62c5d3;
case 6473225u:goto L62c609;
case 6473229u:goto L62c60d;
case 6473236u:goto L62c614;
case 6473240u:goto L62c618;
case 6473250u:goto L62c622;
case 6473254u:goto L62c626;
case 6473260u:goto L62c62c;
case 6473264u:goto L62c630;
case 6473273u:goto L62c639;
default:goto out_flags;}
L62c440:steps+=8;
{u32 x=LD(u32,4,(4u+r4),6472768u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6472773u);r4=p;}
r3=LD(u32,4,(12u+r4),6472774u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6472778u);r4=p;}
r6=LD(u32,4,(32u+r4),6472779u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6472783u);r4=p;}
r7=LD(u32,4,(32u+r4),6472784u);
if(zf)goto L62c4d4;
L62c456:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c4d4;
L62c45a:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6472794u),y=(1024u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c4d4;
L62c463:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c4d4;
L62c467:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6472807u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c4d4;
L62c46e:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6472814u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c4d4;
L62c475:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c4d4;
L62c479:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c4d4;
L62c47d:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c4d4;
L62c481:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c4d4;
L62c485:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6472837u);r4=p;}
r5=LD(u32,4,(160u+r0),6472838u);
ST(u32,4,(0u+r3),r5,6472844u);
r3=LD(u32,4,(164u+r0),6472846u);
r5=LD(u32,4,(28u+r4),6472852u);
ST(u32,4,(0u+r5),r3,6472856u);
r3=LD(u32,4,(168u+r0),6472859u);
r5=LD(u32,4,(32u+r4),6472865u);
ST(u32,4,(0u+r5),r3,6472869u);
r3=LD(u8,1,(180u+r0),6472872u);
ST(u32,4,(0u+r7),r3,6472879u);
r7=LD(u8,1,(181u+r0),6472881u);
ST(u32,4,(0u+r6),r7,6472888u);
r6=LD(u32,4,(172u+r0),6472890u);
{u32 x=LD(u32,4,r4,6472896u);r4+=4;r5=x;}
ST(u32,4,(0u+r2),r6,6472897u);
r0=LD(u32,4,(176u+r0),6472899u);
{u32 x=LD(u32,4,r4,6472905u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6472906u);r4+=4;r6=x;}
ST(u32,4,(0u+r1),r0,6472907u);
r0=1024u;
{u32 x=LD(u32,4,r4,6472914u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6472915u);r4+=4;goto out;}
L62c4d4:steps+=5;
{u32 x=LD(u32,4,r4,6472916u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6472917u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6472920u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6472921u);r4+=4;goto out;}
L62c500:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c50e;
L62c504:steps+=3;
r2=LD(u32,4,(116u+r1),6472964u);
ST(u32,4,(0u+r6),r2,6472967u);
{u32 x=r0,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L62c50e:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c51d;
L62c512:steps+=3;
r1=LD(u8,1,(120u+r1),6472978u);
ST(u32,4,(0u+r7),r1,6472982u);
{u32 x=r0,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L62c51d:steps+=1;
{pc=LD(u32,4,r4,6472989u);r4+=4;goto out;}
L62c54a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6473036u);r4+=4;goto out;}
L62c570:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6473074u);r4+=4;goto out;}
L62c59c:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c5a5;
L62c5a0:steps+=2;
r1=LD(u32,4,(48u+r0),6473120u);
ST(u32,4,(0u+r2),r1,6473123u);
L62c5a5:steps+=2;
r0=LD(u32,4,(48u+r0),6473125u);
{pc=LD(u32,4,r4,6473128u);r4+=4;goto out;}
L62c5a9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6473131u);r4+=4;goto out;}
L62c5d3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6473173u);r4+=4;goto out;}
L62c609:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c62c;
L62c60d:steps+=3;
r6=(80u+r1);
ST(u32,4,(0u+r2),r6,6473232u);
goto L62c62c;
L62c614:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c622;
L62c618:steps+=3;
r0=(80u+r1);
ST(u32,4,(0u+r2),r0,6473243u);
r0=16u;
L62c622:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c62c;
L62c626:steps+=1;
ST(u32,4,(0u+r6),0u,6473254u);
L62c62c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c639;
L62c630:steps+=3;
r1=LD(u16,2,(22u+r1),6473264u);
ST(u32,4,(0u+r7),r1,6473268u);
{u32 x=r0,y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L62c639:steps+=2;
{u32 x=LD(u32,4,r4,6473273u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6473274u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62c640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6473280u:goto L62c640;
default:goto out_flags;}
L62c640:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(532u+r0),6473280u)))<<0)&255u);
{pc=LD(u32,4,r4,6473286u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62c660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6473312u:goto L62c660;
case 6473331u:goto L62c673;
case 6473369u:goto L62c699;
case 6473378u:goto L62c6a2;
case 6473393u:goto L62c6b1;
case 6473396u:goto L62c6b4;
case 6473405u:goto L62c6bd;
case 6473416u:goto L62c6c8;
case 6473422u:goto L62c6ce;
case 6473435u:goto L62c6db;
case 6473438u:goto L62c6de;
case 6473444u:goto L62c6e4;
case 6473533u:goto L62c73d;
case 6473536u:goto L62c740;
case 6473548u:goto L62c74c;
case 6473563u:goto L62c75b;
case 6473566u:goto L62c75e;
case 6473572u:goto L62c764;
case 6473581u:goto L62c76d;
case 6473586u:goto L62c772;
case 6473594u:goto L62c77a;
case 6473600u:goto L62c780;
case 6473624u:goto L62c798;
case 6473648u:goto L62c7b0;
case 6473653u:goto L62c7b5;
case 6473659u:goto L62c7bb;
case 6473676u:goto L62c7cc;
case 6473681u:goto L62c7d1;
case 6473687u:goto L62c7d7;
case 6473701u:goto L62c7e5;
case 6473704u:goto L62c7e8;
case 6473713u:goto L62c7f1;
case 6473732u:goto L62c804;
case 6473735u:goto L62c807;
case 6473744u:goto L62c810;
case 6473801u:goto L62c849;
case 6473804u:goto L62c84c;
case 6473810u:goto L62c852;
case 6473829u:goto L62c865;
case 6473832u:goto L62c868;
case 6473841u:goto L62c871;
case 6473849u:goto L62c879;
case 6473862u:goto L62c886;
case 6473873u:goto L62c891;
case 6473875u:goto L62c893;
case 6473885u:goto L62c89d;
case 6473913u:goto L62c8b9;
case 6473928u:goto L62c8c8;
case 6473937u:goto L62c8d1;
case 6473951u:goto L62c8df;
case 6473956u:goto L62c8e4;
case 6473981u:goto L62c8fd;
case 6473994u:goto L62c90a;
case 6474009u:goto L62c919;
default:goto out_flags;}
L62c660:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6473312u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6473313u);r4=p;}
r5=LD(u32,4,(16u+r4),6473314u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6473318u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6473319u);r4=p;}
r7=LD(u32,4,(20u+r4),6473320u);
r0=r7;
{u32 t=6534976u,p=r4-4;ST(u32,4,p,6473331u,6473326u);r4=p;pc=t;goto out;}
L62c673:steps+=14;
r0=LD(u8,1,(28u+r5),6473331u);
r1=LD(u8,1,(27u+r5),6473335u);
r2=LD(u8,1,(26u+r5),6473339u);
r3=LD(u8,1,(24u+r5),6473343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6473347u);r4=p;}
r0=LD(u8,1,(25u+r5),6473348u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6473352u);r4=p;}
r1=LD(u32,4,(4u+r5),6473353u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6473356u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6473357u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6473358u);r4=p;}
r1=LD(u32,4,(0u+r5),6473359u);
r2=r7;
{u32 t=6535008u,p=r4-4;ST(u32,4,p,6473369u,6473364u);r4=p;pc=t;goto out;}
L62c699:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(8u+r5),6473372u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c6b4;
L62c6a2:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6473378u;if(X->exec(X->cpu,4,67422396612648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6473378u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6473384u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6473384u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6473387u);r4=p;}
{u32 t=6536032u,p=r4-4;ST(u32,4,p,6473393u,6473388u);r4=p;pc=t;goto out;}
L62c6b1:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62c6b4:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6473396u),y=(2048u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c6c8;
L62c6bd:steps+=3;
r3=LD(u8,1,(44u+r5),6473405u);
r6=r7;
{u32 t=6536128u,p=r4-4;ST(u32,4,p,6473416u,6473411u);r4=p;pc=t;goto out;}
L62c6c8:steps+=2;
{u32 x=LD(u8,1,(8u+r5),6473416u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c6de;
L62c6ce:steps+=4;
r2=LD(u8,1,(25u+r5),6473422u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6473426u);r4=p;}
r6=(68u+r5);
{u32 t=6536176u,p=r4-4;ST(u32,4,p,6473435u,6473430u);r4=p;pc=t;goto out;}
L62c6db:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62c6de:steps+=2;
{u32 x=LD(u8,1,(8u+r5),6473438u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c740;
L62c6e4:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=6473444u;if(X->exec(X->cpu,4,67422396612764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6473444u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6473453u;if(X->exec(X->cpu,5,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6473453u;}LOAD_REGS;LOAD_FLAGS;
r6=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6473459u;if(X->exec(X->cpu,4,67422396612760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6473459u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6473465u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6473465u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6473469u;if(X->exec(X->cpu,4,67422396612756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6473469u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6473475u;if(X->exec(X->cpu,5,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6473475u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6473479u;if(X->exec(X->cpu,4,67422396612752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6473479u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6473485u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6473485u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6473489u;if(X->exec(X->cpu,4,67422396612748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6473489u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6473495u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6473495u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6473499u;if(X->exec(X->cpu,4,67422396612744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6473499u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6473505u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6473505u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6473509u;if(X->exec(X->cpu,4,67422396612740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6473509u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6473515u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6473515u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6473519u;if(X->exec(X->cpu,4,67422396612736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6473519u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6473525u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6473525u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6536352u,p=r4-4;ST(u32,4,p,6473533u,6473528u);r4=p;pc=t;goto out;}
L62c73d:steps+=1;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62c740:steps+=3;
{u32 x=LD(u8,1,(8u+r5),6473536u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(3u))<<0)&255u);
if(zf)goto L62c8c8;
L62c74c:steps+=5;
r1=LD(u32,4,(16u+r5),6473548u);
r0=LD(u16,2,(20u+r5),6473551u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6473555u);r4=p;}
r1=r7;
{u32 t=6535792u,p=r4-4;ST(u32,4,p,6473563u,6473558u);r4=p;pc=t;goto out;}
L62c75b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62c75e:steps+=2;
{u32 x=LD(u8,1,(8u+r5),6473566u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c7b5;
L62c764:steps+=2;
{u32 x=LD(u32,4,(112u+r7),6473572u),y=(524288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c798;
L62c76d:steps+=2;
{u32 x=LD(u8,1,(25u+r5),6473581u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62c798;
L62c772:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u16,2,(22u+r5),6473588u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L62c798;
L62c77a:steps+=1;
r3=(0u+r3);
L62c780:steps+=9;
r2=LD(u32,4,(76u+r5),6473600u);
r1=(0u+r2+(r0<<0));
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),6473609u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6473614u);
r1=LD(u16,2,(22u+r5),6473616u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6473600u;goto out_flags;}goto L62c780;}
L62c798:steps+=7;
r2=LD(u16,2,(22u+r5),6473624u);
r1=LD(u8,1,(25u+r5),6473628u);
r6=LD(u32,4,(20u+r4),6473632u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6473636u);r4=p;}
r2=LD(u32,4,(76u+r5),6473637u);
r7=(80u+r5);
{u32 t=6537296u,p=r4-4;ST(u32,4,p,6473648u,6473643u);r4=p;pc=t;goto out;}
L62c7b0:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r6;
L62c7b5:steps+=2;
{u32 x=LD(u8,1,(8u+r5),6473653u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c7d1;
L62c7bb:steps+=5;
r0=LD(u8,1,(25u+r5),6473659u);
r6=LD(u32,4,(20u+r4),6473663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6473667u);r4=p;}
r7=(90u+r5);
{u32 t=6537552u,p=r4-4;ST(u32,4,p,6473676u,6473671u);r4=p;pc=t;goto out;}
L62c7cc:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r6;
L62c7d1:steps+=2;
{u32 x=LD(u8,1,(8u+r5),6473681u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c7e8;
L62c7d7:steps+=5;
r1=LD(u32,4,(124u+r5),6473687u);
r0=LD(u16,2,(20u+r5),6473690u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6473694u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6473695u);r4=p;}
{u32 t=6537760u,p=r4-4;ST(u32,4,p,6473701u,6473696u);r4=p;pc=t;goto out;}
L62c7e5:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62c7e8:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6473704u),y=(256u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c807;
L62c7f1:steps+=7;
r2=LD(u32,4,(104u+r5),6473713u);
r0=LD(u32,4,(100u+r5),6473716u);
r3=LD(u8,1,(108u+r5),6473719u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6473723u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6473724u);r4=p;}
r6=r7;
{u32 t=6539456u,p=r4-4;ST(u32,4,p,6473732u,6473727u);r4=p;pc=t;goto out;}
L62c804:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62c807:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6473735u),y=(1024u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c84c;
L62c810:steps+=15;
r1=LD(u32,4,(176u+r5),6473744u);
r2=LD(u32,4,(172u+r5),6473750u);
r0=LD(u8,1,(181u+r5),6473756u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6473763u);r4=p;}
r1=LD(u8,1,(180u+r5),6473764u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6473771u);r4=p;}
r2=LD(u32,4,(168u+r5),6473772u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6473778u);r4=p;}
r0=LD(u32,4,(164u+r5),6473779u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6473785u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6473786u);r4=p;}
r2=LD(u32,4,(160u+r5),6473787u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6473793u);r4=p;}
r1=r7;
{u32 t=6539568u,p=r4-4;ST(u32,4,p,6473801u,6473796u);r4=p;pc=t;goto out;}
L62c849:steps+=1;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62c84c:steps+=2;
{u32 x=LD(u8,1,(8u+r5),6473804u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c868;
L62c852:steps+=7;
r1=LD(u32,4,(116u+r5),6473810u);
r2=LD(u32,4,(112u+r5),6473813u);
r3=LD(u8,1,(120u+r5),6473816u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6473820u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6473821u);r4=p;}
r6=r7;
{u32 t=6540000u,p=r4-4;ST(u32,4,p,6473829u,6473824u);r4=p;pc=t;goto out;}
L62c865:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62c868:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6473832u),y=(512u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c886;
L62c871:steps+=2;
r6=(60u+r5);
{u32 t=6540112u,p=r4-4;ST(u32,4,p,6473849u,6473844u);r4=p;pc=t;goto out;}
L62c879:steps+=3;
r0=LD(u32,4,(20u+r4),6473849u);
{u32 x=LD(u32,4,(108u+r0),6473853u),y=(65536u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r0),z,6473853u);}
r7=r0;
L62c886:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(48u+r5),6473864u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62c919;
L62c891:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62c893:steps+=4;
r0=LD(u32,4,(56u+r5),6473875u);
r0=LD(u32,4,(0u+r6+(r0<<0)),6473878u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62c8df;
L62c89d:steps+=11;
r1=LD(u32,4,(56u+r5),6473885u);
r2=LD(u32,4,(0u+r6+(r1<<0)),6473888u);
r0=(0u+r6+(r1<<0));
r1=LD(u32,4,(12u+r0),6473894u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6473897u);r4=p;}
r2=LD(u32,4,(8u+r0),6473898u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6473901u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6473902u);r4=p;}
r2=LD(u32,4,(4u+r0),6473903u);
r1=r7;
{u32 t=6538480u,p=r4-4;ST(u32,4,p,6473913u,6473908u);r4=p;pc=t;goto out;}
L62c8b9:steps+=4;
r0=LD(u32,4,(56u+r5),6473913u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6+(r0<<0)),4294967294u,6473919u);
goto L62c90a;
L62c8c8:steps+=2;
{u32 x=LD(u8,1,(25u+r5),6473928u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6473566u;goto out_flags;}goto L62c75e;}
L62c8d1:steps+=3;
r6=LD(u32,4,(20u+r4),6473937u);
r7=8123920u;
{pc=6523280u;goto out_flags;}
L62c8df:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62c90a;
L62c8e4:steps+=9;
r1=LD(u32,4,(56u+r5),6473956u);
r2=LD(u32,4,(12u+r6+(r1<<0)),6473959u);
r0=(0u+r6+(r1<<0));
r1=LD(u32,4,(8u+r0),6473966u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6473969u);r4=p;}
r2=LD(u32,4,(4u+r0),6473970u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6473973u);r4=p;}
r0=r7;
{u32 t=6538336u,p=r4-4;ST(u32,4,p,6473981u,6473976u);r4=p;pc=t;goto out;}
L62c8fd:steps+=3;
r2=LD(u32,4,(56u+r5),6473981u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6+(r2<<0)),4294967293u,6473987u);
L62c90a:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(LD(u32,4,(48u+r5),6474000u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6473875u;goto out_flags;}goto L62c893;}
L62c919:steps+=5;
{u32 x=LD(u32,4,r4,6474009u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6474010u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6474011u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6474012u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6474013u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62c920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6474016u:goto L62c920;
case 6474029u:goto L62c92d;
case 6474041u:goto L62c939;
case 6474049u:goto L62c941;
case 6474058u:goto L62c94a;
case 6474067u:goto L62c953;
case 6474077u:goto L62c95d;
case 6474084u:goto L62c964;
case 6474086u:goto L62c966;
case 6474096u:goto L62c970;
case 6474124u:goto L62c98c;
case 6474139u:goto L62c99b;
case 6474144u:goto L62c9a0;
case 6474169u:goto L62c9b9;
case 6474182u:goto L62c9c6;
case 6474193u:goto L62c9d1;
case 6474204u:goto L62c9dc;
case 6474208u:goto L62c9e0;
default:goto out_flags;}
L62c920:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6474016u);r4=p;}
r5=LD(u32,4,(8u+r4),6474017u);
{u32 x=LD(u8,1,(104u+r5),6474021u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6474025u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6474026u);r4=p;}
if(!zf)goto L62c939;
L62c92d:steps+=3;
r7=8123964u;
r6=r5;
{pc=6523280u;goto out_flags;}
L62c939:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c9d1;
L62c941:steps+=2;
{u32 x=LD(u32,4,(8u+r3),6474049u),y=(512u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62c95d;
L62c94a:steps+=2;
{u32 x=LD(u32,4,(108u+r5),6474058u),y=(65536u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62c95d;
L62c953:steps+=3;
r6=(60u+r3);
r7=r5;
{u32 t=6540112u,p=r4-4;ST(u32,4,p,6474077u,6474072u);r4=p;pc=t;goto out;}
L62c95d:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(48u+r3),6474079u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62c9d1;
L62c964:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62c966:steps+=4;
r0=LD(u32,4,(56u+r3),6474086u);
r0=LD(u32,4,(0u+r6+(r0<<0)),6474089u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62c99b;
L62c970:steps+=11;
r1=LD(u32,4,(56u+r3),6474096u);
r2=LD(u32,4,(0u+r6+(r1<<0)),6474099u);
r0=(0u+r6+(r1<<0));
r1=LD(u32,4,(12u+r0),6474105u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6474108u);r4=p;}
r2=LD(u32,4,(8u+r0),6474109u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6474112u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6474113u);r4=p;}
r2=LD(u32,4,(4u+r0),6474114u);
r1=r5;
{u32 t=6538480u,p=r4-4;ST(u32,4,p,6474124u,6474119u);r4=p;pc=t;goto out;}
L62c98c:steps+=4;
r0=LD(u32,4,(56u+r3),6474124u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6+(r0<<0)),4294967294u,6474130u);
goto L62c9c6;
L62c99b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62c9c6;
L62c9a0:steps+=9;
r1=LD(u32,4,(56u+r3),6474144u);
r2=LD(u32,4,(12u+r6+(r1<<0)),6474147u);
r0=(0u+r6+(r1<<0));
r1=LD(u32,4,(8u+r0),6474154u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6474157u);r4=p;}
r2=LD(u32,4,(4u+r0),6474158u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6474161u);r4=p;}
r0=r5;
{u32 t=6538336u,p=r4-4;ST(u32,4,p,6474169u,6474164u);r4=p;pc=t;goto out;}
L62c9b9:steps+=3;
r2=LD(u32,4,(56u+r3),6474169u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6+(r2<<0)),4294967293u,6474175u);
L62c9c6:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(LD(u32,4,(48u+r3),6474188u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6474086u;goto out_flags;}goto L62c966;}
L62c9d1:steps+=3;
{u32 x=LD(u32,4,(104u+r5),6474193u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r5),z,6474193u);}
r6=r5;
{u32 t=6536000u,p=r4-4;ST(u32,4,p,6474204u,6474199u);r4=p;pc=t;goto out;}
L62c9dc:steps+=4;
{u32 x=LD(u32,4,r4,6474204u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6474205u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6474206u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6474207u);r4+=4;goto out;}
L62c9e0:steps+=15;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(20u+r0),6474208u)))<<0)&65535u);
{u32 x=((r2>>0)&65535u),y=(1900u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(0u+r1),((r2>>0)&65535u),6474217u);
r2=LD(u8,1,(16u+r0),6474220u);
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(2u+r1),((r2>>0)&255u),6474227u);
r2=LD(u8,1,(12u+r0),6474230u);
ST(u8,1,(3u+r1),((r2>>0)&255u),6474234u);
r2=LD(u8,1,(8u+r0),6474237u);
ST(u8,1,(4u+r1),((r2>>0)&255u),6474241u);
r2=LD(u8,1,(4u+r0),6474244u);
ST(u8,1,(5u+r1),((r2>>0)&255u),6474248u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6474251u)))<<0)&255u);
ST(u8,1,(6u+r1),((r0>>0)&255u),6474253u);
{pc=LD(u32,4,r4,6474256u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62ca40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6474304u:goto L62ca40;
case 6474340u:goto L62ca64;
case 6474347u:goto L62ca6b;
case 6474354u:goto L62ca72;
case 6474364u:goto L62ca7c;
case 6474376u:goto L62ca88;
case 6474386u:goto L62ca92;
case 6474394u:goto L62ca9a;
case 6474411u:goto L62caab;
case 6474421u:goto L62cab5;
case 6474431u:goto L62cabf;
case 6474436u:goto L62cac4;
case 6474442u:goto L62caca;
case 6474460u:goto L62cadc;
case 6474471u:goto L62cae7;
case 6474476u:goto L62caec;
case 6474484u:goto L62caf4;
default:goto out_flags;}
L62ca40:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6474304u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6474310u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6474311u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=1u;
ST(u32,4,(4294967288u+r5),r7,6474319u);
ST(u32,4,(4294967284u+r5),r7,6474322u);
ST(u32,4,(4294967280u+r5),r7,6474325u);
ST(u32,4,(4294967276u+r5),8123412u,6474328u);
{u32 t=6544928u,p=r4-4;ST(u32,4,p,6474340u,6474335u);r4=p;pc=t;goto out;}
L62ca64:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r0,6474342u);
if(zf)goto L62ca92;
L62ca6b:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6474347u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6474348u);r4=p;}
{u32 t=7756916u,p=r4-4;ST(u32,4,p,6474354u,6474349u);r4=p;pc=t;goto out;}
L62ca72:steps+=4;
r6=LD(u32,4,(4294967292u+r5),6474354u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ca9a;
L62ca7c:steps+=3;
r0=LD(u32,4,(172u+r6),6474364u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6474370u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6474376u,6474371u);r4=p;pc=t;goto out;}
L62ca88:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 t=6544992u,p=r4-4;ST(u32,4,p,6474386u,6474381u);r4=p;pc=t;goto out;}
L62ca92:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6474388u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6474389u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6474392u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6474393u);r4+=4;goto out;}
L62ca9a:steps+=6;
r0=LD(u32,4,(4294967288u+r5),6474394u);
r2=LD(u32,4,(4294967284u+r5),6474397u);
r1=LD(u32,4,(4294967280u+r5),6474400u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6474403u);r4=p;}
r0=r6;
{u32 t=6523696u,p=r4-4;ST(u32,4,p,6474411u,6474406u);r4=p;pc=t;goto out;}
L62caab:steps+=4;
r0=LD(u32,4,(4294967276u+r5),6474411u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62caf4;
L62cab5:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8484588u),6474421u)))<<0)&255u);
{u32 x=LD(u8,1,(0u+r0),6474427u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62caf4;
L62cabf:steps+=2;
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62caca;
L62cac4:steps+=2;
{u32 x=LD(u8,1,(2u+r0),6474436u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62caf4;
L62caca:steps+=4;
r0=8192u;
r1=r6;
ST(u32,4,(176u+r6),r0,6474449u);
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6474460u,6474455u);r4=p;pc=t;goto out;}
L62cadc:steps+=2;
ST(u32,4,(172u+r6),r0,6474460u);
{u32 t=6534640u,p=r4-4;ST(u32,4,p,6474471u,6474466u);r4=p;pc=t;goto out;}
L62cae7:steps+=1;
{u32 t=6476288u,p=r4-4;ST(u32,4,p,6474476u,6474471u);r4=p;pc=t;goto out;}
L62caec:steps+=6;
{u32 x=LD(u32,4,r4,6474476u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6474479u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6474482u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6474483u);r4+=4;goto out;}
L62caf4:steps+=2;
r7=8123992u;
{pc=6523280u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62cb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6474496u:goto L62cb00;
case 6474527u:goto L62cb1f;
case 6474561u:goto L62cb41;
case 6474574u:goto L62cb4e;
case 6474579u:goto L62cb53;
default:goto out_flags;}
L62cb00:steps+=11;
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6474499u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6474500u);r4=p;}
{u32 x=540u,p=r4-4;ST(u32,4,p,x,6474501u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6474506u);r4=p;}
r1=16u;
r6=r3;
r7=(16u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6474519u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6474520u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6474520u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6474527u,6474522u);r4=p;pc=t;goto out;}
L62cb1f:steps+=9;
r1=16u;
r6=(20u+r4);
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6474538u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6474538u;}LOAD_REGS;LOAD_FLAGS;
r0=8192u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
ST(u32,4,(176u+r3),r0,6474550u);
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6474561u,6474556u);r4=p;pc=t;goto out;}
L62cb41:steps+=3;
r6=r3;
ST(u32,4,(172u+r3),r0,6474563u);
{u32 t=6534640u,p=r4-4;ST(u32,4,p,6474574u,6474569u);r4=p;pc=t;goto out;}
L62cb4e:steps+=1;
{u32 t=6476288u,p=r4-4;ST(u32,4,p,6474579u,6474574u);r4=p;pc=t;goto out;}
L62cb53:steps+=4;
{u32 x=LD(u32,4,r4,6474579u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6474580u);r4+=4;r6=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6474584u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62cb60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6474592u:goto L62cb60;
case 6474604u:goto L62cb6c;
default:goto out_flags;}
L62cb60:steps+=4;
r1=LD(u32,4,(0u+r0),6474592u);
r0=LD(u32,4,(4u+r4),6474594u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6474598u);r4=p;}
{u32 t=6474704u,p=r4-4;ST(u32,4,p,6474604u,6474599u);r4=p;pc=t;goto out;}
L62cb6c:steps+=2;
{u32 x=LD(u32,4,r4,6474604u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6474605u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62cb70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6474608u:goto L62cb70;
case 6474621u:goto L62cb7d;
case 6474625u:goto L62cb81;
case 6474640u:goto L62cb90;
case 6474648u:goto L62cb98;
case 6474658u:goto L62cba2;
case 6474677u:goto L62cbb5;
case 6474684u:goto L62cbbc;
case 6474686u:goto L62cbbe;
default:goto out_flags;}
L62cb70:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6474608u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6474609u);r4=p;}
r5=LD(u32,4,(12u+r4),6474610u);
r0=r3;
{u32 t=6519024u,p=r4-4;ST(u32,4,p,6474621u,6474616u);r4=p;pc=t;goto out;}
L62cb7d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62cbbe;
L62cb81:steps+=5;
r1=LD(u32,4,(204u+r3),6474625u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6474631u);r4=p;}
ST(u32,4,(8u+r4),r0,6474632u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6474636u);r4=p;}
r1=(0u+r1);
L62cb90:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r5;
if((cf|zf))goto L62cbb5;
L62cb98:steps+=4;
r0=LD(u32,4,(0u+r7),6474648u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6474650u);r4=p;}
r0=r3;
{u32 t=6474704u,p=r4-4;ST(u32,4,p,6474658u,6474653u);r4=p;pc=t;goto out;}
L62cba2:steps+=6;
r1=LD(u32,4,(204u+r3),6474658u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6474648u;goto out_flags;}goto L62cb98;}
L62cbb5:steps+=2;
{u32 x=LD(u32,4,(12u+r4),6474677u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6474677u);}
if(!zf){if(steps>=X->end){pc=6474640u;goto out_flags;}goto L62cb90;}
L62cbbc:steps+=2;
{u32 x=LD(u32,4,r4,6474684u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6474685u);r4+=4;r6=x;}
L62cbbe:steps+=3;
{u32 x=LD(u32,4,r4,6474686u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6474687u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6474688u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62cbd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6474704u:goto L62cbd0;
case 6474716u:goto L62cbdc;
case 6474725u:goto L62cbe5;
case 6474730u:goto L62cbea;
case 6474743u:goto L62cbf7;
case 6474753u:goto L62cc01;
case 6474769u:goto L62cc11;
case 6474776u:goto L62cc18;
case 6474789u:goto L62cc25;
case 6474797u:goto L62cc2d;
case 6474806u:goto L62cc36;
case 6474815u:goto L62cc3f;
case 6474823u:goto L62cc47;
case 6474835u:goto L62cc53;
case 6474843u:goto L62cc5b;
case 6474856u:goto L62cc68;
case 6474864u:goto L62cc70;
case 6474872u:goto L62cc78;
case 6474886u:goto L62cc86;
case 6474894u:goto L62cc8e;
case 6474903u:goto L62cc97;
case 6474912u:goto L62cca0;
case 6474920u:goto L62cca8;
case 6474929u:goto L62ccb1;
case 6474937u:goto L62ccb9;
case 6475033u:goto L62cd19;
case 6475042u:goto L62cd22;
case 6475052u:goto L62cd2c;
case 6475058u:goto L62cd32;
case 6475077u:goto L62cd45;
case 6475085u:goto L62cd4d;
case 6475094u:goto L62cd56;
case 6475100u:goto L62cd5c;
case 6475105u:goto L62cd61;
case 6475112u:goto L62cd68;
case 6475125u:goto L62cd75;
case 6475143u:goto L62cd87;
case 6475146u:goto L62cd8a;
case 6475216u:goto L62cdd0;
case 6475237u:goto L62cde5;
case 6475248u:goto L62cdf0;
case 6475255u:goto L62cdf7;
case 6475262u:goto L62cdfe;
case 6475270u:goto L62ce06;
case 6475288u:goto L62ce18;
case 6475317u:goto L62ce35;
case 6475327u:goto L62ce3f;
case 6475332u:goto L62ce44;
case 6475342u:goto L62ce4e;
case 6475358u:goto L62ce5e;
case 6475372u:goto L62ce6c;
case 6475399u:goto L62ce87;
case 6475418u:goto L62ce9a;
default:goto out_flags;}
L62cbd0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6474704u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(228u+r6),6474707u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62cbea;
L62cbdc:steps+=2;
{u32 x=LD(u8,1,(292u+r6),6474716u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62cbea;
L62cbe5:steps+=1;
{u32 t=6540288u,p=r4-4;ST(u32,4,p,6474730u,6474725u);r4=p;pc=t;goto out;}
L62cbea:steps+=2;
{u32 x=LD(u8,1,(291u+r6),6474730u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ccb9;
L62cbf7:steps+=2;
{u32 x=LD(u8,1,(112u+r6),6474743u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ccb9;
L62cc01:steps+=3;
r0=LD(u8,1,(292u+r6),6474753u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L62ccb9;
L62cc11:steps+=1;
{pc=LD(u32,4,(6475152u+(r0<<2)),6474769u);if(steps>=X->end)goto out_flags;goto dispatch;}
L62cc18:steps+=2;
{u32 x=LD(u8,1,(228u+r6),6474776u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ccb9;
L62cc25:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6474791u);r4+=4;r6=x;}
{pc=6540688u;goto out_flags;}
L62cc2d:steps+=2;
{u32 x=LD(u8,1,(228u+r6),6474797u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62cc3f;
L62cc36:steps+=2;
{u32 x=LD(u32,4,(200u+r6),6474806u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62ccb9;
L62cc3f:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6474817u);r4+=4;r6=x;}
{pc=6540688u;goto out_flags;}
L62cc47:steps+=4;
r0=LD(u32,4,(228u+r6),6474823u);
{u32 x=((r0>>0)&255u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ccb9;
L62cc53:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6474837u);r4+=4;r6=x;}
{pc=6540688u;goto out_flags;}
L62cc5b:steps+=3;
r0=3u;
{u32 x=LD(u8,1,(228u+r6),6474848u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62cc70;
L62cc68:steps+=2;
{u32 x=LD(u32,4,(200u+r6),6474856u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62ccb9;
L62cc70:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6474866u);r4+=4;r6=x;}
{pc=6540688u;goto out_flags;}
L62cc78:steps+=4;
r1=LD(u32,4,(228u+r6),6474872u);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ccb9;
L62cc86:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6474888u);r4+=4;r6=x;}
{pc=6540688u;goto out_flags;}
L62cc8e:steps+=2;
{u32 x=LD(u8,1,(228u+r6),6474894u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62cca0;
L62cc97:steps+=2;
{u32 x=LD(u32,4,(200u+r6),6474903u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62ccb9;
L62cca0:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6474914u);r4+=4;r6=x;}
{pc=6540688u;goto out_flags;}
L62cca8:steps+=2;
{u32 x=LD(u8,1,(228u+r6),6474920u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62ccb9;
L62ccb1:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6474931u);r4+=4;r6=x;}
{pc=6540688u;goto out_flags;}
L62ccb9:steps+=21;
r2=LD(u8,1,(294u+r6),6474937u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(296u+r6),6474944u)))<<0)&255u);
r1=LD(u32,4,(212u+r6),6474950u);
ST(u8,1,(264u+r6),((r2>>0)&255u),6474956u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(299u+r6),6474962u)))<<0)&255u);
ST(u8,1,(265u+r6),((r0>>0)&255u),6474968u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6474974u;if(X->exec(X->cpu,2,571230650368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6474974u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(267u+r6),((r0>>0)&255u),6474976u);
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6474988u);r4=p;}
ST(u8,1,(266u+r6),((r2>>0)&255u),6474989u);
r2=LD(u32,4,(236u+r6),6474995u);
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(256u+r6);
ST(u32,4,(0u+r7),r1,6475010u);
r1=LD(u32,4,(12u+r4),6475012u);
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(260u+r6),r0,6475022u);
{u32 t=6545088u,p=r4-4;ST(u32,4,p,6475033u,6475028u);r4=p;pc=t;goto out;}
L62cd19:steps+=2;
{u32 x=LD(u8,1,(291u+r6),6475033u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62cd56;
L62cd22:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(292u+r6),6475042u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(6u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62cd56;
L62cd2c:steps+=2;
{u32 x=LD(u8,1,(112u+r6),6475052u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62cd56;
L62cd32:steps+=6;
r1=LD(u32,4,(236u+r6),6475058u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6475067u);r4=p;}
r0=((r0>>0)&255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6475071u);r4=p;}
{u32 t=6541104u,p=r4-4;ST(u32,4,p,6475077u,6475072u);r4=p;pc=t;goto out;}
L62cd45:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r7),6475080u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62cd56;
L62cd4d:steps+=4;
{u32 x=LD(u32,4,r4,6475085u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6475088u);r4+=4;r6=x;}
{pc=6540688u;goto out_flags;}
L62cd56:steps+=2;
{u32 x=LD(u32,4,(112u+r6),6475094u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62cd61;
L62cd5c:steps+=1;
{u32 t=6550320u,p=r4-4;ST(u32,4,p,6475105u,6475100u);r4=p;pc=t;goto out;}
L62cd61:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6475105u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6475106u);r4=p;}
{u32 t=6541696u,p=r4-4;ST(u32,4,p,6475112u,6475107u);r4=p;pc=t;goto out;}
L62cd68:steps+=4;
r0=LD(u32,4,(412u+r6),6475112u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62cd8a;
L62cd75:steps+=6;
r2=LD(u8,1,(292u+r6),6475125u);
r1=LD(u32,4,(228u+r6),6475132u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6475138u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6475139u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6475140u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6475143u,6475141u);r4=p;pc=t;goto out;}
L62cd87:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62cd8a:steps+=3;
{u32 x=LD(u32,4,r4,6475146u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6475147u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6475148u);r4+=4;goto out;}
L62cdd0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6475216u);r4=p;}
r6=r0;
r0=LD(u32,4,(228u+r6),6475219u);
{u32 x=r0,y=(LD(u32,4,(208u+r6),6475225u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62ce9a;
L62cde5:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6475237u);r4=p;}
r7=(116u+r6);
r4=(0u+r4);
L62cdf0:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6475248u);r4=p;}
{u32 t=6546288u,p=r4-4;ST(u32,4,p,6475255u,6475250u);r4=p;pc=t;goto out;}
L62cdf7:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62ce35;
L62cdfe:steps+=2;
{u32 x=LD(u32,4,(132u+r6),6475262u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62ce4e;
L62ce06:steps+=4;
r1=LD(u32,4,(176u+r6),6475270u);
r0=LD(u32,4,(172u+r6),6475276u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6475282u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,6475288u,6475283u);r4=p;pc=t;goto out;}
L62ce18:steps+=6;
r2=LD(u32,4,(172u+r6),6475288u);
r0=LD(u32,4,(176u+r6),6475294u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(128u+r6),r2,6475303u);
ST(u32,4,(132u+r6),r0,6475309u);
{if(steps>=X->end){pc=6475248u;goto out_flags;}goto L62cdf0;}
L62ce35:steps+=3;
r7=LD(u32,4,(140u+r6),6475317u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ce44;
L62ce3f:steps+=1;
{pc=6523280u;goto out_flags;}
L62ce44:steps+=2;
r7=8124048u;
{pc=6523280u;goto out_flags;}
L62ce4e:steps+=4;
r0=LD(u32,4,(176u+r6),6475342u);
r1=LD(u32,4,(132u+r6),6475348u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ce87;
L62ce5e:steps+=4;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6475360u);r4=p;}
r0=LD(u32,4,(172u+r6),6475361u);
{u32 t=6535968u,p=r4-4;ST(u32,4,p,6475372u,6475367u);r4=p;pc=t;goto out;}
L62ce6c:steps+=5;
r1=LD(u32,4,(172u+r6),6475372u);
r2=LD(u32,4,(176u+r6),6475378u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(128u+r6),r1,6475387u);
ST(u32,4,(132u+r6),r2,6475393u);
L62ce87:steps+=5;
{u32 x=LD(u32,4,r4,6475399u);r4+=4;r7=x;}
ST(u32,4,(340u+r6),0u,6475400u);
r1=r6;
{u32 x=LD(u32,4,r4,6475412u);r4+=4;r6=x;}
{pc=6534592u;goto out_flags;}
L62ce9a:steps+=2;
{u32 x=LD(u32,4,r4,6475418u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6475419u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62cea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6475424u:goto L62cea0;
case 6475441u:goto L62ceb1;
case 6475443u:goto L62ceb3;
case 6475451u:goto L62cebb;
case 6475463u:goto L62cec7;
case 6475472u:goto L62ced0;
case 6475484u:goto L62cedc;
case 6475496u:goto L62cee8;
case 6475508u:goto L62cef4;
case 6475519u:goto L62ceff;
case 6475520u:goto L62cf00;
case 6475535u:goto L62cf0f;
case 6475552u:goto L62cf20;
case 6475564u:goto L62cf2c;
case 6475571u:goto L62cf33;
case 6475578u:goto L62cf3a;
case 6475585u:goto L62cf41;
case 6475586u:goto L62cf42;
case 6475590u:goto L62cf46;
case 6475595u:goto L62cf4b;
case 6475602u:goto L62cf52;
case 6475608u:goto L62cf58;
default:goto out_flags;}
L62cea0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6475424u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6475425u);r4=p;}
r5=LD(u32,4,(16u+r4),6475426u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6475430u);r4=p;}
r7=LD(u32,4,(16u+r4),6475431u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ceb3;
L62ceb1:steps+=1;
r3=LD(u32,4,(0u+r7),6475441u);
L62ceb3:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62cf42;
L62cebb:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6475451u);r4=p;}
r6=LD(u32,4,(0u+r5),6475452u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62cf41;
L62cec7:steps+=3;
r0=LD(u32,4,(56u+r6),6475463u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6475466u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6475472u,6475467u);r4=p;pc=t;goto out;}
L62ced0:steps+=3;
r0=LD(u32,4,(160u+r6),6475472u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6475478u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6475484u,6475479u);r4=p;pc=t;goto out;}
L62cedc:steps+=3;
r0=LD(u32,4,(172u+r6),6475484u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6475490u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6475496u,6475491u);r4=p;pc=t;goto out;}
L62cee8:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(176u+r6),6475499u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62cf33;
L62cef4:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(181u+r6),6475510u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L62cf20;
L62ceff:steps+=1;

L62cf00:steps+=4;
r0=LD(u32,4,(176u+r6),6475520u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6475526u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6475529u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6475535u,6475530u);r4=p;pc=t;goto out;}
L62cf0f:steps+=5;
r1=LD(u8,1,(181u+r6),6475535u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6475520u;goto out_flags;}goto L62cf00;}
L62cf20:steps+=3;
r0=LD(u32,4,(176u+r6),6475552u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6475558u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6475564u,6475559u);r4=p;pc=t;goto out;}
L62cf2c:steps+=2;
r7=LD(u32,4,(24u+r4),6475564u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62cf33:steps+=2;
r0=r6;
{u32 t=6544992u,p=r4-4;ST(u32,4,p,6475578u,6475573u);r4=p;pc=t;goto out;}
L62cf3a:steps+=1;
ST(u32,4,(0u+r5),0u,6475578u);
L62cf41:steps+=1;
{u32 x=LD(u32,4,r4,6475585u);r4+=4;r6=x;}
L62cf42:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62cf58;
L62cf46:steps+=1;
{u32 t=6475616u,p=r4-4;ST(u32,4,p,6475595u,6475590u);r4=p;pc=t;goto out;}
L62cf4b:steps+=2;
r0=r3;
{u32 t=6544992u,p=r4-4;ST(u32,4,p,6475602u,6475597u);r4=p;pc=t;goto out;}
L62cf52:steps+=1;
ST(u32,4,(0u+r7),0u,6475602u);
L62cf58:steps+=4;
{u32 x=LD(u32,4,r4,6475608u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6475609u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6475610u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6475611u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62cf60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6475616u:goto L62cf60;
case 6475630u:goto L62cf6e;
case 6475642u:goto L62cf7a;
case 6475654u:goto L62cf86;
case 6475666u:goto L62cf92;
case 6475678u:goto L62cf9e;
case 6475690u:goto L62cfaa;
case 6475702u:goto L62cfb6;
case 6475714u:goto L62cfc2;
case 6475726u:goto L62cfce;
case 6475738u:goto L62cfda;
case 6475750u:goto L62cfe6;
case 6475762u:goto L62cff2;
case 6475774u:goto L62cffe;
case 6475786u:goto L62d00a;
case 6475821u:goto L62d02d;
case 6475889u:goto L62d071;
case 6475901u:goto L62d07d;
case 6475910u:goto L62d086;
case 6475919u:goto L62d08f;
case 6475928u:goto L62d098;
case 6475937u:goto L62d0a1;
case 6475952u:goto L62d0b0;
case 6475965u:goto L62d0bd;
case 6475974u:goto L62d0c6;
case 6475983u:goto L62d0cf;
case 6475999u:goto L62d0df;
case 6476008u:goto L62d0e8;
case 6476017u:goto L62d0f1;
case 6476026u:goto L62d0fa;
case 6476035u:goto L62d103;
case 6476047u:goto L62d10f;
case 6476056u:goto L62d118;
case 6476072u:goto L62d128;
case 6476081u:goto L62d131;
case 6476090u:goto L62d13a;
case 6476099u:goto L62d143;
case 6476108u:goto L62d14c;
case 6476120u:goto L62d158;
case 6476129u:goto L62d161;
case 6476145u:goto L62d171;
case 6476154u:goto L62d17a;
case 6476163u:goto L62d183;
case 6476172u:goto L62d18c;
case 6476181u:goto L62d195;
case 6476193u:goto L62d1a1;
case 6476202u:goto L62d1aa;
case 6476218u:goto L62d1ba;
case 6476227u:goto L62d1c3;
case 6476236u:goto L62d1cc;
case 6476243u:goto L62d1d3;
case 6476245u:goto L62d1d5;
default:goto out_flags;}
L62cf60:steps+=6;
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6475619u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6475620u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6475621u);r4=p;}
r6=(116u+r3);
{u32 t=6546848u,p=r4-4;ST(u32,4,p,6475630u,6475625u);r4=p;pc=t;goto out;}
L62cf6e:steps+=3;
r0=LD(u32,4,(172u+r3),6475630u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6475636u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6475642u,6475637u);r4=p;pc=t;goto out;}
L62cf7a:steps+=3;
r0=LD(u32,4,(236u+r3),6475642u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6475648u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6475654u,6475649u);r4=p;pc=t;goto out;}
L62cf86:steps+=3;
r0=LD(u32,4,(232u+r3),6475654u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6475660u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6475666u,6475661u);r4=p;pc=t;goto out;}
L62cf92:steps+=3;
r0=LD(u32,4,(240u+r3),6475666u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6475672u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6475678u,6475673u);r4=p;pc=t;goto out;}
L62cf9e:steps+=3;
r0=LD(u32,4,(244u+r3),6475678u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6475684u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6475690u,6475685u);r4=p;pc=t;goto out;}
L62cfaa:steps+=3;
r0=LD(u32,4,(248u+r3),6475690u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6475696u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6475702u,6475697u);r4=p;pc=t;goto out;}
L62cfb6:steps+=3;
r0=LD(u32,4,(252u+r3),6475702u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6475708u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6475714u,6475709u);r4=p;pc=t;goto out;}
L62cfc2:steps+=3;
r0=LD(u32,4,(528u+r3),6475714u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6475720u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6475726u,6475721u);r4=p;pc=t;goto out;}
L62cfce:steps+=3;
r0=LD(u32,4,(508u+r3),6475726u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6475732u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6475738u,6475733u);r4=p;pc=t;goto out;}
L62cfda:steps+=3;
r0=LD(u32,4,(512u+r3),6475738u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6475744u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6475750u,6475745u);r4=p;pc=t;goto out;}
L62cfe6:steps+=3;
r0=LD(u32,4,(516u+r3),6475750u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6475756u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6475762u,6475757u);r4=p;pc=t;goto out;}
L62cff2:steps+=3;
r0=LD(u32,4,(520u+r3),6475762u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6475768u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6475774u,6475769u);r4=p;pc=t;goto out;}
L62cffe:steps+=3;
r0=LD(u32,4,(524u+r3),6475774u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6475780u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6475786u,6475781u);r4=p;pc=t;goto out;}
L62d00a:steps+=11;
r5=LD(u32,4,(72u+r3),6475786u);
{u32 x=540u,p=r4-4;ST(u32,4,p,x,6475789u);r4=p;}
r1=16u;
r6=r3;
r7=(68u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6475805u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6475805u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(64u+r3),6475807u);
r7=LD(u32,4,(68u+r3),6475810u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6475813u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6475815u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6475821u,6475816u);r4=p;pc=t;goto out;}
L62d02d:steps+=13;
ST(u32,4,(64u+r3),r6,6475821u);
ST(u32,4,(68u+r3),r7,6475824u);
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=16u;
r6=(12u+r4);
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6475841u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6475841u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6475843u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6475844u);r4+=4;r6=x;}
ST(u32,4,(72u+r3),r5,6475845u);
{u32 x=LD(u32,4,r4,6475848u);r4+=4;r5=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6475852u);r4+=4;goto out;}
L62d071:steps+=3;
r0=8124060u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6475901u,6475896u);r4=p;pc=t;goto out;}
L62d07d:steps+=2;
ST(u8,1,(293u+r6),8u,6475901u);
goto L62d0b0;
L62d086:steps+=2;
ST(u8,1,(293u+r6),16u,6475910u);
goto L62d0b0;
L62d08f:steps+=2;
ST(u8,1,(293u+r6),32u,6475919u);
goto L62d0b0;
L62d098:steps+=2;
ST(u8,1,(293u+r6),64u,6475928u);
goto L62d0b0;
L62d0a1:steps+=2;
ST(u8,1,(293u+r6),128u,6475937u);
goto L62d0b0;
L62d0b0:steps+=2;
{u32 x=LD(u32,4,(236u+r6),6475952u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62d1d3;
L62d0bd:steps+=2;
{u32 x=LD(u8,1,(293u+r6),6475965u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62d0e8;
L62d0c6:steps+=2;
{u32 x=LD(u32,4,(240u+r6),6475974u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62d0e8;
L62d0cf:steps+=4;
r0=LD(u32,4,(216u+r6),6475983u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6475999u,6475994u);r4=p;pc=t;goto out;}
L62d0df:steps+=2;
ST(u32,4,(240u+r6),r0,6475999u);
ST(u8,1,(0u+r0),1u,6476005u);
L62d0e8:steps+=2;
{u32 x=LD(u8,1,(293u+r6),6476008u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62d131;
L62d0f1:steps+=2;
{u32 x=LD(u32,4,(244u+r6),6476017u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62d131;
L62d0fa:steps+=2;
{u32 x=LD(u32,4,(232u+r6),6476026u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62d118;
L62d103:steps+=3;
r0=8124092u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6476047u,6476042u);r4=p;pc=t;goto out;}
L62d10f:steps+=2;
{u32 x=LD(u8,1,(293u+r6),6476047u),y=(223u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(293u+r6),z,6476047u);}
goto L62d131;
L62d118:steps+=4;
r0=LD(u32,4,(216u+r6),6476056u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6476072u,6476067u);r4=p;pc=t;goto out;}
L62d128:steps+=2;
ST(u32,4,(244u+r6),r0,6476072u);
ST(u8,1,(0u+r0),2u,6476078u);
L62d131:steps+=2;
{u32 x=LD(u8,1,(293u+r6),6476081u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62d17a;
L62d13a:steps+=2;
{u32 x=LD(u32,4,(248u+r6),6476090u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62d17a;
L62d143:steps+=2;
{u32 x=LD(u32,4,(232u+r6),6476099u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62d161;
L62d14c:steps+=3;
r0=8124128u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6476120u,6476115u);r4=p;pc=t;goto out;}
L62d158:steps+=2;
{u32 x=LD(u8,1,(293u+r6),6476120u),y=(191u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(293u+r6),z,6476120u);}
goto L62d17a;
L62d161:steps+=4;
r0=LD(u32,4,(216u+r6),6476129u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6476145u,6476140u);r4=p;pc=t;goto out;}
L62d171:steps+=2;
ST(u32,4,(248u+r6),r0,6476145u);
ST(u8,1,(0u+r0),3u,6476151u);
L62d17a:steps+=2;
{u32 x=LD(u8,1,(293u+r6),6476154u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62d1c3;
L62d183:steps+=2;
{u32 x=LD(u32,4,(252u+r6),6476163u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62d1c3;
L62d18c:steps+=2;
{u32 x=LD(u32,4,(232u+r6),6476172u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62d1aa;
L62d195:steps+=3;
r0=8124168u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6476193u,6476188u);r4=p;pc=t;goto out;}
L62d1a1:steps+=2;
{u32 x=LD(u8,1,(293u+r6),6476193u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(293u+r6),z,6476193u);}
goto L62d1c3;
L62d1aa:steps+=4;
r0=LD(u32,4,(216u+r6),6476202u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6476218u,6476213u);r4=p;pc=t;goto out;}
L62d1ba:steps+=2;
ST(u32,4,(252u+r6),r0,6476218u);
ST(u8,1,(0u+r0),4u,6476224u);
L62d1c3:steps+=2;
{u32 x=LD(u8,1,(293u+r6),6476227u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62d1d3;
L62d1cc:steps+=1;
ST(u8,1,(293u+r6),8u,6476236u);
L62d1d3:steps+=2;
{u32 x=LD(u32,4,r4,6476243u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6476244u);r4+=4;goto out;}
L62d1d5:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6476245u);r4=p;}
r7=8124208u;
{pc=6523280u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62d200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6476288u:goto L62d200;
case 6476321u:goto L62d221;
case 6476333u:goto L62d22d;
case 6476351u:goto L62d23f;
case 6476455u:goto L62d2a7;
case 6476464u:goto L62d2b0;
case 6476492u:goto L62d2cc;
default:goto out_flags;}
L62d200:steps+=6;
{u32 x=LD(u32,4,(520u+r6),6476288u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6476295u);r4=p;}
ST(u8,1,(505u+r6),0u,6476296u);
ST(u8,1,(504u+r6),1u,6476303u);
r7=8u;
if(!zf)goto L62d2a7;
L62d221:steps+=3;
r0=10u;
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6476333u,6476328u);r4=p;pc=t;goto out;}
L62d22d:steps+=4;
ST(u32,4,(520u+r6),r0,6476333u);
r0=10u;
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6476351u,6476346u);r4=p;pc=t;goto out;}
L62d23f:steps+=21;
ST(u32,4,(524u+r6),r0,6476351u);
r0=LD(u32,4,(520u+r6),6476357u);
ST(u16,2,(0u+r0),((r7>>0)&65535u),6476363u);
r1=LD(u32,4,(524u+r6),6476366u);
ST(u16,2,(0u+r1),((r7>>0)&65535u),6476372u);
r2=LD(u32,4,(520u+r6),6476375u);
ST(u16,2,(2u+r2),((r7>>0)&65535u),6476381u);
r0=LD(u32,4,(524u+r6),6476385u);
ST(u16,2,(2u+r0),((r7>>0)&65535u),6476391u);
r1=LD(u32,4,(520u+r6),6476395u);
ST(u16,2,(4u+r1),((r7>>0)&65535u),6476401u);
r2=LD(u32,4,(524u+r6),6476405u);
ST(u16,2,(4u+r2),((r7>>0)&65535u),6476411u);
r0=LD(u32,4,(520u+r6),6476415u);
ST(u16,2,(6u+r0),((r7>>0)&65535u),6476421u);
r1=LD(u32,4,(524u+r6),6476425u);
ST(u16,2,(6u+r1),((r7>>0)&65535u),6476431u);
r2=LD(u32,4,(520u+r6),6476435u);
ST(u16,2,(8u+r2),((r7>>0)&65535u),6476441u);
r0=LD(u32,4,(524u+r6),6476445u);
ST(u16,2,(8u+r0),((r7>>0)&65535u),6476451u);
L62d2a7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=(0u+r4);
L62d2b0:steps+=7;
r1=LD(u32,4,(520u+r6),6476464u);
ST(u16,2,(0u+r0+(r1<<0)),((r7>>0)&65535u),6476470u);
r2=LD(u32,4,(524u+r6),6476474u);
ST(u16,2,(0u+r0+(r2<<0)),((r7>>0)&65535u),6476480u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6476464u;goto out_flags;}goto L62d2b0;}
L62d2cc:steps+=2;
{u32 x=LD(u32,4,r4,6476492u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6476493u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62d2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6476496u:goto L62d2d0;
default:goto out_flags;}
L62d2d0:steps+=3;
{u32 x=LD(u32,4,(108u+r0),6476496u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r0),z,6476496u);}
ST(u32,4,(180u+r0),r1,6476500u);
{pc=LD(u32,4,r4,6476506u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62d2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6476512u:goto L62d2e0;
default:goto out_flags;}
L62d2e0:steps+=3;
{u32 x=LD(u32,4,(108u+r0),6476512u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r0),z,6476512u);}
ST(u32,4,(192u+r0),r1,6476516u);
{pc=LD(u32,4,r4,6476522u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62d2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6476528u:goto L62d2f0;
case 6476572u:goto L62d31c;
case 6476577u:goto L62d321;
case 6476589u:goto L62d32d;
case 6476625u:goto L62d351;
default:goto out_flags;}
L62d2f0:steps+=3;
{u32 x=LD(u32,4,(108u+r0),6476528u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r0),z,6476528u);}
ST(u32,4,(196u+r0),r1,6476532u);
{pc=LD(u32,4,r4,6476538u);r4+=4;goto out;}
L62d31c:steps+=2;
{u32 x=r7,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L62d32d;
L62d321:steps+=3;
r0=8124324u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6476589u,6476584u);r4=p;pc=t;goto out;}
L62d32d:steps+=3;
{u32 x=LD(u32,4,(108u+r6),6476589u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6476589u);}
ST(u32,4,(188u+r6),r7,6476593u);
{pc=LD(u32,4,r4,6476599u);r4+=4;goto out;}
L62d351:steps+=3;
{u32 x=LD(u32,4,(108u+r6),6476625u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6476625u);}
ST(u32,4,(184u+r6),r7,6476629u);
{pc=LD(u32,4,r4,6476635u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62d360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6476640u:goto L62d360;
default:goto out_flags;}
L62d360:steps+=2;
ST(u32,4,(412u+r1),r0,6476640u);
{pc=LD(u32,4,r4,6476646u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62d370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6476656u:goto L62d370;
case 6476687u:goto L62d38f;
case 6476705u:goto L62d3a1;
case 6476714u:goto L62d3aa;
case 6476726u:goto L62d3b6;
case 6476733u:goto L62d3bd;
case 6476745u:goto L62d3c9;
case 6476752u:goto L62d3d0;
case 6476771u:goto L62d3e3;
case 6476779u:goto L62d3eb;
case 6476798u:goto L62d3fe;
case 6476805u:goto L62d405;
case 6476862u:goto L62d43e;
case 6476941u:goto L62d48d;
case 6476950u:goto L62d496;
case 6476951u:goto L62d497;
case 6476961u:goto L62d4a1;
case 6476967u:goto L62d4a7;
case 6476974u:goto L62d4ae;
default:goto out_flags;}
L62d370:steps+=3;
{u32 x=LD(u32,4,(112u+r0),6476656u),y=(1048576u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6476656u);}
ST(u32,4,(92u+r0),r1,6476663u);
{pc=LD(u32,4,r4,6476666u);r4+=4;goto out;}
L62d38f:steps+=5;
r0=LD(u32,4,(108u+r6),6476687u);
{u32 x=r0,y=(4294965247u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1024u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r6),r0,6476700u);
goto L62d3bd;
L62d3a1:steps+=2;
{u32 x=LD(u32,4,(108u+r6),6476705u),y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6476705u);}
goto L62d3bd;
L62d3aa:steps+=3;
r0=8124424u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6476726u,6476721u);r4=p;pc=t;goto out;}
L62d3b6:steps+=1;
{u32 x=LD(u32,4,(108u+r6),6476726u),y=(4294964223u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6476726u);}
L62d3bd:steps+=4;
r0=LD(u32,4,(4u+r4),6476733u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L62d3fe;
L62d3c9:steps+=1;
{pc=LD(u32,4,(6476824u+(r0<<2)),6476745u);if(steps>=X->end)goto out_flags;goto dispatch;}
L62d3d0:steps+=5;
r1=LD(u32,4,(108u+r6),6476752u);
{u32 x=r1,y=(4294966783u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(108u+r6),r1,6476767u);
{pc=LD(u32,4,r4,6476770u);r4+=4;goto out;}
L62d3e3:steps+=2;
{u32 x=LD(u32,4,(108u+r6),6476771u),y=(768u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6476771u);}
{pc=LD(u32,4,r4,6476778u);r4+=4;goto out;}
L62d3eb:steps+=5;
r2=LD(u32,4,(108u+r6),6476779u);
{u32 x=r2,y=(4294967039u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(512u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(108u+r6),r2,6476794u);
{pc=LD(u32,4,r4,6476797u);r4+=4;goto out;}
L62d3fe:steps+=1;
{u32 x=LD(u32,4,(108u+r6),6476798u),y=(4294966527u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6476798u);}
L62d405:steps+=1;
{pc=LD(u32,4,r4,6476805u);r4+=4;goto out;}
L62d43e:steps+=23;
{u32 x=LD(u32,4,(112u+r2),6476862u),y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r2),z,6476862u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6476869u;if(X->exec(X->cpu,4,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6476869u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6476873u);r4=p;}
r3=LD(u32,4,(0u+r0),6476874u);
ST(u32,4,(312u+r2),r3,6476876u);
r3=LD(u32,4,(4u+r0),6476882u);
ST(u32,4,(316u+r2),r3,6476885u);
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(8u+r0),6476891u)))<<0)&65535u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6476895u;if(X->exec(X->cpu,5,66597762892084ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6476895u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(304u+r2),((r1>>0)&255u),6476901u);
r1=r7;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6476913u);r4=p;}
r6=LD(u32,4,(112u+r2),6476914u);
{u32 x=r1,y=(256u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6476927u);r4+=4;r6=x;}
ST(u16,2,(320u+r2),((r3>>0)&65535u),6476928u);
ST(u32,4,(112u+r2),r1,6476935u);
{u32 x=LD(u32,4,r4,6476938u);r4+=4;r3=x;}
if(zf)goto L62d497;
L62d48d:steps+=2;
{u32 x=LD(u8,1,(294u+r2),6476941u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62d4a7;
L62d496:steps+=1;
{pc=LD(u32,4,r4,6476950u);r4+=4;goto out;}
L62d497:steps+=3;
r1=LD(u16,2,(2u+r0),6476951u);
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(4u+r0),6476955u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62d4ae;
L62d4a1:steps+=2;
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(6u+r0),6476961u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62d4ae;
L62d4a7:steps+=1;
{u32 x=LD(u32,4,(108u+r2),6476967u),y=(131072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r2),z,6476967u);}
L62d4ae:steps+=1;
{pc=LD(u32,4,r4,6476974u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62d4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6476976u:goto L62d4b0;
default:goto out_flags;}
L62d4b0:steps+=2;
{u32 x=LD(u32,4,(112u+r0),6476976u),y=(1024u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6476976u);}
{pc=LD(u32,4,r4,6476983u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62d4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6476992u:goto L62d4c0;
default:goto out_flags;}
L62d4c0:steps+=2;
{u32 x=LD(u32,4,(112u+r0),6476992u),y=(262144u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6476992u);}
{pc=LD(u32,4,r4,6476999u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62d4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6477008u:goto L62d4d0;
case 6477040u:goto L62d4f0;
case 6477049u:goto L62d4f9;
case 6477061u:goto L62d505;
case 6477072u:goto L62d510;
case 6477088u:goto L62d520;
case 6477096u:goto L62d528;
case 6477105u:goto L62d531;
case 6477113u:goto L62d539;
case 6477123u:goto L62d543;
case 6477133u:goto L62d54d;
case 6477144u:goto L62d558;
case 6477152u:goto L62d560;
case 6477156u:goto L62d564;
case 6477168u:goto L62d570;
case 6477184u:goto L62d580;
case 6477205u:goto L62d595;
case 6477218u:goto L62d5a2;
case 6477228u:goto L62d5ac;
case 6477235u:goto L62d5b3;
case 6477250u:goto L62d5c2;
case 6477254u:goto L62d5c6;
case 6477265u:goto L62d5d1;
case 6477275u:goto L62d5db;
case 6477280u:goto L62d5e0;
case 6477288u:goto L62d5e8;
case 6477296u:goto L62d5f0;
case 6477308u:goto L62d5fc;
case 6477330u:goto L62d612;
case 6477340u:goto L62d61c;
case 6477352u:goto L62d628;
case 6477360u:goto L62d630;
case 6477372u:goto L62d63c;
case 6477376u:goto L62d640;
case 6477384u:goto L62d648;
case 6477392u:goto L62d650;
case 6477404u:goto L62d65c;
case 6477484u:goto L62d6ac;
case 6477494u:goto L62d6b6;
case 6477508u:goto L62d6c4;
case 6477535u:goto L62d6df;
case 6477626u:goto L62d73a;
case 6477633u:goto L62d741;
case 6477685u:goto L62d775;
case 6477691u:goto L62d77b;
case 6477703u:goto L62d787;
case 6477729u:goto L62d7a1;
case 6477744u:goto L62d7b0;
case 6477756u:goto L62d7bc;
case 6477764u:goto L62d7c4;
case 6477779u:goto L62d7d3;
case 6477789u:goto L62d7dd;
case 6477793u:goto L62d7e1;
case 6477808u:goto L62d7f0;
case 6477822u:goto L62d7fe;
case 6477856u:goto L62d820;
case 6477875u:goto L62d833;
case 6477888u:goto L62d840;
case 6477911u:goto L62d857;
case 6477920u:goto L62d860;
case 6477976u:goto L62d898;
case 6477990u:goto L62d8a6;
case 6478022u:goto L62d8c6;
case 6478040u:goto L62d8d8;
case 6478058u:goto L62d8ea;
case 6478074u:goto L62d8fa;
case 6478080u:goto L62d900;
case 6478095u:goto L62d90f;
case 6478112u:goto L62d920;
case 6478132u:goto L62d934;
case 6478148u:goto L62d944;
case 6478153u:goto L62d949;
case 6478163u:goto L62d953;
case 6478171u:goto L62d95b;
case 6478216u:goto L62d988;
case 6478224u:goto L62d990;
case 6478228u:goto L62d994;
case 6478242u:goto L62d9a2;
case 6478259u:goto L62d9b3;
case 6478275u:goto L62d9c3;
case 6478277u:goto L62d9c5;
case 6478286u:goto L62d9ce;
case 6478290u:goto L62d9d2;
case 6478320u:goto L62d9f0;
case 6478326u:goto L62d9f6;
case 6478344u:goto L62da08;
case 6478350u:goto L62da0e;
case 6478354u:goto L62da12;
case 6478371u:goto L62da23;
case 6478384u:goto L62da30;
case 6478392u:goto L62da38;
case 6478404u:goto L62da44;
case 6478413u:goto L62da4d;
case 6478432u:goto L62da60;
case 6478447u:goto L62da6f;
case 6478459u:goto L62da7b;
case 6478469u:goto L62da85;
case 6478479u:goto L62da8f;
case 6478486u:goto L62da96;
case 6478496u:goto L62daa0;
case 6478505u:goto L62daa9;
case 6478515u:goto L62dab3;
case 6478533u:goto L62dac5;
case 6478545u:goto L62dad1;
case 6478564u:goto L62dae4;
case 6478576u:goto L62daf0;
case 6478596u:goto L62db04;
case 6478615u:goto L62db17;
case 6478628u:goto L62db24;
case 6478632u:goto L62db28;
case 6478678u:goto L62db56;
case 6478720u:goto L62db80;
case 6478748u:goto L62db9c;
case 6478752u:goto L62dba0;
case 6478773u:goto L62dbb5;
case 6478794u:goto L62dbca;
case 6478796u:goto L62dbcc;
case 6478810u:goto L62dbda;
case 6478830u:goto L62dbee;
case 6478841u:goto L62dbf9;
case 6478866u:goto L62dc12;
case 6478891u:goto L62dc2b;
case 6478917u:goto L62dc45;
case 6478931u:goto L62dc53;
case 6478934u:goto L62dc56;
case 6478986u:goto L62dc8a;
default:goto out_flags;}
L62d4d0:steps+=12;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6477011u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6477012u);r4=p;}
r5=LD(u32,4,(64u+r4),6477013u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6477017u);r4=p;}
r6=LD(u32,4,(60u+r4),6477018u);
{u32 x=LD(u32,4,(112u+r6),6477022u),y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r6),z,6477022u);}
{u32 x=LD(u32,4,(76u+r4),6477026u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6477031u);r4=p;}
r7=LD(u32,4,(76u+r4),6477032u);
r3=r0;
if(!zf)goto L62d520;
L62d4f0:steps+=3;
r0=r5;
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6477049u,6477044u);r4=p;pc=t;goto out;}
L62d4f9:steps+=4;
ST(u32,4,(496u+r6),r0,6477049u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62d520;
L62d505:steps+=1;
goto L62d510;
L62d510:steps+=5;
r1=LD(u32,4,(496u+r6),6477072u);
ST(u8,1,(0u+r0+(r1<<0)),((r0>>0)&255u),6477078u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6477072u;goto out_flags;}goto L62d510;}
L62d520:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62daa0;
L62d528:steps+=3;
r0=r5;
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6477105u,6477100u);r4=p;pc=t;goto out;}
L62d531:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62d7c4;
L62d539:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6477117u);
if(((sf^of)|zf))goto L62d54d;
L62d543:steps+=4;
ST(u8,1,(0u+r1+(r0<<0)),((r1>>0)&255u),6477123u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6477123u;goto out_flags;}goto L62d543;}
L62d54d:steps+=4;
r1=(4294967295u+r5);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6477138u);
if((sf^of))goto L62d5c6;
L62d558:steps+=1;
goto L62d564;
L62d560:steps+=1;
r5=LD(u32,4,(72u+r4),6477152u);
L62d564:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),1u,6477158u);
if(((sf^of)|zf))goto L62d5c6;
L62d570:steps+=4;
r0=LD(u32,4,(20u+r4),6477168u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r1,6477175u);
goto L62d580;
L62d580:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r0),6477184u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6477187u)))<<0)&255u);
r6=((r2>>0)&255u);
r6=(r6&4294901760u)|((((u32)(LD(u16,2,(0u+r3+(r6<<1)),6477192u)))<<0)&65535u);
r5=((r1>>0)&255u);
{u32 x=((r6>>0)&65535u),y=(LD(u16,2,(0u+r3+(r5<<1)),6477199u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62d5a2;
L62d595:steps+=3;
ST(u8,1,(4294967295u+r0),((r1>>0)&255u),6477205u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6477208u);
ST(u32,4,(28u+r4),0u,6477210u);
L62d5a2:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r4),6477221u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6477221u);}
if(!zf){if(steps>=X->end){pc=6477184u;goto out_flags;}goto L62d580;}
L62d5ac:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6477228u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62d5c2;
L62d5b3:steps+=5;
r1=LD(u32,4,(16u+r4),6477235u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6477244u);
if(!(sf^of)){if(steps>=X->end){pc=6477152u;goto out_flags;}goto L62d560;}
L62d5c2:steps+=1;
r5=LD(u32,4,(72u+r4),6477250u);
L62d5c6:steps+=3;
{u32 x=LD(u32,4,(80u+r4),6477254u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(20u+r4),6477259u);
if(zf)goto L62d630;
L62d5d1:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62d7b0;
L62d5db:steps+=2;
r6=LD(u32,4,(68u+r4),6477275u);

L62d5e0:steps+=3;
r2=LD(u8,1,(0u+r1+(r3<<0)),6477280u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62d612;
L62d5e8:steps+=1;
goto L62d5f0;
L62d5f0:steps+=4;
r0=LD(u8,1,(4294967295u+r3+(r5<<0)),6477296u);
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6477296u;goto out_flags;}goto L62d5f0;}
L62d5fc:steps+=7;
r2=LD(u32,4,(68u+r4),6477308u);
r0=(0u+r2+(r5<<1));
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r0+(r5<<0)),6477315u)))<<0)&65535u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r6),((r2>>0)&65535u),6477321u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2u+r0),6477324u)))<<0)&255u);
ST(u8,1,(2u+r6),((r0>>0)&255u),6477327u);
L62d612:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6477280u;goto out_flags;}goto L62d5e0;}
L62d61c:steps+=4;
r2=LD(u32,4,(64u+r4),6477340u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6477344u);r4=p;}
r0=r3;
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6477352u,6477347u);r4=p;pc=t;goto out;}
L62d628:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L62da96;
L62d630:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(((sf^of)|zf))goto L62d6b6;
L62d63c:steps+=1;
r6=LD(u32,4,(68u+r4),6477372u);
L62d640:steps+=3;
r1=LD(u8,1,(0u+r2+(r3<<0)),6477376u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62d6ac;
L62d648:steps+=1;
goto L62d650;
L62d650:steps+=4;
r1=LD(u8,1,(4294967295u+r0+(r3<<0)),6477392u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6477392u;goto out_flags;}goto L62d650;}
L62d65c:steps+=21;
r1=LD(u32,4,(68u+r4),6477404u);
r1=(0u+r1+(r0<<1));
r3=LD(u16,2,(0u+r1+(r0<<0)),6477411u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u16,2,(16u+r4),((r3>>0)&65535u),6477417u);
r3=LD(u8,1,(2u+r1),6477422u);
ST(u8,1,(18u+r4),((r3>>0)&255u),6477426u);
r3=LD(u16,2,(0u+r6),6477430u);
ST(u16,2,(0u+r1),((r3>>0)&65535u),6477433u);
r3=LD(u8,1,(2u+r6),6477436u);
ST(u8,1,(2u+r1),((r3>>0)&255u),6477440u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(16u+r4),6477443u)))<<0)&65535u);
ST(u16,2,(0u+r6),((r1>>0)&65535u),6477448u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(18u+r4),6477451u)))<<0)&255u);
ST(u8,1,(2u+r6),((r1>>0)&255u),6477455u);
r1=LD(u32,4,(64u+r4),6477458u);
r3=LD(u32,4,(496u+r1),6477462u);
ST(u8,1,(0u+r0+(r3<<0)),((r2>>0)&255u),6477468u);
r1=LD(u32,4,(496u+r1),6477471u);
r3=LD(u32,4,(20u+r4),6477477u);
ST(u8,1,(0u+r2+(r1<<0)),((r0>>0)&255u),6477481u);
L62d6ac:steps+=4;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6477376u;goto out_flags;}goto L62d640;}
L62d6b6:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6477498u);
if(((sf^of)|zf))goto L62d7b0;
L62d6c4:steps+=7;
r2=LD(u32,4,(64u+r4),6477508u);
r0=LD(u32,4,(496u+r2),6477512u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6477520u);
r0=LD(u8,1,(0u+r0),6477524u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62d7a1;
L62d6df:steps+=33;
r1=LD(u32,4,(68u+r4),6477535u);
r6=LD(u8,1,(1u+r1),6477539u);
r2=(0u+r1+(r0<<1));
r3=LD(u8,1,(0u+r0+(r2<<0)),6477546u);
r5=LD(u8,1,(2u+r0+(r2<<0)),6477550u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(1u+r0),6477557u);
r0=r2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r2,6477565u);
r2=(u32)((i32)r0>>31);
r6=r0;
{u32 x=r6,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u8,1,(2u+r1),6477576u);
r1=LD(u8,1,(0u+r1),6477580u);
r0=r5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r3,6477603u);
r3=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,6477616u);
if(((sf^of)|zf))goto L62d787;
L62d73a:steps+=2;
r7=LD(u32,4,(68u+r4),6477626u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L62d741:steps+=23;
r2=LD(u8,1,(4294967295u+r7),6477633u);
r0=LD(u32,4,(44u+r4),6477637u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
{u32 x=r1,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(1u+r7),6477650u);
r0=r5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(0u+r7),6477663u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),6477668u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L62d77b;
L62d775:steps+=2;
r6=r1;
ST(u32,4,(32u+r4),r3,6477687u);
L62d77b:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(76u+r4),6477697u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6477633u;goto out_flags;}goto L62d741;}
L62d787:steps+=7;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r4),6477703u)))<<0)&255u);
r0=LD(u32,4,(36u+r4),6477707u);
r5=LD(u32,4,(72u+r4),6477711u);
r7=LD(u32,4,(76u+r4),6477715u);
r3=LD(u32,4,(20u+r4),6477719u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6477723u);
r1=LD(u32,4,(16u+r4),6477725u);
L62d7a1:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6477734u);
if((sf^of)){if(steps>=X->end){pc=6477508u;goto out_flags;}goto L62d6c4;}
L62d7b0:steps+=4;
r2=LD(u32,4,(64u+r4),6477744u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6477748u);r4=p;}
r0=r3;
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6477756u,6477751u);r4=p;pc=t;goto out;}
L62d7bc:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L62da96;
L62d7c4:steps+=5;
r7=r0;
r0=r5;
r1=r6;
ST(u32,4,(28u+r4),r7,6477770u);
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6477779u,6477774u);r4=p;pc=t;goto out;}
L62d7d3:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,6477783u);
if(((sf^of)|zf))goto L62d7f0;
L62d7dd:steps+=2;
r6=r7;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62d7e1:steps+=6;
r2=(0u+r1+(r0<<0));
ST(u8,1,(0u+r2+(r6<<0)),((r1>>0)&255u),6477796u);
ST(u8,1,(0u+r2),((r1>>0)&255u),6477799u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6477793u;goto out_flags;}goto L62d7e1;}
L62d7f0:steps+=3;
r1=LD(u32,4,(64u+r4),6477808u);
r0=3076u;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6477822u,6477817u);r4=p;pc=t;goto out;}
L62d7fe:steps+=8;
r3=LD(u32,4,(72u+r4),6477822u);
r7=r0;
r1=769u;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r7,6477835u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6477839u;if(X->exec(X->cpu,33,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6477839u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),96u,6477841u);
r4=(0u+r4);
L62d820:steps+=4;
r0=(4294967295u+r3);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,6477861u);
if(((sf^of)|zf))goto L62d8ea;
L62d833:steps+=3;
r5=LD(u32,4,(68u+r4),6477875u);
{u32 x=r5,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=(0u+r3);
L62d840:steps+=6;
r1=LD(u32,4,(20u+r4),6477888u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,6477897u);
ST(u32,4,(32u+r4),r1,6477901u);
if(!(sf^of))goto L62d8d8;
L62d857:steps+=2;
r7=(2u+r5);
r3=(0u+r3);
L62d860:steps+=23;
r2=LD(u8,1,(1u+r7),6477920u);
r0=LD(u8,1,(0u+r5),6477924u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r0;
r0=LD(u8,1,(4294967294u+r5),6477933u);
{u32 x=r6,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u8,1,(4294967295u+r7),6477941u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(0u+r7),6477952u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u8,1,(4294967295u+r5),6477957u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(16u+r4),6477970u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L62d8c6;
L62d898:steps+=3;
r1=LD(u32,4,(64u+r4),6477976u);
r0=8u;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6477990u,6477985u);r4=p;pc=t;goto out;}
L62d8a6:steps+=9;
r1=LD(u32,4,(24u+r4),6477990u);
r2=LD(u32,4,(0u+r1+(r6<<2)),6477994u);
ST(u32,4,(0u+r0),r2,6477997u);
r2=LD(u8,1,(20u+r4),6477999u);
ST(u8,1,(4u+r0),((r2>>0)&255u),6478004u);
r2=LD(u8,1,(32u+r4),6478007u);
ST(u32,4,(0u+r1+(r6<<2)),r0,6478012u);
r1=LD(u32,4,(40u+r4),6478015u);
ST(u8,1,(5u+r0),((r2>>0)&255u),6478019u);
L62d8c6:steps+=6;
r0=LD(u32,4,(32u+r4),6478022u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6478034u);
if((sf^of)){if(steps>=X->end){pc=6477920u;goto out_flags;}goto L62d860;}
L62d8d8:steps+=5;
r0=(4294967295u+r3);
{u32 x=r5,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6478048u);
if((sf^of)){if(steps>=X->end){pc=6477888u;goto out_flags;}goto L62d840;}
L62d8ea:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(16u+r4),6478060u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6478064u);
if((sf^of))goto L62da23;
L62d8fa:steps+=1;
r3=(0u+r3);
L62d900:steps+=4;
r0=LD(u32,4,(24u+r4),6478080u);
r0=LD(u32,4,(0u+r0+(r1<<2)),6478084u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62da12;
L62d90f:steps+=5;
r1=LD(u32,4,(68u+r4),6478095u);
r5=(0u+r1+(r3<<1));
ST(u32,4,(40u+r4),r0,6478102u);
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=(0u+r4);
L62d920:steps+=5;
r1=LD(u8,1,(4u+r0),6478112u);
r7=LD(u32,4,(28u+r4),6478116u);
r2=LD(u8,1,(0u+r1+(r7<<0)),6478120u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L62d9f0;
L62d934:steps+=4;
r0=LD(u8,1,(5u+r0),6478132u);
r2=LD(u8,1,(0u+r0+(r7<<0)),6478136u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L62d9f0;
L62d944:steps+=2;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62d953;
L62d949:steps+=3;
ST(u32,4,(32u+r4),r1,6478153u);
ST(u32,4,(36u+r4),r0,6478157u);
goto L62d95b;
L62d953:steps+=2;
ST(u32,4,(32u+r4),r0,6478163u);
ST(u32,4,(36u+r4),r1,6478167u);
L62d95b:steps+=14;
r0=LD(u32,4,(32u+r4),6478171u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r7<<0)),6478175u)))<<0)&255u);
r0=LD(u32,4,(68u+r4),6478178u);
r1=((r2>>0)&255u);
r0=(0u+r0+(r1<<1));
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(4294967293u+r5),6478190u)))<<0)&65535u);
{u32 x=r5,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u16,2,(0u+r0),((r1>>0)&65535u),6478197u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(2u+r5),6478200u)))<<0)&255u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(80u+r4),6478206u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(2u+r0),((r1>>0)&255u),6478211u);
if(!zf)goto L62d9d2;
L62d988:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(72u+r4),6478218u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62d9d2;
L62d990:steps+=1;
r1=LD(u32,4,(64u+r4),6478224u);
L62d994:steps+=4;
r0=LD(u32,4,(496u+r1),6478228u);
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),6478234u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=(0u+r0+(r6<<0));
if(!zf)goto L62d9b3;
L62d9a2:steps+=5;
r1=LD(u32,4,(36u+r4),6478242u);
r0=LD(u32,4,(28u+r4),6478246u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r0<<0)),6478250u)))<<0)&255u);
ST(u8,1,(0u+r7),((r1>>0)&255u),6478253u);
r1=LD(u32,4,(64u+r4),6478255u);
L62d9b3:steps+=5;
r0=LD(u32,4,(496u+r1),6478259u);
r7=LD(u8,1,(0u+r0+(r6<<0)),6478265u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62d9c5;
L62d9c3:steps+=1;
ST(u8,1,(0u+r0),((r2>>0)&255u),6478275u);
L62d9c5:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(72u+r4),6478280u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6478228u;goto out_flags;}goto L62d994;}
L62d9ce:steps+=1;
r7=LD(u32,4,(28u+r4),6478286u);
L62d9d2:steps+=9;
r6=LD(u32,4,(44u+r4),6478290u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3+(r6<<0)),6478294u)))<<0)&255u);
r1=((r0>>0)&255u);
ST(u8,1,(0u+r1+(r7<<0)),((r2>>0)&255u),6478300u);
r1=LD(u32,4,(32u+r4),6478303u);
r2=LD(u8,1,(0u+r1+(r7<<0)),6478307u);
ST(u8,1,(0u+r2+(r6<<0)),((r0>>0)&255u),6478311u);
ST(u8,1,(0u+r1+(r7<<0)),((r3>>0)&255u),6478314u);
ST(u8,1,(0u+r3+(r6<<0)),((r1>>0)&255u),6478317u);
L62d9f0:steps+=2;
{u32 x=r3,y=(LD(u32,4,(76u+r4),6478320u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62da23;
L62d9f6:steps+=5;
r0=LD(u32,4,(40u+r4),6478326u);
r0=LD(u32,4,(0u+r0),6478330u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,6478334u);
if(!zf){if(steps>=X->end){pc=6478112u;goto out_flags;}goto L62d920;}
L62da08:steps+=2;
{u32 x=r3,y=(LD(u32,4,(76u+r4),6478344u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62da23;
L62da0e:steps+=1;
r1=LD(u32,4,(20u+r4),6478350u);
L62da12:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(16u+r4),6478357u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6478361u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6478080u;goto out_flags;}goto L62d900;}
L62da23:steps+=3;
r5=LD(u32,4,(24u+r4),6478371u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r4=(0u+r4);
L62da30:steps+=3;
r0=LD(u32,4,(0u+r5+(r7<<2)),6478384u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62da4d;
L62da38:steps+=4;
r1=LD(u32,4,(64u+r4),6478392u);
r6=LD(u32,4,(0u+r0),6478396u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6478398u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6478404u,6478399u);r4=p;pc=t;goto out;}
L62da44:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=6478392u;goto out_flags;}goto L62da38;}
L62da4d:steps+=4;
ST(u32,4,(0u+r5+(r7<<2)),0u,6478413u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(769u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6478384u;goto out_flags;}goto L62da30;}
L62da60:steps+=3;
{u32 x=LD(u32,4,(16u+r4),6478432u),y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6478432u);}
{u32 x=r3,y=(LD(u32,4,(76u+r4),6478437u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6477856u;goto out_flags;}goto L62d820;}
L62da6f:steps+=4;
r6=LD(u32,4,(64u+r4),6478447u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6478451u);r4=p;}
r0=r5;
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6478459u,6478454u);r4=p;pc=t;goto out;}
L62da7b:steps+=3;
r0=LD(u32,4,(48u+r4),6478459u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6478463u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6478469u,6478464u);r4=p;pc=t;goto out;}
L62da85:steps+=3;
r0=LD(u32,4,(36u+r4),6478469u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6478473u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6478479u,6478474u);r4=p;pc=t;goto out;}
L62da8f:steps+=2;
r7=LD(u32,4,(88u+r4),6478479u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62da96:steps+=3;
r6=LD(u32,4,(64u+r4),6478486u);
r5=r7;
ST(u32,4,(72u+r4),r5,6478492u);
L62daa0:steps+=2;
{u32 x=LD(u32,4,(276u+r6),6478496u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62dab3;
L62daa9:steps+=2;
r2=LD(u32,4,(68u+r4),6478505u);
ST(u32,4,(276u+r6),r2,6478509u);
L62dab3:steps+=3;
{u32 x=LD(u32,4,(80u+r4),6478515u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(280u+r6),((r5>>0)&65535u),6478520u);
if(zf)goto L62dc56;
L62dac5:steps+=3;
r0=32768u;
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6478545u,6478540u);r4=p;pc=t;goto out;}
L62dad1:steps+=5;
{u32 x=32768u,p=r4-4;ST(u32,4,p,x,6478545u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6478550u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6478552u);r4=p;}
ST(u32,4,(492u+r6),r0,6478553u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6478564u,6478559u);r4=p;pc=t;goto out;}
L62dae4:steps+=3;
r0=32768u;
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6478576u,6478571u);r4=p;pc=t;goto out;}
L62daf0:steps+=5;
{u32 x=32768u,p=r4-4;ST(u32,4,p,x,6478576u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6478581u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6478586u);r4=p;}
ST(u32,4,(68u+r4),r0,6478587u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6478596u,6478591u);r4=p;pc=t;goto out;}
L62db04:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,6478601u);
if(((sf^of)|zf))goto L62dc45;
L62db17:steps+=4;
r2=LD(u32,4,(68u+r4),6478615u);
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6478622u);
goto L62db28;
L62db24:steps+=1;
r2=LD(u32,4,(16u+r4),6478628u);
L62db28:steps+=13;
r0=LD(u8,1,(4294967294u+r2),6478632u);
r1=LD(u8,1,(4294967295u+r2),6478636u);
r2=LD(u8,1,(0u+r2),6478640u);
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),0u,6478658u);
ST(u32,4,(52u+r4),r2,6478666u);
ST(u32,4,(40u+r4),r1,6478670u);
ST(u32,4,(24u+r4),r0,6478674u);
L62db56:steps+=12;
r0=LD(u32,4,(24u+r4),6478678u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6478687u);
r0=LD(u32,4,(28u+r4),6478691u);
{u32 k=(10u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(48u+r4),r0,6478698u);
r0=LD(u32,4,(40u+r4),6478702u);
ST(u32,4,(80u+r4),0u,6478706u);
ST(u32,4,(32u+r4),r0,6478714u);
r7=r7;
L62db80:steps+=10;
r0=LD(u32,4,(32u+r4),6478720u);
r1=LD(u32,4,(36u+r4),6478724u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r0+(r1<<0));
ST(u32,4,(56u+r4),r2,6478738u);
ST(u32,4,(76u+r4),r1,6478742u);
if(!((sf^of)|zf))goto L62dba0;
L62db9c:steps+=1;
ST(u32,4,(76u+r4),r0,6478748u);
L62dba0:steps+=6;
r6=LD(u32,4,(80u+r4),6478752u);
r3=LD(u32,4,(52u+r4),6478756u);
r5=LD(u32,4,(44u+r4),6478760u);
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(48u+r4),6478767u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L62dbb5:steps+=9;
r0=r3;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),6478782u);
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(76u+r4),6478788u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L62dbcc;
L62dbca:steps+=1;
r2=r0;
L62dbcc:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(0u+r1+(r5<<0)),6478798u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),6478802u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L62dbee;
L62dbda:steps+=5;
ST(u8,1,(0u+r1+(r5<<0)),((r0>>0)&255u),6478810u);
r0=LD(u32,4,(64u+r4),6478813u);
r2=LD(u32,4,(492u+r0),6478817u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(20u+r4),6478823u)))<<0)&255u);
ST(u8,1,(0u+r1+(r2<<0)),((r0>>0)&255u),6478827u);
L62dbee:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6478773u;goto out_flags;}goto L62dbb5;}
L62dbf9:steps+=6;
r0=LD(u32,4,(80u+r4),6478841u);
{u32 x=LD(u32,4,(32u+r4),6478845u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6478845u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r0,6478856u);
if((sf^of)){if(steps>=X->end){pc=6478720u;goto out_flags;}goto L62db80;}
L62dc12:steps+=6;
r0=LD(u32,4,(28u+r4),6478866u);
{u32 x=LD(u32,4,(24u+r4),6478870u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6478870u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6478881u);
if((sf^of)){if(steps>=X->end){pc=6478678u;goto out_flags;}goto L62db56;}
L62dc2b:steps+=6;
r0=LD(u32,4,(20u+r4),6478891u);
{u32 x=LD(u32,4,(16u+r4),6478895u),y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6478895u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(72u+r4),6478903u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6478907u);
if((sf^of)){if(steps>=X->end){pc=6478628u;goto out_flags;}goto L62db24;}
L62dc45:steps+=4;
r1=LD(u32,4,(64u+r4),6478917u);
r0=LD(u32,4,(44u+r4),6478921u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6478925u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6478931u,6478926u);r4=p;pc=t;goto out;}
L62dc53:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62dc56:steps+=6;
{u32 x=LD(u32,4,r4,6478934u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6478935u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6478936u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6478937u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6478941u);r4+=4;goto out;}
L62dc8a:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6478986u;if(X->exec(X->cpu,5,66322884985180ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6478986u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6478992u;if(X->exec(X->cpu,5,66322884985184ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6478992u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,6478998u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62dca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6479008u:goto L62dca0;
default:goto out_flags;}
L62dca0:steps+=2;
{u32 x=LD(u32,4,(112u+r0),6479008u),y=(4096u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6479008u);}
{pc=LD(u32,4,r4,6479015u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62dcb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6479024u:goto L62dcb0;
default:goto out_flags;}
L62dcb0:steps+=2;
{u32 x=LD(u32,4,(112u+r0),6479024u),y=(4096u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6479024u);}
{pc=LD(u32,4,r4,6479031u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62dcc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6479040u:goto L62dcc0;
default:goto out_flags;}
L62dcc0:steps+=2;
{u32 x=LD(u32,4,(112u+r0),6479040u),y=(4096u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6479040u);}
{pc=LD(u32,4,r4,6479047u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62dcd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6479056u:goto L62dcd0;
default:goto out_flags;}
L62dcd0:steps+=2;
{u32 x=LD(u32,4,(112u+r0),6479056u),y=(4096u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6479056u);}
{pc=LD(u32,4,r4,6479063u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62dce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6479072u:goto L62dce0;
case 6479113u:goto L62dd09;
case 6479122u:goto L62dd12;
case 6479129u:goto L62dd19;
case 6479138u:goto L62dd22;
case 6479145u:goto L62dd29;
case 6479272u:goto L62dda8;
case 6479281u:goto L62ddb1;
case 6479298u:goto L62ddc2;
case 6479310u:goto L62ddce;
case 6479312u:goto L62ddd0;
case 6479316u:goto L62ddd4;
case 6479320u:goto L62ddd8;
default:goto out_flags;}
L62dce0:steps+=2;
{u32 x=LD(u32,4,(112u+r0),6479072u),y=(16384u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6479072u);}
{pc=LD(u32,4,r4,6479079u);r4+=4;goto out;}
L62dd09:steps+=2;
{u32 x=LD(u32,4,(112u+r6),6479113u),y=(4194304u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r6),z,6479113u);}
goto L62dd19;
L62dd12:steps+=1;
{u32 x=LD(u32,4,(112u+r6),6479122u),y=(6291456u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r6),z,6479122u);}
L62dd19:steps+=2;
{u32 x=LD(u8,1,(294u+r6),6479129u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62dd29;
L62dd22:steps+=1;
{u32 x=LD(u32,4,(112u+r6),6479138u),y=(4096u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r6),z,6479138u);}
L62dd29:steps+=37;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479145u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479145u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479149u;if(X->exec(X->cpu,30,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479149u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479153u;if(X->exec(X->cpu,4,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479153u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479157u;if(X->exec(X->cpu,4,70239903327840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479157u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479163u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6479163u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479165u;if(X->exec(X->cpu,4,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479165u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479171u;if(X->exec(X->cpu,40,67113158967304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479171u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(8u+r4),6479175u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6479180u;if(X->exec(X->cpu,71,734439407616ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6479180u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6479187u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 6479187u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r4),r0,6479189u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6479192u;if(X->exec(X->cpu,41,67113158967296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479192u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479195u;if(X->exec(X->cpu,42,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479195u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r4),6479198u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6479201u;if(X->exec(X->cpu,41,67113158967304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479201u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479205u;if(X->exec(X->cpu,4,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479205u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479209u;if(X->exec(X->cpu,30,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479209u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479213u;if(X->exec(X->cpu,4,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479213u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479217u;if(X->exec(X->cpu,40,67113158967304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479217u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479221u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479221u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(8u+r4),6479223u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6479228u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6479228u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6479235u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6479239u;if(X->exec(X->cpu,55,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479239u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479241u;if(X->exec(X->cpu,41,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479241u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479245u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6479245u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479247u;if(X->exec(X->cpu,42,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479247u;}LOAD_REGS;LOAD_FLAGS;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r4),6479251u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6479255u;if(X->exec(X->cpu,41,67113158967304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479255u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479259u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479259u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479261u;if(X->exec(X->cpu,36,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479261u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479263u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479263u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479265u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479265u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ddd0;
L62dda8:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479272u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479272u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479274u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479274u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L62ddd4;
L62ddb1:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6479281u);r4=p;}
r7=((r1>>0)&255u);
r0=((r2>>0)&255u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6479295u);r4+=4;r7=x;}
if(((sf^of)|zf))goto L62ddd8;
L62ddc2:steps+=3;
r0=8124520u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6479310u,6479305u);r4=p;pc=t;goto out;}
L62ddce:steps+=1;
goto L62ddd4;
L62ddd0:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479312u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479312u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479314u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479314u;}LOAD_REGS;LOAD_FLAGS;
L62ddd4:steps+=2;
r2=(r2&4294967040u)|((((u32)(183u))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(54u))<<0)&255u);
L62ddd8:steps+=8;
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(533u+r6),((r1>>0)&255u),6479326u);
ST(u8,1,(534u+r6),((r2>>0)&255u),6479332u);
ST(u8,1,(535u+r6),((r0>>0)&255u),6479338u);
{u32 x=LD(u32,4,r4,6479344u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6479345u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62de00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6479360u:goto L62de00;
default:goto out_flags;}
L62de00:steps+=3;
{u32 x=LD(u32,4,(112u+r0),6479360u),y=(1048576u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6479360u);}
ST(u32,4,(88u+r0),r1,6479367u);
{pc=LD(u32,4,r4,6479370u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62de10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6479376u:goto L62de10;
case 6479410u:goto L62de32;
case 6479415u:goto L62de37;
case 6479434u:goto L62de4a;
case 6479448u:goto L62de58;
case 6479469u:goto L62de6d;
case 6479489u:goto L62de81;
case 6479509u:goto L62de95;
case 6479516u:goto L62de9c;
case 6479539u:goto L62deb3;
case 6479544u:goto L62deb8;
case 6479602u:goto L62def2;
case 6479609u:goto L62def9;
case 6479622u:goto L62df06;
case 6479632u:goto L62df10;
case 6479655u:goto L62df27;
case 6479707u:goto L62df5b;
case 6479712u:goto L62df60;
case 6479722u:goto L62df6a;
case 6479731u:goto L62df73;
case 6479752u:goto L62df88;
case 6479831u:goto L62dfd7;
case 6479839u:goto L62dfdf;
case 6479844u:goto L62dfe4;
case 6479849u:goto L62dfe9;
case 6479857u:goto L62dff1;
case 6479863u:goto L62dff7;
case 6479889u:goto L62e011;
case 6479897u:goto L62e019;
case 6479909u:goto L62e025;
case 6479911u:goto L62e027;
case 6479942u:goto L62e046;
case 6479975u:goto L62e067;
case 6479999u:goto L62e07f;
case 6480079u:goto L62e0cf;
case 6480159u:goto L62e11f;
case 6480209u:goto L62e151;
case 6480239u:goto L62e16f;
case 6480315u:goto L62e1bb;
case 6480395u:goto L62e20b;
case 6480445u:goto L62e23d;
case 6480455u:goto L62e247;
case 6480464u:goto L62e250;
case 6480479u:goto L62e25f;
case 6480499u:goto L62e273;
case 6480503u:goto L62e277;
case 6480523u:goto L62e28b;
case 6480766u:goto L62e37e;
case 6480774u:goto L62e386;
case 6480822u:goto L62e3b6;
case 6480836u:goto L62e3c4;
case 6480841u:goto L62e3c9;
case 6480869u:goto L62e3e5;
case 6480875u:goto L62e3eb;
case 6480905u:goto L62e409;
case 6480910u:goto L62e40e;
case 6480915u:goto L62e413;
case 6480925u:goto L62e41d;
case 6480933u:goto L62e425;
case 6480959u:goto L62e43f;
case 6480979u:goto L62e453;
case 6480981u:goto L62e455;
case 6480990u:goto L62e45e;
case 6481020u:goto L62e47c;
case 6481106u:goto L62e4d2;
case 6481192u:goto L62e528;
case 6481257u:goto L62e569;
case 6481322u:goto L62e5aa;
case 6481387u:goto L62e5eb;
case 6481444u:goto L62e624;
case 6481474u:goto L62e642;
case 6481539u:goto L62e683;
case 6481596u:goto L62e6bc;
case 6481605u:goto L62e6c5;
case 6481626u:goto L62e6da;
case 6481632u:goto L62e6e0;
case 6481689u:goto L62e719;
case 6481694u:goto L62e71e;
case 6481702u:goto L62e726;
case 6481711u:goto L62e72f;
case 6481765u:goto L62e765;
case 6481776u:goto L62e770;
case 6481791u:goto L62e77f;
case 6481807u:goto L62e78f;
case 6481816u:goto L62e798;
case 6482001u:goto L62e851;
case 6482015u:goto L62e85f;
case 6482019u:goto L62e863;
case 6482029u:goto L62e86d;
case 6482038u:goto L62e876;
case 6482101u:goto L62e8b5;
case 6482106u:goto L62e8ba;
case 6482108u:goto L62e8bc;
case 6482112u:goto L62e8c0;
case 6482117u:goto L62e8c5;
case 6482121u:goto L62e8c9;
case 6482125u:goto L62e8cd;
case 6482130u:goto L62e8d2;
case 6482134u:goto L62e8d6;
case 6482139u:goto L62e8db;
case 6482144u:goto L62e8e0;
case 6482200u:goto L62e918;
case 6482256u:goto L62e950;
case 6482268u:goto L62e95c;
case 6482275u:goto L62e963;
case 6482298u:goto L62e97a;
case 6482308u:goto L62e984;
case 6482313u:goto L62e989;
case 6482318u:goto L62e98e;
case 6482321u:goto L62e991;
case 6482327u:goto L62e997;
case 6482333u:goto L62e99d;
case 6482372u:goto L62e9c4;
case 6482381u:goto L62e9cd;
case 6482390u:goto L62e9d6;
case 6482399u:goto L62e9df;
case 6482405u:goto L62e9e5;
case 6482408u:goto L62e9e8;
case 6482414u:goto L62e9ee;
case 6482421u:goto L62e9f5;
case 6482425u:goto L62e9f9;
case 6482434u:goto L62ea02;
case 6482439u:goto L62ea07;
case 6482443u:goto L62ea0b;
case 6482449u:goto L62ea11;
case 6482454u:goto L62ea16;
case 6482457u:goto L62ea19;
case 6482466u:goto L62ea22;
case 6482470u:goto L62ea26;
case 6482479u:goto L62ea2f;
case 6482483u:goto L62ea33;
case 6482492u:goto L62ea3c;
case 6482496u:goto L62ea40;
case 6482502u:goto L62ea46;
case 6482505u:goto L62ea49;
case 6482514u:goto L62ea52;
case 6482519u:goto L62ea57;
case 6482526u:goto L62ea5e;
case 6482529u:goto L62ea61;
case 6482538u:goto L62ea6a;
case 6482542u:goto L62ea6e;
case 6482546u:goto L62ea72;
case 6482549u:goto L62ea75;
case 6482559u:goto L62ea7f;
case 6482567u:goto L62ea87;
case 6482570u:goto L62ea8a;
case 6482578u:goto L62ea92;
case 6482581u:goto L62ea95;
default:goto out_flags;}
L62de10:steps+=11;
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6479379u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6479380u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6479381u);r4=p;}
r6=r0;
r3=LD(u8,1,(294u+r6),6479384u);
r0=LD(u32,4,(112u+r6),6479391u);
{u32 x=r0,y=(256u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6479399u);r4=p;}
ST(u32,4,(32u+r4),r3,6479400u);
if(zf)goto L62df27;
L62de32:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62deb3;
L62de37:steps+=4;
r0=LD(u8,1,(295u+r6),6479415u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L62df27;
L62de4a:steps+=2;
r0=LD(u8,1,(6482228u+r0),6479434u);
{pc=LD(u32,4,(6482208u+(r0<<2)),6479441u);if(steps>=X->end)goto out_flags;goto dispatch;}
L62de58:steps+=4;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(320u+r6),6479448u)))<<0)&65535u);
{i64 p=(i64)(i16)(((r0>>0)&65535u))*(i64)(i16)(255u);cf=of=p!=(i64)(i16)p;r0=(r0&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
ST(u16,2,(320u+r6),((r0>>0)&65535u),6479460u);
goto L62de9c;
L62de6d:steps+=4;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(320u+r6),6479469u)))<<0)&65535u);
{i64 p=(i64)(i16)(((r0>>0)&65535u))*(i64)(i16)(85u);cf=of=p!=(i64)(i16)p;r0=(r0&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
ST(u16,2,(320u+r6),((r0>>0)&65535u),6479480u);
goto L62de9c;
L62de81:steps+=4;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(320u+r6),6479489u)))<<0)&65535u);
{i64 p=(i64)(i16)(((r0>>0)&65535u))*(i64)(i16)(17u);cf=of=p!=(i64)(i16)p;r0=(r0&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
ST(u16,2,(320u+r6),((r0>>0)&65535u),6479500u);
goto L62de9c;
L62de95:steps+=1;
r0=LD(u16,2,(320u+r6),6479509u);
L62de9c:steps+=4;
ST(u16,2,(318u+r6),((r0>>0)&65535u),6479516u);
ST(u16,2,(316u+r6),((r0>>0)&65535u),6479523u);
ST(u16,2,(314u+r6),((r0>>0)&65535u),6479530u);
goto L62df27;
L62deb3:steps+=2;
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62df27;
L62deb8:steps+=12;
r1=LD(u8,1,(312u+r6),6479544u);
r2=LD(u32,4,(276u+r6),6479551u);
r1=(0u+r1+(r1<<1));
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(524288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u8,1,(0u+r1),6479567u);
ST(u16,2,(314u+r6),((r2>>0)&65535u),6479570u);
r2=LD(u8,1,(1u+r1),6479577u);
ST(u16,2,(316u+r6),((r2>>0)&65535u),6479581u);
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(2u+r1),6479588u)))<<0)&65535u);
ST(u16,2,(318u+r6),((r1>>0)&65535u),6479593u);
if(zf)goto L62df27;
L62def2:steps+=2;
{u32 x=r0,y=(4096u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62df27;
L62def9:steps+=4;
r7=LD(u16,2,(282u+r6),6479609u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62df27;
L62df06:steps+=1;
goto L62df10;
L62df10:steps+=8;
r2=LD(u32,4,(392u+r6),6479632u);
r1=(0u+r2+(r0<<0));
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),6479644u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r1),((r2>>0)&255u),6479651u);
if((sf^of)){if(steps>=X->end){pc=6479632u;goto out_flags;}goto L62df10;}
L62df27:steps+=9;
r0=LD(u32,4,(312u+r6),6479655u);
r1=LD(u32,4,(316u+r6),6479661u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(320u+r6),6479667u)))<<0)&65535u);
ST(u32,4,(322u+r6),r0,6479674u);
r0=LD(u32,4,(112u+r6),6479680u);
{u32 x=r0,y=(6299648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(326u+r6),r1,6479688u);
ST(u16,2,(330u+r6),((r2>>0)&65535u),6479694u);
if(zf)goto L62e71e;
L62df5b:steps+=1;
{u32 t=6495328u,p=r4-4;ST(u32,4,p,6479712u,6479707u);r4=p;pc=t;goto out;}
L62df60:steps+=2;
{u32 x=LD(u8,1,(112u+r6),6479712u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62e6bc;
L62df6a:steps+=2;
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62e3c9;
L62df73:steps+=5;
r5=LD(u16,2,(280u+r6),6479731u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(304u+r6),6479738u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r5,6479746u);
if(!zf)goto L62dfd7;
L62df88:steps+=17;
r1=LD(u16,2,(314u+r6),6479752u);
r0=LD(u32,4,(356u+r6),6479759u);
r2=LD(u8,1,(0u+r0+(r1<<0)),6479765u);
r7=LD(u16,2,(316u+r6),6479769u);
ST(u8,1,(20u+r4),((r2>>0)&255u),6479776u);
r2=LD(u8,1,(0u+r7+(r0<<0)),6479780u);
ST(u8,1,(21u+r4),((r2>>0)&255u),6479784u);
r2=LD(u16,2,(318u+r6),6479788u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r0<<0)),6479795u)))<<0)&255u);
ST(u8,1,(22u+r4),((r0>>0)&255u),6479798u);
r0=LD(u32,4,(364u+r6),6479802u);
r2=LD(u8,1,(0u+r0+(r2<<0)),6479808u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r1<<0)),6479812u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r7<<0)),6479815u)))<<0)&255u);
ST(u8,1,(25u+r4),((r1>>0)&255u),6479818u);
ST(u8,1,(26u+r4),((r2>>0)&255u),6479822u);
goto L62e23d;
L62dfd7:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L62e019;
L62dfdf:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L62e011;
L62dfe4:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L62dff1;
L62dfe9:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479849u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479849u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479851u;if(X->exec(X->cpu,30,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479851u;}LOAD_REGS;LOAD_FLAGS;
goto L62e025;
L62dff1:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479857u;if(X->exec(X->cpu,4,67697274519860ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479857u;}LOAD_REGS;LOAD_FLAGS;
L62dff7:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479863u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479863u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479865u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479865u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479867u;if(X->exec(X->cpu,20,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479867u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479869u;if(X->exec(X->cpu,5,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479869u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479873u;if(X->exec(X->cpu,4,67697274519904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479873u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479879u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479879u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479881u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479881u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479883u;if(X->exec(X->cpu,77,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479883u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479885u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6479885u;}LOAD_REGS;LOAD_FLAGS;
goto L62e027;
L62e011:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479889u;if(X->exec(X->cpu,4,67697274519900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479889u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=6479863u;goto out_flags;}goto L62dff7;}
L62e019:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479897u;if(X->exec(X->cpu,4,67697274519904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479897u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479903u;if(X->exec(X->cpu,5,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479903u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479907u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479907u;}LOAD_REGS;LOAD_FLAGS;
L62e025:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479909u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479909u;}LOAD_REGS;LOAD_FLAGS;
L62e027:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479911u;if(X->exec(X->cpu,30,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479911u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479915u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479915u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479917u;if(X->exec(X->cpu,21,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479917u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479919u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6479919u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479921u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479921u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479923u;if(X->exec(X->cpu,24,70239903327848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479923u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479929u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479929u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479931u;if(X->exec(X->cpu,4,70239903327840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479931u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L62e067;
L62e046:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(314u+r6),6479942u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6479948u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479948u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(316u+r6),6479950u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(318u+r6),6479956u)))<<0)&255u);
ST(u8,1,(20u+r4),((r0>>0)&255u),6479962u);
ST(u8,1,(21u+r4),((r1>>0)&255u),6479966u);
goto L62e151;
L62e067:steps+=6;
r0=LD(u16,2,(314u+r6),6479975u);
ST(u32,4,(24u+r4),r0,6479982u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6479986u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479986u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479990u;if(X->exec(X->cpu,49,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479990u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479992u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6479992u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757856u,p=r4-4;ST(u32,4,p,6479999u,6479994u);r4=p;pc=t;goto out;}
L62e07f:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=6479999u;if(X->exec(X->cpu,4,70239903327840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6479999u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u16,2,(316u+r6),6480005u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6480012u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6480012u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480014u;if(X->exec(X->cpu,40,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480014u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6480018u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6480023u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6480023u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480025u;if(X->exec(X->cpu,18,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480025u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6480036u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6480040u;if(X->exec(X->cpu,41,67113158967320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480040u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480044u;if(X->exec(X->cpu,42,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480044u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(24u+r4),6480048u)))<<0)&255u);
ST(u32,4,(24u+r4),r2,6480052u);
ST(u8,1,(20u+r4),((r1>>0)&255u),6480056u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6480060u;if(X->exec(X->cpu,41,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480060u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480064u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480064u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480068u;if(X->exec(X->cpu,49,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480068u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480070u;if(X->exec(X->cpu,4,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480070u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757856u,p=r4-4;ST(u32,4,p,6480079u,6480074u);r4=p;pc=t;goto out;}
L62e0cf:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480079u;if(X->exec(X->cpu,4,70239903327840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480079u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u16,2,(318u+r6),6480085u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6480092u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6480092u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480094u;if(X->exec(X->cpu,40,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480094u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6480098u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6480103u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6480103u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480105u;if(X->exec(X->cpu,18,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480105u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6480116u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6480120u;if(X->exec(X->cpu,41,67113158967320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480120u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480124u;if(X->exec(X->cpu,42,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480124u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(24u+r4),6480128u)))<<0)&255u);
ST(u32,4,(24u+r4),r1,6480132u);
ST(u8,1,(21u+r4),((r0>>0)&255u),6480136u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6480140u;if(X->exec(X->cpu,41,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480140u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480144u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480144u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480148u;if(X->exec(X->cpu,49,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480148u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480150u;if(X->exec(X->cpu,4,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480150u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757856u,p=r4-4;ST(u32,4,p,6480159u,6480154u);r4=p;pc=t;goto out;}
L62e11f:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480159u;if(X->exec(X->cpu,4,70239903327840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480159u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480165u;if(X->exec(X->cpu,40,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480165u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6480169u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6480174u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6480174u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480176u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6480176u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6480183u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6480187u;if(X->exec(X->cpu,18,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480187u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480193u;if(X->exec(X->cpu,41,67113158967320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480193u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480197u;if(X->exec(X->cpu,42,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480197u;}LOAD_REGS;LOAD_FLAGS;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r4),6480201u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6480205u;if(X->exec(X->cpu,41,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480205u;}LOAD_REGS;LOAD_FLAGS;
L62e151:steps+=7;
r0=LD(u16,2,(314u+r6),6480209u);
ST(u32,4,(24u+r4),r0,6480216u);
ST(u8,1,(22u+r4),((r2>>0)&255u),6480220u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6480224u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480224u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480228u;if(X->exec(X->cpu,49,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480228u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480230u;if(X->exec(X->cpu,4,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480230u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757856u,p=r4-4;ST(u32,4,p,6480239u,6480234u);r4=p;pc=t;goto out;}
L62e16f:steps+=18;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480239u;if(X->exec(X->cpu,4,70239903327840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480239u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u16,2,(316u+r6),6480245u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6480252u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6480252u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480254u;if(X->exec(X->cpu,40,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480254u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6480258u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6480263u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6480263u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480265u;if(X->exec(X->cpu,18,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480265u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6480276u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6480280u;if(X->exec(X->cpu,41,67113158967320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480280u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480284u;if(X->exec(X->cpu,42,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480284u;}LOAD_REGS;LOAD_FLAGS;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(24u+r4),6480288u)))<<0)&255u);
ST(u32,4,(24u+r4),r1,6480292u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6480296u;if(X->exec(X->cpu,41,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480296u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480300u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480300u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480304u;if(X->exec(X->cpu,49,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480304u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480306u;if(X->exec(X->cpu,4,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480306u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757856u,p=r4-4;ST(u32,4,p,6480315u,6480310u);r4=p;pc=t;goto out;}
L62e1bb:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480315u;if(X->exec(X->cpu,4,70239903327840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480315u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480321u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6480321u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480323u;if(X->exec(X->cpu,40,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480323u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6480327u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6480332u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6480332u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480334u;if(X->exec(X->cpu,18,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480334u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6480345u);
r0=LD(u16,2,(318u+r6),6480349u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6480356u;if(X->exec(X->cpu,41,67113158967320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480356u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480360u;if(X->exec(X->cpu,42,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480360u;}LOAD_REGS;LOAD_FLAGS;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r4),6480364u)))<<0)&255u);
ST(u8,1,(25u+r4),((r2>>0)&255u),6480368u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6480372u;if(X->exec(X->cpu,41,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480372u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6480376u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6480380u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480380u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480384u;if(X->exec(X->cpu,49,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480384u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480386u;if(X->exec(X->cpu,4,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480386u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757856u,p=r4-4;ST(u32,4,p,6480395u,6480390u);r4=p;pc=t;goto out;}
L62e20b:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480395u;if(X->exec(X->cpu,27,70239903327840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480395u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480401u;if(X->exec(X->cpu,40,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480401u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6480405u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6480410u;if(X->exec(X->cpu,18,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480410u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6480421u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6480425u;if(X->exec(X->cpu,41,67113158967336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480425u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480429u;if(X->exec(X->cpu,42,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480429u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(40u+r4),6480433u)))<<0)&255u);
ST(u8,1,(26u+r4),((r1>>0)&255u),6480437u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6480441u;if(X->exec(X->cpu,41,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480441u;}LOAD_REGS;LOAD_FLAGS;
L62e23d:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62e85f;
L62e247:steps+=2;
r0=LD(u32,4,(276u+r6),6480455u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L62e250:steps+=3;
r2=LD(u16,2,(282u+r6),6480464u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L62e386;
L62e25f:steps+=5;
r1=LD(u32,4,(392u+r6),6480479u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r7<<0)),6480485u)))<<0)&255u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62e386;
L62e273:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62e28b;
L62e277:steps+=5;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(20u+r4),6480503u)))<<0)&65535u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(22u+r4),6480508u)))<<0)&255u);
ST(u16,2,(4294967294u+r0),((r2>>0)&65535u),6480512u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6480516u);
goto L62e3b6;
L62e28b:steps+=64;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r1),6480523u)))<<0)&65535u);
r5=LD(u32,4,(364u+r6),6480527u);
r2=LD(u8,1,(4294967294u+r0),6480533u);
r2=LD(u8,1,(0u+r2+(r5<<0)),6480537u);
{i64 p=(i64)(i16)(((r2>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r2=(r2&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
r5=255u;
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=(r1&4294901760u)|((((u32)(((r3>>0)&255u)))<<0)&65535u);
{i64 p=(i64)(i16)(((r5>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r5=(r5&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=((r2>>0)&65535u),y=(((r5>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r2>>0)&65535u),y=(128u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r1=((r2>>0)&65535u);
r1=((r1>>0)&65535u);
r2=r1;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=((r2>>0)&255u);
r2=LD(u32,4,(360u+r6),6480587u);
r1=LD(u8,1,(0u+r1+(r2<<0)),6480593u);
ST(u8,1,(4294967294u+r0),((r1>>0)&255u),6480597u);
r2=LD(u32,4,(392u+r6),6480600u);
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r2+(r7<<0)),6480606u)))<<0)&65535u);
r2=LD(u8,1,(4294967295u+r0),6480611u);
r5=LD(u32,4,(364u+r6),6480615u);
r2=LD(u8,1,(0u+r2+(r5<<0)),6480621u);
{i64 p=(i64)(i16)(((r2>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r2=(r2&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
r5=255u;
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u8,1,(25u+r4),6480636u);
{i64 p=(i64)(i16)(((r5>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r5=(r5&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=((r2>>0)&65535u),y=(((r5>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r2>>0)&65535u),y=(128u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r1=((r2>>0)&65535u);
r1=((r1>>0)&65535u);
r2=r1;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=((r2>>0)&255u);
r2=LD(u32,4,(360u+r6),6480672u);
r1=LD(u8,1,(0u+r1+(r2<<0)),6480678u);
ST(u8,1,(4294967295u+r0),((r1>>0)&255u),6480682u);
r2=LD(u32,4,(392u+r6),6480685u);
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r2+(r7<<0)),6480691u)))<<0)&65535u);
r2=LD(u8,1,(0u+r0),6480696u);
r5=LD(u32,4,(364u+r6),6480699u);
r2=LD(u8,1,(0u+r2+(r5<<0)),6480705u);
{i64 p=(i64)(i16)(((r2>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r2=(r2&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
r5=255u;
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u8,1,(26u+r4),6480720u);
{i64 p=(i64)(i16)(((r5>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r5=(r5&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=((r2>>0)&65535u),y=(((r5>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r5=LD(u32,4,(52u+r4),6480732u);
{u32 x=((r2>>0)&65535u),y=(128u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r1=((r2>>0)&65535u);
r1=((r1>>0)&65535u);
r2=r1;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=((r2>>0)&255u);
r2=LD(u32,4,(360u+r6),6480760u);
L62e37e:steps+=3;
r1=LD(u8,1,(0u+r1+(r2<<0)),6480766u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6480770u);
goto L62e3b6;
L62e386:steps+=12;
r1=LD(u32,4,(356u+r6),6480774u);
r2=LD(u8,1,(4294967294u+r0),6480780u);
r2=LD(u8,1,(0u+r2+(r1<<0)),6480784u);
r1=LD(u8,1,(4294967295u+r0),6480788u);
ST(u8,1,(4294967294u+r0),((r2>>0)&255u),6480792u);
r2=LD(u32,4,(356u+r6),6480795u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r2<<0)),6480801u)))<<0)&255u);
r2=LD(u8,1,(0u+r0),6480804u);
ST(u8,1,(4294967295u+r0),((r1>>0)&255u),6480807u);
r1=LD(u32,4,(356u+r6),6480810u);
r2=LD(u8,1,(0u+r2+(r1<<0)),6480816u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6480820u);
L62e3b6:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6480464u;goto out_flags;}goto L62e250;}
L62e3c4:steps+=1;
goto L62e85f;
L62e3c9:steps+=8;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(295u+r6),6480841u)))<<0)&255u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r0,6480859u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6480863u;if(X->exec(X->cpu,17,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480863u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L62e3eb;
L62e3e5:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480869u;if(X->exec(X->cpu,18,70239903327880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480869u;}LOAD_REGS;LOAD_FLAGS;
L62e3eb:steps+=9;
r0=LD(u8,1,(304u+r6),6480875u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6480882u;if(X->exec(X->cpu,30,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480882u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6480889u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480889u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480891u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480891u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480893u;if(X->exec(X->cpu,30,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480893u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480897u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6480897u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480899u;if(X->exec(X->cpu,30,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480899u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L62e43f;
L62e409:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L62e41d;
L62e40e:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L62e453;
L62e413:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480915u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480915u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480917u;if(X->exec(X->cpu,4,67697274519860ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480917u;}LOAD_REGS;LOAD_FLAGS;
goto L62e425;
L62e41d:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480925u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480925u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480927u;if(X->exec(X->cpu,4,67697274519900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480927u;}LOAD_REGS;LOAD_FLAGS;
L62e425:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480933u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480933u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480935u;if(X->exec(X->cpu,20,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480935u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480937u;if(X->exec(X->cpu,30,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480937u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480941u;if(X->exec(X->cpu,4,67697274519904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480941u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480947u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480947u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480949u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 6480949u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480951u;if(X->exec(X->cpu,49,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480951u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480953u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480953u;}LOAD_REGS;LOAD_FLAGS;
goto L62e455;
L62e43f:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480959u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480959u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480961u;if(X->exec(X->cpu,4,67697274519904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480961u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480967u;if(X->exec(X->cpu,30,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480967u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480971u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6480971u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480973u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480973u;}LOAD_REGS;LOAD_FLAGS;
goto L62e455;
L62e453:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6480979u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6480979u;}LOAD_REGS;LOAD_FLAGS;
L62e455:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62e624;
L62e45e:steps+=8;
r1=LD(u16,2,(314u+r6),6480990u);
ST(u32,4,(52u+r4),r1,6480997u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6481001u;if(X->exec(X->cpu,17,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481001u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481005u;if(X->exec(X->cpu,77,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481005u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481007u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6481007u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481009u;if(X->exec(X->cpu,30,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481009u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481013u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6481013u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757856u,p=r4-4;ST(u32,4,p,6481020u,6481015u);r4=p;pc=t;goto out;}
L62e47c:steps+=20;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481020u;if(X->exec(X->cpu,4,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481020u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481024u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6481024u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481026u;if(X->exec(X->cpu,40,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481026u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6481030u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6481035u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6481035u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481037u;if(X->exec(X->cpu,18,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481037u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6481048u);
r0=LD(u16,2,(316u+r6),6481052u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6481059u;if(X->exec(X->cpu,41,67113158967348ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481059u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481063u;if(X->exec(X->cpu,42,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481063u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u16,2,(52u+r4),6481067u);
ST(u32,4,(52u+r4),r0,6481072u);
ST(u16,2,(324u+r6),((r2>>0)&65535u),6481076u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6481083u;if(X->exec(X->cpu,41,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481083u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481087u;if(X->exec(X->cpu,17,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481087u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481091u;if(X->exec(X->cpu,49,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481091u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481093u;if(X->exec(X->cpu,30,67216238182464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481093u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481097u;if(X->exec(X->cpu,4,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481097u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757856u,p=r4-4;ST(u32,4,p,6481106u,6481101u);r4=p;pc=t;goto out;}
L62e4d2:steps+=20;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481106u;if(X->exec(X->cpu,4,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481106u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u16,2,(318u+r6),6481110u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6481117u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6481117u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481119u;if(X->exec(X->cpu,40,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481119u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6481123u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6481128u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6481128u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481130u;if(X->exec(X->cpu,18,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481130u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6481141u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6481145u;if(X->exec(X->cpu,41,67113158967348ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481145u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481149u;if(X->exec(X->cpu,42,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481149u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u16,2,(52u+r4),6481153u);
ST(u32,4,(52u+r4),r2,6481158u);
ST(u16,2,(326u+r6),((r1>>0)&65535u),6481162u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6481169u;if(X->exec(X->cpu,41,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481169u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481173u;if(X->exec(X->cpu,17,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481173u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481177u;if(X->exec(X->cpu,49,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481177u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481179u;if(X->exec(X->cpu,30,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481179u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481183u;if(X->exec(X->cpu,4,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481183u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757856u,p=r4-4;ST(u32,4,p,6481192u,6481187u);r4=p;pc=t;goto out;}
L62e528:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481192u;if(X->exec(X->cpu,27,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481192u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481196u;if(X->exec(X->cpu,40,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481196u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6481200u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6481205u;if(X->exec(X->cpu,18,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481205u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6481216u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6481220u;if(X->exec(X->cpu,41,67113158967348ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481220u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481224u;if(X->exec(X->cpu,42,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481224u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(52u+r4),6481228u);
ST(u16,2,(328u+r6),((r0>>0)&65535u),6481233u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6481240u;if(X->exec(X->cpu,41,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481240u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481244u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481244u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481248u;if(X->exec(X->cpu,4,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481248u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757856u,p=r4-4;ST(u32,4,p,6481257u,6481252u);r4=p;pc=t;goto out;}
L62e569:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481257u;if(X->exec(X->cpu,27,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481257u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481261u;if(X->exec(X->cpu,40,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481261u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6481265u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6481270u;if(X->exec(X->cpu,18,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481270u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6481281u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6481285u;if(X->exec(X->cpu,41,67113158967348ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481285u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481289u;if(X->exec(X->cpu,42,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481289u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u16,2,(52u+r4),6481293u);
ST(u16,2,(314u+r6),((r1>>0)&65535u),6481298u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6481305u;if(X->exec(X->cpu,41,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481305u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481309u;if(X->exec(X->cpu,4,67216238182464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481309u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481313u;if(X->exec(X->cpu,4,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481313u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757856u,p=r4-4;ST(u32,4,p,6481322u,6481317u);r4=p;pc=t;goto out;}
L62e5aa:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481322u;if(X->exec(X->cpu,27,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481322u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481326u;if(X->exec(X->cpu,40,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481326u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6481330u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6481335u;if(X->exec(X->cpu,18,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481335u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6481346u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6481350u;if(X->exec(X->cpu,41,67113158967348ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481350u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481354u;if(X->exec(X->cpu,42,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481354u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u16,2,(52u+r4),6481358u);
ST(u16,2,(316u+r6),((r2>>0)&65535u),6481363u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6481370u;if(X->exec(X->cpu,41,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481370u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481374u;if(X->exec(X->cpu,4,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481374u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481378u;if(X->exec(X->cpu,4,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481378u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757856u,p=r4-4;ST(u32,4,p,6481387u,6481382u);r4=p;pc=t;goto out;}
L62e5eb:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481387u;if(X->exec(X->cpu,27,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481387u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481391u;if(X->exec(X->cpu,40,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481391u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6481395u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6481400u;if(X->exec(X->cpu,18,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481400u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6481411u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6481415u;if(X->exec(X->cpu,41,67113158967348ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481415u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481419u;if(X->exec(X->cpu,42,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481419u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(52u+r4),6481423u);
ST(u16,2,(318u+r6),((r0>>0)&65535u),6481428u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6481435u;if(X->exec(X->cpu,41,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481435u;}LOAD_REGS;LOAD_FLAGS;
goto L62e863;
L62e624:steps+=8;
r1=LD(u16,2,(320u+r6),6481444u);
ST(u32,4,(52u+r4),r1,6481451u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6481455u;if(X->exec(X->cpu,17,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481455u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481459u;if(X->exec(X->cpu,77,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481459u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481461u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6481461u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481463u;if(X->exec(X->cpu,30,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481463u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481467u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6481467u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757856u,p=r4-4;ST(u32,4,p,6481474u,6481469u);r4=p;pc=t;goto out;}
L62e642:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481474u;if(X->exec(X->cpu,27,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481474u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481478u;if(X->exec(X->cpu,40,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481478u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6481482u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6481487u;if(X->exec(X->cpu,18,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481487u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6481498u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6481502u;if(X->exec(X->cpu,41,67113158967348ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481502u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481506u;if(X->exec(X->cpu,42,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481506u;}LOAD_REGS;LOAD_FLAGS;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(52u+r4),6481510u)))<<0)&65535u);
ST(u16,2,(330u+r6),((r2>>0)&65535u),6481515u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6481522u;if(X->exec(X->cpu,41,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481522u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481526u;if(X->exec(X->cpu,4,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481526u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481530u;if(X->exec(X->cpu,4,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481530u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757856u,p=r4-4;ST(u32,4,p,6481539u,6481534u);r4=p;pc=t;goto out;}
L62e683:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481539u;if(X->exec(X->cpu,27,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481539u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481543u;if(X->exec(X->cpu,40,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481543u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6481547u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6481552u;if(X->exec(X->cpu,18,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481552u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6481563u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6481567u;if(X->exec(X->cpu,41,67113158967348ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481567u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6481571u;if(X->exec(X->cpu,42,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481571u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(52u+r4),6481575u)))<<0)&65535u);
ST(u16,2,(320u+r6),((r0>>0)&65535u),6481580u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6481587u;if(X->exec(X->cpu,41,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6481587u;}LOAD_REGS;LOAD_FLAGS;
goto L62e863;
L62e6bc:steps+=2;
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62e863;
L62e6c5:steps+=4;
r1=LD(u16,2,(280u+r6),6481605u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(276u+r6),6481614u);
if(((sf^of)|zf))goto L62e863;
L62e6da:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+r1);
L62e6e0:steps+=15;
r2=LD(u8,1,(4294967294u+r0),6481632u);
r7=LD(u32,4,(356u+r6),6481636u);
r2=LD(u8,1,(0u+r2+(r7<<0)),6481642u);
ST(u8,1,(4294967294u+r0),((r2>>0)&255u),6481646u);
r2=LD(u8,1,(4294967295u+r0),6481649u);
r7=LD(u32,4,(356u+r6),6481653u);
r2=LD(u8,1,(0u+r2+(r7<<0)),6481659u);
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6481663u);
r2=LD(u8,1,(0u+r0),6481666u);
r7=LD(u32,4,(356u+r6),6481669u);
r2=LD(u8,1,(0u+r2+(r7<<0)),6481675u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6481679u);
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6481632u;goto out_flags;}goto L62e6e0;}
L62e719:steps+=1;
goto L62e863;
L62e71e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L62e863;
L62e726:steps+=2;
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62e863;
L62e72f:steps+=11;
r5=LD(u16,2,(282u+r6),6481711u);
r2=LD(u8,1,(316u+r6),6481718u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(314u+r6),6481725u)))<<0)&255u);
r0=LD(u32,4,(276u+r6),6481731u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(25u+r4),((r2>>0)&255u),6481741u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(318u+r6),6481745u)))<<0)&255u);
ST(u32,4,(52u+r4),r5,6481751u);
ST(u8,1,(24u+r4),((r1>>0)&255u),6481755u);
if(((sf^of)|zf))goto L62e863;
L62e765:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L62e770;
L62e770:steps+=5;
r1=LD(u32,4,(392u+r6),6481776u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r7<<0)),6481782u)))<<0)&255u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62e78f;
L62e77f:steps+=4;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(24u+r4),6481791u)))<<0)&65535u);
ST(u16,2,(4294967294u+r0),((r1>>0)&65535u),6481796u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6481800u);
goto L62e851;
L62e78f:steps+=2;
{u32 x=((r3>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62e851;
L62e798:steps+=51;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r1),6481816u)))<<0)&65535u);
r5=(r5&4294901760u)|((((u32)(LD(u8,1,(24u+r4),6481820u)))<<0)&65535u);
r3=255u;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i16)(((r3>>0)&65535u))*(i64)(i16)(((r5>>0)&65535u));cf=of=p!=(i64)(i16)p;r3=(r3&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
r5=(r5&4294901760u)|((((u32)(LD(u8,1,(4294967294u+r0),6481837u)))<<0)&65535u);
{i64 p=(i64)(i16)(((r5>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r5=(r5&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=((r3>>0)&65535u),y=(((r5>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r3>>0)&65535u),y=(128u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
r1=((r3>>0)&65535u);
r5=(r5&4294901760u)|((((u32)(LD(u8,1,(25u+r4),6481857u)))<<0)&65535u);
r1=((r1>>0)&65535u);
r3=r1;
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u8,1,(4294967294u+r0),((r3>>0)&255u),6481876u);
r1=LD(u32,4,(392u+r6),6481879u);
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r7+(r1<<0)),6481885u)))<<0)&65535u);
r3=255u;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i16)(((r3>>0)&65535u))*(i64)(i16)(((r5>>0)&65535u));cf=of=p!=(i64)(i16)p;r3=(r3&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
r5=(r5&4294901760u)|((((u32)(LD(u8,1,(4294967295u+r0),6481901u)))<<0)&65535u);
{i64 p=(i64)(i16)(((r5>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r5=(r5&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=((r3>>0)&65535u),y=(((r5>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r3>>0)&65535u),y=(128u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
r1=((r3>>0)&65535u);
r1=((r1>>0)&65535u);
r3=r1;
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u8,1,(4294967295u+r0),((r3>>0)&255u),6481934u);
r1=LD(u32,4,(392u+r6),6481937u);
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r7+(r1<<0)),6481943u)))<<0)&65535u);
r5=(r5&4294901760u)|((((u32)(((r2>>0)&255u)))<<0)&65535u);
r3=255u;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i16)(((r3>>0)&65535u))*(i64)(i16)(((r5>>0)&65535u));cf=of=p!=(i64)(i16)p;r3=(r3&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
r5=(r5&4294901760u)|((((u32)(LD(u8,1,(0u+r0),6481963u)))<<0)&65535u);
{i64 p=(i64)(i16)(((r5>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r5=(r5&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=((r3>>0)&65535u),y=(((r5>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
r5=LD(u32,4,(52u+r4),6481974u);
{u32 x=((r3>>0)&65535u),y=(128u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
r1=((r3>>0)&65535u);
r1=((r1>>0)&65535u);
r3=r1;
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u8,1,(0u+r0),((r3>>0)&255u),6481999u);
L62e851:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6481776u;goto out_flags;}goto L62e770;}
L62e85f:steps+=1;
r3=LD(u32,4,(32u+r4),6482015u);
L62e863:steps+=2;
{u32 x=LD(u8,1,(112u+r6),6482019u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62e918;
L62e86d:steps+=2;
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62e918;
L62e876:steps+=15;
r0=LD(u8,1,(380u+r6),6482038u);
r1=LD(u8,1,(381u+r6),6482045u);
r7=LD(u8,1,(382u+r6),6482052u);
r2=LD(u16,2,(280u+r6),6482059u);
r3=8u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=8u;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6482091u);
ST(u32,4,(24u+r4),r1,6482095u);
if((sf^of))goto L62e8ba;
L62e8b5:steps+=2;
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62e8bc;
L62e8ba:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L62e8bc:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62e8c5;
L62e8c0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62e8c9;
L62e8c5:steps+=1;
ST(u32,4,(32u+r4),r7,6482117u);
L62e8c9:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62e8d2;
L62e8cd:steps+=2;
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62e8d6;
L62e8d2:steps+=1;
ST(u32,4,(24u+r4),r7,6482130u);
L62e8d6:steps+=2;
{u32 x=((r2>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L62e918;
L62e8db:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=((r2>>0)&65535u);
L62e8e0:steps+=15;
r2=LD(u32,4,(276u+r6),6482144u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=LD(u8,1,(0u+r2),6482154u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r2),z,6482154u);}}
r1=LD(u32,4,(276u+r6),6482156u);
r2=(1u+r0+(r1<<0));
r1=LD(u8,1,(32u+r4),6482166u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=LD(u8,1,(0u+r2),6482171u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r2),z,6482171u);}}
r2=LD(u32,4,(276u+r6),6482173u);
r1=LD(u8,1,(24u+r4),6482179u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=LD(u8,1,(2u+r0+(r2<<0)),6482184u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2u+r0+(r2<<0)),z,6482184u);}}
r2=(2u+r0+(r2<<0));
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6482144u;goto out_flags;}goto L62e8e0;}
L62e918:steps+=6;
{u32 x=LD(u32,4,r4,6482200u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6482201u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6482202u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6482203u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6482207u);r4+=4;goto out;}
L62e950:steps+=4;
{u32 x=LD(u32,4,(112u+r2),6482256u),y=(4096u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6482263u);r4=p;}
r3=(r3&4294967040u)|((((u32)(8u))<<0)&255u);
if(zf)goto L62e997;
L62e95c:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(25u+r1),6482268u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62e97a;
L62e963:steps+=5;
{u32 x=LD(u16,2,(282u+r2),6482275u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(2u+(r0<<2));
ST(u8,1,(25u+r1),((r0>>0)&255u),6482293u);
goto L62e98e;
L62e97a:steps+=2;
{u32 x=LD(u16,2,(282u+r2),6482298u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62e989;
L62e984:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(25u+r1),((r0>>0)&255u),6482310u);
L62e989:steps+=2;
{u32 x=LD(u8,1,(24u+r1),6482313u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62e991;
L62e98e:steps+=1;
ST(u8,1,(24u+r1),((r3>>0)&255u),6482318u);
L62e991:steps+=1;
ST(u16,2,(22u+r1),0u,6482321u);
L62e997:steps+=2;
{u32 x=LD(u8,1,(112u+r2),6482327u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62e9c4;
L62e99d:steps+=8;
{u32 x=LD(u8,1,(25u+r1),6482333u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(25u+r1),z,6482333u);}
ST(u16,2,(22u+r1),0u,6482337u);
r0=LD(u32,4,(312u+r2),6482343u);
ST(u32,4,(90u+r1),r0,6482349u);
r0=LD(u32,4,(316u+r2),6482352u);
ST(u32,4,(94u+r1),r0,6482358u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(320u+r2),6482361u)))<<0)&65535u);
ST(u16,2,(98u+r1),((r0>>0)&65535u),6482368u);
L62e9c4:steps+=2;
{u32 x=LD(u32,4,(112u+r2),6482372u),y=(8192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62e9d6;
L62e9cd:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6482381u;if(X->exec(X->cpu,4,66597762892124ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6482381u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6482387u;if(X->exec(X->cpu,5,66322884984872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6482387u;}LOAD_REGS;LOAD_FLAGS;
L62e9d6:steps+=2;
{u32 x=LD(u32,4,(112u+r2),6482390u),y=(1024u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62e9e8;
L62e9df:steps+=2;
{u32 x=LD(u8,1,(24u+r1),6482399u),y=(16u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62e9e8;
L62e9e5:steps+=1;
ST(u8,1,(24u+r1),((r3>>0)&255u),6482405u);
L62e9e8:steps+=2;
{u32 x=LD(u8,1,(112u+r2),6482408u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ea0b;
L62e9ee:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(25u+r1),6482414u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62e9f9;
L62e9f5:steps+=2;
{u32 x=((r0>>0)&255u),y=(6u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62ea0b;
L62e9f9:steps+=2;
{u32 x=LD(u32,4,(492u+r2),6482425u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ea0b;
L62ea02:steps+=2;
{u32 x=LD(u8,1,(24u+r1),6482434u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62ea0b;
L62ea07:steps+=1;
ST(u8,1,(25u+r1),3u,6482439u);
L62ea0b:steps+=2;
{u32 x=LD(u8,1,(112u+r2),6482443u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ea19;
L62ea11:steps+=2;
{u32 x=LD(u8,1,(24u+r1),6482449u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62ea19;
L62ea16:steps+=1;
ST(u8,1,(24u+r1),((r3>>0)&255u),6482454u);
L62ea19:steps+=2;
{u32 x=LD(u32,4,(112u+r2),6482457u),y=(16384u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ea26;
L62ea22:steps+=1;
{u32 x=LD(u8,1,(25u+r1),6482466u),y=(2u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(25u+r1),z,6482466u);}
L62ea26:steps+=2;
{u32 x=LD(u32,4,(112u+r2),6482470u),y=(6291456u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ea33;
L62ea2f:steps+=1;
{u32 x=LD(u8,1,(25u+r1),6482479u),y=(253u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(25u+r1),z,6482479u);}
L62ea33:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(25u+r1),6482483u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
if(zf)goto L62ea46;
L62ea3c:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ea46;
L62ea40:steps+=2;
ST(u8,1,(29u+r1),3u,6482496u);
goto L62ea49;
L62ea46:steps+=1;
ST(u8,1,(29u+r1),((r3>>0)&255u),6482502u);
L62ea49:steps+=2;
{u32 x=LD(u32,4,(112u+r2),6482505u),y=(262144u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ea57;
L62ea52:steps+=2;
{u32 x=((r0>>0)&255u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(25u+r1),((r0>>0)&255u),6482516u);
L62ea57:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(25u+r1),6482519u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ea61;
L62ea5e:steps+=1;
{u32 x=LD(u8,1,(29u+r1),6482526u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(29u+r1),z,6482526u);}
L62ea61:steps+=2;
{u32 x=LD(u32,4,(112u+r2),6482529u),y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ea75;
L62ea6a:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ea72;
L62ea6e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62ea75;
L62ea72:steps+=1;
{u32 x=LD(u8,1,(29u+r1),6482546u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(29u+r1),z,6482546u);}
L62ea75:steps+=3;
{u32 x=LD(u32,4,(112u+r2),6482549u),y=(1048576u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6482556u);r4+=4;r3=x;}
if(zf)goto L62ea95;
L62ea7f:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(100u+r2),6482559u)))<<0)&255u);
{u32 x=LD(u8,1,(24u+r1),6482562u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62ea8a;
L62ea87:steps+=1;
ST(u8,1,(24u+r1),((r0>>0)&255u),6482567u);
L62ea8a:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(101u+r2),6482570u)))<<0)&255u);
{u32 x=LD(u8,1,(29u+r1),6482573u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62ea95;
L62ea92:steps+=1;
ST(u8,1,(29u+r1),((r2>>0)&255u),6482578u);
L62ea95:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(24u+r1),6482581u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6482584u;if(X->exec(X->cpu,2,66271345377309ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6482584u;}LOAD_REGS;LOAD_FLAGS;
r2=((r0>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r1),6482590u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(30u+r1),((r0>>0)&255u),6482599u);
ST(u32,4,(12u+r1),r2,6482602u);
{pc=LD(u32,4,r4,6482605u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
