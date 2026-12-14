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
u32 a1_f51c780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5359488u:goto L51c780;
case 5359567u:goto L51c7cf;
case 5359602u:goto L51c7f2;
case 5359638u:goto L51c816;
case 5359673u:goto L51c839;
case 5359703u:goto L51c857;
case 5359738u:goto L51c87a;
case 5359781u:goto L51c8a5;
case 5359795u:goto L51c8b3;
case 5359808u:goto L51c8c0;
case 5359811u:goto L51c8c3;
case 5359841u:goto L51c8e1;
case 5359851u:goto L51c8eb;
case 5359854u:goto L51c8ee;
case 5359878u:goto L51c906;
case 5359891u:goto L51c913;
case 5359894u:goto L51c916;
case 5359921u:goto L51c931;
case 5359931u:goto L51c93b;
case 5359934u:goto L51c93e;
case 5359952u:goto L51c950;
case 5359962u:goto L51c95a;
case 5359965u:goto L51c95d;
case 5359983u:goto L51c96f;
case 5359993u:goto L51c979;
case 5359996u:goto L51c97c;
default:goto out_flags;}
L51c780:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5359488u);r4=p;}
{u32 x=7860694u,p=r4-4;ST(u32,4,p,x,5359490u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5359495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5359501u);r4=p;}
{u32 x=r4,y=(172u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5359508u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5359509u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5359510u);r4=p;}
r0=LD(u32,4,(8474856u),5359511u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5359518u);r4=p;}
r0=(188u+r4);
ST(u32,4,(0u+X->fs),r0,5359526u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5359532u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=15u;
{u32 x=8095804u,p=r4-4;ST(u32,4,p,x,5359541u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),r5,5359550u);
ST(u32,4,(104u+r4),r3,5359554u);
ST(u8,1,(88u+r4),((r3>>0)&255u),5359558u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5359567u,5359562u);r4=p;pc=t;goto out;}
L51c7cf:steps+=8;
ST(u32,4,(196u+r4),r3,5359567u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,5359574u);r4=p;}
{u32 x=8095828u,p=r4-4;ST(u32,4,p,x,5359576u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r5,5359585u);
ST(u32,4,(76u+r4),r3,5359589u);
ST(u8,1,(60u+r4),((r3>>0)&255u),5359593u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5359602u,5359597u);r4=p;pc=t;goto out;}
L51c7f2:steps+=8;
ST(u8,1,(196u+r4),1u,5359602u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5359610u);r4=p;}
{u32 x=8095848u,p=r4-4;ST(u32,4,p,x,5359612u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,5359621u);
ST(u32,4,(48u+r4),r3,5359625u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5359629u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5359638u,5359633u);r4=p;pc=t;goto out;}
L51c816:steps+=7;
{u32 x=8494872u,p=r4-4;ST(u32,4,p,x,5359638u);r4=p;}
r0=(80u+r4);
ST(u8,1,(200u+r4),2u,5359647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5359655u);r4=p;}
r0=LD(u32,4,(8546708u),5359656u);
r7=(168u+r4);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5359673u,5359668u);r4=p;pc=t;goto out;}
L51c839:steps+=8;
r7=r0;
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5359679u);r4=p;}
r2=(108u+r4);
ST(u8,1,(200u+r4),3u,5359684u);
r0=LD(u32,4,(8546708u),5359692u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5359697u);r4=p;}
{u32 t=5549344u,p=r4-4;ST(u32,4,p,5359703u,5359698u);r4=p;pc=t;goto out;}
L51c857:steps+=8;
ST(u32,4,(16u+r4),r0,5359703u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5359711u);r4=p;}
r1=(136u+r4);
ST(u8,1,(200u+r4),4u,5359719u);
r0=LD(u32,4,(8546708u),5359727u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5359732u);r4=p;}
{u32 t=5549344u,p=r4-4;ST(u32,4,p,5359738u,5359733u);r4=p;pc=t;goto out;}
L51c87a:steps+=14;
r2=LD(u32,4,(16u+r4),5359738u);
r1=LD(u32,4,(204u+r4),5359742u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5359749u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5359751u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5359752u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5359753u);r4=p;}
r0=LD(u32,4,(224u+r4),5359754u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5359761u);r4=p;}
{u32 x=25u,p=r4-4;ST(u32,4,p,x,5359763u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5359765u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5359766u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5359767u);r4=p;}
ST(u8,1,(232u+r4),5u,5359768u);
{u32 t=5396096u,p=r4-4;ST(u32,4,p,5359781u,5359776u);r4=p;pc=t;goto out;}
L51c8a5:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(156u+r4),5359786u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51c8c3;
L51c8b3:steps+=3;
r2=LD(u32,4,(136u+r4),5359795u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5359802u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5359808u,5359803u);r4=p;pc=t;goto out;}
L51c8c0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51c8c3:steps+=5;
{u32 x=LD(u32,4,(128u+r4),5359811u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(156u+r4),r5,5359818u);
ST(u32,4,(152u+r4),r3,5359825u);
ST(u8,1,(136u+r4),((r3>>0)&255u),5359832u);
if(cf)goto L51c8ee;
L51c8e1:steps+=3;
r0=LD(u32,4,(108u+r4),5359841u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5359845u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5359851u,5359846u);r4=p;pc=t;goto out;}
L51c8eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51c8ee:steps+=5;
{u32 x=LD(u32,4,(184u+r4),5359854u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),r5,5359861u);
ST(u32,4,(124u+r4),r3,5359868u);
ST(u8,1,(108u+r4),((r3>>0)&255u),5359872u);
if(cf)goto L51c916;
L51c906:steps+=3;
r1=LD(u32,4,(164u+r4),5359878u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5359885u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5359891u,5359886u);r4=p;pc=t;goto out;}
L51c913:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51c916:steps+=5;
{u32 x=LD(u32,4,(44u+r4),5359894u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(184u+r4),r5,5359898u);
ST(u32,4,(180u+r4),r3,5359905u);
ST(u8,1,(164u+r4),((r3>>0)&255u),5359912u);
if(cf)goto L51c93e;
L51c931:steps+=3;
r2=LD(u32,4,(24u+r4),5359921u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5359925u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5359931u,5359926u);r4=p;pc=t;goto out;}
L51c93b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51c93e:steps+=5;
{u32 x=LD(u32,4,(72u+r4),5359934u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r5,5359938u);
ST(u32,4,(40u+r4),r3,5359942u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5359946u);
if(cf)goto L51c95d;
L51c950:steps+=3;
r0=LD(u32,4,(52u+r4),5359952u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5359956u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5359962u,5359957u);r4=p;pc=t;goto out;}
L51c95a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51c95d:steps+=5;
{u32 x=LD(u32,4,(100u+r4),5359965u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r5,5359969u);
ST(u32,4,(68u+r4),r3,5359973u);
ST(u8,1,(52u+r4),((r3>>0)&255u),5359977u);
if(cf)goto L51c97c;
L51c96f:steps+=3;
r1=LD(u32,4,(80u+r4),5359983u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5359987u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5359993u,5359988u);r4=p;pc=t;goto out;}
L51c979:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51c97c:steps+=16;
r2=LD(u32,4,(212u+r4),5359996u);
ST(u32,4,(0u+r6),8097924u,5360003u);
ST(u32,4,(136u+r6),8098232u,5360009u);
ST(u8,1,(336u+r6),((r3>>0)&255u),5360019u);
ST(u32,4,(340u+r6),r2,5360025u);
ST(u32,4,(344u+r6),r3,5360031u);
ST(u32,4,(348u+r6),66u,5360037u);
r0=r6;
r1=LD(u32,4,(188u+r4),5360049u);
ST(u32,4,(0u+X->fs),r1,5360056u);
{u32 x=LD(u32,4,r4,5360063u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5360064u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5360065u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5360066u);r4+=4;r3=x;}
{u32 x=r4,y=(184u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5360073u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51c9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5360080u:goto L51c9d0;
case 5360088u:goto L51c9d8;
case 5360095u:goto L51c9df;
case 5360101u:goto L51c9e5;
case 5360104u:goto L51c9e8;
default:goto out_flags;}
L51c9d0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5360080u);r4=p;}
r6=r1;
{u32 t=5360112u,p=r4-4;ST(u32,4,p,5360088u,5360083u);r4=p;pc=t;goto out;}
L51c9d8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5360088u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51c9e8;
L51c9df:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5360095u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5360101u,5360096u);r4=p;pc=t;goto out;}
L51c9e5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51c9e8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5360106u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5360107u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51c9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5360112u:goto L51c9f0;
case 5360134u:goto L51ca06;
default:goto out_flags;}
L51c9f0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5360112u);r4=p;}
ST(u32,4,(0u+r1),8097924u,5360113u);
ST(u32,4,(136u+r1),8098232u,5360119u);
{u32 t=5397408u,p=r4-4;ST(u32,4,p,5360134u,5360129u);r4=p;pc=t;goto out;}
L51ca06:steps+=2;
{u32 x=LD(u32,4,r4,5360134u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5360135u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51ca10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5360144u:goto L51ca10;
case 5360154u:goto L51ca1a;
default:goto out_flags;}
L51ca10:steps+=3;
r0=LD(u32,4,(4u+r4),5360144u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5360148u);r4=p;}
{u32 t=5398320u,p=r4-4;ST(u32,4,p,5360154u,5360149u);r4=p;pc=t;goto out;}
L51ca1a:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5360157u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51ca20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5360160u:goto L51ca20;
case 5360225u:goto L51ca61;
case 5360301u:goto L51caad;
case 5360323u:goto L51cac3;
case 5360343u:goto L51cad7;
case 5360352u:goto L51cae0;
case 5360356u:goto L51cae4;
case 5360389u:goto L51cb05;
case 5360397u:goto L51cb0d;
case 5360412u:goto L51cb1c;
case 5360420u:goto L51cb24;
case 5360453u:goto L51cb45;
case 5360462u:goto L51cb4e;
default:goto out_flags;}
L51ca20:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5360160u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5360166u);r4=p;}
{u32 x=7828104u,p=r4-4;ST(u32,4,p,x,5360168u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5360173u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5360179u);r4=p;}
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5360186u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5360187u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5360188u);r4=p;}
r0=LD(u32,4,(8474856u),5360189u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5360196u);r4=p;}
r0=(168u+r4);
ST(u32,4,(0u+X->fs),r0,5360204u);
r3=r1;
ST(u32,4,(24u+r4),r3,5360212u);
r6=LD(u32,4,(8u+r5),5360216u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5360219u);r4=p;}
{u32 t=5398720u,p=r4-4;ST(u32,4,p,5360225u,5360220u);r4=p;pc=t;goto out;}
L51ca61:steps+=18;
r0=LD(u32,4,(56u+r3),5360225u);
{u32 x=r0,y=(LD(u32,4,(292u+r3),5360228u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r3),5360234u);
r2=LD(u32,4,(284u+r3),5360237u);
{u32 x=r1,y=(LD(u32,4,(348u+r3),5360243u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(296u+r3),5360251u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5360263u);r4=p;}
r7=(64u+r4);
ST(u32,4,(20u+r4),r0,5360268u);
ST(u32,4,(24u+r4),r1,5360272u);
ST(u32,4,(32u+r4),r2,5360276u);
ST(u32,4,(36u+r4),r1,5360280u);
ST(u32,4,(40u+r4),r0,5360284u);
ST(u32,4,(44u+r4),16u,5360288u);
{u32 t=5191136u,p=r4-4;ST(u32,4,p,5360301u,5360296u);r4=p;pc=t;goto out;}
L51caad:steps+=4;
r0=(28u+r4);
r6=r7;
ST(u32,4,(176u+r4),0u,5360307u);
{u32 t=5200928u,p=r4-4;ST(u32,4,p,5360323u,5360318u);r4=p;pc=t;goto out;}
L51cac3:steps+=8;
r0=LD(u32,4,(16u+r4),5360323u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L51cb0d;
L51cad7:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
goto L51cae4;
L51cae0:steps+=1;
r3=LD(u32,4,(24u+r4),5360352u);
L51cae4:steps+=9;
r0=LD(u32,4,(20u+r4),5360356u);
r1=r6;
{u32 x=r1,y=(LD(u32,4,(344u+r3),5360362u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(340u+r3),5360368u);
{u32 x=r1,y=(LD(u32,4,(28u+r4),5360374u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5360378u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5360379u);r4=p;}
r0=(68u+r4);
{u32 t=5196704u,p=r4-4;ST(u32,4,p,5360389u,5360384u);r4=p;pc=t;goto out;}
L51cb05:steps+=3;
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5360352u;goto out_flags;}goto L51cae0;}
L51cb0d:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5360397u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(48u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,5360412u,5360407u);r4=p;pc=t;goto out;}
L51cb1c:steps+=2;
r1=LD(u32,4,(8u+r5),5360412u);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5360420u,5360415u);r4=p;pc=t;goto out;}
L51cb24:steps+=12;
r2=LD(u32,4,(16u+r4),5360420u);
r0=LD(u32,4,(20u+r4),5360424u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,5360428u);r4=p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5360433u);r4=p;}
r2=LD(u32,4,(36u+r4),5360434u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5360441u);r4=p;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5360445u);r4=p;}
r0=r1;
{u32 t=5192368u,p=r4-4;ST(u32,4,p,5360453u,5360448u);r4=p;pc=t;goto out;}
L51cb45:steps+=2;
r1=(60u+r4);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5360462u,5360457u);r4=p;pc=t;goto out;}
L51cb4e:steps+=9;
r1=LD(u32,4,(168u+r4),5360462u);
ST(u32,4,(0u+X->fs),r1,5360469u);
{u32 x=LD(u32,4,r4,5360476u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5360477u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5360478u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5360479u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5360482u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5360483u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51cb70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5360496u:goto L51cb70;
case 5360554u:goto L51cbaa;
case 5360564u:goto L51cbb4;
case 5360579u:goto L51cbc3;
case 5360596u:goto L51cbd4;
case 5360601u:goto L51cbd9;
case 5360616u:goto L51cbe8;
case 5360632u:goto L51cbf8;
case 5360657u:goto L51cc11;
case 5360675u:goto L51cc23;
case 5360681u:goto L51cc29;
case 5360689u:goto L51cc31;
case 5360700u:goto L51cc3c;
case 5360717u:goto L51cc4d;
case 5360727u:goto L51cc57;
case 5360743u:goto L51cc67;
case 5360751u:goto L51cc6f;
case 5360768u:goto L51cc80;
case 5360796u:goto L51cc9c;
case 5360821u:goto L51ccb5;
case 5360855u:goto L51ccd7;
case 5360891u:goto L51ccfb;
case 5360941u:goto L51cd2d;
case 5360955u:goto L51cd3b;
case 5360967u:goto L51cd47;
case 5360979u:goto L51cd53;
case 5360991u:goto L51cd5f;
case 5361009u:goto L51cd71;
case 5361014u:goto L51cd76;
case 5361028u:goto L51cd84;
case 5361049u:goto L51cd99;
case 5361071u:goto L51cdaf;
case 5361106u:goto L51cdd2;
case 5361136u:goto L51cdf0;
case 5361169u:goto L51ce11;
case 5361212u:goto L51ce3c;
case 5361228u:goto L51ce4c;
case 5361241u:goto L51ce59;
case 5361244u:goto L51ce5c;
case 5361278u:goto L51ce7e;
case 5361288u:goto L51ce88;
case 5361291u:goto L51ce8b;
case 5361322u:goto L51ceaa;
case 5361335u:goto L51ceb7;
case 5361338u:goto L51ceba;
case 5361369u:goto L51ced9;
case 5361379u:goto L51cee3;
case 5361382u:goto L51cee6;
case 5361404u:goto L51cefc;
case 5361414u:goto L51cf06;
case 5361417u:goto L51cf09;
case 5361450u:goto L51cf2a;
case 5361460u:goto L51cf34;
case 5361463u:goto L51cf37;
case 5361479u:goto L51cf47;
case 5361505u:goto L51cf61;
default:goto out_flags;}
L51cb70:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5360496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5360502u);r4=p;}
{u32 x=7879597u,p=r4-4;ST(u32,4,p,x,5360504u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5360509u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5360515u);r4=p;}
{u32 x=r4,y=(316u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5360522u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5360523u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5360524u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5360525u);r4=p;}
r0=LD(u32,4,(8474856u),5360526u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5360533u);r4=p;}
r0=(336u+r4);
ST(u32,4,(0u+X->fs),r0,5360541u);
r6=r1;
{u32 t=5357216u,p=r4-4;ST(u32,4,p,5360554u,5360549u);r4=p;pc=t;goto out;}
L51cbaa:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(336u+r6),5360556u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51cbe8;
L51cbb4:steps+=6;
r0=LD(u32,4,(40u+r6),5360564u);
r2=(u32)((i32)r0>>31);
r1=3u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5360573u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5360573u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51cbe8;
L51cbc3:steps+=4;
r2=LD(u32,4,(344u+r6),5360579u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf)goto L51cbd9;
L51cbd4:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L51cbd9:steps+=5;
r0=LD(u32,4,(0u+r6),5360601u);
ST(u32,4,(344u+r6),r2,5360603u);
r2=LD(u32,4,(68u+r0),5360609u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5360616u,5360614u);r4=p;pc=t;goto out;}
L51cbe8:steps+=3;
r0=LD(u32,4,(8546708u),5360616u);
r0=LD(u32,4,(1600u+r0),5360621u);
{u32 t=5666304u,p=r4-4;ST(u32,4,p,5360632u,5360627u);r4=p;pc=t;goto out;}
L51cbf8:steps+=5;
r1=LD(u32,4,(8546708u),5360632u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(1600u+r1),5360641u);
ST(u8,1,(23u+r4),zf,5360647u);
{u32 t=5666304u,p=r4-4;ST(u32,4,p,5360657u,5360652u);r4=p;pc=t;goto out;}
L51cc11:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u8,1,(336u+r6),5360663u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51cf61;
L51cc23:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5360675u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51cc31;
L51cc29:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51cf61;
L51cc31:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(336u+r6),1u,5360691u);
if(zf)goto L51cc4d;
L51cc3c:steps+=3;
r2=LD(u32,4,(8546708u),5360700u);
r1=LD(u32,4,(1600u+r2),5360706u);
{u32 t=5672448u,p=r4-4;ST(u32,4,p,5360717u,5360712u);r4=p;pc=t;goto out;}
L51cc4d:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5360717u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51cd76;
L51cc57:steps+=3;
r0=LD(u32,4,(8546708u),5360727u);
r0=LD(u32,4,(1600u+r0),5360732u);
{u32 t=5672320u,p=r4-4;ST(u32,4,p,5360743u,5360738u);r4=p;pc=t;goto out;}
L51cc67:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51cd76;
L51cc6f:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5360751u);r4=p;}
r1=(224u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5360768u,5360763u);r4=p;pc=t;goto out;}
L51cc80:steps+=4;
{u32 x=8095924u,p=r4-4;ST(u32,4,p,x,5360768u);r4=p;}
r1=(196u+r4);
ST(u32,4,(348u+r4),6u,5360780u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5360796u,5360791u);r4=p;pc=t;goto out;}
L51cc9c:steps+=4;
{u32 x=8095944u,p=r4-4;ST(u32,4,p,x,5360796u);r4=p;}
r1=(252u+r4);
ST(u8,1,(348u+r4),7u,5360808u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5360821u,5360816u);r4=p;pc=t;goto out;}
L51ccb5:steps+=7;
r1=(192u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5360828u);r4=p;}
r2=(308u+r4);
ST(u8,1,(348u+r4),8u,5360836u);
r0=LD(u32,4,(8546708u),5360844u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5360849u);r4=p;}
{u32 t=5549344u,p=r4-4;ST(u32,4,p,5360855u,5360850u);r4=p;pc=t;goto out;}
L51ccd7:steps+=8;
r7=r0;
r0=(248u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5360864u);r4=p;}
r1=(280u+r4);
ST(u8,1,(348u+r4),9u,5360872u);
r0=LD(u32,4,(8546708u),5360880u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5360885u);r4=p;}
{u32 t=5549344u,p=r4-4;ST(u32,4,p,5360891u,5360886u);r4=p;pc=t;goto out;}
L51ccfb:steps+=14;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5360891u);r4=p;}
r3=(224u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5360900u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5360901u);r4=p;}
ST(u8,1,(356u+r4),10u,5360902u);
r1=LD(u32,4,(8546708u),5360910u);
r2=LD(u32,4,(0u+r1),5360916u);
r2=LD(u32,4,(288u+r2),5360918u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5360924u);r4=p;}
r0=LD(u32,4,(316u+r6),5360925u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5360931u);r4=p;}
{u32 x=r0,y=(10000u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5360938u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5360941u,5360939u);r4=p;pc=t;goto out;}
L51cd2d:steps+=3;
r1=(276u+r4);
r7=r0;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5360955u,5360950u);r4=p;pc=t;goto out;}
L51cd3b:steps+=2;
r1=(304u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5360967u,5360962u);r4=p;pc=t;goto out;}
L51cd47:steps+=2;
r1=(248u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5360979u,5360974u);r4=p;pc=t;goto out;}
L51cd53:steps+=2;
r1=(192u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5360991u,5360986u);r4=p;pc=t;goto out;}
L51cd5f:steps+=3;
r1=r3;
ST(u32,4,(344u+r4),4294967295u,5360993u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5361009u,5361004u);r4=p;pc=t;goto out;}
L51cd71:steps+=1;
goto L51cf47;
L51cd76:steps+=3;
{u32 x=8095868u,p=r4-4;ST(u32,4,p,x,5361014u);r4=p;}
r1=(84u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5361028u,5361023u);r4=p;pc=t;goto out;}
L51cd84:steps+=4;
{u32 x=8095888u,p=r4-4;ST(u32,4,p,x,5361028u);r4=p;}
r1=(56u+r4);
ST(u32,4,(348u+r4),r3,5361037u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5361049u,5361044u);r4=p;pc=t;goto out;}
L51cd99:steps+=4;
{u32 x=8095904u,p=r4-4;ST(u32,4,p,x,5361049u);r4=p;}
r1=(28u+r4);
ST(u8,1,(348u+r4),1u,5361058u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5361071u,5361066u);r4=p;pc=t;goto out;}
L51cdaf:steps+=7;
{u32 x=8494844u,p=r4-4;ST(u32,4,p,x,5361071u);r4=p;}
r1=(84u+r4);
ST(u8,1,(348u+r4),2u,5361080u);
r0=LD(u32,4,(8546708u),5361088u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5361093u);r4=p;}
r7=(172u+r4);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5361106u,5361101u);r4=p;pc=t;goto out;}
L51cdd2:steps+=8;
r7=r0;
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5361112u);r4=p;}
r0=(112u+r4);
ST(u8,1,(348u+r4),3u,5361117u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5361125u);r4=p;}
r0=LD(u32,4,(8546708u),5361126u);
{u32 t=5549344u,p=r4-4;ST(u32,4,p,5361136u,5361131u);r4=p;pc=t;goto out;}
L51cdf0:steps+=8;
r5=r0;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5361142u);r4=p;}
r2=(140u+r4);
ST(u8,1,(348u+r4),4u,5361150u);
r0=LD(u32,4,(8546708u),5361158u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5361163u);r4=p;}
{u32 t=5549344u,p=r4-4;ST(u32,4,p,5361169u,5361164u);r4=p;pc=t;goto out;}
L51ce11:steps+=13;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5361169u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5361171u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5361172u);r4=p;}
ST(u8,1,(356u+r4),5u,5361173u);
r1=LD(u32,4,(8546708u),5361181u);
r2=LD(u32,4,(0u+r1),5361187u);
r2=LD(u32,4,(288u+r2),5361189u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5361195u);r4=p;}
r0=LD(u32,4,(316u+r6),5361196u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5361202u);r4=p;}
{u32 x=r0,y=(20000u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5361209u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5361212u,5361210u);r4=p;pc=t;goto out;}
L51ce3c:steps+=4;
r5=16u;
{u32 x=LD(u32,4,(160u+r4),5361217u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(cf)goto L51ce5c;
L51ce4c:steps+=3;
r0=LD(u32,4,(140u+r4),5361228u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5361235u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5361241u,5361236u);r4=p;pc=t;goto out;}
L51ce59:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ce5c:steps+=5;
{u32 x=LD(u32,4,(132u+r4),5361244u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),15u,5361251u);
ST(u32,4,(156u+r4),r3,5361262u);
ST(u8,1,(140u+r4),((r3>>0)&255u),5361269u);
if(cf)goto L51ce8b;
L51ce7e:steps+=3;
r1=LD(u32,4,(112u+r4),5361278u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5361282u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5361288u,5361283u);r4=p;pc=t;goto out;}
L51ce88:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ce8b:steps+=5;
{u32 x=LD(u32,4,(188u+r4),5361291u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),15u,5361298u);
ST(u32,4,(128u+r4),r3,5361309u);
ST(u8,1,(112u+r4),((r3>>0)&255u),5361316u);
if(cf)goto L51ceba;
L51ceaa:steps+=3;
r2=LD(u32,4,(168u+r4),5361322u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5361329u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5361335u,5361330u);r4=p;pc=t;goto out;}
L51ceb7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ceba:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5361338u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(188u+r4),15u,5361342u);
ST(u32,4,(184u+r4),r3,5361353u);
ST(u8,1,(168u+r4),((r3>>0)&255u),5361360u);
if(cf)goto L51cee6;
L51ced9:steps+=3;
r0=LD(u32,4,(28u+r4),5361369u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5361373u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5361379u,5361374u);r4=p;pc=t;goto out;}
L51cee3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51cee6:steps+=5;
{u32 x=LD(u32,4,(76u+r4),5361382u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,5361386u);
ST(u32,4,(44u+r4),r3,5361394u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5361398u);
if(cf)goto L51cf09;
L51cefc:steps+=3;
r1=LD(u32,4,(56u+r4),5361404u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5361408u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5361414u,5361409u);r4=p;pc=t;goto out;}
L51cf06:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51cf09:steps+=6;
ST(u32,4,(344u+r4),4294967295u,5361417u);
{u32 x=LD(u32,4,(104u+r4),5361428u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),15u,5361432u);
ST(u32,4,(72u+r4),r3,5361440u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5361444u);
if(cf)goto L51cf37;
L51cf2a:steps+=3;
r2=LD(u32,4,(84u+r4),5361450u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5361454u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5361460u,5361455u);r4=p;pc=t;goto out;}
L51cf34:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51cf37:steps+=3;
ST(u32,4,(104u+r4),15u,5361463u);
ST(u32,4,(100u+r4),r3,5361471u);
ST(u8,1,(84u+r4),((r3>>0)&255u),5361475u);
L51cf47:steps+=10;
r1=LD(u32,4,(52u+r6),5361479u);
r2=LD(u32,4,(48u+r6),5361482u);
r0=LD(u32,4,(0u+r7),5361485u);
r0=LD(u32,4,(164u+r0),5361487u);
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5361496u);r4=p;}
{u32 x=r2,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5361500u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5361505u,5361503u);r4=p;pc=t;goto out;}
L51cf61:steps+=10;
r1=LD(u32,4,(336u+r4),5361505u);
ST(u32,4,(0u+X->fs),r1,5361512u);
{u32 x=LD(u32,4,r4,5361519u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5361520u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5361521u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5361522u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5361523u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5361526u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5361527u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51cf80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5361536u:goto L51cf80;
case 5361552u:goto L51cf90;
default:goto out_flags;}
L51cf80:steps+=1;
{pc=5357456u;goto out_flags;}
L51cf90:steps+=1;
{pc=LD(u32,4,r4,5361552u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51cfa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5361568u:goto L51cfa0;
case 5361611u:goto L51cfcb;
default:goto out_flags;}
L51cfa0:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5361568u);r4=p;}
{u32 x=7847876u,p=r4-4;ST(u32,4,p,x,5361570u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5361575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5361581u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5361582u);r4=p;}
r0=LD(u32,4,(8474856u),5361583u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5361590u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,5361595u);
r6=LD(u32,4,(24u+r4),5361601u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5361605u);r4=p;}
{u32 t=5355552u,p=r4-4;ST(u32,4,p,5361611u,5361606u);r4=p;pc=t;goto out;}
L51cfcb:steps+=27;
ST(u32,4,(136u+r6),8040128u,5361611u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),8098644u,5361623u);
ST(u32,4,(136u+r6),8098984u,5361629u);
ST(u32,4,(152u+r6),r0,5361639u);
ST(u32,4,(156u+r6),r0,5361645u);
ST(u32,4,(160u+r6),r0,5361651u);
ST(u32,4,(168u+r6),r0,5361657u);
ST(u32,4,(172u+r6),r0,5361663u);
ST(u32,4,(176u+r6),r0,5361669u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5361675u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5361675u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(184u+r6),r0,5361677u);
ST(u32,4,(188u+r6),r0,5361683u);
ST(u32,4,(192u+r6),r0,5361689u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5361695u;if(X->exec(X->cpu,30,67765993996488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5361695u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(140u+r6),r0,5361701u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5361707u;if(X->exec(X->cpu,5,67765993996496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5361707u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(144u+r6),r0,5361713u);
ST(u8,1,(216u+r6),1u,5361719u);
ST(u32,4,(236u+r6),2048u,5361726u);
r0=r6;
r1=LD(u32,4,(8u+r4),5361738u);
ST(u32,4,(0u+X->fs),r1,5361742u);
{u32 x=LD(u32,4,r4,5361749u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5361750u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5361754u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51d060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5361760u:goto L51d060;
case 5361768u:goto L51d068;
case 5361775u:goto L51d06f;
case 5361781u:goto L51d075;
case 5361784u:goto L51d078;
default:goto out_flags;}
L51d060:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5361760u);r4=p;}
r6=r1;
{u32 t=5361792u,p=r4-4;ST(u32,4,p,5361768u,5361763u);r4=p;pc=t;goto out;}
L51d068:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5361768u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51d078;
L51d06f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5361775u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5361781u,5361776u);r4=p;pc=t;goto out;}
L51d075:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51d078:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5361786u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5361787u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51d080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5361792u:goto L51d080;
case 5361807u:goto L51d08f;
case 5361813u:goto L51d095;
case 5361816u:goto L51d098;
case 5361844u:goto L51d0b4;
case 5361860u:goto L51d0c4;
case 5361872u:goto L51d0d0;
case 5361875u:goto L51d0d3;
case 5361903u:goto L51d0ef;
case 5361919u:goto L51d0ff;
case 5361931u:goto L51d10b;
case 5361934u:goto L51d10e;
default:goto out_flags;}
L51d080:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5361792u);r4=p;}
r0=LD(u32,4,(184u+r6),5361793u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5361799u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5361804u);r4=p;}
if(zf)goto L51d098;
L51d08f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5361807u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5361813u,5361808u);r4=p;pc=t;goto out;}
L51d095:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51d098:steps+=6;
ST(u32,4,(184u+r6),r3,5361816u);
ST(u32,4,(188u+r6),r3,5361822u);
ST(u32,4,(192u+r6),r3,5361828u);
r0=LD(u32,4,(168u+r6),5361834u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51d0d3;
L51d0b4:steps+=4;
r1=LD(u32,4,(8u+r4),5361844u);
r7=LD(u32,4,(172u+r6),5361848u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5361854u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,5361860u,5361855u);r4=p;pc=t;goto out;}
L51d0c4:steps+=3;
r2=LD(u32,4,(168u+r6),5361860u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5361866u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5361872u,5361867u);r4=p;pc=t;goto out;}
L51d0d0:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51d0d3:steps+=6;
ST(u32,4,(168u+r6),r3,5361875u);
ST(u32,4,(172u+r6),r3,5361881u);
ST(u32,4,(176u+r6),r3,5361887u);
r0=LD(u32,4,(152u+r6),5361893u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51d10e;
L51d0ef:steps+=4;
r1=LD(u32,4,(8u+r4),5361903u);
r7=LD(u32,4,(156u+r6),5361907u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5361913u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,5361919u,5361914u);r4=p;pc=t;goto out;}
L51d0ff:steps+=3;
r2=LD(u32,4,(152u+r6),5361919u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5361925u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5361931u,5361926u);r4=p;pc=t;goto out;}
L51d10b:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51d10e:steps+=8;
{u32 x=LD(u32,4,r4,5361934u);r4+=4;r7=x;}
ST(u32,4,(152u+r6),r3,5361935u);
ST(u32,4,(156u+r6),r3,5361941u);
ST(u32,4,(160u+r6),r3,5361947u);
r1=r6;
{u32 x=LD(u32,4,r4,5361955u);r4+=4;r3=x;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=5355728u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51d130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5361968u:goto L51d130;
case 5361994u:goto L51d14a;
default:goto out_flags;}
L51d130:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5361968u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5361969u);r4=p;}
r6=LD(u32,4,(12u+r4),5361970u);
{u32 x=r1,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5361980u);r4=p;}
ST(u32,4,(8u+r4),0u,5361981u);
{u32 t=4443376u,p=r4-4;ST(u32,4,p,5361994u,5361989u);r4=p;pc=t;goto out;}
L51d14a:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5361996u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5361997u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5361998u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51d160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5362016u:goto L51d160;
case 5362075u:goto L51d19b;
case 5362083u:goto L51d1a3;
case 5362099u:goto L51d1b3;
case 5362105u:goto L51d1b9;
case 5362108u:goto L51d1bc;
default:goto out_flags;}
L51d160:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5362016u);r4=p;}
{u32 x=7860600u,p=r4-4;ST(u32,4,p,x,5362018u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5362023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5362029u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5362030u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5362031u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5362032u);r4=p;}
r0=LD(u32,4,(8474856u),5362033u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5362040u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5362045u);
{u32 x=r1,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5362057u);r4=p;}
r3=(36u+r4);
ST(u32,4,(28u+r4),0u,5362062u);
{u32 t=4451184u,p=r4-4;ST(u32,4,p,5362075u,5362070u);r4=p;pc=t;goto out;}
L51d19b:steps+=3;
r6=LD(u32,4,(36u+r4),5362075u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51d1bc;
L51d1a3:steps+=5;
r0=LD(u32,4,(32u+r4),5362083u);
r7=LD(u32,4,(40u+r4),5362087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5362091u);r4=p;}
r0=r6;
{u32 t=4234880u,p=r4-4;ST(u32,4,p,5362099u,5362094u);r4=p;pc=t;goto out;}
L51d1b3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5362099u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5362105u,5362100u);r4=p;pc=t;goto out;}
L51d1b9:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51d1bc:steps+=8;
r1=LD(u32,4,(16u+r4),5362108u);
ST(u32,4,(0u+X->fs),r1,5362112u);
{u32 x=LD(u32,4,r4,5362119u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5362120u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5362121u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5362122u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5362126u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51d1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5362144u:goto L51d1e0;
case 5362173u:goto L51d1fd;
case 5362178u:goto L51d202;
case 5362186u:goto L51d20a;
case 5362191u:goto L51d20f;
case 5362205u:goto L51d21d;
case 5362225u:goto L51d231;
case 5362230u:goto L51d236;
case 5362238u:goto L51d23e;
case 5362243u:goto L51d243;
case 5362257u:goto L51d251;
case 5362287u:goto L51d26f;
case 5362296u:goto L51d278;
default:goto out_flags;}
L51d1e0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5362144u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5362153u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5362154u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5362155u);r4=p;}
r6=r1;
r3=(148u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5362164u);r4=p;}
r7=LD(u32,4,(8u+r3),5362165u);
{u32 x=LD(u32,4,(4u+r3),5362168u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51d202;
L51d1fd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5362178u,5362173u);r4=p;pc=t;goto out;}
L51d202:steps+=3;
r5=LD(u32,4,(4u+r3),5362178u);
{u32 x=r5,y=(LD(u32,4,(8u+r3),5362181u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51d20f;
L51d20a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5362191u,5362186u);r4=p;pc=t;goto out;}
L51d20f:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5362191u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5362192u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5362193u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5362194u);r4=p;}
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5362199u);r4=p;}
{u32 t=4216880u,p=r4-4;ST(u32,4,p,5362205u,5362200u);r4=p;pc=t;goto out;}
L51d21d:steps+=4;
r7=LD(u32,4,(172u+r6),5362205u);
{u32 x=LD(u32,4,(168u+r6),5362211u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(164u+r6);
if((cf|zf))goto L51d236;
L51d231:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5362230u,5362225u);r4=p;pc=t;goto out;}
L51d236:steps+=3;
r5=LD(u32,4,(4u+r3),5362230u);
{u32 x=r5,y=(LD(u32,4,(8u+r3),5362233u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51d243;
L51d23e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5362243u,5362238u);r4=p;pc=t;goto out;}
L51d243:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5362243u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5362244u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5362245u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5362246u);r4=p;}
r1=(72u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5362251u);r4=p;}
{u32 t=4216880u,p=r4-4;ST(u32,4,p,5362257u,5362252u);r4=p;pc=t;goto out;}
L51d251:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5362257u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5362257u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(144u+r6),5362259u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5362265u;if(X->exec(X->cpu,30,67765993996488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5362265u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),5362271u);
r0=LD(u32,4,(284u+r2),5362273u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5362282u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5362282u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5362287u,5362285u);r4=p;pc=t;goto out;}
L51d26f:steps+=4;
r2=LD(u32,4,(0u+r6),5362287u);
r0=LD(u32,4,(68u+r2),5362289u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5362296u,5362294u);r4=p;pc=t;goto out;}
L51d278:steps+=7;
{u32 x=LD(u32,4,r4,5362296u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5362297u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5362298u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5362299u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5362302u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5362303u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51d280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5362304u:goto L51d280;
case 5362377u:goto L51d2c9;
case 5362391u:goto L51d2d7;
case 5362398u:goto L51d2de;
case 5362429u:goto L51d2fd;
case 5362447u:goto L51d30f;
case 5362471u:goto L51d327;
case 5362473u:goto L51d329;
case 5362478u:goto L51d32e;
case 5362487u:goto L51d337;
case 5362491u:goto L51d33b;
case 5362493u:goto L51d33d;
case 5362508u:goto L51d34c;
case 5362515u:goto L51d353;
case 5362543u:goto L51d36f;
case 5362552u:goto L51d378;
case 5362566u:goto L51d386;
case 5362586u:goto L51d39a;
case 5362596u:goto L51d3a4;
case 5362605u:goto L51d3ad;
case 5362610u:goto L51d3b2;
case 5362616u:goto L51d3b8;
case 5362624u:goto L51d3c0;
case 5362628u:goto L51d3c4;
case 5362637u:goto L51d3cd;
case 5362642u:goto L51d3d2;
case 5362648u:goto L51d3d8;
case 5362650u:goto L51d3da;
case 5362659u:goto L51d3e3;
case 5362664u:goto L51d3e8;
case 5362670u:goto L51d3ee;
case 5362675u:goto L51d3f3;
case 5362678u:goto L51d3f6;
case 5362716u:goto L51d41c;
case 5362725u:goto L51d425;
case 5362751u:goto L51d43f;
case 5362756u:goto L51d444;
case 5362761u:goto L51d449;
case 5362767u:goto L51d44f;
case 5362771u:goto L51d453;
case 5362773u:goto L51d455;
case 5362793u:goto L51d469;
case 5362818u:goto L51d482;
case 5362824u:goto L51d488;
case 5362830u:goto L51d48e;
case 5362856u:goto L51d4a8;
case 5362863u:goto L51d4af;
case 5362873u:goto L51d4b9;
case 5362876u:goto L51d4bc;
case 5362902u:goto L51d4d6;
default:goto out_flags;}
L51d280:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5362304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5362310u);r4=p;}
{u32 x=7828056u,p=r4-4;ST(u32,4,p,x,5362312u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5362317u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5362323u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5362327u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5362334u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5362338u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5362339u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5362340u);r4=p;}
r0=LD(u32,4,(8474856u),5362341u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5362348u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,5362353u);
r6=LD(u32,4,(8u+r5),5362359u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(24u+r5),5362364u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,5362367u);
ST(u32,4,(36u+r4),r3,5362371u);
if(zf)goto L51d2de;
L51d2c9:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5362377u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(48u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,5362391u,5362386u);r4=p;pc=t;goto out;}
L51d2d7:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5362398u,5362393u);r4=p;pc=t;goto out;}
L51d2de:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5362398u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5362399u);r4=p;}
r1=(68u+r4);
ST(u32,4,(92u+r4),15u,5362408u);
ST(u32,4,(88u+r4),r3,5362416u);
ST(u8,1,(72u+r4),((r3>>0)&255u),5362420u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5362429u,5362424u);r4=p;pc=t;goto out;}
L51d2fd:steps+=5;
r7=LD(u32,4,(12u+r5),5362429u);
ST(u32,4,(104u+r4),r3,5362432u);
r0=LD(u32,4,(20u+r7),5362436u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L51d488;
L51d30f:steps+=3;
ST(u32,4,(28u+r4),1u,5362447u);
ST(u32,4,(20u+r4),2u,5362455u);
ST(u32,4,(24u+r4),3u,5362463u);
L51d327:steps+=1;
if((cf|zf))goto L51d32e;
L51d329:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5362478u,5362473u);r4=p;pc=t;goto out;}
L51d32e:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5362478u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4u+r7);
if(cf)goto L51d33b;
L51d337:steps+=2;
r0=LD(u32,4,(0u+r6),5362487u);
goto L51d33d;
L51d33b:steps+=1;
r0=r6;
L51d33d:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r3<<0)),5362493u));
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51d43f;
L51d34c:steps+=2;
{u32 x=LD(u32,4,(80u+r4),5362508u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51d36f;
L51d353:steps+=10;
r1=LD(u32,4,(20u+r5),5362515u);
r2=LD(u32,4,(16u+r5),5362518u);
r0=LD(u32,4,(36u+r4),5362521u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5362525u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5362528u);r4=p;}
r0=LD(u32,4,(40u+r4),5362529u);
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5362537u);r4=p;}
{u32 t=5196656u,p=r4-4;ST(u32,4,p,5362543u,5362538u);r4=p;pc=t;goto out;}
L51d36f:steps+=2;
r0=LD(u32,4,(32u+r4),5362543u);
{u32 t=5191888u,p=r4-4;ST(u32,4,p,5362552u,5362547u);r4=p;pc=t;goto out;}
L51d378:steps+=6;
r2=LD(u32,4,(0u+r0),5362552u);
r2=LD(u32,4,(28u+r2),5362554u);
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5362561u);r4=p;}
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,5362566u,5362564u);r4=p;pc=t;goto out;}
L51d386:steps+=5;
{u32 x=LD(u32,4,(36u+r4),5362566u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5362566u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5362570u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5362572u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5362586u,5362581u);r4=p;pc=t;goto out;}
L51d39a:steps+=2;
{u32 x=LD(u8,1,(24u+r5),5362586u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51d425;
L51d3a4:steps+=3;
r0=LD(u32,4,(24u+r4),5362596u);
{u32 x=r0,y=(LD(u32,4,(20u+r7),5362600u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51d3b2;
L51d3ad:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5362610u,5362605u);r4=p;pc=t;goto out;}
L51d3b2:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5362610u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51d3c0;
L51d3b8:steps+=3;
r1=LD(u32,4,(0u+r6),5362616u);
ST(u32,4,(40u+r4),r1,5362618u);
goto L51d3c4;
L51d3c0:steps+=1;
ST(u32,4,(40u+r4),r6,5362624u);
L51d3c4:steps+=3;
r2=LD(u32,4,(20u+r4),5362628u);
{u32 x=r2,y=(LD(u32,4,(20u+r7),5362632u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51d3d2;
L51d3cd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5362642u,5362637u);r4=p;pc=t;goto out;}
L51d3d2:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5362642u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51d3da;
L51d3d8:steps+=1;
r6=LD(u32,4,(0u+r6),5362648u);
L51d3da:steps+=3;
r0=LD(u32,4,(28u+r4),5362650u);
{u32 x=r0,y=(LD(u32,4,(20u+r7),5362654u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51d3e8;
L51d3e3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5362664u,5362659u);r4=p;pc=t;goto out;}
L51d3e8:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5362664u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51d3f3;
L51d3ee:steps+=2;
r0=LD(u32,4,(4u+r7),5362670u);
goto L51d3f6;
L51d3f3:steps+=1;
r0=(4u+r7);
L51d3f6:steps+=10;
r2=LD(u32,4,(40u+r4),5362678u);
r1=LD(u32,4,(24u+r4),5362682u);
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r1+(r2<<0)),5362686u));
r2=LD(u32,4,(20u+r4),5362690u);
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r2+(r6<<0)),5362694u));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5362698u);r4=p;}
r1=LD(u32,4,(32u+r4),5362699u);
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r1+(r0<<0)),5362703u));
r0=(48u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,5362716u,5362711u);r4=p;pc=t;goto out;}
L51d41c:steps+=2;
r1=LD(u32,4,(32u+r4),5362716u);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5362725u,5362720u);r4=p;pc=t;goto out;}
L51d425:steps+=7;
r0=3u;
{u32 x=LD(u32,4,(24u+r4),5362730u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5362730u);}
{u32 x=LD(u32,4,(20u+r4),5362734u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5362734u);}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(28u+r4),5362740u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5362740u);}
r6=1u;
goto L51d469;
L51d43f:steps+=2;
{u32 x=r3,y=(LD(u32,4,(20u+r7),5362751u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51d449;
L51d444:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5362761u,5362756u);r4=p;pc=t;goto out;}
L51d449:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5362761u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51d453;
L51d44f:steps+=2;
r0=LD(u32,4,(0u+r6),5362767u);
goto L51d455;
L51d453:steps+=1;
r0=r6;
L51d455:steps+=6;
r2=LD(u8,1,(0u+r0+(r3<<0)),5362773u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5362777u);r4=p;}
r6=1u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5362783u);r4=p;}
r1=(68u+r4);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5362793u,5362788u);r4=p;pc=t;goto out;}
L51d469:steps+=7;
r0=LD(u32,4,(20u+r7),5362793u);
{u32 x=LD(u32,4,(24u+r4),5362796u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5362796u);}
{u32 x=LD(u32,4,(20u+r4),5362800u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5362800u);}
{u32 x=LD(u32,4,(28u+r4),5362804u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5362804u);}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5362471u;goto out_flags;}goto L51d327;}
L51d482:steps+=2;
r6=LD(u32,4,(32u+r4),5362818u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L51d488:steps+=2;
{u32 x=LD(u32,4,(80u+r4),5362824u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51d4a8;
L51d48e:steps+=10;
r0=LD(u32,4,(20u+r5),5362830u);
r1=LD(u32,4,(16u+r5),5362833u);
r2=LD(u32,4,(36u+r4),5362836u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5362840u);r4=p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5362843u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5362848u);r4=p;}
r0=r6;
{u32 t=5196656u,p=r4-4;ST(u32,4,p,5362856u,5362851u);r4=p;pc=t;goto out;}
L51d4a8:steps+=2;
{u32 x=LD(u32,4,(84u+r4),5362856u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51d4bc;
L51d4af:steps+=3;
r1=LD(u32,4,(64u+r4),5362863u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5362867u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5362873u,5362868u);r4=p;pc=t;goto out;}
L51d4b9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51d4bc:steps+=9;
r1=LD(u32,4,(96u+r4),5362876u);
ST(u32,4,(0u+X->fs),r1,5362880u);
{u32 x=LD(u32,4,r4,5362887u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5362888u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5362889u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5362890u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),5362891u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5362902u,5362897u);r4=p;pc=t;goto out;}
L51d4d6:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5362904u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5362905u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51d4e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5362912u:goto L51d4e0;
case 5362972u:goto L51d51c;
case 5362998u:goto L51d536;
case 5363010u:goto L51d542;
case 5363025u:goto L51d551;
case 5363049u:goto L51d569;
case 5363071u:goto L51d57f;
case 5363081u:goto L51d589;
case 5363084u:goto L51d58c;
case 5363102u:goto L51d59e;
case 5363126u:goto L51d5b6;
case 5363152u:goto L51d5d0;
case 5363162u:goto L51d5da;
case 5363165u:goto L51d5dd;
case 5363175u:goto L51d5e7;
case 5363193u:goto L51d5f9;
case 5363202u:goto L51d602;
case 5363221u:goto L51d615;
case 5363236u:goto L51d624;
case 5363252u:goto L51d634;
case 5363270u:goto L51d646;
case 5363277u:goto L51d64d;
case 5363284u:goto L51d654;
case 5363293u:goto L51d65d;
case 5363302u:goto L51d666;
case 5363317u:goto L51d675;
case 5363333u:goto L51d685;
case 5363354u:goto L51d69a;
case 5363363u:goto L51d6a3;
case 5363393u:goto L51d6c1;
case 5363402u:goto L51d6ca;
default:goto out_flags;}
L51d4e0:steps+=31;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5362912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5362918u);r4=p;}
{u32 x=7804238u,p=r4-4;ST(u32,4,p,x,5362920u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5362925u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5362931u);r4=p;}
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5362938u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5362939u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5362940u);r4=p;}
r0=LD(u32,4,(8474856u),5362941u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5362948u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,5362956u);
r7=r1;
ST(u32,4,(28u+r4),r7,5362964u);
r1=LD(u32,4,(20u+r5),5362968u);
r2=LD(u32,4,(16u+r5),5362971u);
r0=LD(u32,4,(0u+r7),5362974u);
r3=LD(u32,4,(8u+r5),5362976u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5362979u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5362981u);r4=p;}
r1=LD(u32,4,(12u+r5),5362982u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5362985u);r4=p;}
r2=LD(u32,4,(292u+r0),5362986u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5362992u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5362993u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5362998u,5362996u);r4=p;pc=t;goto out;}
L51d51c:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5362972u);r4=p;}
{u32 x=LD(u8,1,(140348167u+r3),5362973u),y=(((r1>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(140348167u+r3),z,5362973u);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5362979u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5362981u);r4=p;}
r1=LD(u32,4,(12u+r5),5362982u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5362985u);r4=p;}
r2=LD(u32,4,(292u+r0),5362986u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5362992u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5362993u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5362998u,5362996u);r4=p;pc=t;goto out;}
L51d536:steps+=3;
r0=LD(u32,4,(24u+r5),5362998u);
{u32 x=LD(u32,4,(28u+r5),5363001u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L51d6ca;
L51d542:steps+=5;
r2=LD(u32,4,(12u+r5),5363010u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363013u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(36u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5363025u,5363020u);r4=p;pc=t;goto out;}
L51d551:steps+=6;
ST(u32,4,(192u+r4),0u,5363025u);
r2=LD(u32,4,(0u+r7),5363036u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363038u);r4=p;}
r0=LD(u32,4,(304u+r2),5363039u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5363049u,5363047u);r4=p;pc=t;goto out;}
L51d569:steps+=4;
ST(u32,4,(192u+r4),4294967295u,5363049u);
{u32 x=LD(u32,4,(56u+r4),5363060u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5363065u);
if(cf)goto L51d58c;
L51d57f:steps+=3;
r1=LD(u32,4,(36u+r4),5363071u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5363075u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5363081u,5363076u);r4=p;pc=t;goto out;}
L51d589:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51d58c:steps+=6;
r2=LD(u32,4,(28u+r5),5363084u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5363087u);r4=p;}
r2=LD(u32,4,(12u+r5),5363088u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(36u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5363102u,5363097u);r4=p;pc=t;goto out;}
L51d59e:steps+=6;
ST(u32,4,(192u+r4),1u,5363102u);
r2=LD(u32,4,(0u+r7),5363113u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363115u);r4=p;}
r0=LD(u32,4,(304u+r2),5363116u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5363126u,5363124u);r4=p;pc=t;goto out;}
L51d5b6:steps+=5;
{u32 x=r0,y=(LD(u32,4,(20u+r4),5363126u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(192u+r4),4294967295u,5363130u);
{u32 x=LD(u32,4,(56u+r4),5363141u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5363146u);
if(cf)goto L51d5dd;
L51d5d0:steps+=3;
r1=LD(u32,4,(36u+r4),5363152u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5363156u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5363162u,5363157u);r4=p;pc=t;goto out;}
L51d5da:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51d5dd:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5363165u);r4=p;}
r7=(80u+r4);
{u32 t=5191136u,p=r4-4;ST(u32,4,p,5363175u,5363170u);r4=p;pc=t;goto out;}
L51d5e7:steps+=3;
r0=r3;
ST(u32,4,(192u+r4),2u,5363177u);
{u32 t=5191888u,p=r4-4;ST(u32,4,p,5363193u,5363188u);r4=p;pc=t;goto out;}
L51d5f9:steps+=3;
r1=r0;
r0=r3;
{u32 t=5191888u,p=r4-4;ST(u32,4,p,5363202u,5363197u);r4=p;pc=t;goto out;}
L51d602:steps+=7;
r2=LD(u32,4,(20u+r4),5363202u);
r6=r0;
r0=LD(u32,4,(16u+r5),5363208u);
r7=(0u+r2+(r0<<0));
r2=LD(u32,4,(0u+r1),5363214u);
r0=LD(u32,4,(16u+r2),5363216u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5363221u,5363219u);r4=p;pc=t;goto out;}
L51d615:steps+=7;
r1=LD(u32,4,(24u+r4),5363221u);
r2=LD(u32,4,(0u+r6),5363225u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363227u);r4=p;}
r0=LD(u32,4,(4u+r2),5363228u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5363231u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5363236u,5363234u);r4=p;pc=t;goto out;}
L51d624:steps+=6;
r1=LD(u32,4,(20u+r5),5363236u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5363241u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5363242u);r4=p;}
r6=(92u+r4);
{u32 t=5200816u,p=r4-4;ST(u32,4,p,5363252u,5363247u);r4=p;pc=t;goto out;}
L51d634:steps+=5;
{u32 x=128u,p=r4-4;ST(u32,4,p,x,5363252u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(64u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,5363270u,5363265u);r4=p;pc=t;goto out;}
L51d646:steps+=2;
r1=r3;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5363277u,5363272u);r4=p;pc=t;goto out;}
L51d64d:steps+=2;
r0=r3;
{u32 t=5191888u,p=r4-4;ST(u32,4,p,5363284u,5363279u);r4=p;pc=t;goto out;}
L51d654:steps+=3;
r1=r0;
r0=r3;
{u32 t=5191888u,p=r4-4;ST(u32,4,p,5363293u,5363288u);r4=p;pc=t;goto out;}
L51d65d:steps+=4;
r2=LD(u32,4,(0u+r1),5363293u);
r6=r0;
r0=LD(u32,4,(16u+r2),5363297u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5363302u,5363300u);r4=p;pc=t;goto out;}
L51d666:steps+=7;
r1=LD(u32,4,(24u+r4),5363302u);
r2=LD(u32,4,(0u+r6),5363306u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363308u);r4=p;}
r0=LD(u32,4,(4u+r2),5363309u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5363312u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5363317u,5363315u);r4=p;pc=t;goto out;}
L51d675:steps+=7;
r6=LD(u32,4,(20u+r5),5363317u);
r1=r6;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5363324u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5363325u);r4=p;}
r0=r3;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5363333u,5363328u);r4=p;pc=t;goto out;}
L51d685:steps+=5;
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,5363338u);r4=p;}
r1=r2;
r0=(64u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,5363354u,5363349u);r4=p;pc=t;goto out;}
L51d69a:steps+=2;
r1=(76u+r4);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5363363u,5363358u);r4=p;pc=t;goto out;}
L51d6a3:steps+=12;
r0=LD(u32,4,(16u+r5),5363363u);
r1=LD(u32,4,(28u+r4),5363366u);
r2=LD(u32,4,(0u+r1),5363370u);
r2=LD(u32,4,(292u+r2),5363372u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5363378u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5363380u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363381u);r4=p;}
r0=LD(u32,4,(12u+r5),5363382u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363385u);r4=p;}
r0=(92u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363390u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5363393u,5363391u);r4=p;pc=t;goto out;}
L51d6c1:steps+=2;
r1=(76u+r4);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5363402u,5363397u);r4=p;pc=t;goto out;}
L51d6ca:steps+=9;
r1=LD(u32,4,(184u+r4),5363402u);
ST(u32,4,(0u+X->fs),r1,5363409u);
{u32 x=LD(u32,4,r4,5363416u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5363417u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5363418u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5363419u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5363422u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5363423u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51d6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5363440u:goto L51d6f0;
case 5363513u:goto L51d739;
case 5363520u:goto L51d740;
case 5363534u:goto L51d74e;
case 5363559u:goto L51d767;
case 5363581u:goto L51d77d;
case 5363600u:goto L51d790;
case 5363613u:goto L51d79d;
case 5363617u:goto L51d7a1;
case 5363628u:goto L51d7ac;
case 5363638u:goto L51d7b6;
case 5363641u:goto L51d7b9;
case 5363676u:goto L51d7dc;
case 5363686u:goto L51d7e6;
case 5363689u:goto L51d7e9;
case 5363698u:goto L51d7f2;
case 5363702u:goto L51d7f6;
case 5363729u:goto L51d811;
default:goto out_flags;}
L51d6f0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5363440u);r4=p;}
{u32 x=7804160u,p=r4-4;ST(u32,4,p,x,5363442u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5363447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363453u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5363457u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,5363464u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5363468u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5363469u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5363470u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5363471u);r4=p;}
r0=LD(u32,4,(8474856u),5363472u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363479u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,5363484u);
r3=LD(u32,4,(100u+r4),5363490u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(20u+r3),5363498u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r1;
ST(u32,4,(20u+r4),r0,5363503u);
if(((sf^of)|zf))goto L51d7f6;
L51d739:steps+=1;
r4=(0u+r4);
L51d740:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5363520u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(56u+r4);
r2=r3;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5363534u,5363529u);r4=p;pc=t;goto out;}
L51d74e:steps+=7;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5363537u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(28u+r4);
r2=r3;
ST(u32,4,(96u+r4),0u,5363546u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5363559u,5363554u);r4=p;pc=t;goto out;}
L51d767:steps+=7;
ST(u8,1,(92u+r4),1u,5363559u);
r0=LD(u32,4,(0u+r7),5363564u);
r2=LD(u32,4,(304u+r0),5363566u);
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5363576u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5363581u,5363579u);r4=p;pc=t;goto out;}
L51d77d:steps+=7;
r6=r0;
r0=LD(u32,4,(0u+r7),5363583u);
r2=LD(u32,4,(304u+r0),5363585u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5363595u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5363600u,5363598u);r4=p;pc=t;goto out;}
L51d790:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(104u+r4),5363607u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L51d7a1;
L51d79d:steps+=1;
ST(u32,4,(20u+r4),r5,5363613u);
L51d7a1:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),5363622u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51d7b9;
L51d7ac:steps+=3;
r0=LD(u32,4,(28u+r4),5363628u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363632u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5363638u,5363633u);r4=p;pc=t;goto out;}
L51d7b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51d7b9:steps+=6;
ST(u32,4,(92u+r4),4294967295u,5363641u);
{u32 x=LD(u32,4,(76u+r4),5363649u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,5363653u);
ST(u32,4,(44u+r4),0u,5363661u);
ST(u8,1,(28u+r4),0u,5363669u);
if(cf)goto L51d7e9;
L51d7dc:steps+=3;
r1=LD(u32,4,(56u+r4),5363676u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5363680u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5363686u,5363681u);r4=p;pc=t;goto out;}
L51d7e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51d7e9:steps+=2;
{u32 x=r5,y=(LD(u32,4,(20u+r3),5363689u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5363520u;goto out_flags;}goto L51d740;}
L51d7f2:steps+=1;
r0=LD(u32,4,(20u+r4),5363698u);
L51d7f6:steps+=10;
r1=LD(u32,4,(84u+r4),5363702u);
ST(u32,4,(0u+X->fs),r1,5363706u);
{u32 x=LD(u32,4,r4,5363713u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5363714u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5363715u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5363716u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5363717u);r4+=4;r3=x;}
r1=LD(u32,4,(60u+r4),5363718u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5363729u,5363724u);r4=p;pc=t;goto out;}
L51d811:steps+=2;
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5363732u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51d820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5363744u:goto L51d820;
case 5363832u:goto L51d878;
case 5363834u:goto L51d87a;
case 5363839u:goto L51d87f;
case 5363845u:goto L51d885;
case 5363850u:goto L51d88a;
case 5363853u:goto L51d88d;
case 5363864u:goto L51d898;
case 5363882u:goto L51d8aa;
case 5363900u:goto L51d8bc;
case 5363905u:goto L51d8c1;
case 5363910u:goto L51d8c6;
case 5363915u:goto L51d8cb;
case 5363921u:goto L51d8d1;
case 5363926u:goto L51d8d6;
case 5363929u:goto L51d8d9;
case 5363945u:goto L51d8e9;
case 5363955u:goto L51d8f3;
case 5363973u:goto L51d905;
case 5363984u:goto L51d910;
case 5363994u:goto L51d91a;
case 5363997u:goto L51d91d;
case 5364026u:goto L51d93a;
default:goto out_flags;}
L51d820:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5363744u);r4=p;}
{u32 x=7828008u,p=r4-4;ST(u32,4,p,x,5363746u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5363751u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363757u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5363761u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5363768u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5363772u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5363773u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5363774u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5363775u);r4=p;}
r0=LD(u32,4,(8474856u),5363776u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363783u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,5363788u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(44u+r4),15u,5363800u);
ST(u32,4,(40u+r4),r6,5363808u);
ST(u8,1,(24u+r4),0u,5363812u);
r7=LD(u32,4,(68u+r4),5363817u);
ST(u32,4,(60u+r4),r6,5363821u);
r0=LD(u32,4,(20u+r7),5363825u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L51d8f3;
L51d878:steps+=1;
if((cf|zf))goto L51d87f;
L51d87a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5363839u,5363834u);r4=p;pc=t;goto out;}
L51d87f:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5363839u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51d88a;
L51d885:steps+=2;
r0=LD(u32,4,(4u+r7),5363845u);
goto L51d88d;
L51d88a:steps+=1;
r0=(4u+r7);
L51d88d:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r6<<0)),5363853u));
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51d8c1;
L51d898:steps+=6;
r1=LD(u32,4,(140u+r3),5363864u);
r2=LD(u32,4,(0u+r1),5363870u);
r2=LD(u32,4,(28u+r2),5363872u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363879u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5363882u,5363880u);r4=p;pc=t;goto out;}
L51d8aa:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5363882u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5363884u);r4=p;}
r1=(28u+r4);
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5363900u,5363895u);r4=p;pc=t;goto out;}
L51d8bc:steps+=2;
{u32 x=r6,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L51d8e9;
L51d8c1:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r7),5363905u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51d8cb;
L51d8c6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5363915u,5363910u);r4=p;pc=t;goto out;}
L51d8cb:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5363915u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51d8d6;
L51d8d1:steps+=2;
r0=LD(u32,4,(4u+r7),5363921u);
goto L51d8d9;
L51d8d6:steps+=1;
r0=(4u+r7);
L51d8d9:steps+=5;
r0=LD(u8,1,(0u+r0+(r6<<0)),5363929u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363933u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5363934u);r4=p;}
r1=(28u+r4);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5363945u,5363940u);r4=p;pc=t;goto out;}
L51d8e9:steps+=4;
r0=LD(u32,4,(20u+r7),5363945u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5363832u;goto out_flags;}goto L51d878;}
L51d8f3:steps+=6;
r1=LD(u32,4,(140u+r3),5363955u);
r2=LD(u32,4,(0u+r1),5363961u);
r2=LD(u32,4,(28u+r2),5363963u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363970u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5363973u,5363971u);r4=p;pc=t;goto out;}
L51d905:steps+=4;
r6=r0;
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(44u+r4),5363977u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51d91d;
L51d910:steps+=3;
r0=LD(u32,4,(24u+r4),5363984u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363988u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5363994u,5363989u);r4=p;pc=t;goto out;}
L51d91a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51d91d:steps+=11;
r0=r6;
r1=LD(u32,4,(52u+r4),5363999u);
ST(u32,4,(0u+X->fs),r1,5364003u);
{u32 x=LD(u32,4,r4,5364010u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5364011u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5364012u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5364013u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5364014u);r4+=4;r3=x;}
r1=LD(u32,4,(28u+r4),5364015u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5364026u,5364021u);r4=p;pc=t;goto out;}
L51d93a:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5364029u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51d940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5364032u:goto L51d940;
case 5364069u:goto L51d965;
case 5364095u:goto L51d97f;
case 5364102u:goto L51d986;
case 5364129u:goto L51d9a1;
case 5364145u:goto L51d9b1;
case 5364169u:goto L51d9c9;
case 5364179u:goto L51d9d3;
case 5364232u:goto L51da08;
case 5364244u:goto L51da14;
case 5364249u:goto L51da19;
case 5364259u:goto L51da23;
case 5364275u:goto L51da33;
case 5364280u:goto L51da38;
case 5364292u:goto L51da44;
case 5364297u:goto L51da49;
case 5364301u:goto L51da4d;
case 5364315u:goto L51da5b;
case 5364335u:goto L51da6f;
case 5364340u:goto L51da74;
case 5364352u:goto L51da80;
case 5364357u:goto L51da85;
case 5364361u:goto L51da89;
case 5364375u:goto L51da97;
case 5364384u:goto L51daa0;
case 5364394u:goto L51daaa;
case 5364421u:goto L51dac5;
case 5364429u:goto L51dacd;
case 5364435u:goto L51dad3;
case 5364442u:goto L51dada;
case 5364448u:goto L51dae0;
case 5364476u:goto L51dafc;
case 5364486u:goto L51db06;
case 5364517u:goto L51db25;
case 5364522u:goto L51db2a;
case 5364546u:goto L51db42;
case 5364559u:goto L51db4f;
case 5364575u:goto L51db5f;
case 5364596u:goto L51db74;
case 5364620u:goto L51db8c;
case 5364640u:goto L51dba0;
case 5364646u:goto L51dba6;
case 5364660u:goto L51dbb4;
case 5364677u:goto L51dbc5;
case 5364701u:goto L51dbdd;
case 5364727u:goto L51dbf7;
case 5364736u:goto L51dc00;
case 5364743u:goto L51dc07;
case 5364759u:goto L51dc17;
default:goto out_flags;}
L51d940:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5364032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),5364041u);
r2=LD(u32,4,(12u+r5),5364044u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5364047u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5364048u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5364049u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5364050u);r4=p;}
r0=LD(u32,4,(8u+r5),5364051u);
r6=r1;
r1=LD(u32,4,(16u+r5),5364056u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5364059u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5364060u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5364061u);r4=p;}
r1=r6;
{u32 t=5356864u,p=r4-4;ST(u32,4,p,5364069u,5364064u);r4=p;pc=t;goto out;}
L51d965:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5364069u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5364069u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(140u+r6),5364071u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5364077u;if(X->exec(X->cpu,5,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5364077u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),5364081u);
r7=LD(u32,4,(60u+r6),5364083u);
r0=LD(u32,4,(16u+r2),5364086u);
ST(u32,4,(48u+r4),r7,5364089u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5364095u,5364093u);r4=p;pc=t;goto out;}
L51d97f:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L51d9b1;
L51d986:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5364102u;if(X->exec(X->cpu,17,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5364102u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(140u+r6),5364106u);
r2=LD(u32,4,(0u+r1),5364112u);
r0=LD(u32,4,(16u+r2),5364114u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5364117u;if(X->exec(X->cpu,32,70239903327824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5364117u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5364123u;if(X->exec(X->cpu,5,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5364123u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5364129u,5364127u);r4=p;pc=t;goto out;}
L51d9a1:steps+=4;
ST(u32,4,(48u+r4),r0,5364129u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5364133u;if(X->exec(X->cpu,17,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5364133u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5364137u;if(X->exec(X->cpu,19,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5364137u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5364141u;if(X->exec(X->cpu,5,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5364141u;}LOAD_REGS;LOAD_FLAGS;
L51d9b1:steps+=5;
r0=LD(u32,4,(184u+r6),5364145u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(180u+r6);
ST(u32,4,(48u+r4),0u,5364159u);
if(zf)goto L51da23;
L51d9c9:steps+=4;
r1=LD(u32,4,(8u+r3),5364169u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L51da23;
L51d9d3:steps+=13;
r2=LD(u32,4,(144u+r6),5364179u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5364185u;if(X->exec(X->cpu,40,67113158967332ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5364185u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(36u+r4),5364189u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5364194u;if(X->exec(X->cpu,4,66666482368672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5364194u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(4u+r3),5364200u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,5364210u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5364214u;if(X->exec(X->cpu,41,67113158967344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5364214u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5364218u;if(X->exec(X->cpu,42,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5364218u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(48u+r4),5364222u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5364226u;if(X->exec(X->cpu,41,67113158967332ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5364226u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L51da14;
L51da08:steps+=5;
r0=LD(u32,4,(8u+r3),5364232u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51da19;
L51da14:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5364249u,5364244u);r4=p;pc=t;goto out;}
L51da19:steps+=3;
r0=LD(u32,4,(4u+r3),5364249u);
r1=LD(u32,4,(0u+r0+(r7<<2)),5364252u);
ST(u32,4,(48u+r4),r1,5364255u);
L51da23:steps+=4;
r7=LD(u32,4,(8u+r3),5364259u);
{u32 x=LD(u32,4,(4u+r3),5364262u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),0u,5364265u);
if((cf|zf))goto L51da38;
L51da33:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5364280u,5364275u);r4=p;pc=t;goto out;}
L51da38:steps+=4;
r0=LD(u32,4,(4u+r3),5364280u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),5364283u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5364286u);
if((cf|zf))goto L51da4d;
L51da44:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5364297u,5364292u);r4=p;pc=t;goto out;}
L51da49:steps+=1;
r0=LD(u32,4,(36u+r4),5364297u);
L51da4d:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5364301u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5364302u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5364303u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5364304u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5364309u);r4=p;}
{u32 t=4453120u,p=r4-4;ST(u32,4,p,5364315u,5364310u);r4=p;pc=t;goto out;}
L51da5b:steps+=4;
r7=LD(u32,4,(172u+r6),5364315u);
{u32 x=LD(u32,4,(168u+r6),5364321u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(164u+r6);
if((cf|zf))goto L51da74;
L51da6f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5364340u,5364335u);r4=p;pc=t;goto out;}
L51da74:steps+=4;
r0=LD(u32,4,(4u+r3),5364340u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),5364343u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5364346u);
if((cf|zf))goto L51da89;
L51da80:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5364357u,5364352u);r4=p;pc=t;goto out;}
L51da85:steps+=1;
r0=LD(u32,4,(36u+r4),5364357u);
L51da89:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5364361u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5364362u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5364363u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5364364u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5364369u);r4=p;}
{u32 t=4216880u,p=r4-4;ST(u32,4,p,5364375u,5364370u);r4=p;pc=t;goto out;}
L51da97:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(36u+r4),r7,5364377u);
r1=(0u+r1);
L51daa0:steps+=3;
r0=LD(u32,4,(152u+r6),5364384u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51dac5;
L51daaa:steps+=9;
r1=LD(u32,4,(156u+r6),5364394u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5364407u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5364407u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51dac5:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L51db4f;
L51dacd:steps+=2;
{u32 x=r7,y=(LD(u32,4,(48u+r4),5364429u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51dafc;
L51dad3:steps+=3;
r0=LD(u32,4,(4u+r3),5364435u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51dae0;
L51dada:steps+=2;
ST(u32,4,(44u+r4),r0,5364442u);
goto L51dafc;
L51dae0:steps+=10;
r1=LD(u32,4,(8u+r3),5364448u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5364458u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5364458u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r1,5364472u);
L51dafc:steps+=3;
r0=LD(u32,4,(152u+r6),5364476u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51db25;
L51db06:steps+=11;
r1=LD(u32,4,(156u+r6),5364486u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5364499u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5364499u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51db2a;
L51db25:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5364522u,5364517u);r4=p;pc=t;goto out;}
L51db2a:steps+=8;
r0=LD(u32,4,(152u+r6),5364522u);
{u32 x=r0,y=(LD(u32,4,(36u+r4),5364528u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r6),5364532u);
r2=LD(u32,4,(312u+r2),5364534u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5364540u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5364541u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5364546u,5364544u);r4=p;pc=t;goto out;}
L51db42:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(36u+r4),5364549u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5364549u);}
{if(steps>=X->end){pc=5364384u;goto out_flags;}goto L51daa0;}
L51db4f:steps+=4;
r1=LD(u32,4,(144u+r6),5364559u);
r0=LD(u32,4,(0u+r1),5364565u);
r2=LD(u32,4,(304u+r0),5364567u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5364575u,5364573u);r4=p;pc=t;goto out;}
L51db5f:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5364575u;if(X->exec(X->cpu,4,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5364575u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5364579u;if(X->exec(X->cpu,5,67765993996496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5364579u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(36u+r4),((r0>>0)&255u),5364585u);
r0=LD(u32,4,(4u+r3),5364589u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51db8c;
L51db74:steps+=9;
r3=LD(u32,4,(8u+r3),5364596u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5364606u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5364606u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51db8c:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(144u+r6),5364622u);
r2=LD(u32,4,(0u+r1),5364628u);
ST(u32,4,(48u+r4),r0,5364630u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5364634u;if(X->exec(X->cpu,17,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5364634u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L51dba6;
L51dba0:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5364640u;if(X->exec(X->cpu,18,70239903327880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5364640u;}LOAD_REGS;LOAD_FLAGS;
L51dba6:steps+=4;
r0=LD(u32,4,(284u+r2),5364646u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5364655u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5364655u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5364660u,5364658u);r4=p;pc=t;goto out;}
L51dbb4:steps+=4;
r7=LD(u32,4,(144u+r6),5364660u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5364666u;if(X->exec(X->cpu,4,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5364666u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(0u+r7),5364670u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5364677u,5364672u);r4=p;pc=t;goto out;}
L51dbc5:steps+=7;
r2=LD(u32,4,(288u+r3),5364677u);
ST(u32,4,(48u+r4),r0,5364683u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5364687u;if(X->exec(X->cpu,17,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5364687u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5364696u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5364696u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5364701u,5364699u);r4=p;pc=t;goto out;}
L51dbdd:steps+=7;
r1=LD(u32,4,(144u+r6),5364701u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5364707u;if(X->exec(X->cpu,17,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5364707u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),5364711u);
r2=LD(u32,4,(292u+r0),5364713u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5364722u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5364722u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5364727u,5364725u);r4=p;pc=t;goto out;}
L51dbf7:steps+=2;
{u32 x=LD(u8,1,(216u+r6),5364727u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51dc17;
L51dc00:steps+=2;
{u32 x=LD(u8,1,(36u+r4),5364736u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51dc17;
L51dc07:steps+=4;
r1=LD(u32,4,(144u+r6),5364743u);
r0=LD(u32,4,(0u+r1),5364749u);
r2=LD(u32,4,(308u+r0),5364751u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5364759u,5364757u);r4=p;pc=t;goto out;}
L51dc17:steps+=6;
{u32 x=LD(u32,4,r4,5364759u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5364760u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5364761u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5364764u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5364765u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51dc20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5364768u:goto L51dc20;
case 5364792u:goto L51dc38;
case 5364798u:goto L51dc3e;
case 5364813u:goto L51dc4d;
case 5364821u:goto L51dc55;
case 5364833u:goto L51dc61;
case 5364838u:goto L51dc66;
case 5364853u:goto L51dc75;
case 5364861u:goto L51dc7d;
case 5364865u:goto L51dc81;
case 5364877u:goto L51dc8d;
case 5364882u:goto L51dc92;
case 5364887u:goto L51dc97;
case 5364891u:goto L51dc9b;
case 5364893u:goto L51dc9d;
case 5364901u:goto L51dca5;
case 5364906u:goto L51dcaa;
case 5364912u:goto L51dcb0;
case 5364914u:goto L51dcb2;
case 5364948u:goto L51dcd4;
default:goto out_flags;}
L51dc20:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5364771u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5364772u);r4=p;}
r7=LD(u32,4,(28u+r4),5364773u);
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5364781u);r4=p;}
ST(u8,1,(12u+r4),255u,5364782u);
{u32 t=5283568u,p=r4-4;ST(u32,4,p,5364792u,5364787u);r4=p;pc=t;goto out;}
L51dc38:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L51dc55;
L51dc3e:steps+=5;
r0=LD(u32,4,(24u+r4),5364798u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5364802u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5049408u,p=r4-4;ST(u32,4,p,5364813u,5364808u);r4=p;pc=t;goto out;}
L51dc4d:steps+=4;
{u32 x=LD(u32,4,r4,5364813u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5364814u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5364818u);r4+=12;goto out;}
L51dc55:steps+=4;
r0=(3u+r3);
{u32 x=r0,y=(LD(u32,4,(20u+r7),5364824u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,5364827u);
if((cf|zf))goto L51dc66;
L51dc61:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5364838u,5364833u);r4=p;pc=t;goto out;}
L51dc66:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5364838u);r4=p;}
r5=16u;
{u32 x=LD(u32,4,(24u+r7),5364844u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5364847u);r4=p;}
r6=(4u+r7);
if(cf)goto L51dc7d;
L51dc75:steps+=3;
r1=LD(u32,4,(0u+r6),5364853u);
ST(u32,4,(36u+r4),r1,5364855u);
goto L51dc81;
L51dc7d:steps+=1;
ST(u32,4,(36u+r4),r6,5364861u);
L51dc81:steps+=4;
r0=(2u+r3);
{u32 x=r0,y=(LD(u32,4,(20u+r7),5364868u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5364871u);
if((cf|zf))goto L51dc92;
L51dc8d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5364882u,5364877u);r4=p;pc=t;goto out;}
L51dc92:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5364882u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51dc9b;
L51dc97:steps+=2;
r5=LD(u32,4,(0u+r6),5364887u);
goto L51dc9d;
L51dc9b:steps+=1;
r5=r6;
L51dc9d:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r7),5364896u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51dcaa;
L51dca5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5364906u,5364901u);r4=p;pc=t;goto out;}
L51dcaa:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5364906u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51dcb2;
L51dcb0:steps+=1;
r6=LD(u32,4,(0u+r6),5364912u);
L51dcb2:steps+=9;
r2=LD(u32,4,(36u+r4),5364914u);
r0=LD(u32,4,(20u+r4),5364918u);
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r2+(r0<<0)),5364922u));
r2=LD(u32,4,(24u+r4),5364926u);
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r2+(r5<<0)),5364930u));
r0=LD(u32,4,(32u+r4),5364934u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5364938u);r4=p;}
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r6+(r3<<0)),5364939u));
{u32 t=5049408u,p=r4-4;ST(u32,4,p,5364948u,5364943u);r4=p;pc=t;goto out;}
L51dcd4:steps+=6;
{u32 x=LD(u32,4,r4,5364948u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5364949u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5364950u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5364951u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5364955u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51dce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5364960u:goto L51dce0;
case 5365083u:goto L51dd5b;
case 5365103u:goto L51dd6f;
case 5365113u:goto L51dd79;
case 5365129u:goto L51dd89;
case 5365134u:goto L51dd8e;
case 5365145u:goto L51dd99;
case 5365152u:goto L51dda0;
case 5365158u:goto L51dda6;
case 5365160u:goto L51dda8;
case 5365162u:goto L51ddaa;
case 5365167u:goto L51ddaf;
case 5365173u:goto L51ddb5;
case 5365178u:goto L51ddba;
case 5365181u:goto L51ddbd;
case 5365187u:goto L51ddc3;
case 5365197u:goto L51ddcd;
case 5365212u:goto L51dddc;
case 5365221u:goto L51dde5;
case 5365230u:goto L51ddee;
case 5365246u:goto L51ddfe;
case 5365275u:goto L51de1b;
case 5365293u:goto L51de2d;
case 5365303u:goto L51de37;
case 5365306u:goto L51de3a;
case 5365351u:goto L51de67;
case 5365365u:goto L51de75;
case 5365384u:goto L51de88;
case 5365402u:goto L51de9a;
case 5365429u:goto L51deb5;
case 5365451u:goto L51decb;
case 5365493u:goto L51def5;
case 5365522u:goto L51df12;
case 5365533u:goto L51df1d;
case 5365543u:goto L51df27;
case 5365546u:goto L51df2a;
case 5365568u:goto L51df40;
case 5365578u:goto L51df4a;
case 5365581u:goto L51df4d;
case 5365585u:goto L51df51;
case 5365607u:goto L51df67;
case 5365620u:goto L51df74;
case 5365623u:goto L51df77;
case 5365634u:goto L51df82;
case 5365638u:goto L51df86;
case 5365667u:goto L51dfa3;
case 5365671u:goto L51dfa7;
case 5365689u:goto L51dfb9;
case 5365693u:goto L51dfbd;
case 5365712u:goto L51dfd0;
case 5365726u:goto L51dfde;
case 5365736u:goto L51dfe8;
case 5365749u:goto L51dff5;
case 5365752u:goto L51dff8;
case 5365784u:goto L51e018;
case 5365790u:goto L51e01e;
case 5365814u:goto L51e036;
default:goto out_flags;}
L51dce0:steps+=31;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5364960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5364966u);r4=p;}
{u32 x=7847790u,p=r4-4;ST(u32,4,p,x,5364968u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5364973u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5364979u);r4=p;}
{u32 x=r4,y=(176u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5364986u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(168u+r4),r0,5364993u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5365000u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5365001u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5365002u);r4=p;}
r0=LD(u32,4,(8474856u),5365003u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5365010u);r4=p;}
r0=(192u+r4);
ST(u32,4,(0u+X->fs),r0,5365018u);
r3=LD(u32,4,(12u+r5),5365024u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5365031u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5365032u);r4=p;}
r1=(136u+r4);
ST(u32,4,(24u+r4),r7,5365044u);
ST(u32,4,(32u+r4),r3,5365048u);
ST(u32,4,(160u+r4),15u,5365052u);
ST(u32,4,(156u+r4),r6,5365063u);
ST(u8,1,(140u+r4),0u,5365070u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5365083u,5365078u);r4=p;pc=t;goto out;}
L51dd5b:steps+=6;
ST(u32,4,(200u+r4),r6,5365083u);
r0=LD(u32,4,(0u+r7),5365090u);
r2=LD(u32,4,(304u+r0),5365092u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5365098u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5365103u,5365101u);r4=p;pc=t;goto out;}
L51dd6f:steps+=4;
r1=LD(u32,4,(56u+r7),5365103u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L51dd8e;
L51dd79:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5365113u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5365115u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5365116u);r4=p;}
r1=(140u+r4);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5365129u,5365124u);r4=p;pc=t;goto out;}
L51dd89:steps+=1;
goto L51df86;
L51dd8e:steps+=3;
r0=LD(u32,4,(20u+r3),5365134u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L51df86;
L51dd99:steps+=1;
r4=(0u+r4);
L51dda0:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(!(sf^of))goto L51ddcd;
L51dda6:steps+=1;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L51dda8:steps+=1;
if((cf|zf))goto L51ddaf;
L51ddaa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5365167u,5365162u);r4=p;pc=t;goto out;}
L51ddaf:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5365167u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51ddba;
L51ddb5:steps+=2;
r0=LD(u32,4,(4u+r3),5365173u);
goto L51ddbd;
L51ddba:steps+=1;
r0=(4u+r3);
L51ddbd:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r7<<0)),5365181u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51ddcd;
L51ddc3:steps+=4;
r0=LD(u32,4,(20u+r3),5365187u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5365160u;goto out_flags;}goto L51dda8;}
L51ddcd:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5365197u);r4=p;}
{u32 x=8047716u,p=r4-4;ST(u32,4,p,x,5365199u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5365204u);r4=p;}
r0=r7;
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5365212u,5365207u);r4=p;pc=t;goto out;}
L51dddc:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5365215u);
if(!zf)goto L51ddee;
L51dde5:steps+=3;
r2=LD(u32,4,(20u+r3),5365221u);
ST(u32,4,(20u+r4),r2,5365224u);
r0=r2;
L51ddee:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5365234u);r4=p;}
r6=(48u+r4);
r2=r3;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5365246u,5365241u);r4=p;pc=t;goto out;}
L51ddfe:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5365246u);r4=p;}
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5365254u);r4=p;}
r6=(164u+r4);
ST(u8,1,(208u+r4),1u,5365262u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5365275u,5365270u);r4=p;pc=t;goto out;}
L51de1b:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(200u+r4),3u,5365278u);
{u32 x=LD(u32,4,(68u+r4),5365286u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51de3a;
L51de2d:steps+=3;
r1=LD(u32,4,(48u+r4),5365293u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5365297u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5365303u,5365298u);r4=p;pc=t;goto out;}
L51de37:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51de3a:steps+=10;
r6=LD(u32,4,(16u+r4),5365306u);
r2=LD(u32,4,(0u+r6),5365310u);
r2=LD(u32,4,(304u+r2),5365312u);
r0=(156u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5365325u);r4=p;}
r1=r6;
ST(u32,4,(72u+r4),15u,5365328u);
ST(u32,4,(68u+r4),0u,5365336u);
ST(u8,1,(52u+r4),0u,5365344u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5365351u,5365349u);r4=p;pc=t;goto out;}
L51de67:steps+=4;
r1=LD(u32,4,(56u+r6),5365351u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L51e01e;
L51de75:steps+=4;
r2=(128u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5365372u);r4=p;}
{u32 x=r6,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4214528u,p=r4-4;ST(u32,4,p,5365384u,5365379u);r4=p;pc=t;goto out;}
L51de88:steps+=4;
r6=LD(u32,4,(16u+r4),5365384u);
{u32 x=r6,y=(180u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(8u+r5);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5365402u,5365397u);r4=p;pc=t;goto out;}
L51de9a:steps+=8;
r1=LD(u32,4,(16u+r4),5365402u);
r0=LD(u32,4,(0u+r1),5365406u);
r0=LD(u32,4,(308u+r0),5365408u);
r2=(128u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5365421u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5365426u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5365429u,5365427u);r4=p;pc=t;goto out;}
L51deb5:steps+=7;
r1=LD(u32,4,(20u+r4),5365429u);
r2=LD(u32,4,(24u+r4),5365433u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5365439u);r4=p;}
r1=r7;
r6=(104u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5365451u,5365446u);r4=p;pc=t;goto out;}
L51decb:steps+=9;
ST(u8,1,(200u+r4),4u,5365451u);
r2=(u32)(i32)(i8)(LD(u8,1,(36u+r4),5365459u));
r1=(u32)(i32)(i8)(LD(u8,1,(28u+r4),5365464u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5365469u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(36u+r4),5365470u));
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(8095963u+r2+(r1<<0));
r6=(76u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5365493u,5365488u);r4=p;pc=t;goto out;}
L51def5:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5365496u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5365500u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5365501u);r4=p;}
r1=(140u+r4);
ST(u8,1,(212u+r4),5u,5365509u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5365522u,5365517u);r4=p;pc=t;goto out;}
L51df12:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(96u+r4),5365527u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51df2a;
L51df1d:steps+=3;
r2=LD(u32,4,(76u+r4),5365533u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5365537u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5365543u,5365538u);r4=p;pc=t;goto out;}
L51df27:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51df2a:steps+=5;
{u32 x=LD(u32,4,(124u+r4),5365546u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),15u,5365550u);
ST(u32,4,(92u+r4),r3,5365558u);
ST(u8,1,(76u+r4),((r3>>0)&255u),5365562u);
if(cf)goto L51df4d;
L51df40:steps+=3;
r0=LD(u32,4,(104u+r4),5365568u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5365572u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5365578u,5365573u);r4=p;pc=t;goto out;}
L51df4a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51df4d:steps+=1;
r3=LD(u32,4,(24u+r4),5365581u);
L51df51:steps+=4;
r6=LD(u32,4,(20u+r4),5365585u);
ST(u8,1,(200u+r4),0u,5365589u);
{u32 x=LD(u32,4,(180u+r4),5365597u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51df77;
L51df67:steps+=3;
r2=LD(u32,4,(160u+r4),5365607u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5365614u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5365620u,5365615u);r4=p;pc=t;goto out;}
L51df74:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51df77:steps+=3;
r0=LD(u32,4,(20u+r3),5365623u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5365152u;goto out_flags;}goto L51dda0;}
L51df82:steps+=1;
r7=LD(u32,4,(16u+r4),5365634u);
L51df86:steps+=7;
r0=LD(u32,4,(148u+r4),5365638u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5365645u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5365647u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5365652u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5365653u);r4=p;}
r1=(144u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5365667u,5365662u);r4=p;pc=t;goto out;}
L51dfa3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51dfbd;
L51dfa7:steps+=7;
r1=LD(u32,4,(20u+r3),5365671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5365674u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5365675u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5365680u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5365681u);r4=p;}
r1=r3;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5365689u,5365684u);r4=p;pc=t;goto out;}
L51dfb9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51dfde;
L51dfbd:steps+=4;
r2=(128u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5365700u);r4=p;}
r6=(164u+r7);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,5365712u,5365707u);r4=p;pc=t;goto out;}
L51dfd0:steps+=3;
r6=(180u+r7);
r3=(8u+r5);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5365726u,5365721u);r4=p;pc=t;goto out;}
L51dfde:steps+=2;
{u32 x=LD(u32,4,(152u+r4),5365726u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51dff8;
L51dfe8:steps+=3;
r0=LD(u32,4,(132u+r4),5365736u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5365743u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5365749u,5365744u);r4=p;pc=t;goto out;}
L51dff5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51dff8:steps+=9;
r1=LD(u32,4,(192u+r4),5365752u);
ST(u32,4,(0u+X->fs),r1,5365759u);
{u32 x=LD(u32,4,r4,5365766u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5365767u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5365768u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5365769u);r4+=4;r3=x;}
r1=LD(u32,4,(168u+r4),5365770u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5365784u,5365779u);r4=p;pc=t;goto out;}
L51e018:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5365786u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5365787u);r4+=12;goto out;}
L51e01e:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5365790u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5365792u);r4=p;}
r1=(164u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5365801u);r4=p;}
r1=(140u+r4);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5365814u,5365809u);r4=p;pc=t;goto out;}
L51e036:steps+=1;
{if(steps>=X->end){pc=5365585u;goto out_flags;}goto L51df51;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51e040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5365824u:goto L51e040;
case 5365919u:goto L51e09f;
case 5365947u:goto L51e0bb;
case 5365951u:goto L51e0bf;
case 5365967u:goto L51e0cf;
case 5365983u:goto L51e0df;
case 5366003u:goto L51e0f3;
case 5366010u:goto L51e0fa;
case 5366014u:goto L51e0fe;
case 5366038u:goto L51e116;
case 5366052u:goto L51e124;
case 5366059u:goto L51e12b;
case 5366083u:goto L51e143;
case 5366102u:goto L51e156;
case 5366107u:goto L51e15b;
case 5366128u:goto L51e170;
case 5366133u:goto L51e175;
case 5366138u:goto L51e17a;
case 5366146u:goto L51e182;
case 5366151u:goto L51e187;
case 5366169u:goto L51e199;
case 5366181u:goto L51e1a5;
case 5366188u:goto L51e1ac;
case 5366200u:goto L51e1b8;
case 5366205u:goto L51e1bd;
case 5366217u:goto L51e1c9;
case 5366222u:goto L51e1ce;
case 5366229u:goto L51e1d5;
case 5366234u:goto L51e1da;
case 5366246u:goto L51e1e6;
case 5366251u:goto L51e1eb;
case 5366256u:goto L51e1f0;
case 5366268u:goto L51e1fc;
case 5366273u:goto L51e201;
case 5366277u:goto L51e205;
case 5366295u:goto L51e217;
case 5366320u:goto L51e230;
case 5366325u:goto L51e235;
case 5366329u:goto L51e239;
case 5366350u:goto L51e24e;
case 5366355u:goto L51e253;
case 5366360u:goto L51e258;
case 5366372u:goto L51e264;
case 5366377u:goto L51e269;
case 5366381u:goto L51e26d;
case 5366397u:goto L51e27d;
case 5366401u:goto L51e281;
case 5366408u:goto L51e288;
case 5366412u:goto L51e28c;
case 5366420u:goto L51e294;
case 5366424u:goto L51e298;
case 5366428u:goto L51e29c;
case 5366440u:goto L51e2a8;
case 5366445u:goto L51e2ad;
case 5366463u:goto L51e2bf;
case 5366480u:goto L51e2d0;
case 5366488u:goto L51e2d8;
case 5366493u:goto L51e2dd;
case 5366501u:goto L51e2e5;
case 5366533u:goto L51e305;
case 5366537u:goto L51e309;
case 5366547u:goto L51e313;
case 5366574u:goto L51e32e;
case 5366595u:goto L51e343;
case 5366605u:goto L51e34d;
case 5366632u:goto L51e368;
case 5366652u:goto L51e37c;
case 5366658u:goto L51e382;
case 5366672u:goto L51e390;
case 5366679u:goto L51e397;
case 5366695u:goto L51e3a7;
case 5366704u:goto L51e3b0;
case 5366711u:goto L51e3b7;
case 5366721u:goto L51e3c1;
case 5366724u:goto L51e3c4;
case 5366750u:goto L51e3de;
default:goto out_flags;}
L51e040:steps+=31;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5365824u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5365830u);r4=p;}
{u32 x=7847704u,p=r4-4;ST(u32,4,p,x,5365832u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5365837u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5365843u);r4=p;}
{u32 x=r4,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5365847u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,5365854u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5365858u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5365859u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5365860u);r4=p;}
r0=LD(u32,4,(8474856u),5365861u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5365868u);r4=p;}
r0=(120u+r4);
ST(u32,4,(0u+X->fs),r0,5365873u);
r0=LD(u32,4,(8u+r5),5365879u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5365884u);r4=p;}
r7=r1;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5365888u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5365889u);r4=p;}
r1=(48u+r4);
ST(u32,4,(40u+r4),r7,5365894u);
ST(u32,4,(72u+r4),15u,5365898u);
ST(u32,4,(68u+r4),r3,5365906u);
ST(u8,1,(52u+r4),((r3>>0)&255u),5365910u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5365919u,5365914u);r4=p;pc=t;goto out;}
L51e09f:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5365919u);r4=p;}
ST(u32,4,(132u+r4),r3,5365920u);
r0=LD(u32,4,(60u+r4),5365927u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5365931u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5365936u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5365937u);r4=p;}
r1=(52u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5365947u,5365942u);r4=p;pc=t;goto out;}
L51e0bb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51e0cf;
L51e0bf:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5365951u);r4=p;}
{u32 x=8047716u,p=r4-4;ST(u32,4,p,x,5365953u);r4=p;}
r1=(44u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5365967u,5365962u);r4=p;pc=t;goto out;}
L51e0cf:steps+=4;
r1=LD(u32,4,(144u+r7),5365967u);
r2=LD(u32,4,(0u+r1),5365973u);
r0=LD(u32,4,(304u+r2),5365975u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5365983u,5365981u);r4=p;pc=t;goto out;}
L51e0df:steps+=5;
r1=(36u+r4);
r6=(148u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5365993u);r4=p;}
ST(u8,1,(23u+r4),((r0>>0)&255u),5365994u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,5366003u,5365998u);r4=p;pc=t;goto out;}
L51e0f3:steps+=3;
r0=LD(u32,4,(4u+r6),5366003u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51e0fe;
L51e0fa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L51e116;
L51e0fe:steps+=9;
r1=LD(u32,4,(8u+r6),5366014u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5366024u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5366024u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51e116:steps+=3;
r3=LD(u32,4,(236u+r7),5366038u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L51e309;
L51e124:steps+=3;
r0=LD(u32,4,(4u+r6),5366052u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51e143;
L51e12b:steps+=9;
r1=LD(u32,4,(8u+r6),5366059u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5366069u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5366069u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51e143:steps+=7;
r7=LD(u32,4,(4u+r6),5366083u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),5366091u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
ST(u32,4,(32u+r4),r3,5366096u);
if((cf|zf))goto L51e15b;
L51e156:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5366107u,5366102u);r4=p;pc=t;goto out;}
L51e15b:steps+=6;
r2=(0u+(r3<<3));
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),r7,5366116u);
r7=(0u+r7+(r2<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),5366123u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L51e175;
L51e170:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5366128u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L51e17a;
L51e175:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5366138u,5366133u);r4=p;pc=t;goto out;}
L51e17a:steps+=3;
r3=LD(u32,4,(4u+r6),5366138u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),5366141u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51e187;
L51e182:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5366151u,5366146u);r4=p;pc=t;goto out;}
L51e187:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5366151u);r4=p;}
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5366154u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5366155u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5366156u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5366161u);r4=p;}
r3=r6;
{u32 t=4216880u,p=r4-4;ST(u32,4,p,5366169u,5366164u);r4=p;pc=t;goto out;}
L51e199:steps+=3;
r6=LD(u32,4,(28u+r4),5366169u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(180u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L51e1a5:steps+=3;
r1=LD(u32,4,(4u+r6),5366181u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51e1b8;
L51e1ac:steps+=5;
r0=LD(u32,4,(8u+r6),5366188u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51e1bd;
L51e1b8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5366205u,5366200u);r4=p;pc=t;goto out;}
L51e1bd:steps+=4;
r1=LD(u32,4,(4u+r6),5366205u);
r2=LD(u32,4,(32u+r4),5366208u);
{u32 x=LD(u32,4,(0u+r1+(r7<<2)),5366212u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L51e1ce;
L51e1c9:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5366181u;goto out_flags;}goto L51e1a5;}
L51e1ce:steps+=3;
r3=r1;
{u32 x=r3,y=(LD(u32,4,(8u+r6),5366224u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51e1da;
L51e1d5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5366234u,5366229u);r4=p;pc=t;goto out;}
L51e1da:steps+=4;
ST(u32,4,(24u+r4),r3,5366234u);
r3=(0u+r3+(r7<<2));
{u32 x=r3,y=(LD(u32,4,(8u+r6),5366241u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L51e1eb;
L51e1e6:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5366246u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L51e1f0;
L51e1eb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5366256u,5366251u);r4=p;pc=t;goto out;}
L51e1f0:steps+=4;
r1=LD(u32,4,(4u+r6),5366256u);
{u32 x=r1,y=(LD(u32,4,(8u+r6),5366259u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,5366262u);
if((cf|zf))goto L51e205;
L51e1fc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5366273u,5366268u);r4=p;pc=t;goto out;}
L51e201:steps+=1;
r1=LD(u32,4,(20u+r4),5366273u);
L51e205:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5366277u);r4=p;}
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5366280u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5366281u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5366282u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5366287u);r4=p;}
r3=r6;
{u32 t=4453120u,p=r4-4;ST(u32,4,p,5366295u,5366290u);r4=p;pc=t;goto out;}
L51e217:steps+=6;
r3=LD(u32,4,(28u+r4),5366295u);
r0=LD(u32,4,(168u+r3),5366299u);
{u32 x=r3,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),5366311u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5366314u);
if((cf|zf))goto L51e239;
L51e230:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5366325u,5366320u);r4=p;pc=t;goto out;}
L51e235:steps+=1;
r0=LD(u32,4,(20u+r4),5366325u);
L51e239:steps+=6;
r1=(0u+(r7<<3));
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(0u+r0+(r1<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r3),5366341u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5366344u);
if(!(cf|zf))goto L51e253;
L51e24e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5366350u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L51e258;
L51e253:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5366360u,5366355u);r4=p;pc=t;goto out;}
L51e258:steps+=4;
r1=LD(u32,4,(4u+r3),5366360u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5366363u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,5366366u);
if((cf|zf))goto L51e26d;
L51e264:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5366377u,5366372u);r4=p;pc=t;goto out;}
L51e269:steps+=1;
r1=LD(u32,4,(20u+r4),5366377u);
L51e26d:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5366381u);r4=p;}
r0=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5366384u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5366385u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5366386u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5366391u);r4=p;}
{u32 t=4216880u,p=r4-4;ST(u32,4,p,5366397u,5366392u);r4=p;pc=t;goto out;}
L51e27d:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L51e281:steps+=3;
r1=LD(u32,4,(4u+r6),5366401u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51e28c;
L51e288:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L51e294;
L51e28c:steps+=3;
r0=LD(u32,4,(8u+r6),5366412u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L51e294:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L51e2bf;
L51e298:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51e2a8;
L51e29c:steps+=5;
r0=LD(u32,4,(8u+r6),5366428u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51e2ad;
L51e2a8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5366445u,5366440u);r4=p;pc=t;goto out;}
L51e2ad:steps+=6;
r0=LD(u32,4,(4u+r6),5366445u);
r1=LD(u32,4,(32u+r4),5366448u);
{u32 x=LD(u32,4,(0u+r0+(r7<<2)),5366452u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0+(r7<<2)),z,5366452u);}
r0=(0u+r0+(r7<<2));
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5366401u;goto out_flags;}goto L51e281;}
L51e2bf:steps+=4;
r2=LD(u32,4,(28u+r4),5366463u);
r0=(224u+r2);
r1=2u;
r7=r7;
L51e2d0:steps+=3;
r6=LD(u32,4,(32u+r4),5366480u);
{u32 x=LD(u32,4,(0u+r0),5366484u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5366484u);}
if(!sf)goto L51e2dd;
L51e2d8:steps+=2;
ST(u32,4,(4294967292u+r0),r3,5366488u);
ST(u32,4,(0u+r0),r3,5366491u);
L51e2dd:steps+=3;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=5366480u;goto out_flags;}goto L51e2d0;}
L51e2e5:steps+=8;
r1=LD(u32,4,(144u+r2),5366501u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5366507u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5366507u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),5366511u);
r0=LD(u32,4,(292u+r2),5366513u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5366519u;if(X->exec(X->cpu,48,66391604461728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5366519u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5366528u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5366528u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5366533u,5366531u);r4=p;pc=t;goto out;}
L51e305:steps+=1;
r7=LD(u32,4,(28u+r4),5366533u);
L51e309:steps+=3;
r0=LD(u32,4,(152u+r7),5366537u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51e32e;
L51e313:steps+=9;
r1=LD(u32,4,(156u+r7),5366547u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5366560u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5366560u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51e32e:steps+=8;
r2=LD(u32,4,(0u+r7),5366574u);
r2=LD(u32,4,(312u+r2),5366576u);
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5366586u);r4=p;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5366590u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5366595u,5366593u);r4=p;pc=t;goto out;}
L51e343:steps+=3;
r0=LD(u32,4,(168u+r7),5366595u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51e368;
L51e34d:steps+=9;
r1=LD(u32,4,(172u+r7),5366605u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5366618u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5366618u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51e368:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(144u+r7),5366634u);
r2=LD(u32,4,(0u+r1),5366640u);
ST(u32,4,(20u+r4),r0,5366642u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5366646u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5366646u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L51e382;
L51e37c:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5366652u;if(X->exec(X->cpu,18,70239903327880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5366652u;}LOAD_REGS;LOAD_FLAGS;
L51e382:steps+=4;
r0=LD(u32,4,(284u+r2),5366658u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5366667u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5366667u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5366672u,5366670u);r4=p;pc=t;goto out;}
L51e390:steps+=2;
{u32 x=LD(u8,1,(19u+r4),5366672u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51e3a7;
L51e397:steps+=4;
r1=LD(u32,4,(144u+r7),5366679u);
r2=LD(u32,4,(0u+r1),5366685u);
r0=LD(u32,4,(308u+r2),5366687u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5366695u,5366693u);r4=p;pc=t;goto out;}
L51e3a7:steps+=4;
r2=LD(u32,4,(0u+r7),5366695u);
r0=LD(u32,4,(68u+r2),5366697u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5366704u,5366702u);r4=p;pc=t;goto out;}
L51e3b0:steps+=2;
{u32 x=LD(u32,4,(60u+r4),5366704u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51e3c4;
L51e3b7:steps+=3;
r1=LD(u32,4,(40u+r4),5366711u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5366715u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5366721u,5366716u);r4=p;pc=t;goto out;}
L51e3c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51e3c4:steps+=9;
r1=LD(u32,4,(120u+r4),5366724u);
ST(u32,4,(0u+X->fs),r1,5366728u);
{u32 x=LD(u32,4,r4,5366735u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5366736u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5366737u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5366738u);r4+=4;r3=x;}
r1=LD(u32,4,(48u+r4),5366739u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5366750u,5366745u);r4=p;pc=t;goto out;}
L51e3de:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5366752u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5366753u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51e3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5366768u:goto L51e3f0;
case 5366784u:goto L51e400;
case 5366786u:goto L51e402;
case 5366800u:goto L51e410;
case 5366803u:goto L51e413;
default:goto out_flags;}
L51e3f0:steps+=4;
r0=LD(u32,4,(232u+r1),5366768u);
r2=LD(u32,4,(224u+r1),5366774u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L51e413;
L51e400:steps+=1;
if(!zf)goto L51e410;
L51e402:steps+=3;
r0=LD(u32,4,(228u+r1),5366786u);
{u32 x=r0,y=(LD(u32,4,(220u+r1),5366792u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L51e413;
L51e410:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5366802u);r4+=4;goto out;}
L51e413:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5366808u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51e420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5366816u:goto L51e420;
case 5366833u:goto L51e431;
case 5366855u:goto L51e447;
case 5366862u:goto L51e44e;
case 5366866u:goto L51e452;
case 5366868u:goto L51e454;
case 5366873u:goto L51e459;
case 5366883u:goto L51e463;
case 5366914u:goto L51e482;
case 5366919u:goto L51e487;
case 5366938u:goto L51e49a;
case 5366962u:goto L51e4b2;
default:goto out_flags;}
L51e420:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5366816u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5366817u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5366818u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5366819u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5366820u);r4=p;}
r7=r1;
r0=LD(u32,4,(0u+r7),5366823u);
r2=LD(u32,4,(320u+r0),5366825u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5366833u,5366831u);r4=p;pc=t;goto out;}
L51e431:steps+=7;
r3=LD(u32,4,(24u+r4),5366833u);
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r5=(224u+r7);
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5366849u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L51e447:steps+=3;
r0=LD(u32,4,(0u+r5),5366855u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L51e452;
L51e44e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L51e49a;
L51e452:steps+=1;
if(!zf)goto L51e459;
L51e454:steps+=2;
r0=LD(u32,4,(4294967292u+r5),5366868u);
goto L51e49a;
L51e459:steps+=3;
r0=LD(u32,4,(168u+r7),5366873u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51e482;
L51e463:steps+=11;
r1=LD(u32,4,(172u+r7),5366883u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5366896u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5366896u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51e487;
L51e482:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5366919u,5366914u);r4=p;pc=t;goto out;}
L51e487:steps+=4;
r1=LD(u32,4,(168u+r7),5366919u);
r0=(0u+(r3<<3));
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(20u+r1+(r0<<2)),5366934u);
L51e49a:steps+=8;
r1=LD(u32,4,(28u+r4),5366938u);
r2=r6;
{u32 x=r2,y=(LD(u32,4,(16u+r4),5366944u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1+(r2<<2)),r0,5366957u);
if((sf^of)){if(steps>=X->end){pc=5366855u;goto out_flags;}goto L51e447;}
L51e4b2:steps+=6;
{u32 x=LD(u32,4,r4,5366962u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5366963u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5366964u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5366965u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5366966u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5366967u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51e4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5366976u:goto L51e4c0;
case 5367066u:goto L51e51a;
case 5367073u:goto L51e521;
case 5367092u:goto L51e534;
case 5367102u:goto L51e53e;
case 5367138u:goto L51e562;
case 5367153u:goto L51e571;
case 5367160u:goto L51e578;
case 5367173u:goto L51e585;
case 5367184u:goto L51e590;
case 5367196u:goto L51e59c;
case 5367200u:goto L51e5a0;
case 5367227u:goto L51e5bb;
case 5367238u:goto L51e5c6;
case 5367249u:goto L51e5d1;
case 5367259u:goto L51e5db;
case 5367286u:goto L51e5f6;
case 5367289u:goto L51e5f9;
case 5367301u:goto L51e605;
case 5367328u:goto L51e620;
case 5367341u:goto L51e62d;
case 5367354u:goto L51e63a;
case 5367374u:goto L51e64e;
case 5367388u:goto L51e65c;
case 5367419u:goto L51e67b;
case 5367424u:goto L51e680;
case 5367481u:goto L51e6b9;
case 5367507u:goto L51e6d3;
case 5367545u:goto L51e6f9;
case 5367563u:goto L51e70b;
case 5367576u:goto L51e718;
case 5367579u:goto L51e71b;
case 5367597u:goto L51e72d;
case 5367606u:goto L51e736;
case 5367638u:goto L51e756;
default:goto out_flags;}
L51e4c0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5366976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5366982u);r4=p;}
{u32 x=7795075u,p=r4-4;ST(u32,4,p,x,5366984u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5366989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5366995u);r4=p;}
{u32 x=r4,y=(176u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5367002u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(168u+r4),r0,5367009u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5367016u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5367017u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5367018u);r4=p;}
r0=LD(u32,4,(8474856u),5367019u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5367026u);r4=p;}
r0=(192u+r4);
ST(u32,4,(0u+X->fs),r0,5367034u);
r6=LD(u32,4,(8u+r5),5367040u);
r2=255u;
r3=r1;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,5367050u);r4=p;}
r1=r2;
r0=(40u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,5367066u,5367061u);r4=p;pc=t;goto out;}
L51e51a:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5367073u,5367068u);r4=p;pc=t;goto out;}
L51e521:steps+=8;
r0=LD(u32,4,(60u+r3),5367073u);
r1=LD(u32,4,(56u+r3),5367076u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5367079u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5367080u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5367081u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5367083u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5367092u,5367087u);r4=p;pc=t;goto out;}
L51e534:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5367092u);r4=p;}
r7=(56u+r4);
{u32 t=5191136u,p=r4-4;ST(u32,4,p,5367102u,5367097u);r4=p;pc=t;goto out;}
L51e53e:steps+=11;
ST(u32,4,(200u+r4),0u,5367102u);
r2=LD(u32,4,(60u+r3),5367113u);
r0=LD(u32,4,(56u+r3),5367116u);
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5367122u);r4=p;}
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5367126u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5367127u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5367129u);r4=p;}
r6=r7;
{u32 t=5200816u,p=r4-4;ST(u32,4,p,5367138u,5367133u);r4=p;pc=t;goto out;}
L51e562:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5367138u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(40u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,5367153u,5367148u);r4=p;pc=t;goto out;}
L51e571:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5367160u,5367155u);r4=p;pc=t;goto out;}
L51e578:steps+=3;
r1=LD(u32,4,(140u+r3),5367160u);
r0=r7;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,5367173u,5367168u);r4=p;pc=t;goto out;}
L51e585:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5367173u;if(X->exec(X->cpu,4,66941360275656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5367173u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5367184u,5367179u);r4=p;pc=t;goto out;}
L51e590:steps+=4;
r6=r0;
r0=LD(u32,4,(168u+r3),5367186u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51e5a0;
L51e59c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L51e5bb;
L51e5a0:steps+=9;
r1=LD(u32,4,(172u+r3),5367200u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5367213u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5367213u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L51e5bb:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5367227u;if(X->exec(X->cpu,4,66941360275664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5367227u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5367238u,5367233u);r4=p;pc=t;goto out;}
L51e5c6:steps+=4;
r0=(1u+r0+(r6<<0));
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L51e5f9;
L51e5d1:steps+=3;
r0=LD(u32,4,(168u+r3),5367249u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51e5f6;
L51e5db:steps+=9;
r1=LD(u32,4,(172u+r3),5367259u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5367272u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5367272u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51e5f6:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51e5f9:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5367291u);
if(!((sf^of)|zf))goto L51e72d;
L51e605:steps+=6;
r0=(0u+(r6<<3));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5367314u);
goto L51e620;
L51e620:steps+=4;
r1=LD(u32,4,(140u+r3),5367328u);
r2=LD(u32,4,(0u+r1),5367334u);
r0=LD(u32,4,(16u+r2),5367336u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5367341u,5367339u);r4=p;pc=t;goto out;}
L51e62d:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5367341u;if(X->exec(X->cpu,4,66941360275656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5367341u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5367354u,5367349u);r4=p;pc=t;goto out;}
L51e63a:steps+=7;
r1=r6;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=LD(u32,4,(140u+r3),5367361u);
r2=LD(u32,4,(0u+r1),5367367u);
r0=LD(u32,4,(4u+r2),5367369u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5367374u,5367372u);r4=p;pc=t;goto out;}
L51e64e:steps+=4;
r7=(4u+r0+(r7<<0));
r0=LD(u32,4,(168u+r3),5367378u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51e67b;
L51e65c:steps+=11;
r1=LD(u32,4,(172u+r3),5367388u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5367401u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5367401u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51e680;
L51e67b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5367424u,5367419u);r4=p;pc=t;goto out;}
L51e680:steps+=10;
r0=LD(u32,4,(168u+r3),5367424u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),5367430u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5367434u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5367436u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5367438u);r4=p;}
r1=(168u+r4);
ST(u32,4,(192u+r4),15u,5367446u);
ST(u32,4,(188u+r4),0u,5367457u);
ST(u8,1,(172u+r4),0u,5367468u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5367481u,5367476u);r4=p;pc=t;goto out;}
L51e6b9:steps+=8;
ST(u8,1,(200u+r4),1u,5367481u);
r2=LD(u32,4,(0u+r3),5367489u);
r2=LD(u32,4,(324u+r2),5367491u);
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5367501u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5367502u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5367507u,5367505u);r4=p;pc=t;goto out;}
L51e6d3:steps+=14;
r1=LD(u32,4,(32u+r4),5367507u);
r2=LD(u32,4,(28u+r4),5367511u);
r0=LD(u32,4,(0u+r3),5367515u);
r0=LD(u32,4,(296u+r0),5367517u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5367523u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5367524u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5367525u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5367526u);r4=p;}
r1=(172u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5367535u);r4=p;}
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5367540u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5367545u,5367543u);r4=p;pc=t;goto out;}
L51e6f9:steps+=3;
ST(u8,1,(200u+r4),0u,5367545u);
{u32 x=LD(u32,4,(180u+r4),5367553u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51e71b;
L51e70b:steps+=3;
r1=LD(u32,4,(160u+r4),5367563u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5367570u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5367576u,5367571u);r4=p;pc=t;goto out;}
L51e718:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51e71b:steps+=4;
{u32 x=LD(u32,4,(20u+r4),5367579u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5367579u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(24u+r4),5367587u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=5367328u;goto out_flags;}goto L51e620;}
L51e72d:steps+=2;
r1=(52u+r4);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5367606u,5367601u);r4=p;pc=t;goto out;}
L51e736:steps+=9;
r1=LD(u32,4,(192u+r4),5367606u);
ST(u32,4,(0u+X->fs),r1,5367613u);
{u32 x=LD(u32,4,r4,5367620u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5367621u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5367622u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5367623u);r4+=4;r3=x;}
r1=LD(u32,4,(168u+r4),5367624u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5367638u,5367633u);r4=p;pc=t;goto out;}
L51e756:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5367640u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5367641u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51e760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5367648u:goto L51e760;
case 5367672u:goto L51e778;
default:goto out_flags;}
L51e760:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5367648u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5367648u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4294967160u+r1),5367652u);
r2=LD(u32,4,(68u+r0),5367658u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5367661u;if(X->exec(X->cpu,5,66391604461632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5367661u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(4294967160u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5367672u,5367670u);r4=p;pc=t;goto out;}
L51e778:steps+=1;
{pc=LD(u32,4,r4,5367672u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51e780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5367680u:goto L51e780;
case 5367708u:goto L51e79c;
case 5367737u:goto L51e7b9;
case 5367746u:goto L51e7c2;
case 5367771u:goto L51e7db;
case 5367788u:goto L51e7ec;
case 5367812u:goto L51e804;
case 5367816u:goto L51e808;
case 5367829u:goto L51e815;
case 5367840u:goto L51e820;
case 5367859u:goto L51e833;
case 5367870u:goto L51e83e;
case 5367896u:goto L51e858;
case 5367903u:goto L51e85f;
case 5367927u:goto L51e877;
case 5367935u:goto L51e87f;
case 5367951u:goto L51e88f;
case 5367968u:goto L51e8a0;
case 5367998u:goto L51e8be;
default:goto out_flags;}
L51e780:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5367683u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5367683u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5367687u);r4=p;}
r3=r1;
r1=LD(u32,4,(140u+r3),5367690u);
r0=LD(u32,4,(0u+r1),5367696u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5367698u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5367698u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(16u+r0),5367702u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5367705u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5367708u,5367706u);r4=p;pc=t;goto out;}
L51e79c:steps+=6;
ST(u32,4,(8u+r4),r0,5367708u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5367712u;if(X->exec(X->cpu,17,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5367712u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(144u+r3),5367716u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5367722u;if(X->exec(X->cpu,19,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5367722u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5367726u;if(X->exec(X->cpu,18,66116726554784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5367726u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5367737u,5367732u);r4=p;pc=t;goto out;}
L51e7b9:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5367737u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(!(sf^of))goto L51e7db;
L51e7c2:steps+=7;
r0=LD(u32,4,(32u+r4),5367746u);
{u32 x=LD(u32,4,r4,5367750u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),0u,5367751u);
ST(u32,4,(4u+r0),0u,5367757u);
{u32 x=LD(u32,4,r4,5367764u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5367768u);r4+=16;goto out;}
L51e7db:steps+=5;
r0=LD(u32,4,(168u+r3),5367771u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5367779u);r4=p;}
r6=(164u+r3);
if(zf)goto L51e804;
L51e7ec:steps+=9;
r1=LD(u32,4,(8u+r6),5367788u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5367798u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5367798u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51e804:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L51e833;
L51e808:steps+=5;
r1=LD(u32,4,(28u+r4),5367816u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5367820u);r4=p;}
r5=LD(u32,4,(0u+r3),5367821u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5367823u);r4=p;}
{u32 t=4214464u,p=r4-4;ST(u32,4,p,5367829u,5367824u);r4=p;pc=t;goto out;}
L51e815:steps+=4;
r2=LD(u32,4,(300u+r5),5367829u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5367835u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5367840u,5367838u);r4=p;pc=t;goto out;}
L51e820:steps+=9;
r1=LD(u32,4,(40u+r4),5367840u);
{u32 x=LD(u32,4,r4,5367844u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5367845u);r4+=4;r6=x;}
ST(u32,4,(4u+r1),r7,5367846u);
{u32 x=LD(u32,4,r4,5367849u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),r0,5367850u);
{u32 x=LD(u32,4,r4,5367852u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5367856u);r4+=16;goto out;}
L51e833:steps+=3;
r0=LD(u32,4,(4u+r6),5367859u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51e8be;
L51e83e:steps+=10;
r1=LD(u32,4,(8u+r6),5367870u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5367880u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5367880u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L51e8be;
L51e858:steps+=3;
r0=LD(u32,4,(4u+r6),5367896u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51e877;
L51e85f:steps+=9;
r1=LD(u32,4,(8u+r6),5367903u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5367913u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5367913u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51e877:steps+=2;
r7=(4294967295u+r0);
{u32 t=4214464u,p=r4-4;ST(u32,4,p,5367935u,5367930u);r4=p;pc=t;goto out;}
L51e87f:steps+=6;
r2=LD(u32,4,(20u+r0),5367935u);
r1=LD(u32,4,(36u+r4),5367938u);
ST(u32,4,(0u+r1),r2,5367942u);
r0=LD(u32,4,(4u+r6),5367944u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51e8a0;
L51e88f:steps+=7;
{u32 x=LD(u32,4,r4,5367951u);r4+=4;r6=x;}
r0=4294967295u;
{u32 x=LD(u32,4,r4,5367957u);r4+=4;r7=x;}
ST(u32,4,(4u+r1),r0,5367958u);
{u32 x=LD(u32,4,r4,5367961u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5367965u);r4+=16;goto out;}
L51e8a0:steps+=11;
r6=LD(u32,4,(8u+r6),5367968u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5367978u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5367978u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r1),r0,5367995u);
L51e8be:steps+=5;
{u32 x=LD(u32,4,r4,5367998u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5367999u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5368000u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5368004u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51e8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5368016u:goto L51e8d0;
case 5368042u:goto L51e8ea;
case 5368069u:goto L51e905;
case 5368098u:goto L51e922;
default:goto out_flags;}
L51e8d0:steps+=12;
r0=LD(u32,4,(12u+r4),5368016u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5368020u);r4=p;}
r3=LD(u32,4,(12u+r4),5368021u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5368025u);r4=p;}
r5=LD(u32,4,(12u+r4),5368026u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5368030u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5368031u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5368032u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5368033u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5368034u);r4=p;}
r6=r1;
{u32 t=5357456u,p=r4-4;ST(u32,4,p,5368042u,5368037u);r4=p;pc=t;goto out;}
L51e8ea:steps+=10;
r2=LD(u32,4,(0u+r6),5368042u);
r0=LD(u32,4,(328u+r2),5368044u);
r7=(220u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5368056u);r4=p;}
{u32 x=r3,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5368060u);r4=p;}
{u32 x=r5,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5368064u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5368069u,5368067u);r4=p;pc=t;goto out;}
L51e905:steps+=8;
r1=LD(u32,4,(0u+r7),5368069u);
r2=LD(u32,4,(224u+r6),5368071u);
r0=LD(u32,4,(0u+r6),5368077u);
ST(u32,4,(228u+r6),r1,5368079u);
ST(u32,4,(232u+r6),r2,5368085u);
r2=LD(u32,4,(68u+r0),5368091u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5368098u,5368096u);r4=p;pc=t;goto out;}
L51e922:steps+=5;
{u32 x=LD(u32,4,r4,5368098u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5368099u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5368100u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5368101u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5368102u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51e930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5368112u:goto L51e930;
case 5368150u:goto L51e956;
case 5368159u:goto L51e95f;
default:goto out_flags;}
L51e930:steps+=14;
r2=LD(u32,4,(8u+r4),5368112u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5368116u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5368119u);
r1=(228u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5368127u);r4=p;}
r1=LD(u32,4,(12u+r4),5368128u);
{u32 x=r2,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5368135u);r4=p;}
r2=LD(u32,4,(328u+r0),5368136u);
{u32 x=r1,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5368145u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5368150u,5368148u);r4=p;pc=t;goto out;}
L51e956:steps+=4;
r0=LD(u32,4,(0u+r6),5368150u);
r2=LD(u32,4,(68u+r0),5368152u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5368159u,5368157u);r4=p;pc=t;goto out;}
L51e95f:steps+=2;
{u32 x=LD(u32,4,r4,5368159u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5368160u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51e970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5368176u:goto L51e970;
case 5368272u:goto L51e9d0;
case 5368298u:goto L51e9ea;
case 5368343u:goto L51ea17;
case 5368368u:goto L51ea30;
case 5368372u:goto L51ea34;
case 5368382u:goto L51ea3e;
case 5368413u:goto L51ea5d;
case 5368418u:goto L51ea62;
case 5368463u:goto L51ea8f;
case 5368489u:goto L51eaa9;
case 5368493u:goto L51eaad;
case 5368507u:goto L51eabb;
case 5368517u:goto L51eac5;
case 5368523u:goto L51eacb;
case 5368528u:goto L51ead0;
case 5368539u:goto L51eadb;
case 5368543u:goto L51eadf;
case 5368560u:goto L51eaf0;
case 5368576u:goto L51eb00;
case 5368578u:goto L51eb02;
case 5368581u:goto L51eb05;
case 5368590u:goto L51eb0e;
case 5368603u:goto L51eb1b;
case 5368613u:goto L51eb25;
case 5368616u:goto L51eb28;
case 5368636u:goto L51eb3c;
case 5368642u:goto L51eb42;
case 5368644u:goto L51eb44;
case 5368671u:goto L51eb5f;
case 5368688u:goto L51eb70;
default:goto out_flags;}
L51e970:steps+=30;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5368176u);r4=p;}
{u32 x=7827953u,p=r4-4;ST(u32,4,p,x,5368178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5368183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5368189u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5368193u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5368200u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5368204u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5368205u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5368206u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5368207u);r4=p;}
r0=LD(u32,4,(8474856u),5368208u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5368215u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5368220u);
r7=LD(u32,4,(96u+r4),5368226u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(88u+r4),r3,5368232u);
ST(u32,4,(44u+r4),r3,5368236u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5368240u);r4=p;}
r6=r1;
ST(u32,4,(24u+r7),15u,5368243u);
ST(u32,4,(20u+r7),r3,5368250u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5368253u);r4=p;}
r1=r7;
ST(u32,4,(32u+r4),r7,5368260u);
ST(u8,1,(4u+r7),((r3>>0)&255u),5368264u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5368272u,5368267u);r4=p;pc=t;goto out;}
L51e9d0:steps+=7;
ST(u32,4,(88u+r4),r3,5368272u);
r0=LD(u32,4,(0u+r6),5368276u);
r2=LD(u32,4,(320u+r0),5368278u);
r1=r6;
ST(u32,4,(44u+r4),1u,5368286u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5368298u,5368296u);r4=p;pc=t;goto out;}
L51e9ea:steps+=11;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
r5=LD(u32,4,(224u+r6+(r1<<3)),5368312u);
{u32 x=r5,y=(LD(u32,4,(224u+r6+(r2<<3)),5368319u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(224u+r6+(r2<<3));
ST(u32,4,(32u+r4),r0,5368333u);
if(!((sf^of)|zf))goto L51eb42;
L51ea17:steps+=6;
r0=(0u+(r5<<3));
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5368356u);
goto L51ea34;
L51ea30:steps+=1;
r7=LD(u32,4,(24u+r4),5368368u);
L51ea34:steps+=3;
r0=LD(u32,4,(168u+r6),5368372u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ea5d;
L51ea3e:steps+=11;
r1=LD(u32,4,(172u+r6),5368382u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5368395u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5368395u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51ea62;
L51ea5d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5368418u,5368413u);r4=p;pc=t;goto out;}
L51ea62:steps+=10;
r0=LD(u32,4,(168u+r6),5368418u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),5368424u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5368428u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5368430u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5368432u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),15u,5368437u);
ST(u32,4,(80u+r4),0u,5368445u);
ST(u8,1,(64u+r4),0u,5368453u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5368463u,5368458u);r4=p;pc=t;goto out;}
L51ea8f:steps+=8;
ST(u32,4,(88u+r4),1u,5368463u);
r0=LD(u32,4,(0u+r6),5368471u);
r2=LD(u32,4,(324u+r0),5368473u);
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5368483u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5368484u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5368489u,5368487u);r4=p;pc=t;goto out;}
L51eaa9:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51eabb;
L51eaad:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5368493u);r4=p;}
{u32 x=8055656u,p=r4-4;ST(u32,4,p,x,5368495u);r4=p;}
r1=r7;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5368507u,5368502u);r4=p;pc=t;goto out;}
L51eabb:steps+=3;
r7=LD(u32,4,(36u+r4),5368507u);
{u32 x=r7,y=(LD(u32,4,(40u+r4),5368511u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L51eb0e;
L51eac5:steps+=2;
{u32 x=r7,y=(LD(u32,4,(68u+r4),5368517u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51ead0;
L51eacb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5368528u,5368523u);r4=p;pc=t;goto out;}
L51ead0:steps+=3;
{u32 x=LD(u32,4,(72u+r4),5368528u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r4),5368533u);
if(!cf)goto L51eadf;
L51eadb:steps+=1;
r0=(52u+r4);
L51eadf:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r7<<0)),5368543u)))<<0)&255u);
ST(u8,1,(28u+r4),((r0>>0)&255u),5368546u);
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51eb02;
L51eaf0:steps+=5;
r1=LD(u32,4,(28u+r4),5368560u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5368564u);r4=p;}
r1=LD(u32,4,(28u+r4),5368565u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5368569u);r4=p;}
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5368576u,5368571u);r4=p;pc=t;goto out;}
L51eb00:steps+=1;
goto L51eb05;
L51eb02:steps+=1;
{u32 x=r7,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L51eb05:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(40u+r4),5368584u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5368517u;goto out_flags;}goto L51eac5;}
L51eb0e:steps+=4;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(88u+r4),((r3>>0)&255u),5368592u);
{u32 x=LD(u32,4,(72u+r4),5368596u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51eb28;
L51eb1b:steps+=3;
r2=LD(u32,4,(52u+r4),5368603u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5368607u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5368613u,5368608u);r4=p;pc=t;goto out;}
L51eb25:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51eb28:steps+=5;
r0=LD(u32,4,(32u+r4),5368616u);
{u32 x=LD(u32,4,(20u+r4),5368620u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5368620u);}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(0u+r0),5368628u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=5368368u;goto out_flags;}goto L51ea30;}
L51eb3c:steps+=2;
r0=LD(u32,4,(24u+r4),5368636u);
goto L51eb44;
L51eb42:steps+=1;
r0=r7;
L51eb44:steps+=10;
r1=LD(u32,4,(80u+r4),5368644u);
ST(u32,4,(0u+X->fs),r1,5368648u);
{u32 x=LD(u32,4,r4,5368655u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5368656u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5368657u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5368658u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5368659u);r4+=4;r3=x;}
r1=LD(u32,4,(56u+r4),5368660u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5368671u,5368666u);r4=p;pc=t;goto out;}
L51eb5f:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5368674u);r4+=8;goto out;}
L51eb70:steps+=1;
{pc=LD(u32,4,r4,5368688u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51eb80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5368704u:goto L51eb80;
case 5368718u:goto L51eb8e;
default:goto out_flags;}
L51eb80:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5368704u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5368705u);r4=p;}
r7=LD(u32,4,(8539672u),5368706u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5368712u);r4=p;}
{u32 t=5355552u,p=r4-4;ST(u32,4,p,5368718u,5368713u);r4=p;pc=t;goto out;}
L51eb8e:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=5368718u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5368718u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(20u+r4),5368720u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5368724u;if(X->exec(X->cpu,5,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5368724u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(16u+r4),5368730u);
r2=LD(u32,4,(12u+r4),5368734u);
ST(u32,4,(136u+r6),r0,5368738u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(160u+r6),r7,5368746u);
ST(u8,1,(164u+r6),((r0>>0)&255u),5368752u);
ST(u32,4,(172u+r6),r0,5368758u);
ST(u32,4,(168u+r6),r0,5368764u);
ST(u32,4,(0u+r6),8099292u,5368770u);
ST(u32,4,(152u+r6),r1,5368776u);
ST(u32,4,(156u+r6),r2,5368782u);
ST(u8,1,(176u+r6),1u,5368788u);
r0=r6;
{u32 x=LD(u32,4,r4,5368797u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5368798u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5368799u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51ebf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5368816u:goto L51ebf0;
case 5368824u:goto L51ebf8;
case 5368831u:goto L51ebff;
case 5368837u:goto L51ec05;
case 5368840u:goto L51ec08;
default:goto out_flags;}
L51ebf0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5368816u);r4=p;}
r6=r1;
{u32 t=5355728u,p=r4-4;ST(u32,4,p,5368824u,5368819u);r4=p;pc=t;goto out;}
L51ebf8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5368824u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ec08;
L51ebff:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5368831u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5368837u,5368832u);r4=p;pc=t;goto out;}
L51ec05:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ec08:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5368842u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5368843u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51ec10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5368848u:goto L51ec10;
default:goto out_flags;}
L51ec10:steps+=1;
{pc=5355728u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51ec20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5368864u:goto L51ec20;
case 5368885u:goto L51ec35;
case 5368887u:goto L51ec37;
case 5368900u:goto L51ec44;
case 5368903u:goto L51ec47;
case 5368918u:goto L51ec56;
case 5368927u:goto L51ec5f;
default:goto out_flags;}
L51ec20:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5368864u;if(X->exec(X->cpu,4,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5368864u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5368868u;if(X->exec(X->cpu,30,66391604461712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5368868u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5368874u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5368874u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5368876u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5368876u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5368878u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5368878u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51ec47;
L51ec35:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5368885u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5368885u;}LOAD_REGS;LOAD_FLAGS;
L51ec37:steps+=4;
r0=LD(u32,4,(0u+r1),5368887u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5368889u;if(X->exec(X->cpu,5,66391604461712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5368889u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(76u+r0),5368895u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5368900u,5368898u);r4=p;pc=t;goto out;}
L51ec44:steps+=1;
{pc=LD(u32,4,r4,5368900u);r4+=12;goto out;}
L51ec47:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5368903u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5368903u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5368905u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5368905u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5368907u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5368907u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5368909u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5368909u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5368911u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5368911u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5368887u;goto out_flags;}goto L51ec37;}
L51ec56:steps+=4;
r0=LD(u32,4,(0u+r1),5368918u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5368920u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5368920u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(76u+r0),5368922u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5368927u,5368925u);r4=p;pc=t;goto out;}
L51ec5f:steps+=1;
{pc=LD(u32,4,r4,5368927u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51ec70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5368944u:goto L51ec70;
default:goto out_flags;}
L51ec70:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5368946u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51ec80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5368960u:goto L51ec80;
case 5369030u:goto L51ecc6;
case 5369043u:goto L51ecd3;
case 5369047u:goto L51ecd7;
case 5369069u:goto L51eced;
case 5369075u:goto L51ecf3;
case 5369082u:goto L51ecfa;
case 5369086u:goto L51ecfe;
case 5369090u:goto L51ed02;
case 5369106u:goto L51ed12;
case 5369127u:goto L51ed27;
case 5369168u:goto L51ed50;
case 5369178u:goto L51ed5a;
case 5369224u:goto L51ed88;
case 5369246u:goto L51ed9e;
case 5369250u:goto L51eda2;
case 5369304u:goto L51edd8;
case 5369330u:goto L51edf2;
case 5369388u:goto L51ee2c;
case 5369397u:goto L51ee35;
case 5369424u:goto L51ee50;
case 5369437u:goto L51ee5d;
case 5369479u:goto L51ee87;
case 5369495u:goto L51ee97;
case 5369497u:goto L51ee99;
case 5369551u:goto L51eecf;
case 5369575u:goto L51eee7;
case 5369633u:goto L51ef21;
case 5369640u:goto L51ef28;
case 5369656u:goto L51ef38;
case 5369660u:goto L51ef3c;
case 5369670u:goto L51ef46;
case 5369680u:goto L51ef50;
case 5369687u:goto L51ef57;
case 5369707u:goto L51ef6b;
case 5369731u:goto L51ef83;
case 5369733u:goto L51ef85;
case 5369737u:goto L51ef89;
case 5369747u:goto L51ef93;
case 5369754u:goto L51ef9a;
case 5369778u:goto L51efb2;
case 5369786u:goto L51efba;
case 5369798u:goto L51efc6;
case 5369807u:goto L51efcf;
default:goto out_flags;}
L51ec80:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5368960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5368966u);r4=p;}
{u32 x=7790243u,p=r4-4;ST(u32,4,p,x,5368968u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5368973u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5368979u);r4=p;}
{u32 x=r4,y=(264u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5368986u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5368987u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5368988u);r4=p;}
r0=LD(u32,4,(8474856u),5368989u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5368996u);r4=p;}
r0=(280u+r4);
ST(u32,4,(0u+X->fs),r0,5369004u);
r7=r1;
ST(u32,4,(16u+r4),r7,5369012u);
r1=LD(u32,4,(156u+r7),5369016u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ef3c;
L51ecc6:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(176u+r7),5369030u)))<<0)&255u);
r0=r1;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5369043u,5369038u);r4=p;pc=t;goto out;}
L51ecd3:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51eced;
L51ecd7:steps+=8;
r2=r0;
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5369054u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5369054u;}LOAD_REGS;LOAD_FLAGS;
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,5369063u);
goto L51ecf3;
L51eced:steps+=2;
ST(u32,4,(20u+r4),r0,5369069u);
r6=r0;
L51ecf3:steps+=2;
r0=r1;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5369082u,5369077u);r4=p;pc=t;goto out;}
L51ecfa:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ed02;
L51ecfe:steps+=2;
r3=r0;
goto L51ed12;
L51ed02:steps+=6;
r2=r0;
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5369097u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5369097u;}LOAD_REGS;LOAD_FLAGS;
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L51ed12:steps+=4;
{u32 x=LD(u8,1,(176u+r7),5369106u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,5369113u);
ST(u32,4,(36u+r4),r3,5369117u);
if(zf)goto L51ee35;
L51ed27:steps+=16;
r0=LD(u32,4,(60u+r7),5369127u);
r7=LD(u32,4,(8u+r5),5369130u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369142u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5369143u);r4=p;}
ST(u32,4,(52u+r4),r0,5369144u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5369148u);r4=p;}
r0=(36u+r4);
r1=r7;
ST(u32,4,(36u+r4),r2,5369155u);
ST(u32,4,(40u+r4),r2,5369159u);
{u32 t=5196992u,p=r4-4;ST(u32,4,p,5369168u,5369163u);r4=p;pc=t;goto out;}
L51ed50:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5369168u);r4=p;}
r7=(72u+r4);
{u32 t=5191136u,p=r4-4;ST(u32,4,p,5369178u,5369173u);r4=p;pc=t;goto out;}
L51ed5a:steps+=14;
r1=LD(u32,4,(16u+r4),5369178u);
r2=LD(u32,4,(44u+r4),5369182u);
ST(u32,4,(288u+r4),0u,5369186u);
r1=LD(u32,4,(56u+r1),5369197u);
r0=(0u+r6+(r6<<0));
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5369203u);r4=p;}
ST(u32,4,(52u+r4),r1,5369204u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5369210u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5369211u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5369212u);r4=p;}
r6=r7;
ST(u32,4,(56u+r4),r0,5369215u);
{u32 t=5200816u,p=r4-4;ST(u32,4,p,5369224u,5369219u);r4=p;pc=t;goto out;}
L51ed88:steps+=9;
r6=LD(u32,4,(20u+r4),5369224u);
r0=LD(u32,4,(48u+r4),5369228u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5369238u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5369238u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L51edf2;
L51ed9e:steps+=1;
ST(u32,4,(20u+r4),r6,5369246u);
L51eda2:steps+=14;
r0=LD(u32,4,(44u+r4),5369250u);
r1=LD(u32,4,(20u+r4),5369254u);
r2=LD(u32,4,(16u+r4),5369258u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369262u);r4=p;}
r0=LD(u32,4,(156u+r2),5369263u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5369269u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369270u);r4=p;}
r0=(36u+r4);
r1=(80u+r4);
ST(u32,4,(36u+r4),r6,5369279u);
ST(u32,4,(40u+r4),0u,5369283u);
ST(u32,4,(44u+r4),r6,5369291u);
ST(u32,4,(48u+r4),r3,5369295u);
{u32 t=5196992u,p=r4-4;ST(u32,4,p,5369304u,5369299u);r4=p;pc=t;goto out;}
L51edd8:steps+=10;
r1=LD(u32,4,(16u+r4),5369304u);
r0=LD(u32,4,(56u+r1),5369308u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5369317u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5369317u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(20u+r4),5369319u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5369319u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5369250u;goto out_flags;}goto L51eda2;}
L51edf2:steps+=16;
r0=LD(u32,4,(44u+r4),5369330u);
r2=LD(u32,4,(40u+r4),5369334u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369338u);r4=p;}
r0=LD(u32,4,(20u+r4),5369339u);
r1=LD(u32,4,(56u+r0),5369343u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r2,5369348u);
r2=LD(u32,4,(156u+r0),5369352u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5369358u);r4=p;}
r1=LD(u32,4,(8u+r5),5369359u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5369362u);r4=p;}
r0=(36u+r4);
ST(u32,4,(40u+r4),0u,5369367u);
ST(u32,4,(44u+r4),r6,5369375u);
ST(u32,4,(48u+r4),r3,5369379u);
{u32 t=5196992u,p=r4-4;ST(u32,4,p,5369388u,5369383u);r4=p;pc=t;goto out;}
L51ee2c:steps+=2;
r1=(68u+r4);
goto L51ef28;
L51ee35:steps+=10;
r7=LD(u32,4,(8u+r5),5369397u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369402u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369403u);r4=p;}
ST(u32,4,(32u+r4),r0,5369404u);
ST(u32,4,(36u+r4),r0,5369408u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5369412u);r4=p;}
r0=(36u+r4);
r1=r7;
{u32 t=5196992u,p=r4-4;ST(u32,4,p,5369424u,5369419u);r4=p;pc=t;goto out;}
L51ee50:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5369424u);r4=p;}
r7=(176u+r4);
{u32 t=5191136u,p=r4-4;ST(u32,4,p,5369437u,5369432u);r4=p;pc=t;goto out;}
L51ee5d:steps+=12;
r1=LD(u32,4,(16u+r4),5369437u);
ST(u32,4,(288u+r4),1u,5369441u);
r7=LD(u32,4,(60u+r1),5369452u);
r0=(0u+r3+(r3<<0));
r2=r7;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5369462u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5369463u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5369464u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5369465u);r4=p;}
r6=(188u+r4);
{u32 t=5200816u,p=r4-4;ST(u32,4,p,5369479u,5369474u);r4=p;pc=t;goto out;}
L51ee87:steps+=8;
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5369487u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5369487u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L51eee7;
L51ee97:steps+=1;
r7=r3;
L51ee99:steps+=13;
r1=LD(u32,4,(16u+r4),5369497u);
r0=LD(u32,4,(20u+r4),5369501u);
r2=LD(u32,4,(156u+r1),5369505u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5369511u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5369512u);r4=p;}
ST(u32,4,(40u+r4),r0,5369514u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5369518u);r4=p;}
r0=(36u+r4);
r1=(184u+r4);
ST(u32,4,(36u+r4),0u,5369530u);
ST(u32,4,(40u+r4),r3,5369538u);
ST(u32,4,(48u+r4),r3,5369542u);
{u32 t=5196992u,p=r4-4;ST(u32,4,p,5369551u,5369546u);r4=p;pc=t;goto out;}
L51eecf:steps+=10;
r0=LD(u32,4,(16u+r4),5369551u);
r0=LD(u32,4,(60u+r0),5369555u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5369564u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5369564u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5369497u;goto out_flags;}goto L51ee99;}
L51eee7:steps+=16;
r1=LD(u32,4,(20u+r4),5369575u);
r0=(0u+r3+(r3<<0));
ST(u32,4,(56u+r4),r0,5369582u);
r0=LD(u32,4,(16u+r4),5369586u);
r2=LD(u32,4,(60u+r0),5369590u);
r0=LD(u32,4,(156u+r0),5369593u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5369601u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5369602u);r4=p;}
ST(u32,4,(68u+r4),r1,5369604u);
r1=LD(u32,4,(8u+r5),5369608u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369611u);r4=p;}
r0=(64u+r4);
ST(u32,4,(64u+r4),0u,5369616u);
ST(u32,4,(76u+r4),r3,5369624u);
{u32 t=5196992u,p=r4-4;ST(u32,4,p,5369633u,5369628u);r4=p;pc=t;goto out;}
L51ef21:steps+=1;
r1=(172u+r4);
L51ef28:steps+=2;
ST(u32,4,(288u+r4),4294967295u,5369640u);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5369656u,5369651u);r4=p;pc=t;goto out;}
L51ef38:steps+=1;
r7=LD(u32,4,(16u+r4),5369656u);
L51ef3c:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(176u+r7),5369660u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ef89;
L51ef46:steps+=3;
r3=LD(u32,4,(160u+r7),5369670u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ef85;
L51ef50:steps+=2;
r0=r3;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5369687u,5369682u);r4=p;pc=t;goto out;}
L51ef57:steps+=9;
r1=LD(u32,4,(60u+r7),5369687u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369699u);r4=p;}
r0=r3;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5369707u,5369702u);r4=p;pc=t;goto out;}
L51ef6b:steps+=6;
r2=LD(u32,4,(56u+r7),5369707u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(44u+r4),r2,5369712u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5369716u;if(X->exec(X->cpu,17,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5369716u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5369720u;if(X->exec(X->cpu,27,68040871903376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5369720u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5369731u,5369726u);r4=p;pc=t;goto out;}
L51ef83:steps+=1;
goto L51efc6;
L51ef85:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51efcf;
L51ef89:steps+=3;
r3=LD(u32,4,(160u+r7),5369737u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51efcf;
L51ef93:steps+=2;
r0=r3;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5369754u,5369749u);r4=p;pc=t;goto out;}
L51ef9a:steps+=6;
r1=LD(u32,4,(60u+r7),5369754u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r1,5369759u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5369763u;if(X->exec(X->cpu,17,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5369763u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5369767u;if(X->exec(X->cpu,27,68040871903376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5369767u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5369778u,5369773u);r4=p;pc=t;goto out;}
L51efb2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369778u);r4=p;}
r0=r3;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5369786u,5369781u);r4=p;pc=t;goto out;}
L51efba:steps+=6;
r2=LD(u32,4,(56u+r7),5369786u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L51efc6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369798u);r4=p;}
r0=LD(u32,4,(8u+r5),5369799u);
{u32 t=5196704u,p=r4-4;ST(u32,4,p,5369807u,5369802u);r4=p;pc=t;goto out;}
L51efcf:steps+=9;
r1=LD(u32,4,(280u+r4),5369807u);
ST(u32,4,(0u+X->fs),r1,5369814u);
{u32 x=LD(u32,4,r4,5369821u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5369822u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5369823u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5369824u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5369827u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5369828u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51eff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5369840u:goto L51eff0;
case 5369869u:goto L51f00d;
case 5369881u:goto L51f019;
case 5369902u:goto L51f02e;
case 5369911u:goto L51f037;
case 5369922u:goto L51f042;
case 5369928u:goto L51f048;
case 5369941u:goto L51f055;
case 5369965u:goto L51f06d;
case 5369974u:goto L51f076;
case 5369986u:goto L51f082;
case 5370007u:goto L51f097;
case 5370016u:goto L51f0a0;
case 5370027u:goto L51f0ab;
case 5370033u:goto L51f0b1;
case 5370046u:goto L51f0be;
case 5370070u:goto L51f0d6;
case 5370077u:goto L51f0dd;
case 5370095u:goto L51f0ef;
default:goto out_flags;}
L51eff0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5369840u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5369849u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5369850u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(176u+r6),5369853u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(160u+r6),5369860u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5369866u);r4=p;}
if(zf)goto L51f076;
L51f00d:steps+=3;
r1=LD(u32,4,(56u+r6),5369869u);
ST(u32,4,(60u+r4),r1,5369872u);
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5369881u,5369876u);r4=p;pc=t;goto out;}
L51f019:steps+=5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(56u+r4),r1,5369883u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5369887u;if(X->exec(X->cpu,17,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5369887u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5369891u;if(X->exec(X->cpu,27,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5369891u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5369902u,5369897u);r4=p;pc=t;goto out;}
L51f02e:steps+=4;
r7=LD(u32,4,(8u+r5),5369902u);
r3=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L51f06d;
L51f037:steps+=2;
r0=LD(u32,4,(160u+r6),5369911u);
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5369922u,5369917u);r4=p;pc=t;goto out;}
L51f042:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L51f06d;
L51f048:steps+=4;
r0=LD(u32,4,(16u+r6),5369928u);
r1=LD(u32,4,(92u+r0),5369931u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5369934u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,5369941u,5369936u);r4=p;pc=t;goto out;}
L51f055:steps+=9;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(164u+r6),1u,5369943u);
ST(u32,4,(168u+r6),r7,5369950u);
{u32 x=LD(u32,4,r4,5369956u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5369957u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5369958u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5369961u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5369962u);r4+=16;goto out;}
L51f06d:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5369965u;if(X->exec(X->cpu,17,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5369965u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5369968u;if(X->exec(X->cpu,34,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5369968u;}LOAD_REGS;LOAD_FLAGS;
goto L51f0dd;
L51f076:steps+=3;
r1=LD(u32,4,(60u+r6),5369974u);
ST(u32,4,(56u+r4),r1,5369977u);
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5369986u,5369981u);r4=p;pc=t;goto out;}
L51f082:steps+=5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(60u+r4),r1,5369988u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5369992u;if(X->exec(X->cpu,17,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5369992u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5369996u;if(X->exec(X->cpu,27,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5369996u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5370007u,5370002u);r4=p;pc=t;goto out;}
L51f097:steps+=4;
r7=LD(u32,4,(12u+r5),5370007u);
r3=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L51f0d6;
L51f0a0:steps+=2;
r0=LD(u32,4,(160u+r6),5370016u);
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5370027u,5370022u);r4=p;pc=t;goto out;}
L51f0ab:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L51f0d6;
L51f0b1:steps+=4;
r1=LD(u32,4,(16u+r6),5370033u);
r1=LD(u32,4,(92u+r1),5370036u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5370039u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,5370046u,5370041u);r4=p;pc=t;goto out;}
L51f0be:steps+=9;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(164u+r6),1u,5370048u);
ST(u32,4,(172u+r6),r7,5370055u);
{u32 x=LD(u32,4,r4,5370061u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5370062u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5370063u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5370066u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5370067u);r4+=16;goto out;}
L51f0d6:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5370070u;if(X->exec(X->cpu,17,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370070u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5370073u;if(X->exec(X->cpu,34,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370073u;}LOAD_REGS;LOAD_FLAGS;
L51f0dd:steps+=6;
r2=LD(u32,4,(0u+r6),5370077u);
r0=LD(u32,4,(280u+r2),5370079u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5370090u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370090u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5370095u,5370093u);r4=p;pc=t;goto out;}
L51f0ef:steps+=6;
{u32 x=LD(u32,4,r4,5370095u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5370096u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5370097u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5370100u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5370101u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51f100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5370112u:goto L51f100;
case 5370133u:goto L51f115;
case 5370138u:goto L51f11a;
case 5370162u:goto L51f132;
case 5370172u:goto L51f13c;
case 5370179u:goto L51f143;
case 5370185u:goto L51f149;
case 5370198u:goto L51f156;
case 5370203u:goto L51f15b;
case 5370208u:goto L51f160;
case 5370232u:goto L51f178;
case 5370242u:goto L51f182;
case 5370249u:goto L51f189;
case 5370251u:goto L51f18b;
case 5370264u:goto L51f198;
default:goto out_flags;}
L51f100:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5370112u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(176u+r6),5370115u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5370122u);r4=p;}
r7=LD(u32,4,(160u+r6),5370123u);
r0=r7;
if(zf)goto L51f15b;
L51f115:steps+=1;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5370138u,5370133u);r4=p;pc=t;goto out;}
L51f11a:steps+=6;
r1=LD(u32,4,(56u+r6),5370138u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,5370143u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5370147u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370147u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5370151u;if(X->exec(X->cpu,27,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370151u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5370162u,5370157u);r4=p;pc=t;goto out;}
L51f132:steps+=4;
r2=LD(u32,4,(12u+r4),5370162u);
r1=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L51f18b;
L51f13c:steps+=2;
r0=r7;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5370179u,5370174u);r4=p;pc=t;goto out;}
L51f143:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L51f18b;
L51f149:steps+=4;
r2=LD(u32,4,(16u+r6),5370185u);
r1=LD(u32,4,(92u+r2),5370188u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5370191u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,5370198u,5370193u);r4=p;pc=t;goto out;}
L51f156:steps+=3;
{u32 x=LD(u32,4,r4,5370198u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5370199u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5370200u);r4+=12;goto out;}
L51f15b:steps+=1;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5370208u,5370203u);r4=p;pc=t;goto out;}
L51f160:steps+=6;
r1=LD(u32,4,(60u+r6),5370208u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r4),r1,5370213u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5370217u;if(X->exec(X->cpu,17,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370217u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5370221u;if(X->exec(X->cpu,27,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370221u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5370232u,5370227u);r4=p;pc=t;goto out;}
L51f178:steps+=4;
r2=LD(u32,4,(16u+r4),5370232u);
r1=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L51f18b;
L51f182:steps+=2;
r0=r7;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5370249u,5370244u);r4=p;pc=t;goto out;}
L51f189:steps+=1;
{if(steps>=X->end){pc=5370179u;goto out_flags;}goto L51f143;}
L51f18b:steps+=4;
r0=LD(u32,4,(16u+r6),5370251u);
r1=LD(u32,4,(92u+r0),5370254u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5370257u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,5370264u,5370259u);r4=p;pc=t;goto out;}
L51f198:steps+=3;
{u32 x=LD(u32,4,r4,5370264u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5370265u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5370266u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51f1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5370272u:goto L51f1a0;
case 5370288u:goto L51f1b0;
case 5370303u:goto L51f1bf;
case 5370332u:goto L51f1dc;
case 5370347u:goto L51f1eb;
case 5370376u:goto L51f208;
case 5370389u:goto L51f215;
case 5370412u:goto L51f22c;
case 5370420u:goto L51f234;
case 5370422u:goto L51f236;
case 5370437u:goto L51f245;
case 5370445u:goto L51f24d;
case 5370447u:goto L51f24f;
case 5370460u:goto L51f25c;
case 5370491u:goto L51f27b;
case 5370500u:goto L51f284;
default:goto out_flags;}
L51f1a0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5370272u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(164u+r6),5370275u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51f284;
L51f1b0:steps+=3;
{u32 x=LD(u8,1,(176u+r6),5370288u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5370295u;if(X->exec(X->cpu,4,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370295u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L51f1eb;
L51f1bf:steps+=6;
r0=LD(u32,4,(8u+r4),5370303u);
{u32 x=r0,y=(LD(u32,4,(168u+r6),5370307u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,5370313u);
r0=LD(u32,4,(160u+r6),5370317u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5370323u;if(X->exec(X->cpu,17,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370323u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5370332u,5370327u);r4=p;pc=t;goto out;}
L51f1dc:steps+=5;
r1=LD(u32,4,(56u+r6),5370332u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r4),r1,5370337u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5370341u;if(X->exec(X->cpu,17,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370341u;}LOAD_REGS;LOAD_FLAGS;
goto L51f215;
L51f1eb:steps+=6;
r2=LD(u32,4,(12u+r4),5370347u);
{u32 x=r2,y=(LD(u32,4,(172u+r6),5370351u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(160u+r6),5370357u);
ST(u32,4,(8u+r4),r2,5370363u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5370367u;if(X->exec(X->cpu,17,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370367u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5370376u,5370371u);r4=p;pc=t;goto out;}
L51f208:steps+=4;
r1=LD(u32,4,(60u+r6),5370376u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r4),r1,5370381u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5370385u;if(X->exec(X->cpu,17,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370385u;}LOAD_REGS;LOAD_FLAGS;
L51f215:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5370389u;if(X->exec(X->cpu,61,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370389u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5370391u;if(X->exec(X->cpu,5,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370391u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5370397u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370397u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5370399u;if(X->exec(X->cpu,36,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370399u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5370405u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370405u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51f234;
L51f22c:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5370412u;if(X->exec(X->cpu,5,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370412u;}LOAD_REGS;LOAD_FLAGS;
goto L51f236;
L51f234:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5370420u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370420u;}LOAD_REGS;LOAD_FLAGS;
L51f236:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5370422u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370422u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5370424u;if(X->exec(X->cpu,36,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370424u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5370430u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370430u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L51f24d;
L51f245:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5370437u;if(X->exec(X->cpu,5,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370437u;}LOAD_REGS;LOAD_FLAGS;
goto L51f24f;
L51f24d:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5370445u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370445u;}LOAD_REGS;LOAD_FLAGS;
L51f24f:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5370447u;if(X->exec(X->cpu,24,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370447u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5370453u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370453u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L51f284;
L51f25c:steps+=9;
r1=LD(u32,4,(136u+r6),5370460u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5370466u;if(X->exec(X->cpu,4,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370466u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),5370472u);
r0=LD(u32,4,(152u+r6),5370474u);
r2=LD(u32,4,(0u+r2),5370480u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5370485u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370485u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5370488u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5370491u,5370489u);r4=p;pc=t;goto out;}
L51f27b:steps+=4;
r0=LD(u32,4,(0u+r6),5370491u);
r2=LD(u32,4,(76u+r0),5370493u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5370500u,5370498u);r4=p;pc=t;goto out;}
L51f284:steps+=2;
{u32 x=LD(u32,4,r4,5370500u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5370501u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51f290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5370512u:goto L51f290;
case 5370535u:goto L51f2a7;
case 5370566u:goto L51f2c6;
default:goto out_flags;}
L51f290:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5370512u);r4=p;}
r6=r1;
r0=LD(u32,4,(16u+r6),5370515u);
ST(u8,1,(164u+r6),0u,5370518u);
r1=LD(u32,4,(92u+r0),5370525u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5370528u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,5370535u,5370530u);r4=p;pc=t;goto out;}
L51f2a7:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5370535u;if(X->exec(X->cpu,4,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370535u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(136u+r6),5370541u);
r2=LD(u32,4,(0u+r1),5370547u);
r0=LD(u32,4,(152u+r6),5370549u);
r2=LD(u32,4,(0u+r2),5370555u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5370560u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5370560u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5370563u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5370566u,5370564u);r4=p;pc=t;goto out;}
L51f2c6:steps+=2;
{u32 x=LD(u32,4,r4,5370566u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5370567u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51f2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5370576u:goto L51f2d0;
case 5370585u:goto L51f2d9;
case 5370598u:goto L51f2e6;
default:goto out_flags;}
L51f2d0:steps+=2;
{u32 x=LD(u8,1,(164u+r1),5370576u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51f2e6;
L51f2d9:steps+=4;
r0=LD(u32,4,(16u+r1),5370585u);
r1=LD(u32,4,(92u+r0),5370588u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5370591u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,5370598u,5370593u);r4=p;pc=t;goto out;}
L51f2e6:steps+=1;
{pc=LD(u32,4,r4,5370598u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51f2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5370608u:goto L51f2f0;
case 5370617u:goto L51f2f9;
default:goto out_flags;}
L51f2f0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5370608u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5370609u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5370610u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5370611u);r4=p;}
{u32 t=5392944u,p=r4-4;ST(u32,4,p,5370617u,5370612u);r4=p;pc=t;goto out;}
L51f2f9:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(288u+r6),((r0>>0)&255u),5370619u);
ST(u32,4,(292u+r6),r0,5370625u);
ST(u32,4,(0u+r6),8098996u,5370631u);
r0=r6;
{u32 x=LD(u32,4,r4,5370639u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5370640u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51f320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5370656u:goto L51f320;
case 5370664u:goto L51f328;
case 5370671u:goto L51f32f;
case 5370677u:goto L51f335;
case 5370680u:goto L51f338;
default:goto out_flags;}
L51f320:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5370656u);r4=p;}
r6=r1;
{u32 t=5370688u,p=r4-4;ST(u32,4,p,5370664u,5370659u);r4=p;pc=t;goto out;}
L51f328:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5370664u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51f338;
L51f32f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5370671u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5370677u,5370672u);r4=p;pc=t;goto out;}
L51f335:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51f338:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5370682u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5370683u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51f340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5370688u:goto L51f340;
case 5370700u:goto L51f34c;
default:goto out_flags;}
L51f340:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5370688u);r4=p;}
ST(u32,4,(0u+r1),8098996u,5370689u);
{u32 t=5393296u,p=r4-4;ST(u32,4,p,5370700u,5370695u);r4=p;pc=t;goto out;}
L51f34c:steps+=2;
{u32 x=LD(u32,4,r4,5370700u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5370701u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51f350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5370704u:goto L51f350;
case 5370741u:goto L51f375;
case 5370751u:goto L51f37f;
case 5370768u:goto L51f390;
case 5370773u:goto L51f395;
case 5370778u:goto L51f39a;
case 5370783u:goto L51f39f;
case 5370809u:goto L51f3b9;
case 5370816u:goto L51f3c0;
case 5370839u:goto L51f3d7;
case 5370844u:goto L51f3dc;
case 5370865u:goto L51f3f1;
case 5370872u:goto L51f3f8;
case 5370892u:goto L51f40c;
case 5370912u:goto L51f420;
case 5370924u:goto L51f42c;
case 5370946u:goto L51f442;
case 5370968u:goto L51f458;
case 5370989u:goto L51f46d;
case 5370996u:goto L51f474;
case 5371021u:goto L51f48d;
case 5371046u:goto L51f4a6;
case 5371052u:goto L51f4ac;
case 5371059u:goto L51f4b3;
case 5371080u:goto L51f4c8;
case 5371087u:goto L51f4cf;
case 5371100u:goto L51f4dc;
case 5371115u:goto L51f4eb;
case 5371124u:goto L51f4f4;
case 5371152u:goto L51f510;
case 5371160u:goto L51f518;
case 5371169u:goto L51f521;
case 5371178u:goto L51f52a;
case 5371216u:goto L51f550;
case 5371250u:goto L51f572;
case 5371257u:goto L51f579;
case 5371278u:goto L51f58e;
case 5371287u:goto L51f597;
case 5371312u:goto L51f5b0;
case 5371320u:goto L51f5b8;
case 5371329u:goto L51f5c1;
case 5371338u:goto L51f5ca;
case 5371375u:goto L51f5ef;
case 5371408u:goto L51f610;
case 5371416u:goto L51f618;
case 5371437u:goto L51f62d;
default:goto out_flags;}
L51f350:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5370704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5370713u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5370714u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5370715u);r4=p;}
r2=212u;
r6=r1;
{u32 x=212u,p=r4-4;ST(u32,4,p,x,5370723u);r4=p;}
r1=r2;
r0=(28u+r4);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5049408u,p=r4-4;ST(u32,4,p,5370741u,5370736u);r4=p;pc=t;goto out;}
L51f375:steps+=3;
r7=LD(u32,4,(8u+r5),5370741u);
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5370751u,5370746u);r4=p;pc=t;goto out;}
L51f37f:steps+=8;
r0=LD(u32,4,(60u+r6),5370751u);
r1=LD(u32,4,(56u+r6),5370754u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5370757u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5370758u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5370759u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5370760u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5370768u,5370763u);r4=p;pc=t;goto out;}
L51f390:steps+=2;
{u32 x=LD(u8,1,(88u+r6),5370768u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51f3dc;
L51f395:steps+=2;
{u32 x=LD(u8,1,(89u+r6),5370773u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51f3dc;
L51f39a:steps+=2;
{u32 x=LD(u8,1,(86u+r6),5370778u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51f3dc;
L51f39f:steps+=6;
r2=132u;
{u32 x=132u,p=r4-4;ST(u32,4,p,x,5370788u);r4=p;}
r1=r2;
r0=(28u+r4);
r3=1u;
{u32 t=5049408u,p=r4-4;ST(u32,4,p,5370809u,5370804u);r4=p;pc=t;goto out;}
L51f3b9:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5370816u,5370811u);r4=p;pc=t;goto out;}
L51f3c0:steps+=10;
r2=LD(u32,4,(60u+r6),5370816u);
r0=LD(u32,4,(56u+r6),5370819u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5370824u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5370827u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5370828u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5370830u);r4=p;}
r0=r7;
{u32 t=5192368u,p=r4-4;ST(u32,4,p,5370839u,5370834u);r4=p;pc=t;goto out;}
L51f3d7:steps+=1;
goto L51f4a6;
L51f3dc:steps+=5;
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,5370849u);r4=p;}
r1=r2;
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,5370865u,5370860u);r4=p;pc=t;goto out;}
L51f3f1:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5370872u,5370867u);r4=p;pc=t;goto out;}
L51f3f8:steps+=8;
r1=LD(u32,4,(56u+r6),5370872u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5370875u);r4=p;}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5370880u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5370881u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5370883u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5370892u,5370887u);r4=p;pc=t;goto out;}
L51f40c:steps+=8;
r2=LD(u32,4,(60u+r6),5370892u);
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5370898u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5370899u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5370901u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5370903u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5370912u,5370907u);r4=p;pc=t;goto out;}
L51f420:steps+=3;
r0=8548032u;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5370924u,5370919u);r4=p;pc=t;goto out;}
L51f42c:steps+=9;
r0=LD(u32,4,(56u+r6),5370924u);
r1=LD(u32,4,(60u+r6),5370927u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5370930u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5370932u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5370936u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5370937u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5370946u,5370941u);r4=p;pc=t;goto out;}
L51f442:steps+=9;
r2=LD(u32,4,(60u+r6),5370946u);
r0=LD(u32,4,(56u+r6),5370949u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5370952u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5370953u);r4=p;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5370958u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5370960u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5370968u,5370963u);r4=p;pc=t;goto out;}
L51f458:steps+=5;
r2=132u;
{u32 x=132u,p=r4-4;ST(u32,4,p,x,5370973u);r4=p;}
r1=r2;
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,5370989u,5370984u);r4=p;pc=t;goto out;}
L51f46d:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5370996u,5370991u);r4=p;pc=t;goto out;}
L51f474:steps+=10;
r1=LD(u32,4,(56u+r6),5370996u);
r2=LD(u32,4,(60u+r6),5370999u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5371002u);r4=p;}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5371007u);r4=p;}
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5371011u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5371012u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5371021u,5371016u);r4=p;pc=t;goto out;}
L51f48d:steps+=10;
r0=LD(u32,4,(60u+r6),5371021u);
r1=LD(u32,4,(56u+r6),5371024u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371030u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5371031u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5371033u);r4=p;}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5371038u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5371046u,5371041u);r4=p;pc=t;goto out;}
L51f4a6:steps+=2;
{u32 x=LD(u8,1,(86u+r6),5371046u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51f4b3;
L51f4ac:steps+=2;
r0=8548032u;
goto L51f4c8;
L51f4b3:steps+=5;
r2=132u;
{u32 x=132u,p=r4-4;ST(u32,4,p,x,5371064u);r4=p;}
r1=r2;
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,5371080u,5371075u);r4=p;pc=t;goto out;}
L51f4c8:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5371087u,5371082u);r4=p;pc=t;goto out;}
L51f4cf:steps+=2;
{u32 x=LD(u8,1,(288u+r6),5371087u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51f597;
L51f4dc:steps+=3;
r0=LD(u32,4,(292u+r6),5371100u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51f597;
L51f4eb:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51f597;
L51f4f4:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
ST(u32,4,(16u+r4),r1,5371131u);
ST(u32,4,(20u+r4),r0,5371135u);
goto L51f518;
L51f510:steps+=2;
r1=LD(u32,4,(16u+r4),5371152u);
r0=LD(u32,4,(20u+r4),5371156u);
L51f518:steps+=2;
{u32 x=LD(u32,4,(136u+r6),5371160u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51f550;
L51f521:steps+=2;
{u32 x=LD(u32,4,(292u+r6),5371169u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51f550;
L51f52a:steps+=18;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5371178u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371180u);r4=p;}
r0=LD(u32,4,(60u+r6),5371181u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(3u+r0+(r3<<0));
r0=LD(u32,4,(56u+r6),5371198u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5371201u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(4294967295u+r0+(r3<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371213u);r4=p;}
goto L51f572;
L51f550:steps+=17;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5371216u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371218u);r4=p;}
r0=LD(u32,4,(60u+r6),5371219u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371234u);r4=p;}
r0=LD(u32,4,(56u+r6),5371235u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(4294967295u+r0+(r3<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5371249u);r4=p;}
L51f572:steps+=2;
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5371257u,5371252u);r4=p;pc=t;goto out;}
L51f579:steps+=6;
r0=LD(u32,4,(20u+r4),5371257u);
{u32 x=LD(u32,4,(16u+r4),5371261u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5371261u);}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5371272u);
if((sf^of)){if(steps>=X->end){pc=5371152u;goto out_flags;}goto L51f510;}
L51f58e:steps+=6;
{u32 x=LD(u32,4,r4,5371278u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5371279u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5371280u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5371283u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5371284u);r4+=8;goto out;}
L51f597:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
ST(u32,4,(20u+r4),r1,5371294u);
ST(u32,4,(16u+r4),r0,5371298u);
goto L51f5b8;
L51f5b0:steps+=2;
r1=LD(u32,4,(20u+r4),5371312u);
r0=LD(u32,4,(16u+r4),5371316u);
L51f5b8:steps+=2;
{u32 x=LD(u32,4,(136u+r6),5371320u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51f5ef;
L51f5c1:steps+=2;
{u32 x=LD(u32,4,(292u+r6),5371329u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51f5ef;
L51f5ca:steps+=17;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371338u);r4=p;}
r0=LD(u32,4,(60u+r6),5371339u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(4294967295u+r0+(r3<<0));
r0=LD(u32,4,(56u+r6),5371353u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5371359u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5371361u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(3u+r0+(r3<<0));
goto L51f610;
L51f5ef:steps+=16;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371375u);r4=p;}
r0=LD(u32,4,(60u+r6),5371376u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(4294967295u+r0+(r3<<0));
r0=LD(u32,4,(56u+r6),5371390u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5371396u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5371398u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51f610:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371408u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5371416u,5371411u);r4=p;pc=t;goto out;}
L51f618:steps+=6;
r0=LD(u32,4,(16u+r4),5371416u);
{u32 x=LD(u32,4,(20u+r4),5371420u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5371420u);}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5371431u);
if((sf^of)){if(steps>=X->end){pc=5371312u;goto out_flags;}goto L51f5b0;}
L51f62d:steps+=6;
{u32 x=LD(u32,4,r4,5371437u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5371438u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5371439u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5371442u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5371443u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51f640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5371456u:goto L51f640;
case 5371502u:goto L51f66e;
case 5371566u:goto L51f6ae;
case 5371576u:goto L51f6b8;
case 5371594u:goto L51f6ca;
case 5371603u:goto L51f6d3;
case 5371605u:goto L51f6d5;
case 5371607u:goto L51f6d7;
case 5371631u:goto L51f6ef;
case 5371641u:goto L51f6f9;
case 5371659u:goto L51f70b;
case 5371671u:goto L51f717;
case 5371673u:goto L51f719;
case 5371675u:goto L51f71b;
case 5371699u:goto L51f733;
case 5371769u:goto L51f779;
case 5371783u:goto L51f787;
default:goto out_flags;}
L51f640:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5371456u);r4=p;}
{u32 x=7860558u,p=r4-4;ST(u32,4,p,x,5371458u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5371463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371469u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5371470u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5371471u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5371472u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5371473u);r4=p;}
r0=LD(u32,4,(8474856u),5371474u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371481u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5371486u);
r7=LD(u32,4,(36u+r4),5371492u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5371496u);r4=p;}
{u32 t=5355552u,p=r4-4;ST(u32,4,p,5371502u,5371497u);r4=p;pc=t;goto out;}
L51f66e:steps+=13;
r1=LD(u32,4,(44u+r4),5371502u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,5371508u);
r0=LD(u32,4,(40u+r4),5371512u);
ST(u32,4,(136u+r7),8040076u,5371516u);
r5=(136u+r7);
ST(u32,4,(220u+r7),r1,5371532u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5371538u);r4=p;}
r1=r7;
ST(u32,4,(0u+r7),8098268u,5371542u);
ST(u32,4,(0u+r5),8098612u,5371548u);
ST(u32,4,(152u+r7),r0,5371555u);
{u32 t=5357056u,p=r4-4;ST(u32,4,p,5371566u,5371561u);r4=p;pc=t;goto out;}
L51f6ae:steps+=2;
{u32 x=296u,p=r4-4;ST(u32,4,p,x,5371566u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5371576u,5371571u);r4=p;pc=t;goto out;}
L51f6b8:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r4),r6,5371581u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(28u+r4),1u,5371587u);
if(zf)goto L51f6d5;
L51f6ca:steps+=3;
r0=r5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5370608u,p=r4-4;ST(u32,4,p,5371603u,5371598u);r4=p;pc=t;goto out;}
L51f6d3:steps+=1;
goto L51f6d7;
L51f6d5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51f6d7:steps+=7;
ST(u8,1,(28u+r4),((r3>>0)&255u),5371607u);
ST(u32,4,(140u+r7),r0,5371611u);
r2=LD(u32,4,(0u+r0),5371617u);
r1=r0;
r0=LD(u32,4,(148u+r2),5371621u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5371627u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5371631u,5371629u);r4=p;pc=t;goto out;}
L51f6ef:steps+=2;
{u32 x=296u,p=r4-4;ST(u32,4,p,x,5371631u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5371641u,5371636u);r4=p;pc=t;goto out;}
L51f6f9:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r4),r6,5371646u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(28u+r4),2u,5371652u);
if(zf)goto L51f719;
L51f70b:steps+=3;
r0=r5;
r1=1u;
{u32 t=5370608u,p=r4-4;ST(u32,4,p,5371671u,5371666u);r4=p;pc=t;goto out;}
L51f717:steps+=1;
goto L51f71b;
L51f719:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51f71b:steps+=7;
ST(u8,1,(28u+r4),((r3>>0)&255u),5371675u);
ST(u32,4,(144u+r7),r0,5371679u);
r2=LD(u32,4,(0u+r0),5371685u);
r1=r0;
r0=LD(u32,4,(148u+r2),5371689u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5371695u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5371699u,5371697u);r4=p;pc=t;goto out;}
L51f733:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=5371699u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5371699u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(140u+r7),5371701u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5371707u;if(X->exec(X->cpu,30,68040871903392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5371707u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5371713u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5371714u;if(X->exec(X->cpu,30,68040871903400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5371714u;}LOAD_REGS;LOAD_FLAGS;
r1=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5371722u;if(X->exec(X->cpu,5,68040871903408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5371722u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(148u+r7),((r3>>0)&255u),5371728u);
ST(u8,1,(185u+r7),((r3>>0)&255u),5371734u);
ST(u32,4,(204u+r7),r3,5371740u);
ST(u32,4,(208u+r7),r3,5371746u);
ST(u32,4,(200u+r7),r3,5371752u);
ST(u8,1,(184u+r7),((r3>>0)&255u),5371758u);
{u32 t=5345296u,p=r4-4;ST(u32,4,p,5371769u,5371764u);r4=p;pc=t;goto out;}
L51f779:steps+=4;
r2=LD(u32,4,(144u+r7),5371769u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5371775u);r4=p;}
r1=r7;
{u32 t=5345296u,p=r4-4;ST(u32,4,p,5371783u,5371778u);r4=p;pc=t;goto out;}
L51f787:steps+=10;
r0=r7;
r1=LD(u32,4,(20u+r4),5371785u);
ST(u32,4,(0u+X->fs),r1,5371789u);
{u32 x=LD(u32,4,r4,5371796u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5371797u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5371798u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5371799u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5371800u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5371804u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51f7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5371808u:goto L51f7a0;
case 5371816u:goto L51f7a8;
case 5371823u:goto L51f7af;
case 5371829u:goto L51f7b5;
case 5371832u:goto L51f7b8;
default:goto out_flags;}
L51f7a0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5371808u);r4=p;}
r6=r1;
{u32 t=5371840u,p=r4-4;ST(u32,4,p,5371816u,5371811u);r4=p;pc=t;goto out;}
L51f7a8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5371816u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51f7b8;
L51f7af:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5371823u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5371829u,5371824u);r4=p;pc=t;goto out;}
L51f7b5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51f7b8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5371834u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5371835u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51f7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5371840u:goto L51f7c0;
case 5371916u:goto L51f80c;
case 5371922u:goto L51f812;
case 5371932u:goto L51f81c;
case 5371940u:goto L51f824;
case 5371950u:goto L51f82e;
case 5371958u:goto L51f836;
case 5371968u:goto L51f840;
case 5371976u:goto L51f848;
case 5371983u:goto L51f84f;
default:goto out_flags;}
L51f7c0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5371840u);r4=p;}
{u32 x=7790184u,p=r4-4;ST(u32,4,p,x,5371842u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5371847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371853u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5371857u);r4=p;}
r0=LD(u32,4,(8474856u),5371858u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371865u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5371870u);
r6=r1;
ST(u32,4,(12u+r4),r6,5371878u);
ST(u32,4,(0u+r6),8098268u,5371882u);
ST(u32,4,(136u+r6),8098612u,5371888u);
ST(u32,4,(24u+r4),0u,5371898u);
r0=LD(u32,4,(140u+r6),5371906u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51f824;
L51f80c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371916u);r4=p;}
{u32 t=5345584u,p=r4-4;ST(u32,4,p,5371922u,5371917u);r4=p;pc=t;goto out;}
L51f812:steps+=3;
r1=LD(u32,4,(140u+r6),5371922u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51f824;
L51f81c:steps+=4;
r0=LD(u32,4,(0u+r1),5371932u);
r2=LD(u32,4,(0u+r0),5371934u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5371936u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5371940u,5371938u);r4=p;pc=t;goto out;}
L51f824:steps+=3;
r0=LD(u32,4,(144u+r6),5371940u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51f848;
L51f82e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371950u);r4=p;}
r1=r6;
{u32 t=5345584u,p=r4-4;ST(u32,4,p,5371958u,5371953u);r4=p;pc=t;goto out;}
L51f836:steps+=3;
r1=LD(u32,4,(144u+r6),5371958u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51f848;
L51f840:steps+=4;
r0=LD(u32,4,(0u+r1),5371968u);
r2=LD(u32,4,(0u+r0),5371970u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5371972u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5371976u,5371974u);r4=p;pc=t;goto out;}
L51f848:steps+=2;
r1=r6;
{u32 t=5355728u,p=r4-4;ST(u32,4,p,5371983u,5371978u);r4=p;pc=t;goto out;}
L51f84f:steps+=6;
r1=LD(u32,4,(16u+r4),5371983u);
ST(u32,4,(0u+X->fs),r1,5371987u);
{u32 x=LD(u32,4,r4,5371994u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5371995u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5371999u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51f860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5372000u:goto L51f860;
case 5372017u:goto L51f871;
case 5372026u:goto L51f87a;
case 5372041u:goto L51f889;
case 5372063u:goto L51f89f;
default:goto out_flags;}
L51f860:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),5372000u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5372006u);r4=p;}
r6=r1;
ST(u8,1,(148u+r6),((r0>>0)&255u),5372009u);
if(zf)goto L51f89f;
L51f871:steps+=4;
r0=LD(u32,4,(0u+r6),5372017u);
r2=LD(u32,4,(124u+r0),5372019u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5372022u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5372026u,5372024u);r4=p;pc=t;goto out;}
L51f87a:steps+=5;
r1=LD(u32,4,(144u+r6),5372026u);
r0=LD(u32,4,(0u+r1),5372032u);
r2=LD(u32,4,(124u+r0),5372034u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5372037u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5372041u,5372039u);r4=p;pc=t;goto out;}
L51f889:steps+=6;
r1=LD(u32,4,(140u+r6),5372041u);
r0=LD(u32,4,(0u+r1),5372047u);
{u32 x=LD(u32,4,r4,5372049u);r4+=4;r6=x;}
ST(u32,4,(4u+r4),0u,5372050u);
r2=LD(u32,4,(124u+r0),5372058u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
L51f89f:steps+=2;
{u32 x=LD(u32,4,r4,5372063u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5372064u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51f8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5372080u:goto L51f8b0;
default:goto out_flags;}
L51f8b0:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),5372080u)))<<0)&255u);
r2=LD(u32,4,(144u+r1),5372084u);
ST(u8,1,(184u+r1),((r0>>0)&255u),5372090u);
ST(u8,1,(288u+r2),((r0>>0)&255u),5372096u);
r0=LD(u32,4,(140u+r1),5372102u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(184u+r1),5372108u)))<<0)&255u);
ST(u8,1,(288u+r0),((r1>>0)&255u),5372114u);
{pc=LD(u32,4,r4,5372120u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51f8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5372128u:goto L51f8e0;
case 5372165u:goto L51f905;
case 5372188u:goto L51f91c;
case 5372196u:goto L51f924;
case 5372205u:goto L51f92d;
case 5372213u:goto L51f935;
case 5372220u:goto L51f93c;
case 5372238u:goto L51f94e;
default:goto out_flags;}
L51f8e0:steps+=16;
r2=LD(u32,4,(4u+r4),5372128u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5372132u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5372133u);r4=p;}
r6=LD(u32,4,(24u+r4),5372134u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5372138u);r4=p;}
r7=LD(u32,4,(24u+r4),5372139u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5372143u);r4=p;}
r3=r1;
r1=LD(u32,4,(24u+r4),5372146u);
r0=LD(u32,4,(0u+r3),5372150u);
r0=LD(u32,4,(160u+r0),5372152u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5372158u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5372159u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5372160u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5372165u,5372163u);r4=p;pc=t;goto out;}
L51f905:steps+=5;
{u32 x=LD(u8,1,(184u+r3),5372165u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(140u+r3),5372172u);
r2=LD(u32,4,(0u+r1),5372178u);
r0=LD(u32,4,(160u+r2),5372180u);
if(zf)goto L51f92d;
L51f91c:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5372188u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5372189u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5372190u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5372192u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5372196u,5372194u);r4=p;pc=t;goto out;}
L51f924:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5372196u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5372197u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5372198u);r4=p;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5372202u);r4=p;}
goto L51f93c;
L51f92d:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5372205u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5372206u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5372207u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5372209u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5372213u,5372211u);r4=p;pc=t;goto out;}
L51f935:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5372213u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5372214u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5372217u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5372218u);r4=p;}
L51f93c:steps+=5;
r3=LD(u32,4,(144u+r3),5372220u);
r2=LD(u32,4,(0u+r3),5372226u);
r0=LD(u32,4,(160u+r2),5372228u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5372238u,5372236u);r4=p;pc=t;goto out;}
L51f94e:steps+=4;
{u32 x=LD(u32,4,r4,5372238u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5372239u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5372240u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5372241u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51f960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5372256u:goto L51f960;
case 5372279u:goto L51f977;
case 5372288u:goto L51f980;
default:goto out_flags;}
L51f960:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5372256u;if(X->exec(X->cpu,4,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5372256u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5372260u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5372263u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5372265u;if(X->exec(X->cpu,5,67765993996456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5372265u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(328u+r0),5372271u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5372279u,5372277u);r4=p;pc=t;goto out;}
L51f977:steps+=4;
r0=LD(u32,4,(0u+r6),5372279u);
r2=LD(u32,4,(68u+r0),5372281u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5372288u,5372286u);r4=p;pc=t;goto out;}
L51f980:steps+=2;
{u32 x=LD(u32,4,r4,5372288u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5372289u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51f990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5372304u:goto L51f990;
case 5372327u:goto L51f9a7;
case 5372336u:goto L51f9b0;
default:goto out_flags;}
L51f990:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5372304u;if(X->exec(X->cpu,4,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5372304u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5372308u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5372311u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5372313u;if(X->exec(X->cpu,5,67765993996464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5372313u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(328u+r0),5372319u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5372327u,5372325u);r4=p;pc=t;goto out;}
L51f9a7:steps+=4;
r0=LD(u32,4,(0u+r6),5372327u);
r2=LD(u32,4,(68u+r0),5372329u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5372336u,5372334u);r4=p;pc=t;goto out;}
L51f9b0:steps+=2;
{u32 x=LD(u32,4,r4,5372336u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5372337u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51f9c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5372352u:goto L51f9c0;
case 5372375u:goto L51f9d7;
case 5372406u:goto L51f9f6;
case 5372415u:goto L51f9ff;
default:goto out_flags;}
L51f9c0:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5372352u;if(X->exec(X->cpu,4,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5372352u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5372356u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5372359u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5372361u;if(X->exec(X->cpu,5,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5372361u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(328u+r0),5372367u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5372375u,5372373u);r4=p;pc=t;goto out;}
L51f9d7:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5372375u;if(X->exec(X->cpu,4,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5372375u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(220u+r6),5372381u);
r0=LD(u32,4,(0u+r1),5372387u);
r2=LD(u32,4,(152u+r6),5372389u);
r0=LD(u32,4,(0u+r0),5372395u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5372400u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5372400u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5372403u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5372406u,5372404u);r4=p;pc=t;goto out;}
L51f9f6:steps+=4;
r2=LD(u32,4,(0u+r6),5372406u);
r0=LD(u32,4,(68u+r2),5372408u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5372415u,5372413u);r4=p;pc=t;goto out;}
L51f9ff:steps+=2;
{u32 x=LD(u32,4,r4,5372415u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5372416u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51fa10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5372432u:goto L51fa10;
case 5372463u:goto L51fa2f;
case 5372469u:goto L51fa35;
default:goto out_flags;}
L51fa10:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5372432u;if(X->exec(X->cpu,4,66391604461736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5372432u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5372438u;if(X->exec(X->cpu,32,66391604461744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5372438u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5372444u;if(X->exec(X->cpu,32,66391604461728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5372444u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5372450u;if(X->exec(X->cpu,24,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5372450u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5372456u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5372456u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L51fa35;
L51fa2f:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5372468u);r4+=4;goto out;}
L51fa35:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5372471u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51fa40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5372480u:goto L51fa40;
case 5372511u:goto L51fa5f;
case 5372535u:goto L51fa77;
default:goto out_flags;}
L51fa40:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5372480u);r4=p;}
r6=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5372483u;if(X->exec(X->cpu,4,67765993996456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5372483u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r6),5372489u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5372491u;if(X->exec(X->cpu,32,67765993996464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5372491u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(328u+r0),5372497u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5372503u;if(X->exec(X->cpu,5,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5372503u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5372511u,5372509u);r4=p;pc=t;goto out;}
L51fa5f:steps+=7;
r0=LD(u32,4,(0u+r6),5372511u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5372513u;if(X->exec(X->cpu,4,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5372513u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(292u+r0),5372519u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5372530u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5372530u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5372535u,5372533u);r4=p;pc=t;goto out;}
L51fa77:steps+=2;
{u32 x=LD(u32,4,r4,5372535u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5372536u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51fa80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5372544u:goto L51fa80;
case 5372577u:goto L51faa1;
case 5372587u:goto L51faab;
case 5372610u:goto L51fac2;
case 5372631u:goto L51fad7;
case 5372638u:goto L51fade;
case 5372669u:goto L51fafd;
case 5372698u:goto L51fb1a;
case 5372710u:goto L51fb26;
case 5372732u:goto L51fb3c;
case 5372754u:goto L51fb52;
case 5372775u:goto L51fb67;
case 5372782u:goto L51fb6e;
case 5372810u:goto L51fb8a;
case 5372837u:goto L51fba5;
default:goto out_flags;}
L51fa80:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5372544u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5372553u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5372554u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5372555u);r4=p;}
r2=212u;
{u32 x=212u,p=r4-4;ST(u32,4,p,x,5372561u);r4=p;}
r1=r2;
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,5372577u,5372572u);r4=p;pc=t;goto out;}
L51faa1:steps+=3;
r6=LD(u32,4,(8u+r5),5372577u);
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5372587u,5372582u);r4=p;pc=t;goto out;}
L51faab:steps+=10;
r7=LD(u32,4,(24u+r5),5372587u);
r3=LD(u32,4,(20u+r5),5372590u);
r0=LD(u32,4,(16u+r5),5372593u);
r1=LD(u32,4,(12u+r5),5372596u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5372599u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5372600u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5372601u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5372602u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5372610u,5372605u);r4=p;pc=t;goto out;}
L51fac2:steps+=5;
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,5372615u);r4=p;}
r1=r2;
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,5372631u,5372626u);r4=p;pc=t;goto out;}
L51fad7:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5372638u,5372633u);r4=p;pc=t;goto out;}
L51fade:steps+=12;
r1=LD(u32,4,(16u+r5),5372638u);
r2=LD(u32,4,(12u+r5),5372641u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5372644u);r4=p;}
r0=(4294967294u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5372649u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5372656u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5372657u);r4=p;}
r0=r6;
ST(u32,4,(32u+r4),r1,5372660u);
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5372669u,5372664u);r4=p;pc=t;goto out;}
L51fafd:steps+=11;
r2=LD(u32,4,(16u+r4),5372669u);
r0=(4294967294u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5372676u);r4=p;}
ST(u32,4,(24u+r4),r0,5372677u);
r0=LD(u32,4,(12u+r5),5372681u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5372684u);r4=p;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5372689u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5372690u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5372698u,5372693u);r4=p;pc=t;goto out;}
L51fb1a:steps+=3;
r0=8548032u;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5372710u,5372705u);r4=p;pc=t;goto out;}
L51fb26:steps+=9;
r0=LD(u32,4,(16u+r5),5372710u);
r2=LD(u32,4,(12u+r5),5372713u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5372716u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5372718u);r4=p;}
r1=(4294967295u+r0+(r7<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5372723u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5372724u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5372732u,5372727u);r4=p;pc=t;goto out;}
L51fb3c:steps+=9;
r0=LD(u32,4,(16u+r5),5372732u);
r1=LD(u32,4,(12u+r5),5372735u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5372738u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5372739u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5372741u);r4=p;}
r2=(4294967295u+r1+(r3<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5372746u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5372754u,5372749u);r4=p;pc=t;goto out;}
L51fb52:steps+=5;
r2=132u;
{u32 x=132u,p=r4-4;ST(u32,4,p,x,5372759u);r4=p;}
r1=r2;
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,5372775u,5372770u);r4=p;pc=t;goto out;}
L51fb67:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5372782u,5372777u);r4=p;pc=t;goto out;}
L51fb6e:steps+=11;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5372782u);r4=p;}
r0=(4294967294u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5372787u);r4=p;}
r0=LD(u32,4,(16u+r5),5372788u);
r1=(4294967294u+r0+(r7<<0));
r0=LD(u32,4,(12u+r5),5372795u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5372801u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5372802u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5372810u,5372805u);r4=p;pc=t;goto out;}
L51fb8a:steps+=10;
r2=LD(u32,4,(20u+r4),5372810u);
r0=LD(u32,4,(16u+r4),5372814u);
r1=LD(u32,4,(12u+r5),5372818u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5372821u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5372822u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5372824u);r4=p;}
r2=(4294967294u+r1+(r3<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5372829u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5372837u,5372832u);r4=p;pc=t;goto out;}
L51fba5:steps+=6;
{u32 x=LD(u32,4,r4,5372837u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5372838u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5372839u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5372842u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5372843u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51fbb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5372848u:goto L51fbb0;
case 5372868u:goto L51fbc4;
case 5372874u:goto L51fbca;
default:goto out_flags;}
L51fbb0:steps+=5;
r0=LD(u32,4,(140u+r1),5372848u);
r2=LD(u32,4,(56u+r0),5372854u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(184u+r1),5372859u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51fbca;
L51fbc4:steps+=3;
r0=LD(u32,4,(56u+r1),5372868u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5372873u);r4+=4;goto out;}
L51fbca:steps+=3;
r0=LD(u32,4,(60u+r1),5372874u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5372879u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51fbd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5372880u:goto L51fbd0;
case 5372903u:goto L51fbe7;
case 5372908u:goto L51fbec;
case 5372918u:goto L51fbf6;
case 5372949u:goto L51fc15;
case 5372954u:goto L51fc1a;
case 5372959u:goto L51fc1f;
default:goto out_flags;}
L51fbd0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5372880u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5372881u);r4=p;}
r6=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5372884u;if(X->exec(X->cpu,4,67765993996456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5372884u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5372890u;if(X->exec(X->cpu,24,67765993996464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5372890u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5372896u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5372896u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L51fbec;
L51fbe7:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5372905u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5372906u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5372907u);r4+=4;goto out;}
L51fbec:steps+=3;
r0=LD(u32,4,(0u+r6),5372908u);
r2=LD(u32,4,(316u+r0),5372910u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5372918u,5372916u);r4=p;pc=t;goto out;}
L51fbf6:steps+=6;
ST(u32,4,(4u+r4),r0,5372918u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5372922u;if(X->exec(X->cpu,17,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5372922u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5372926u;if(X->exec(X->cpu,27,67765993996464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5372926u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5372932u;if(X->exec(X->cpu,20,67765993996456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5372932u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5372938u;if(X->exec(X->cpu,18,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5372938u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5372949u,5372944u);r4=p;pc=t;goto out;}
L51fc15:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L51fc1f;
L51fc1a:steps+=1;
r0=8u;
L51fc1f:steps+=3;
{u32 x=LD(u32,4,r4,5372959u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5372960u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5372961u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51fc30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5372976u:goto L51fc30;
case 5372999u:goto L51fc47;
case 5373011u:goto L51fc53;
case 5373022u:goto L51fc5e;
case 5373036u:goto L51fc6c;
case 5373077u:goto L51fc95;
default:goto out_flags;}
L51fc30:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5372976u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5372977u);r4=p;}
r6=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5372980u;if(X->exec(X->cpu,4,67765993996456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5372980u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5372986u;if(X->exec(X->cpu,24,67765993996464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5372986u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5372992u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5372992u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L51fc53;
L51fc47:steps+=5;
r0=LD(u32,4,(140u+r6),5372999u);
r0=LD(u32,4,(56u+r0),5373005u);
{u32 x=LD(u32,4,r4,5373008u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5373009u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5373010u);r4+=4;goto out;}
L51fc53:steps+=4;
r2=LD(u32,4,(0u+r6),5373011u);
r0=LD(u32,4,(320u+r2),5373013u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5373019u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5373022u,5373020u);r4=p;pc=t;goto out;}
L51fc5e:steps+=5;
r2=LD(u32,4,(0u+r6),5373022u);
r7=r0;
r0=LD(u32,4,(316u+r2),5373026u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5373036u,5373034u);r4=p;pc=t;goto out;}
L51fc6c:steps+=9;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,5373038u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5373042u;if(X->exec(X->cpu,17,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373042u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373046u;if(X->exec(X->cpu,27,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373046u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373052u;if(X->exec(X->cpu,4,67765993996456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373052u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373058u;if(X->exec(X->cpu,32,67765993996464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373058u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373064u;if(X->exec(X->cpu,61,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373064u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373066u;if(X->exec(X->cpu,18,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373066u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5373077u,5373072u);r4=p;pc=t;goto out;}
L51fc95:steps+=6;
r1=LD(u32,4,(140u+r6),5373077u);
{u32 x=r0,y=(LD(u32,4,(56u+r1),5373083u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5373086u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5373087u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5373088u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5373089u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51fcb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5373104u:goto L51fcb0;
case 5373128u:goto L51fcc8;
case 5373142u:goto L51fcd6;
case 5373161u:goto L51fce9;
case 5373170u:goto L51fcf2;
case 5373179u:goto L51fcfb;
case 5373189u:goto L51fd05;
case 5373196u:goto L51fd0c;
case 5373204u:goto L51fd14;
case 5373220u:goto L51fd24;
case 5373224u:goto L51fd28;
case 5373248u:goto L51fd40;
case 5373261u:goto L51fd4d;
case 5373270u:goto L51fd56;
case 5373280u:goto L51fd60;
case 5373287u:goto L51fd67;
case 5373295u:goto L51fd6f;
case 5373320u:goto L51fd88;
case 5373329u:goto L51fd91;
case 5373338u:goto L51fd9a;
case 5373347u:goto L51fda3;
case 5373357u:goto L51fdad;
case 5373364u:goto L51fdb4;
case 5373372u:goto L51fdbc;
case 5373388u:goto L51fdcc;
case 5373392u:goto L51fdd0;
case 5373416u:goto L51fde8;
case 5373429u:goto L51fdf5;
case 5373438u:goto L51fdfe;
case 5373448u:goto L51fe08;
case 5373455u:goto L51fe0f;
case 5373463u:goto L51fe17;
case 5373488u:goto L51fe30;
default:goto out_flags;}
L51fcb0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5373104u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5373113u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5373114u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5373117u);
r2=LD(u32,4,(320u+r0),5373119u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5373125u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5373128u,5373126u);r4=p;pc=t;goto out;}
L51fcc8:steps+=5;
r7=r0;
r0=LD(u32,4,(0u+r6),5373130u);
r2=LD(u32,4,(324u+r0),5373132u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5373142u,5373140u);r4=p;pc=t;goto out;}
L51fcd6:steps+=4;
{u32 x=LD(u8,1,(184u+r6),5373142u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r0=(16u+r4);
if(zf)goto L51fd91;
L51fce9:steps+=2;
{u32 x=LD(u32,4,(200u+r6),5373161u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51fcfb;
L51fcf2:steps+=3;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5373170u);r4=p;}
r2=48u;
goto L51fd05;
L51fcfb:steps+=2;
{u32 x=232u,p=r4-4;ST(u32,4,p,x,5373179u);r4=p;}
r2=232u;
L51fd05:steps+=2;
r1=r2;
{u32 t=5049408u,p=r4-4;ST(u32,4,p,5373196u,5373191u);r4=p;pc=t;goto out;}
L51fd0c:steps+=2;
r1=LD(u32,4,(8u+r5),5373196u);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5373204u,5373199u);r4=p;pc=t;goto out;}
L51fd14:steps+=7;
r0=LD(u32,4,(60u+r6),5373204u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5373207u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5373208u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5373209u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5373211u);r4=p;}
r0=r1;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5373220u,5373215u);r4=p;pc=t;goto out;}
L51fd24:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L51fd40;
L51fd28:steps+=11;
r0=LD(u32,4,(60u+r6),5373224u);
r1=LD(u32,4,(8u+r5),5373227u);
r2=LD(u32,4,(0u+r6),5373230u);
r2=LD(u32,4,(312u+r2),5373232u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5373238u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5373239u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5373240u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5373242u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5373243u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5373248u,5373246u);r4=p;pc=t;goto out;}
L51fd40:steps+=3;
{u32 x=LD(u32,4,(200u+r6),5373248u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(16u+r4);
if(!zf)goto L51fd56;
L51fd4d:steps+=3;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5373261u);r4=p;}
r2=48u;
goto L51fd60;
L51fd56:steps+=2;
{u32 x=232u,p=r4-4;ST(u32,4,p,x,5373270u);r4=p;}
r2=232u;
L51fd60:steps+=2;
r1=r2;
{u32 t=5049408u,p=r4-4;ST(u32,4,p,5373287u,5373282u);r4=p;pc=t;goto out;}
L51fd67:steps+=2;
r1=LD(u32,4,(8u+r5),5373287u);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5373295u,5373290u);r4=p;pc=t;goto out;}
L51fd6f:steps+=11;
r1=LD(u32,4,(56u+r6),5373295u);
r0=LD(u32,4,(60u+r6),5373298u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5373301u);r4=p;}
r0=LD(u32,4,(8u+r5),5373302u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5373309u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5373310u);r4=p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5373314u);r4=p;}
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5373320u,5373315u);r4=p;pc=t;goto out;}
L51fd88:steps+=6;
{u32 x=LD(u32,4,r4,5373320u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5373321u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5373322u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5373325u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5373326u);r4+=8;goto out;}
L51fd91:steps+=2;
{u32 x=LD(u32,4,(200u+r6),5373329u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51fda3;
L51fd9a:steps+=3;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5373338u);r4=p;}
r2=48u;
goto L51fdad;
L51fda3:steps+=2;
{u32 x=232u,p=r4-4;ST(u32,4,p,x,5373347u);r4=p;}
r2=232u;
L51fdad:steps+=2;
r1=r2;
{u32 t=5049408u,p=r4-4;ST(u32,4,p,5373364u,5373359u);r4=p;pc=t;goto out;}
L51fdb4:steps+=2;
r1=LD(u32,4,(8u+r5),5373364u);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5373372u,5373367u);r4=p;pc=t;goto out;}
L51fdbc:steps+=7;
r2=LD(u32,4,(56u+r6),5373372u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5373375u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5373376u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5373377u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5373379u);r4=p;}
r0=r1;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5373388u,5373383u);r4=p;pc=t;goto out;}
L51fdcc:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L51fde8;
L51fdd0:steps+=11;
r1=LD(u32,4,(56u+r6),5373392u);
r0=LD(u32,4,(0u+r6),5373395u);
r2=LD(u32,4,(8u+r5),5373397u);
r0=LD(u32,4,(312u+r0),5373400u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5373406u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5373407u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5373408u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5373409u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5373411u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5373416u,5373414u);r4=p;pc=t;goto out;}
L51fde8:steps+=3;
{u32 x=LD(u32,4,(200u+r6),5373416u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(16u+r4);
if(!zf)goto L51fdfe;
L51fdf5:steps+=3;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5373429u);r4=p;}
r2=48u;
goto L51fe08;
L51fdfe:steps+=2;
{u32 x=232u,p=r4-4;ST(u32,4,p,x,5373438u);r4=p;}
r2=232u;
L51fe08:steps+=2;
r1=r2;
{u32 t=5049408u,p=r4-4;ST(u32,4,p,5373455u,5373450u);r4=p;pc=t;goto out;}
L51fe0f:steps+=2;
r1=LD(u32,4,(8u+r5),5373455u);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5373463u,5373458u);r4=p;pc=t;goto out;}
L51fe17:steps+=11;
r1=LD(u32,4,(60u+r6),5373463u);
r2=LD(u32,4,(56u+r6),5373466u);
r0=LD(u32,4,(8u+r5),5373469u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5373476u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5373477u);r4=p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5373480u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5373481u);r4=p;}
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5373488u,5373483u);r4=p;pc=t;goto out;}
L51fe30:steps+=6;
{u32 x=LD(u32,4,r4,5373488u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5373489u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5373490u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5373493u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5373494u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51fe40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5373504u:goto L51fe40;
case 5373545u:goto L51fe69;
case 5373553u:goto L51fe71;
case 5373555u:goto L51fe73;
case 5373570u:goto L51fe82;
case 5373578u:goto L51fe8a;
case 5373580u:goto L51fe8c;
case 5373599u:goto L51fe9f;
case 5373603u:goto L51fea3;
case 5373605u:goto L51fea5;
case 5373626u:goto L51feba;
case 5373643u:goto L51fecb;
case 5373660u:goto L51fedc;
case 5373670u:goto L51fee6;
case 5373685u:goto L51fef5;
case 5373699u:goto L51ff03;
case 5373713u:goto L51ff11;
case 5373714u:goto L51ff12;
case 5373731u:goto L51ff23;
case 5373762u:goto L51ff42;
default:goto out_flags;}
L51fe40:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5373507u);r4=p;}
r6=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373510u;if(X->exec(X->cpu,4,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373510u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373516u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373516u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373520u;if(X->exec(X->cpu,4,67765993996456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373520u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373526u;if(X->exec(X->cpu,32,67765993996464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373526u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373532u;if(X->exec(X->cpu,36,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373532u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373538u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373538u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L51fe71;
L51fe69:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373545u;if(X->exec(X->cpu,5,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373545u;}LOAD_REGS;LOAD_FLAGS;
goto L51fe73;
L51fe71:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373553u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373553u;}LOAD_REGS;LOAD_FLAGS;
L51fe73:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373555u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373555u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373557u;if(X->exec(X->cpu,36,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373557u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373563u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373563u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51fe8a;
L51fe82:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373570u;if(X->exec(X->cpu,5,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373570u;}LOAD_REGS;LOAD_FLAGS;
goto L51fe8c;
L51fe8a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373578u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373578u;}LOAD_REGS;LOAD_FLAGS;
L51fe8c:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373580u;if(X->exec(X->cpu,4,67765993996456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373580u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373586u;if(X->exec(X->cpu,24,67765993996464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373586u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373592u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373592u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51fea3;
L51fe9f:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L51fea5;
L51fea3:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L51fea5:steps+=8;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5373607u);r4=p;}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(8u+r4),((r0>>0)&255u),5373611u);
r0=LD(u32,4,(0u+r6),5373615u);
r2=LD(u32,4,(148u+r0),5373617u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5373623u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5373626u,5373624u);r4=p;pc=t;goto out;}
L51feba:steps+=5;
r1=LD(u32,4,(140u+r6),5373626u);
r0=LD(u32,4,(0u+r1),5373632u);
r2=LD(u32,4,(148u+r0),5373634u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5373640u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5373643u,5373641u);r4=p;pc=t;goto out;}
L51fecb:steps+=5;
r1=LD(u32,4,(144u+r6),5373643u);
r0=LD(u32,4,(0u+r1),5373649u);
r2=LD(u32,4,(148u+r0),5373651u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5373657u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5373660u,5373658u);r4=p;pc=t;goto out;}
L51fedc:steps+=3;
{u32 x=LD(u8,1,(148u+r6),5373660u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5373667u);r4+=4;r3=x;}
if(zf)goto L51ff12;
L51fee6:steps+=7;
r0=LD(u32,4,(0u+r6),5373670u);
r2=LD(u32,4,(124u+r0),5373672u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5373675u);r4=p;}
r7=LD(u32,4,(8u+r4),5373676u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5373680u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5373685u,5373683u);r4=p;pc=t;goto out;}
L51fef5:steps+=5;
r1=LD(u32,4,(144u+r6),5373685u);
r0=LD(u32,4,(0u+r1),5373691u);
r2=LD(u32,4,(124u+r0),5373693u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5373696u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5373699u,5373697u);r4=p;pc=t;goto out;}
L51ff03:steps+=5;
r1=LD(u32,4,(140u+r6),5373699u);
r0=LD(u32,4,(0u+r1),5373705u);
r2=LD(u32,4,(124u+r0),5373707u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5373710u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5373713u,5373711u);r4=p;pc=t;goto out;}
L51ff11:steps+=1;
{u32 x=LD(u32,4,r4,5373713u);r4+=4;r7=x;}
L51ff12:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373714u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373714u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373718u;if(X->exec(X->cpu,24,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373718u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373724u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373724u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L51ff42;
L51ff23:steps+=9;
r1=LD(u32,4,(220u+r6),5373731u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5373737u;if(X->exec(X->cpu,4,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373737u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),5373743u);
r2=LD(u32,4,(152u+r6),5373745u);
r0=LD(u32,4,(0u+r0),5373751u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5373756u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373756u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5373759u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5373762u,5373760u);r4=p;pc=t;goto out;}
L51ff42:steps+=3;
{u32 x=LD(u32,4,r4,5373762u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5373766u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51ff50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5373776u:goto L51ff50;
case 5373835u:goto L51ff8b;
case 5373849u:goto L51ff99;
case 5373879u:goto L51ffb7;
default:goto out_flags;}
L51ff50:steps+=18;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5373779u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5373780u);r4=p;}
r6=r1;
r0=LD(u32,4,(140u+r6),5373783u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5373789u;if(X->exec(X->cpu,4,67765993996456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373789u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(20u+r4),5373795u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5373799u;if(X->exec(X->cpu,32,67765993996464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373799u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(LD(u32,4,(56u+r0),5373805u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5373808u);r4=p;}
r7=LD(u32,4,(0u+r6),5373809u);
r2=LD(u32,4,(320u+r7),5373811u);
ST(u32,4,(24u+r4),r1,5373817u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5373821u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373821u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373827u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373827u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373829u;if(X->exec(X->cpu,5,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373829u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5373835u,5373833u);r4=p;pc=t;goto out;}
L51ff8b:steps+=5;
r3=r0;
r0=LD(u32,4,(0u+r6),5373837u);
r2=LD(u32,4,(316u+r0),5373839u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5373849u,5373847u);r4=p;pc=t;goto out;}
L51ff99:steps+=9;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5373851u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5373855u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373855u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(292u+r7),5373859u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373870u;if(X->exec(X->cpu,19,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373870u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373874u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373874u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5373879u,5373877u);r4=p;pc=t;goto out;}
L51ffb7:steps+=5;
{u32 x=LD(u32,4,r4,5373879u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5373880u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5373881u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5373885u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f51ffc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5373888u:goto L51ffc0;
case 5373928u:goto L51ffe8;
case 5373939u:goto L51fff3;
case 5373942u:goto L51fff6;
case 5373953u:goto L520001;
case 5373968u:goto L520010;
default:goto out_flags;}
L51ffc0:steps+=9;
r0=r1;
r2=LD(u32,4,(4294967160u+r0),5373890u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5373896u;if(X->exec(X->cpu,4,66116726554648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373896u;}LOAD_REGS;LOAD_FLAGS;
r1=(4294967160u+r0);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r4),5373908u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r0),0u,5373913u);
r0=LD(u32,4,(292u+r2),5373920u);
if(!zf)goto L51fff6;
L51ffe8:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373928u;if(X->exec(X->cpu,32,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373928u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373934u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373934u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5373939u,5373937u);r4=p;pc=t;goto out;}
L51fff3:steps+=1;
{pc=LD(u32,4,r4,5373939u);r4+=8;goto out;}
L51fff6:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373942u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373942u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5373948u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5373948u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5373953u,5373951u);r4=p;pc=t;goto out;}
L520001:steps+=1;
{pc=LD(u32,4,r4,5373953u);r4+=8;goto out;}
L520010:steps+=1;
{pc=LD(u32,4,r4,5373968u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f520020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5373984u:goto L520020;
case 5373998u:goto L52002e;
case 5374004u:goto L520034;
case 5374015u:goto L52003f;
case 5374021u:goto L520045;
case 5374030u:goto L52004e;
case 5374056u:goto L520068;
case 5374063u:goto L52006f;
default:goto out_flags;}
L520020:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5373984u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(72u+r6),5373987u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r6),z,5373987u);}
{u32 x=LD(u32,4,(8u+r4),5373991u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52003f;
L52002e:steps+=2;
{u32 x=LD(u32,4,(72u+r6),5373998u),y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L52006f;
L520034:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5374004u;if(X->exec(X->cpu,4,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5374004u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5374007u;if(X->exec(X->cpu,32,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5374007u;}LOAD_REGS;LOAD_FLAGS;
goto L52004e;
L52003f:steps+=2;
{u32 x=LD(u32,4,(72u+r6),5374015u),y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L52006f;
L520045:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5374021u;if(X->exec(X->cpu,4,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5374021u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5374024u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5374024u;}LOAD_REGS;LOAD_FLAGS;
L52004e:steps+=6;
r0=LD(u32,4,(4294967160u+r6),5374030u);
r2=LD(u32,4,(292u+r0),5374036u);
r1=(4294967160u+r6);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5374051u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5374051u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5374056u,5374054u);r4=p;pc=t;goto out;}
L520068:steps+=1;
ST(u32,4,(72u+r6),24u,5374056u);
L52006f:steps+=2;
{u32 x=LD(u32,4,r4,5374063u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5374064u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f520080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5374080u:goto L520080;
case 5374097u:goto L520091;
case 5374112u:goto L5200a0;
case 5374121u:goto L5200a9;
case 5374147u:goto L5200c3;
case 5374152u:goto L5200c8;
case 5374171u:goto L5200db;
case 5374176u:goto L5200e0;
case 5374196u:goto L5200f4;
case 5374226u:goto L520112;
case 5374241u:goto L520121;
case 5374267u:goto L52013b;
case 5374272u:goto L520140;
case 5374291u:goto L520153;
case 5374296u:goto L520158;
case 5374312u:goto L520168;
case 5374342u:goto L520186;
case 5374352u:goto L520190;
default:goto out_flags;}
L520080:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5374080u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5374089u);r4=p;}
r6=r1;
{u32 t=5357216u,p=r4-4;ST(u32,4,p,5374097u,5374092u);r4=p;pc=t;goto out;}
L520091:steps+=3;
r0=LD(u32,4,(200u+r6),5374097u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L520121;
L5200a0:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L520190;
L5200a9:steps+=8;
r1=LD(u32,4,(216u+r6),5374121u);
r0=LD(u32,4,(0u+r6),5374127u);
r2=LD(u32,4,(212u+r6),5374129u);
r0=LD(u32,4,(336u+r0),5374135u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5374141u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5374142u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5374147u,5374145u);r4=p;pc=t;goto out;}
L5200c3:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5200e0;
L5200c8:steps+=5;
r2=LD(u32,4,(0u+r6),5374152u);
r0=LD(u32,4,(68u+r2),5374154u);
r1=r6;
ST(u32,4,(200u+r6),0u,5374159u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5374171u,5374169u);r4=p;pc=t;goto out;}
L5200db:steps+=4;
{u32 x=LD(u32,4,r4,5374171u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5374174u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5374175u);r4+=4;goto out;}
L5200e0:steps+=3;
{u32 x=LD(u32,4,(204u+r6),5374176u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(204u+r6),z,5374176u);}
{u32 x=LD(u32,4,(204u+r6),5374183u),y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L520190;
L5200f4:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5374196u;if(X->exec(X->cpu,4,67765993996464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5374196u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r6),5374202u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5374204u;if(X->exec(X->cpu,18,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5374204u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(292u+r2),5374210u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5374221u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5374221u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5374226u,5374224u);r4=p;pc=t;goto out;}
L520112:steps+=5;
ST(u32,4,(204u+r6),20u,5374226u);
{u32 x=LD(u32,4,r4,5374236u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5374239u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5374240u);r4+=4;goto out;}
L520121:steps+=8;
r0=LD(u32,4,(216u+r6),5374241u);
r1=LD(u32,4,(212u+r6),5374247u);
r2=LD(u32,4,(0u+r6),5374253u);
r2=LD(u32,4,(336u+r2),5374255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5374261u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5374262u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5374267u,5374265u);r4=p;pc=t;goto out;}
L52013b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L520158;
L520140:steps+=5;
r0=LD(u32,4,(0u+r6),5374272u);
r2=LD(u32,4,(68u+r0),5374274u);
r1=r6;
ST(u32,4,(200u+r6),0u,5374279u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5374291u,5374289u);r4=p;pc=t;goto out;}
L520153:steps+=4;
{u32 x=LD(u32,4,r4,5374291u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5374294u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5374295u);r4+=4;goto out;}
L520158:steps+=3;
{u32 x=LD(u32,4,(204u+r6),5374296u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(204u+r6),z,5374296u);}
{u32 x=LD(u32,4,(204u+r6),5374303u),y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L520190;
L520168:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5374312u;if(X->exec(X->cpu,4,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5374312u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r6),5374318u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5374320u;if(X->exec(X->cpu,32,67765993996464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5374320u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(292u+r0),5374326u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5374337u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5374337u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5374342u,5374340u);r4=p;pc=t;goto out;}
L520186:steps+=1;
ST(u32,4,(204u+r6),20u,5374342u);
L520190:steps+=4;
{u32 x=LD(u32,4,r4,5374352u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5374355u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5374356u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5201a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5374368u:goto L5201a0;
case 5374385u:goto L5201b1;
case 5374389u:goto L5201b5;
case 5374399u:goto L5201bf;
case 5374403u:goto L5201c3;
case 5374411u:goto L5201cb;
case 5374424u:goto L5201d8;
case 5374438u:goto L5201e6;
default:goto out_flags;}
L5201a0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5374368u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(184u+r6),5374371u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5374378u);r4=p;}
r7=LD(u32,4,(12u+r4),5374379u);
if(!zf)goto L5201b5;
L5201b1:steps+=1;
r7=LD(u32,4,(16u+r4),5374385u);
L5201b5:steps+=3;
r0=LD(u32,4,(0u+r6),5374389u);
r2=LD(u32,4,(324u+r0),5374391u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5374399u,5374397u);r4=p;pc=t;goto out;}
L5201bf:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5201cb;
L5201c3:steps+=4;
{u32 x=LD(u32,4,r4,5374403u);r4+=4;r7=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5374407u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5374408u);r4+=12;goto out;}
L5201cb:steps+=5;
r0=LD(u32,4,(0u+r6),5374411u);
r2=LD(u32,4,(324u+r0),5374413u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5374419u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5374424u,5374422u);r4=p;pc=t;goto out;}
L5201d8:steps+=5;
r3=r0;
r0=LD(u32,4,(0u+r6),5374426u);
r2=LD(u32,4,(320u+r0),5374428u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5374438u,5374436u);r4=p;pc=t;goto out;}
L5201e6:steps+=8;
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5374444u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5374445u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
{u32 x=LD(u32,4,r4,5374449u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5374450u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f520200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5374464u:goto L520200;
case 5374487u:goto L520217;
case 5374499u:goto L520223;
case 5374504u:goto L520228;
case 5374508u:goto L52022c;
case 5374517u:goto L520235;
case 5374547u:goto L520253;
case 5374559u:goto L52025f;
case 5374578u:goto L520272;
case 5374614u:goto L520296;
case 5374644u:goto L5202b4;
case 5374654u:goto L5202be;
case 5374664u:goto L5202c8;
default:goto out_flags;}
L520200:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5374464u);r4=p;}
r5=LD(u32,4,(8u+r4),5374465u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5374469u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(86u+r6),5374472u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5374476u);r4=p;}
r7=LD(u32,4,(20u+r4),5374477u);
if(!zf)goto L5202c8;
L520217:steps+=5;
r0=LD(u32,4,(0u+r6),5374487u);
r2=LD(u32,4,(336u+r0),5374489u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5374495u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5374496u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5374499u,5374497u);r4=p;pc=t;goto out;}
L520223:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L520296;
L520228:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52025f;
L52022c:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5202c8;
L520235:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5374517u;if(X->exec(X->cpu,4,67765993996464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5374517u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r6),5374523u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5374525u;if(X->exec(X->cpu,18,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5374525u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(292u+r0),5374531u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5374542u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5374542u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5374547u,5374545u);r4=p;pc=t;goto out;}
L520253:steps+=2;
ST(u32,4,(200u+r6),2u,5374547u);
goto L5202be;
L52025f:steps+=5;
r0=LD(u32,4,(0u+r6),5374559u);
r2=LD(u32,4,(324u+r0),5374561u);
r1=r6;
ST(u8,1,(185u+r6),1u,5374569u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5374578u,5374576u);r4=p;pc=t;goto out;}
L520272:steps+=9;
ST(u32,4,(196u+r6),r7,5374578u);
ST(u32,4,(216u+r6),r7,5374584u);
{u32 x=LD(u32,4,r4,5374590u);r4+=4;r7=x;}
ST(u32,4,(192u+r6),r5,5374591u);
ST(u32,4,(212u+r6),r5,5374597u);
ST(u32,4,(188u+r6),r0,5374603u);
{u32 x=LD(u32,4,r4,5374609u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5374610u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5374611u);r4+=20;goto out;}
L520296:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5374614u;if(X->exec(X->cpu,4,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5374614u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r6),5374620u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5374622u;if(X->exec(X->cpu,32,67765993996464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5374622u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(292u+r0),5374628u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5374639u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5374639u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5374644u,5374642u);r4=p;pc=t;goto out;}
L5202b4:steps+=1;
ST(u32,4,(200u+r6),1u,5374644u);
L5202be:steps+=1;
ST(u32,4,(204u+r6),0u,5374654u);
L5202c8:steps+=6;
ST(u32,4,(216u+r6),r7,5374664u);
{u32 x=LD(u32,4,r4,5374670u);r4+=4;r7=x;}
ST(u32,4,(212u+r6),r5,5374671u);
{u32 x=LD(u32,4,r4,5374677u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5374678u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5374679u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5202e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5374688u:goto L5202e0;
case 5374709u:goto L5202f5;
default:goto out_flags;}
L5202e0:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(200u+r1),r0,5374690u);
ST(u8,1,(185u+r1),((r0>>0)&255u),5374696u);
r0=LD(u32,4,(0u+r1),5374702u);
r2=LD(u32,4,(68u+r0),5374704u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5374709u,5374707u);r4=p;pc=t;goto out;}
L5202f5:steps+=1;
{pc=LD(u32,4,r4,5374709u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f520300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5374720u:goto L520300;
case 5374732u:goto L52030c;
case 5374742u:goto L520316;
case 5374773u:goto L520335;
case 5374794u:goto L52034a;
case 5374823u:goto L520367;
case 5374844u:goto L52037c;
default:goto out_flags;}
L520300:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5374720u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(185u+r6),5374723u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52037c;
L52030c:steps+=3;
{u32 x=LD(u8,1,(184u+r6),5374732u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5374739u);r4=p;}
if(zf)goto L52034a;
L520316:steps+=9;
r1=LD(u32,4,(188u+r6),5374742u);
{u32 x=r1,y=(LD(u32,4,(192u+r6),5374748u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(12u+r4),5374754u);
r0=LD(u32,4,(0u+r6),5374758u);
r2=LD(u32,4,(332u+r0),5374760u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5374768u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5374773u,5374771u);r4=p;pc=t;goto out;}
L520335:steps+=6;
r0=LD(u32,4,(16u+r4),5374773u);
ST(u32,4,(212u+r6),r7,5374777u);
{u32 x=LD(u32,4,r4,5374783u);r4+=4;r7=x;}
ST(u32,4,(216u+r6),r0,5374784u);
{u32 x=LD(u32,4,r4,5374790u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5374791u);r4+=12;goto out;}
L52034a:steps+=8;
r0=LD(u32,4,(188u+r6),5374794u);
{u32 x=r0,y=(LD(u32,4,(196u+r6),5374800u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(16u+r4),5374806u);
r2=LD(u32,4,(0u+r6),5374810u);
r2=LD(u32,4,(332u+r2),5374812u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5374820u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5374823u,5374821u);r4=p;pc=t;goto out;}
L520367:steps+=6;
r0=LD(u32,4,(12u+r4),5374823u);
ST(u32,4,(216u+r6),r7,5374827u);
{u32 x=LD(u32,4,r4,5374833u);r4+=4;r7=x;}
ST(u32,4,(212u+r6),r0,5374834u);
{u32 x=LD(u32,4,r4,5374840u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5374841u);r4+=12;goto out;}
L52037c:steps+=6;
r1=LD(u32,4,(8u+r4),5374844u);
r2=LD(u32,4,(12u+r4),5374848u);
ST(u32,4,(212u+r6),r1,5374852u);
ST(u32,4,(216u+r6),r2,5374858u);
{u32 x=LD(u32,4,r4,5374864u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5374865u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5203a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5374880u:goto L5203a0;
case 5374924u:goto L5203cc;
case 5375022u:goto L52042e;
case 5375031u:goto L520437;
case 5375051u:goto L52044b;
default:goto out_flags;}
L5203a0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5374880u);r4=p;}
{u32 x=7847668u,p=r4-4;ST(u32,4,p,x,5374882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5374887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5374893u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5374894u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5374895u);r4=p;}
r0=LD(u32,4,(8474856u),5374896u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5374903u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5374908u);
r6=LD(u32,4,(28u+r4),5374914u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5374918u);r4=p;}
{u32 t=5355552u,p=r4-4;ST(u32,4,p,5374924u,5374919u);r4=p;pc=t;goto out;}
L5203cc:steps+=18;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,5374926u);
ST(u32,4,(136u+r6),8040128u,5374930u);
ST(u32,4,(0u+r6),8099588u,5374940u);
ST(u32,4,(136u+r6),8099928u,5374946u);
ST(u32,4,(160u+r6),r3,5374956u);
ST(u32,4,(164u+r6),r3,5374962u);
ST(u32,4,(168u+r6),r3,5374968u);
ST(u32,4,(176u+r6),r3,5374974u);
ST(u32,4,(180u+r6),r3,5374980u);
ST(u32,4,(184u+r6),r3,5374986u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(20u+r4),2u,5374997u);
ST(u32,4,(152u+r6),r3,5375002u);
ST(u32,4,(208u+r6),r0,5375008u);
ST(u32,4,(212u+r6),r0,5375014u);
if(zf)goto L520437;
L52042e:steps+=4;
r0=LD(u32,4,(0u+r7),5375022u);
r2=LD(u32,4,(16u+r0),5375024u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5375031u,5375029u);r4=p;pc=t;goto out;}
L520437:steps+=5;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5375031u);r4=p;}
{u32 x=8489960u,p=r4-4;ST(u32,4,p,x,5375033u);r4=p;}
r1=r6;
ST(u32,4,(236u+r6),r0,5375040u);
{u32 t=5356176u,p=r4-4;ST(u32,4,p,5375051u,5375046u);r4=p;pc=t;goto out;}
L52044b:steps+=25;
SAVE_REGS;SAVE_FLAGS;*X->eip=5375051u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5375051u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(32u+r4),5375053u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5375057u;if(X->exec(X->cpu,30,67765993996480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5375057u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(36u+r4),5375063u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5375067u;if(X->exec(X->cpu,5,67765993996488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5375067u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(140u+r6),r0,5375073u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(229u+r6),((r0>>0)&255u),5375081u);
ST(u8,1,(241u+r6),((r0>>0)&255u),5375087u);
ST(u32,4,(144u+r6),r7,5375093u);
ST(u32,4,(216u+r6),r1,5375099u);
ST(u32,4,(220u+r6),r3,5375105u);
ST(u32,4,(224u+r6),r3,5375111u);
ST(u32,4,(148u+r6),r3,5375117u);
ST(u8,1,(228u+r6),((r3>>0)&255u),5375123u);
ST(u32,4,(232u+r6),r3,5375129u);
ST(u8,1,(240u+r6),((r3>>0)&255u),5375135u);
r0=r6;
r1=LD(u32,4,(12u+r4),5375143u);
ST(u32,4,(0u+X->fs),r1,5375147u);
{u32 x=LD(u32,4,r4,5375154u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5375155u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5375156u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5375160u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5204c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5375168u:goto L5204c0;
case 5375176u:goto L5204c8;
case 5375183u:goto L5204cf;
case 5375189u:goto L5204d5;
case 5375192u:goto L5204d8;
default:goto out_flags;}
L5204c0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5375168u);r4=p;}
r6=r1;
{u32 t=5375200u,p=r4-4;ST(u32,4,p,5375176u,5375171u);r4=p;pc=t;goto out;}
L5204c8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5375176u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5204d8;
L5204cf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5375183u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5375189u,5375184u);r4=p;pc=t;goto out;}
L5204d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5204d8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5375194u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5375195u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5204e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5375200u:goto L5204e0;
case 5375236u:goto L520504;
case 5375242u:goto L52050a;
case 5375245u:goto L52050d;
case 5375273u:goto L520529;
case 5375289u:goto L520539;
case 5375304u:goto L520548;
case 5375307u:goto L52054b;
default:goto out_flags;}
L5204e0:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5375203u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5375204u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8099588u,5375207u);
ST(u32,4,(136u+r6),8099928u,5375213u);
r0=LD(u32,4,(176u+r6),5375223u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5375233u);r4=p;}
if(zf)goto L52050d;
L520504:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5375236u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5375242u,5375237u);r4=p;pc=t;goto out;}
L52050a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52050d:steps+=6;
ST(u32,4,(176u+r6),r3,5375245u);
ST(u32,4,(180u+r6),r3,5375251u);
ST(u32,4,(184u+r6),r3,5375257u);
r0=LD(u32,4,(160u+r6),5375263u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52054b;
L520529:steps+=4;
r1=LD(u32,4,(16u+r4),5375273u);
r7=LD(u32,4,(164u+r6),5375277u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5375283u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,5375289u,5375284u);r4=p;pc=t;goto out;}
L520539:steps+=4;
r2=LD(u32,4,(160u+r6),5375289u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5375298u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5375304u,5375299u);r4=p;pc=t;goto out;}
L520548:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52054b:steps+=9;
ST(u32,4,(160u+r6),r3,5375307u);
ST(u32,4,(164u+r6),r3,5375313u);
ST(u32,4,(168u+r6),r3,5375319u);
r1=r6;
{u32 x=LD(u32,4,r4,5375327u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5375328u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5375329u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=5355728u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f520570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5375344u:goto L520570;
case 5375357u:goto L52057d;
case 5375366u:goto L520586;
case 5375390u:goto L52059e;
default:goto out_flags;}
L520570:steps+=5;
r0=LD(u32,4,(4u+r4),5375344u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5375348u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5375349u);r4=p;}
r6=r1;
{u32 t=5348016u,p=r4-4;ST(u32,4,p,5375357u,5375352u);r4=p;pc=t;goto out;}
L52057d:steps+=2;
{u32 x=LD(u32,4,(216u+r6),5375357u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52059e;
L520586:steps+=7;
r1=LD(u32,4,(216u+r6),5375366u);
r0=LD(u32,4,(140u+r6),5375372u);
r2=LD(u32,4,(0u+r1),5375378u);
{u32 x=LD(u32,4,r4,5375380u);r4+=4;r6=x;}
ST(u32,4,(4u+r4),r0,5375381u);
r2=LD(u32,4,(4u+r2),5375385u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
L52059e:steps+=2;
{u32 x=LD(u32,4,r4,5375390u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5375391u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5205b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5375408u:goto L5205b0;
case 5375488u:goto L520600;
case 5375519u:goto L52061f;
case 5375524u:goto L520624;
case 5375572u:goto L520654;
case 5375588u:goto L520664;
case 5375607u:goto L520677;
case 5375629u:goto L52068d;
case 5375645u:goto L52069d;
case 5375655u:goto L5206a7;
case 5375658u:goto L5206aa;
case 5375670u:goto L5206b6;
case 5375676u:goto L5206bc;
case 5375681u:goto L5206c1;
case 5375690u:goto L5206ca;
case 5375715u:goto L5206e3;
case 5375731u:goto L5206f3;
case 5375740u:goto L5206fc;
case 5375750u:goto L520706;
case 5375753u:goto L520709;
case 5375784u:goto L520728;
case 5375794u:goto L520732;
case 5375803u:goto L52073b;
case 5375837u:goto L52075d;
case 5375839u:goto L52075f;
case 5375864u:goto L520778;
case 5375880u:goto L520788;
case 5375889u:goto L520791;
case 5375899u:goto L52079b;
case 5375902u:goto L52079e;
case 5375923u:goto L5207b3;
case 5375929u:goto L5207b9;
case 5375934u:goto L5207be;
case 5375939u:goto L5207c3;
case 5375942u:goto L5207c6;
case 5375971u:goto L5207e3;
default:goto out_flags;}
L5205b0:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5375408u);r4=p;}
{u32 x=7827872u,p=r4-4;ST(u32,4,p,x,5375410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5375415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5375421u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5375425u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,5375432u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5375436u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5375437u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5375438u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5375439u);r4=p;}
r0=LD(u32,4,(8474856u),5375440u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5375447u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5375452u);
r6=LD(u32,4,(104u+r4),5375458u);
r3=LD(u32,4,(108u+r4),5375462u);
r5=r1;
r0=LD(u32,4,(160u+r5),5375468u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,5375478u);
ST(u32,4,(52u+r4),r7,5375482u);
if(zf)goto L52061f;
L520600:steps+=11;
r1=LD(u32,4,(164u+r5),5375488u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5375501u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5375501u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L520624;
L52061f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5375524u,5375519u);r4=p;pc=t;goto out;}
L520624:steps+=12;
r1=LD(u32,4,(160u+r5),5375524u);
r0=(0u+(r3<<3));
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5375537u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r1+(r0<<2));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5375544u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5375545u);r4=p;}
r1=(68u+r4);
ST(u32,4,(92u+r4),15u,5375550u);
ST(u32,4,(88u+r4),r7,5375558u);
ST(u8,1,(72u+r4),0u,5375562u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5375572u,5375567u);r4=p;pc=t;goto out;}
L520654:steps+=4;
ST(u32,4,(96u+r4),r7,5375572u);
r2=LD(u32,4,(76u+r4),5375576u);
{u32 x=r2,y=(LD(u32,4,(232u+r5),5375580u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5206bc;
L520664:steps+=5;
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5375592u);r4=p;}
r7=8050012u;
r6=(24u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5375607u,5375602u);r4=p;pc=t;goto out;}
L520677:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5375610u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5375612u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5375614u);r4=p;}
r1=(68u+r4);
ST(u8,1,(108u+r4),1u,5375619u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5375629u,5375624u);r4=p;pc=t;goto out;}
L52068d:steps+=4;
r7=16u;
ST(u8,1,(96u+r4),0u,5375634u);
{u32 x=LD(u32,4,(44u+r4),5375639u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5206aa;
L52069d:steps+=3;
r1=LD(u32,4,(24u+r4),5375645u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5375649u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5375655u,5375650u);r4=p;pc=t;goto out;}
L5206a7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5206aa:steps+=3;
r2=LD(u32,4,(76u+r4),5375658u);
{u32 x=r2,y=(LD(u32,4,(232u+r5),5375662u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5375588u;goto out_flags;}goto L520664;}
L5206b6:steps+=2;
r6=LD(u32,4,(48u+r4),5375670u);
goto L5206c1;
L5206bc:steps+=1;
r7=16u;
L5206c1:steps+=2;
{u32 x=LD(u8,1,(228u+r5),5375681u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L520732;
L5206ca:steps+=8;
r5=LD(u32,4,(224u+r5),5375690u);
r0=LD(u32,4,(0u+r5),5375696u);
r2=LD(u32,4,(280u+r0),5375699u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5375705u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5375710u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5375715u,5375713u);r4=p;pc=t;goto out;}
L5206e3:steps+=5;
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5375719u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5375720u);r4=p;}
ST(u8,1,(104u+r4),2u,5375721u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5375731u,5375726u);r4=p;pc=t;goto out;}
L5206f3:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),5375734u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L520709;
L5206fc:steps+=3;
r2=LD(u32,4,(24u+r4),5375740u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5375744u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5375750u,5375745u);r4=p;pc=t;goto out;}
L520706:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520709:steps+=5;
{u32 x=LD(u32,4,(80u+r4),5375753u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,5375757u);
ST(u32,4,(40u+r4),0u,5375765u);
ST(u8,1,(24u+r4),0u,5375773u);
if(cf)goto L5207c6;
L520728:steps+=3;
r0=LD(u32,4,(60u+r4),5375784u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5375788u);r4=p;}
goto L5207be;
L520732:steps+=2;
{u32 x=LD(u32,4,(224u+r5),5375794u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52075f;
L52073b:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5375803u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5375805u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5375811u);r4=p;}
ST(u32,4,(24u+r6),15u,5375812u);
ST(u32,4,(20u+r6),0u,5375819u);
r1=r6;
ST(u8,1,(4u+r6),0u,5375828u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5375837u,5375832u);r4=p;pc=t;goto out;}
L52075d:steps+=1;
goto L5207b3;
L52075f:steps+=8;
r5=LD(u32,4,(224u+r5),5375839u);
r0=LD(u32,4,(0u+r5),5375845u);
r2=LD(u32,4,(280u+r0),5375848u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5375854u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5375859u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5375864u,5375862u);r4=p;pc=t;goto out;}
L520778:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5375864u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5375869u);r4=p;}
ST(u8,1,(104u+r4),3u,5375870u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5375880u,5375875u);r4=p;pc=t;goto out;}
L520788:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),5375883u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52079e;
L520791:steps+=3;
r1=LD(u32,4,(24u+r4),5375889u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5375893u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5375899u,5375894u);r4=p;pc=t;goto out;}
L52079b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52079e:steps+=3;
ST(u32,4,(44u+r4),15u,5375902u);
ST(u32,4,(40u+r4),0u,5375910u);
ST(u8,1,(24u+r4),0u,5375918u);
L5207b3:steps+=2;
{u32 x=LD(u32,4,(80u+r4),5375923u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5207c6;
L5207b9:steps+=2;
r2=LD(u32,4,(60u+r4),5375929u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5375933u);r4=p;}
L5207be:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5375939u,5375934u);r4=p;pc=t;goto out;}
L5207c3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5207c6:steps+=11;
r0=r6;
r1=LD(u32,4,(88u+r4),5375944u);
ST(u32,4,(0u+X->fs),r1,5375948u);
{u32 x=LD(u32,4,r4,5375955u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5375956u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5375957u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5375958u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5375959u);r4+=4;r3=x;}
r1=LD(u32,4,(64u+r4),5375960u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5375971u,5375966u);r4=p;pc=t;goto out;}
L5207e3:steps+=2;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5375974u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5207f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5375984u:goto L5207f0;
case 5376055u:goto L520837;
case 5376063u:goto L52083f;
case 5376096u:goto L520860;
case 5376120u:goto L520878;
case 5376163u:goto L5208a3;
case 5376180u:goto L5208b4;
case 5376204u:goto L5208cc;
case 5376210u:goto L5208d2;
case 5376214u:goto L5208d6;
case 5376230u:goto L5208e6;
case 5376240u:goto L5208f0;
case 5376265u:goto L520909;
case 5376290u:goto L520922;
case 5376305u:goto L520931;
case 5376315u:goto L52093b;
case 5376318u:goto L52093e;
case 5376330u:goto L52094a;
case 5376332u:goto L52094c;
case 5376345u:goto L520959;
case 5376368u:goto L520970;
case 5376380u:goto L52097c;
case 5376387u:goto L520983;
case 5376396u:goto L52098c;
case 5376400u:goto L520990;
case 5376402u:goto L520992;
case 5376420u:goto L5209a4;
case 5376426u:goto L5209aa;
case 5376430u:goto L5209ae;
case 5376435u:goto L5209b3;
case 5376439u:goto L5209b7;
case 5376492u:goto L5209ec;
case 5376518u:goto L520a06;
case 5376535u:goto L520a17;
case 5376550u:goto L520a26;
case 5376560u:goto L520a30;
case 5376563u:goto L520a33;
case 5376579u:goto L520a43;
case 5376590u:goto L520a4e;
case 5376604u:goto L520a5c;
case 5376616u:goto L520a68;
case 5376624u:goto L520a70;
case 5376638u:goto L520a7e;
case 5376640u:goto L520a80;
case 5376642u:goto L520a82;
case 5376646u:goto L520a86;
case 5376699u:goto L520abb;
case 5376704u:goto L520ac0;
case 5376708u:goto L520ac4;
case 5376725u:goto L520ad5;
case 5376756u:goto L520af4;
case 5376761u:goto L520af9;
case 5376789u:goto L520b15;
case 5376806u:goto L520b26;
case 5376821u:goto L520b35;
case 5376826u:goto L520b3a;
case 5376844u:goto L520b4c;
case 5376865u:goto L520b61;
case 5376881u:goto L520b71;
case 5376897u:goto L520b81;
case 5376906u:goto L520b8a;
case 5376926u:goto L520b9e;
case 5376932u:goto L520ba4;
case 5376935u:goto L520ba7;
case 5376963u:goto L520bc3;
case 5376977u:goto L520bd1;
case 5376990u:goto L520bde;
case 5376993u:goto L520be1;
case 5377013u:goto L520bf5;
case 5377023u:goto L520bff;
case 5377034u:goto L520c0a;
case 5377054u:goto L520c1e;
case 5377060u:goto L520c24;
case 5377063u:goto L520c27;
case 5377089u:goto L520c41;
default:goto out_flags;}
L5207f0:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5375984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5375990u);r4=p;}
{u32 x=7860475u,p=r4-4;ST(u32,4,p,x,5375992u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5375997u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5376003u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5376007u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5376014u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5376018u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5376019u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5376020u);r4=p;}
r0=LD(u32,4,(8474856u),5376021u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5376028u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,5376033u);
r6=r1;
r0=LD(u32,4,(160u+r6),5376041u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r6,5376049u);
if(!zf)goto L52083f;
L520837:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,5376057u);
goto L520860;
L52083f:steps+=11;
r1=LD(u32,4,(164u+r6),5376063u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5376076u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5376076u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5376090u);
r3=r0;
L520860:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r3;
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5376105u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5376105u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5376114u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5376120u,5376115u);r4=p;pc=t;goto out;}
L520878:steps+=16;
ST(u32,4,(28u+r4),r0,5376120u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
r2=28u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5376136u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5376136u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(r0&4294967040u)|((((u32)(cf))<<0)&255u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5376157u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5376163u,5376158u);r4=p;pc=t;goto out;}
L5208a3:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r4),r0,5376166u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r1,5376174u);
if(zf)goto L5208d2;
L5208b4:steps+=8;
{u32 x=4201216u,p=r4-4;ST(u32,4,p,x,5376180u);r4=p;}
{u32 x=4201072u,p=r4-4;ST(u32,4,p,x,5376185u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5376190u);r4=p;}
r7=(4u+r0);
{u32 x=28u,p=r4-4;ST(u32,4,p,x,5376194u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5376196u);r4=p;}
ST(u32,4,(0u+r0),r3,5376197u);
{u32 t=7562639u,p=r4-4;ST(u32,4,p,5376204u,5376199u);r4=p;pc=t;goto out;}
L5208cc:steps+=2;
ST(u32,4,(32u+r4),r7,5376204u);
goto L5208d6;
L5208d2:steps+=1;
ST(u32,4,(32u+r4),r1,5376210u);
L5208d6:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),4294967295u,5376220u);
if(((sf^of)|zf))goto L52094c;
L5208e6:steps+=3;
r1=LD(u32,4,(32u+r4),5376230u);
ST(u32,4,(20u+r4),r1,5376234u);
r7=r7;
L5208f0:steps+=9;
r2=LD(u32,4,(24u+r4),5376240u);
ST(u32,4,(0u+r2+(r7<<2)),r7,5376244u);
r0=LD(u32,4,(0u+r6),5376247u);
r2=LD(u32,4,(280u+r0),5376249u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5376255u);r4=p;}
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5376260u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5376265u,5376263u);r4=p;pc=t;goto out;}
L520909:steps+=6;
r1=LD(u32,4,(20u+r4),5376265u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5376269u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5376271u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5376273u);r4=p;}
ST(u32,4,(132u+r4),1u,5376274u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5376290u,5376285u);r4=p;pc=t;goto out;}
L520922:steps+=3;
ST(u32,4,(120u+r4),4294967295u,5376290u);
{u32 x=LD(u32,4,(100u+r4),5376298u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52093e;
L520931:steps+=3;
r0=LD(u32,4,(80u+r4),5376305u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5376309u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5376315u,5376310u);r4=p;pc=t;goto out;}
L52093b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52093e:steps+=4;
{u32 x=LD(u32,4,(20u+r4),5376318u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5376318u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5376240u;goto out_flags;}goto L5208f0;}
L52094a:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L52094c:steps+=3;
r0=1u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L520a5c;
L520959:steps+=5;
r2=(4294967295u+r3);
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r2,5376351u);
ST(u32,4,(36u+r4),r3,5376355u);
goto L520970;
L520970:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r4),5376370u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L520a4e;
L52097c:steps+=2;
r3=LD(u32,4,(32u+r4),5376380u);
{u32 x=r3,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L520983:steps+=3;
{u32 x=LD(u32,4,(20u+r3),5376387u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(16u+r3),5376391u);
if(cf)goto L520990;
L52098c:steps+=2;
r0=LD(u32,4,(0u+r3),5376396u);
goto L520992;
L520990:steps+=1;
r0=r3;
L520992:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5376402u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5376403u);r4=p;}
r0=LD(u32,4,(4294967284u+r3),5376404u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5376407u);r4=p;}
r6=(4294967264u+r3);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5376411u);r4=p;}
r1=r6;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5376420u,5376415u);r4=p;pc=t;goto out;}
L5209a4:steps+=2;
{u32 x=LD(u8,1,(8u+r5),5376420u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5209b3;
L5209aa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5209b7;
L5209ae:steps+=1;
goto L520a33;
L5209b3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L520a33;
L5209b7:steps+=13;
r0=LD(u32,4,(24u+r4),5376439u);
r1=LD(u32,4,(0u+r0+(r7<<2)),5376443u);
r2=LD(u32,4,(4u+r0+(r7<<2)),5376446u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5376450u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5376452u);r4=p;}
ST(u32,4,(4u+r0+(r7<<2)),r1,5376454u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5376458u);r4=p;}
r1=(88u+r4);
ST(u32,4,(0u+r0+(r7<<2)),r2,5376463u);
ST(u32,4,(112u+r4),15u,5376466u);
ST(u32,4,(108u+r4),0u,5376474u);
ST(u8,1,(92u+r4),0u,5376482u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5376492u,5376487u);r4=p;pc=t;goto out;}
L5209ec:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5376492u);r4=p;}
r0=(4294967292u+r3);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5376497u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5376499u);r4=p;}
r1=r6;
ST(u32,4,(132u+r4),2u,5376502u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5376518u,5376513u);r4=p;pc=t;goto out;}
L520a06:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5376518u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5376520u);r4=p;}
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5376526u);r4=p;}
r1=(4294967292u+r3);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5376535u,5376530u);r4=p;pc=t;goto out;}
L520a17:steps+=3;
ST(u32,4,(120u+r4),4294967295u,5376535u);
{u32 x=LD(u32,4,(100u+r4),5376543u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L520a33;
L520a26:steps+=3;
r1=LD(u32,4,(80u+r4),5376550u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5376554u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5376560u,5376555u);r4=p;pc=t;goto out;}
L520a30:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520a33:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r4),5376569u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5376387u;goto out_flags;}goto L520983;}
L520a43:steps+=3;
r6=LD(u32,4,(40u+r4),5376579u);
r0=1u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L520a4e:steps+=3;
{u32 x=LD(u32,4,(20u+r4),5376590u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5376590u);}
{u32 x=LD(u32,4,(36u+r4),5376594u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5376594u);}
if(!zf){if(steps>=X->end){pc=5376368u;goto out_flags;}goto L520970;}
L520a5c:steps+=4;
r7=r6;
r6=LD(u32,4,(220u+r6),5376606u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L520a86;
L520a68:steps+=2;
r0=r6;
r3=(0u+r3);
L520a70:steps+=4;
ST(u32,4,(20u+r4),r0,5376624u);
r0=LD(u32,4,(220u+r0),5376628u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5376624u;goto out_flags;}goto L520a70;}
L520a7e:steps+=1;
goto L520a82;
L520a80:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L520a82:steps+=1;
r7=LD(u32,4,(20u+r4),5376642u);
L520a86:steps+=12;
ST(u32,4,(48u+r4),r1,5376646u);
ST(u32,4,(52u+r4),r1,5376650u);
ST(u32,4,(56u+r4),r1,5376654u);
ST(u32,4,(120u+r4),3u,5376658u);
ST(u32,4,(64u+r4),r1,5376666u);
ST(u32,4,(68u+r4),r1,5376670u);
ST(u32,4,(72u+r4),r1,5376674u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(28u+r4),5376680u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(120u+r4),4u,5376684u);
ST(u32,4,(20u+r4),r3,5376689u);
if(((sf^of)|zf))goto L520b61;
L520abb:steps+=1;
goto L520ac4;
L520ac0:steps+=1;
r3=LD(u32,4,(20u+r4),5376704u);
L520ac4:steps+=5;
r0=LD(u32,4,(160u+r7),5376708u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(24u+r4),5376716u);
r6=LD(u32,4,(0u+r2+(r3<<2)),5376720u);
if(zf)goto L520af4;
L520ad5:steps+=11;
r1=LD(u32,4,(164u+r7),5376725u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5376738u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5376738u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L520af9;
L520af4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5376761u,5376756u);r4=p;pc=t;goto out;}
L520af9:steps+=7;
r1=LD(u32,4,(160u+r7),5376761u);
r0=(0u+(r6<<3));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r1+(r0<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5376779u);r4=p;}
r6=(48u+r4);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,5376789u,5376784u);r4=p;pc=t;goto out;}
L520b15:steps+=5;
r1=LD(u32,4,(176u+r7),5376789u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),5376797u);
r3=LD(u32,4,(0u+r0+(r3<<2)),5376801u);
if(zf)goto L520b35;
L520b26:steps+=5;
r0=LD(u32,4,(180u+r7),5376806u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L520b3a;
L520b35:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5376826u,5376821u);r4=p;pc=t;goto out;}
L520b3a:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(LD(u32,4,(176u+r7),5376829u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=(60u+r4);
{u32 t=5435728u,p=r4-4;ST(u32,4,p,5376844u,5376839u);r4=p;pc=t;goto out;}
L520b4c:steps+=5;
r0=LD(u32,4,(20u+r4),5376844u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(28u+r4),5376851u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5376855u);
if((sf^of)){if(steps>=X->end){pc=5376704u;goto out_flags;}goto L520ac0;}
L520b61:steps+=4;
r1=(156u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5376871u);r4=p;}
r3=(48u+r4);
{u32 t=4451184u,p=r4-4;ST(u32,4,p,5376881u,5376876u);r4=p;pc=t;goto out;}
L520b71:steps+=4;
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5376885u);r4=p;}
r0=(172u+r7);
{u32 t=5435328u,p=r4-4;ST(u32,4,p,5376897u,5376892u);r4=p;pc=t;goto out;}
L520b81:steps+=4;
r0=LD(u32,4,(0u+r7),5376897u);
r2=LD(u32,4,(68u+r0),5376899u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5376906u,5376904u);r4=p;pc=t;goto out;}
L520b8a:steps+=6;
r0=LD(u32,4,(64u+r4),5376906u);
r3=LD(u32,4,(224u+r7),5376910u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5376920u);
if(zf)goto L520ba7;
L520b9e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5376926u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5376932u,5376927u);r4=p;pc=t;goto out;}
L520ba4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520ba7:steps+=7;
ST(u32,4,(120u+r4),4294967295u,5376935u);
r0=LD(u32,4,(48u+r4),5376943u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,5376949u);
ST(u32,4,(68u+r4),r6,5376953u);
ST(u32,4,(72u+r4),r6,5376957u);
if(zf)goto L520be1;
L520bc3:steps+=4;
r1=LD(u32,4,(40u+r4),5376963u);
r7=LD(u32,4,(52u+r4),5376967u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5376971u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,5376977u,5376972u);r4=p;pc=t;goto out;}
L520bd1:steps+=4;
r2=LD(u32,4,(52u+r4),5376977u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5376984u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5376990u,5376985u);r4=p;pc=t;goto out;}
L520bde:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520be1:steps+=5;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,5376995u);
ST(u32,4,(52u+r4),r6,5376999u);
ST(u32,4,(56u+r4),r6,5377003u);
if(!zf){if(steps>=X->end){pc=5376640u;goto out_flags;}goto L520a80;}
L520bf5:steps+=3;
r0=LD(u32,4,(24u+r4),5377013u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5377017u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5377023u,5377018u);r4=p;pc=t;goto out;}
L520bff:steps+=4;
r0=LD(u32,4,(36u+r4),5377023u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L520c27;
L520c0a:steps+=7;
r1=LD(u32,4,(4294967292u+r0),5377034u);
r6=(4294967292u+r0);
{u32 x=4201216u,p=r4-4;ST(u32,4,p,x,5377040u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5377045u);r4=p;}
{u32 x=28u,p=r4-4;ST(u32,4,p,x,5377046u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5377048u);r4=p;}
{u32 t=7556845u,p=r4-4;ST(u32,4,p,5377054u,5377049u);r4=p;pc=t;goto out;}
L520c1e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5377054u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5377060u,5377055u);r4=p;pc=t;goto out;}
L520c24:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520c27:steps+=9;
r1=LD(u32,4,(112u+r4),5377063u);
ST(u32,4,(0u+X->fs),r1,5377067u);
{u32 x=LD(u32,4,r4,5377074u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5377075u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5377076u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5377077u);r4+=4;r3=x;}
r1=LD(u32,4,(88u+r4),5377078u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5377089u,5377084u);r4=p;pc=t;goto out;}
L520c41:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5377091u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5377092u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
