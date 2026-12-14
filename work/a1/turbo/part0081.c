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
u32 a1_f5745c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5719488u:goto L5745c0;
default:goto out_flags;}
L5745c0:steps+=2;
r1=LD(u32,4,(4u+r4),5719488u);
{pc=5713232u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5745d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5719504u:goto L5745d0;
case 5719533u:goto L5745ed;
case 5719538u:goto L5745f2;
case 5719541u:goto L5745f5;
case 5719558u:goto L574606;
case 5719562u:goto L57460a;
case 5719571u:goto L574613;
case 5719606u:goto L574636;
case 5719613u:goto L57463d;
case 5719629u:goto L57464d;
case 5719645u:goto L57465d;
case 5719690u:goto L57468a;
case 5719731u:goto L5746b3;
case 5719787u:goto L5746eb;
case 5719800u:goto L5746f8;
case 5719816u:goto L574708;
case 5719830u:goto L574716;
case 5719872u:goto L574740;
case 5719891u:goto L574753;
case 5719931u:goto L57477b;
case 5719941u:goto L574785;
case 5719953u:goto L574791;
case 5719961u:goto L574799;
case 5719973u:goto L5747a5;
default:goto out_flags;}
L5745d0:steps+=7;
r0=LD(u32,4,(4u+r6),5719504u);
r2=LD(u32,4,(1348u+r0),5719507u);
{u32 x=r0,y=(1328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5719521u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(328u+r6);
if(cf)goto L5745f2;
L5745ed:steps+=2;
r0=LD(u32,4,(4u+r0),5719533u);
goto L5745f5;
L5745f2:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5745f5:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5719541u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5719542u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5719543u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5719544u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5719545u);r4=p;}
r0=LD(u32,4,(20u+r1),5719546u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5719549u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5719552u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5719558u,5719553u);r4=p;pc=t;goto out;}
L574606:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L574613;
L57460a:steps+=3;
r1=LD(u32,4,(4u+r6),5719562u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5719565u);r4=p;}
{u32 t=5493280u,p=r4-4;ST(u32,4,p,5719571u,5719566u);r4=p;pc=t;goto out;}
L574613:steps+=8;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,5719571u);r4=p;}
ST(u8,1,(297u+r6),((r3>>0)&255u),5719573u);
ST(u8,1,(296u+r6),((r3>>0)&255u),5719579u);
ST(u32,4,(20u+r6),r3,5719585u);
ST(u32,4,(32u+r4),r3,5719588u);
ST(u32,4,(40u+r4),r3,5719592u);
ST(u32,4,(44u+r4),r3,5719596u);
{u32 t=LD(u32,4,(7963692u),5719600u),p=r4-4;ST(u32,4,p,5719606u,5719600u);r4=p;pc=t;goto out;}
L574636:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5719606u);r4=p;}
{u32 t=LD(u32,4,(7962716u),5719607u),p=r4-4;ST(u32,4,p,5719613u,5719607u);r4=p;pc=t;goto out;}
L57463d:steps+=4;
{u32 x=32512u,p=r4-4;ST(u32,4,p,x,5719613u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5719618u);r4=p;}
ST(u32,4,(64u+r4),r0,5719619u);
{u32 t=LD(u32,4,(7963500u),5719623u),p=r4-4;ST(u32,4,p,5719629u,5719623u);r4=p;pc=t;goto out;}
L57464d:steps+=4;
{u32 x=32513u,p=r4-4;ST(u32,4,p,x,5719629u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5719634u);r4=p;}
ST(u32,4,(60u+r4),r0,5719635u);
{u32 t=LD(u32,4,(7963640u),5719639u),p=r4-4;ST(u32,4,p,5719645u,5719639u);r4=p;pc=t;goto out;}
L57465d:steps+=9;
r2=LD(u32,4,(8542868u),5719645u);
ST(u32,4,(48u+r4),r0,5719651u);
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5719659u);r4=p;}
ST(u32,4,(48u+r4),r2,5719660u);
ST(u32,4,(36u+r4),5708368u,5719664u);
ST(u32,4,(68u+r4),8117532u,5719672u);
ST(u32,4,(64u+r4),r3,5719680u);
{u32 t=LD(u32,4,(7963772u),5719684u),p=r4-4;ST(u32,4,p,5719690u,5719684u);r4=p;pc=t;goto out;}
L57468a:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5719690u);r4=p;}
{u32 x=2194276352u,p=r4-4;ST(u32,4,p,x,5719691u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5719700u);r4=p;}
ST(u32,4,(24u+r4),r3,5719701u);
ST(u32,4,(28u+r4),r3,5719705u);
ST(u32,4,(32u+r4),240u,5719709u);
ST(u32,4,(36u+r4),64u,5719717u);
{u32 t=LD(u32,4,(7963540u),5719725u),p=r4-4;ST(u32,4,p,5719731u,5719725u);r4=p;pc=t;goto out;}
L5746b3:steps+=19;
r2=LD(u32,4,(8542868u),5719731u);
r0=LD(u32,4,(24u+r4),5719737u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),5719741u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),5719745u);
{u32 x=r1,y=(LD(u32,4,(12u+r4),5719749u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5719753u);r4=p;}
r7=LD(u32,4,(7963792u),5719754u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5719760u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5719761u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5719762u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5719763u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5719764u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5719765u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5719767u);r4=p;}
{u32 x=2194276352u,p=r4-4;ST(u32,4,p,x,5719769u);r4=p;}
{u32 x=8117556u,p=r4-4;ST(u32,4,p,x,5719774u);r4=p;}
{u32 x=8117532u,p=r4-4;ST(u32,4,p,x,5719779u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5719784u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5719787u,5719785u);r4=p;pc=t;goto out;}
L5746eb:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5719787u);r4=p;}
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,5719788u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5719790u);r4=p;}
ST(u32,4,(24u+r6),r0,5719791u);
{u32 t=LD(u32,4,(7963800u),5719794u),p=r4-4;ST(u32,4,p,5719800u,5719794u);r4=p;pc=t;goto out;}
L5746f8:steps+=7;
r2=LD(u32,4,(24u+r6),5719800u);
r5=LD(u32,4,(7963668u),5719803u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5719809u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5719810u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5719812u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5719813u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5719816u,5719814u);r4=p;pc=t;goto out;}
L574708:steps+=6;
r0=LD(u32,4,(24u+r6),5719816u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5719819u);r4=p;}
{u32 x=1000u,p=r4-4;ST(u32,4,p,x,5719820u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5719825u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5719827u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5719830u,5719828u);r4=p;pc=t;goto out;}
L574716:steps+=15;
r1=LD(u32,4,(8542868u),5719830u);
r2=LD(u32,4,(24u+r6),5719836u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5719839u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5719840u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5719841u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5719842u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5719843u);r4=p;}
{u32 x=224u,p=r4-4;ST(u32,4,p,x,5719845u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5719850u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5719852u);r4=p;}
{u32 x=1342179328u,p=r4-4;ST(u32,4,p,x,5719854u);r4=p;}
{u32 x=8108588u,p=r4-4;ST(u32,4,p,x,5719859u);r4=p;}
{u32 x=8108644u,p=r4-4;ST(u32,4,p,x,5719864u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5719869u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5719872u,5719870u);r4=p;pc=t;goto out;}
L574740:steps+=8;
r1=LD(u32,4,(16u+r6),5719872u);
r5=LD(u32,4,(7963812u),5719875u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5719881u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5719882u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5719883u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5719885u);r4=p;}
ST(u32,4,(28u+r6),r0,5719886u);
{u32 t=r5,p=r4-4;ST(u32,4,p,5719891u,5719889u);r4=p;pc=t;goto out;}
L574753:steps+=15;
r2=LD(u32,4,(8542868u),5719891u);
r0=LD(u32,4,(24u+r6),5719897u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5719900u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5719901u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5719902u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5719904u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5719905u);r4=p;}
{u32 x=96u,p=r4-4;ST(u32,4,p,x,5719907u);r4=p;}
{u32 x=36u,p=r4-4;ST(u32,4,p,x,5719909u);r4=p;}
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5719911u);r4=p;}
{u32 x=1342177280u,p=r4-4;ST(u32,4,p,x,5719913u);r4=p;}
{u32 x=8108652u,p=r4-4;ST(u32,4,p,x,5719918u);r4=p;}
{u32 x=8108660u,p=r4-4;ST(u32,4,p,x,5719923u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5719928u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5719931u,5719929u);r4=p;pc=t;goto out;}
L57477b:steps+=6;
r1=LD(u32,4,(8u+r6),5719931u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5719934u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5719935u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5719936u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5719938u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5719941u,5719939u);r4=p;pc=t;goto out;}
L574785:steps+=4;
r2=LD(u32,4,(24u+r6),5719941u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5719944u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5719946u);r4=p;}
{u32 t=LD(u32,4,(7963764u),5719947u),p=r4-4;ST(u32,4,p,5719953u,5719947u);r4=p;pc=t;goto out;}
L574791:steps+=2;
r0=(40u+r6);
{u32 t=5680704u,p=r4-4;ST(u32,4,p,5719961u,5719956u);r4=p;pc=t;goto out;}
L574799:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5719961u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5719962u);r4=p;}
{u32 x=5719488u,p=r4-4;ST(u32,4,p,x,5719963u);r4=p;}
{u32 t=7574130u,p=r4-4;ST(u32,4,p,5719973u,5719968u);r4=p;pc=t;goto out;}
L5747a5:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(296u+r6),5719978u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5719984u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5719985u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5719989u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5719993u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5747c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5720000u:goto L5747c0;
case 5720020u:goto L5747d4;
case 5720029u:goto L5747dd;
case 5720052u:goto L5747f4;
case 5720054u:goto L5747f6;
case 5720064u:goto L574800;
case 5720073u:goto L574809;
case 5720088u:goto L574818;
case 5720100u:goto L574824;
case 5720109u:goto L57482d;
case 5720113u:goto L574831;
case 5720129u:goto L574841;
case 5720131u:goto L574843;
case 5720133u:goto L574845;
case 5720138u:goto L57484a;
case 5720142u:goto L57484e;
case 5720150u:goto L574856;
case 5720155u:goto L57485b;
case 5720162u:goto L574862;
case 5720167u:goto L574867;
case 5720171u:goto L57486b;
case 5720267u:goto L5748cb;
case 5720273u:goto L5748d1;
case 5720293u:goto L5748e5;
case 5720297u:goto L5748e9;
default:goto out_flags;}
L5747c0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5720000u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5720001u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(412u+r6),5720004u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5720011u);r4=p;}
r7=r0;
if(zf)goto L57486b;
L5747d4:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(11u+r4),0u,5720022u);
if(!zf)goto L5747f6;
L5747dd:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5720029u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5720031u);r4=p;}
r0=LD(u32,4,(4u+r6),5720032u);
{u32 x=r0,y=(1328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5720040u);r4=p;}
r1=(328u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5720052u,5720047u);r4=p;pc=t;goto out;}
L5747f4:steps+=1;
goto L574818;
L5747f6:steps+=2;
r2=(1u+r0);
r4=(0u+r4);
L574800:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5720064u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5720064u;goto out_flags;}goto L574800;}
L574809:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5720075u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5720076u);r4=p;}
r1=(328u+r6);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5720088u,5720083u);r4=p;pc=t;goto out;}
L574818:steps+=3;
r0=LD(u32,4,(4u+r6),5720088u);
{u32 x=LD(u8,1,(1297u+r0),5720091u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57484e;
L574824:steps+=2;
{u32 x=LD(u8,1,(1296u+r0),5720100u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L574831;
L57482d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57484e;
L574831:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5720113u);r4=p;}
{u32 x=8117572u,p=r4-4;ST(u32,4,p,x,5720115u);r4=p;}
{u32 x=8117592u,p=r4-4;ST(u32,4,p,x,5720120u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5720125u);r4=p;}
{u32 t=LD(u32,4,(7963496u),5720127u),p=r4-4;ST(u32,4,p,5720133u,5720127u);r4=p;pc=t;goto out;}
L574841:steps+=3;
{u32 x=2197846403u,p=r4-4;ST(u32,4,p,x,5720129u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5720134u;if(X->exec(X->cpu,9,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5720134u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4u+r5),5720135u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,5720135u);}
goto L57484a;
L574843:steps+=1;
if(!sf)goto L574845;
L574845:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57484e;
L57484a:steps+=1;
ST(u8,1,(11u+r4),((r0>>0)&255u),5720138u);
L57484e:steps+=3;
r1=LD(u32,4,(4u+r6),5720142u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5720145u);r4=p;}
r7=(15u+r4);
L574856:steps+=1;
{u32 t=5494288u,p=r4-4;ST(u32,4,p,5720155u,5720150u);r4=p;pc=t;goto out;}
L57485b:steps+=2;
{u32 x=LD(u8,1,(11u+r4),5720155u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57486b;
L574862:steps+=1;
{u32 t=5719504u,p=r4-4;ST(u32,4,p,5720167u,5720162u);r4=p;pc=t;goto out;}
L574867:steps+=4;
{u32 x=LD(u32,4,r4,5720167u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5720168u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5720169u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5720170u);r4+=4;goto out;}
L57486b:steps+=5;
{u32 x=LD(u32,4,r4,5720171u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5720174u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5720175u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5720176u);r4+=4;goto out;}
L5748cb:steps+=1;
{u32 x=r6,y=(304u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5748d1:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5720273u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5720275u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5720277u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5720279u);r4=p;}
{u32 x=8103724u,p=r4-4;ST(u32,4,p,x,5720280u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5720285u);r4=p;}
{u32 t=LD(u32,4,(7963436u),5720287u),p=r4-4;ST(u32,4,p,5720293u,5720287u);r4=p;pc=t;goto out;}
L5748e5:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5720295u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5720296u);r4+=4;goto out;}
L5748e9:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5720299u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5720300u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5748f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5720304u:goto L5748f0;
case 5720367u:goto L57492f;
case 5720382u:goto L57493e;
case 5720386u:goto L574942;
case 5720391u:goto L574947;
case 5720401u:goto L574951;
case 5720405u:goto L574955;
case 5720410u:goto L57495a;
case 5720415u:goto L57495f;
case 5720420u:goto L574964;
case 5720436u:goto L574974;
case 5720456u:goto L574988;
case 5720472u:goto L574998;
case 5720491u:goto L5749ab;
case 5720500u:goto L5749b4;
case 5720507u:goto L5749bb;
case 5720517u:goto L5749c5;
case 5720520u:goto L5749c8;
case 5720592u:goto L574a10;
case 5720600u:goto L574a18;
case 5720606u:goto L574a1e;
case 5720615u:goto L574a27;
case 5720618u:goto L574a2a;
default:goto out_flags;}
L5748f0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5720304u);r4=p;}
{u32 x=7844392u,p=r4-4;ST(u32,4,p,x,5720306u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5720311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5720317u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5720321u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5720322u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5720323u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5720324u);r4=p;}
r0=LD(u32,4,(8474856u),5720325u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5720332u);r4=p;}
r0=(100u+r4);
ST(u32,4,(0u+X->fs),r0,5720337u);
r5=LD(u32,4,(116u+r4),5720343u);
r0=(20u+r4);
r3=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5720353u);r4=p;}
{u32 x=r3,y=(416u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r5;
{u32 t=5772656u,p=r4-4;ST(u32,4,p,5720367u,5720362u);r4=p;pc=t;goto out;}
L57492f:steps+=5;
r6=LD(u32,4,(20u+r4),5720367u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5720373u);
ST(u32,4,(32u+r4),r1,5720376u);
if(zf)goto L574942;
L57493e:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L574947;
L574942:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5720391u,5720386u);r4=p;pc=t;goto out;}
L574947:steps+=3;
r7=LD(u32,4,(24u+r4),5720391u);
{u32 x=r7,y=(LD(u32,4,(32u+r4),5720395u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L574988;
L574951:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57495a;
L574955:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5720410u,5720405u);r4=p;pc=t;goto out;}
L57495a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5720410u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L574964;
L57495f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5720420u,5720415u);r4=p;pc=t;goto out;}
L574964:steps+=5;
r6=LD(u32,4,(120u+r4),5720420u);
r2=(4u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5720427u);r4=p;}
r0=(44u+r7);
{u32 t=5765760u,p=r4-4;ST(u32,4,p,5720436u,5720431u);r4=p;pc=t;goto out;}
L574974:steps+=7;
r0=LD(u32,4,(20u+r6),5720436u);
ST(u32,4,(60u+r7),r0,5720439u);
r1=LD(u32,4,(24u+r6),5720442u);
ST(u32,4,(64u+r7),r1,5720445u);
r2=LD(u32,4,(28u+r6),5720448u);
ST(u32,4,(68u+r7),r2,5720451u);
goto L5749c8;
L574988:steps+=6;
r0=LD(u32,4,(120u+r4),5720456u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5720460u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5720461u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5720466u);r4=p;}
{u32 t=5772864u,p=r4-4;ST(u32,4,p,5720472u,5720467u);r4=p;pc=t;goto out;}
L574998:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5720476u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5720477u);r4=p;}
ST(u32,4,(116u+r4),0u,5720478u);
{u32 t=5772352u,p=r4-4;ST(u32,4,p,5720491u,5720486u);r4=p;pc=t;goto out;}
L5749ab:steps+=2;
r1=(68u+r4);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5720500u,5720495u);r4=p;pc=t;goto out;}
L5749b4:steps+=2;
{u32 x=LD(u32,4,(64u+r4),5720500u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5749c8;
L5749bb:steps+=3;
r0=LD(u32,4,(44u+r4),5720507u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5720511u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5720517u,5720512u);r4=p;pc=t;goto out;}
L5749c5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5749c8:steps+=9;
r1=LD(u32,4,(100u+r4),5720520u);
ST(u32,4,(0u+X->fs),r1,5720524u);
{u32 x=LD(u32,4,r4,5720531u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5720532u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5720533u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5720534u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5720535u);r4+=4;r3=x;}
{u32 x=r4,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5720539u);r4+=12;goto out;}
L574a10:steps+=2;
r1=(28u+r6);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5720600u,5720595u);r4=p;pc=t;goto out;}
L574a18:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5720600u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L574a2a;
L574a1e:steps+=3;
r0=LD(u32,4,(4u+r6),5720606u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5720609u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5720615u,5720610u);r4=p;pc=t;goto out;}
L574a27:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L574a2a:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,5720620u);
ST(u32,4,(20u+r6),r0,5720627u);
ST(u8,1,(4u+r6),((r0>>0)&255u),5720630u);
{pc=LD(u32,4,r4,5720633u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f574a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5720640u:goto L574a40;
case 5720703u:goto L574a7f;
case 5720709u:goto L574a85;
case 5720718u:goto L574a8e;
case 5720721u:goto L574a91;
case 5720742u:goto L574aa6;
case 5720751u:goto L574aaf;
case 5720754u:goto L574ab2;
case 5720773u:goto L574ac5;
case 5720782u:goto L574ace;
case 5720785u:goto L574ad1;
case 5720816u:goto L574af0;
default:goto out_flags;}
L574a40:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5720640u);r4=p;}
{u32 x=7844353u,p=r4-4;ST(u32,4,p,x,5720642u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5720647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5720653u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5720654u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5720655u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5720656u);r4=p;}
r0=LD(u32,4,(8474856u),5720657u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5720664u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5720669u);
r6=r1;
ST(u32,4,(12u+r4),r6,5720677u);
ST(u32,4,(0u+r6),8119816u,5720681u);
r0=(92u+r6);
ST(u32,4,(24u+r4),2u,5720690u);
{u32 t=4808608u,p=r4-4;ST(u32,4,p,5720703u,5720698u);r4=p;pc=t;goto out;}
L574a7f:steps+=2;
{u32 x=LD(u32,4,(88u+r6),5720703u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L574a91;
L574a85:steps+=3;
r0=LD(u32,4,(68u+r6),5720709u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5720712u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5720718u,5720713u);r4=p;pc=t;goto out;}
L574a8e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L574a91:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(88u+r6),15u,5720723u);
ST(u32,4,(84u+r6),r3,5720730u);
ST(u8,1,(68u+r6),((r3>>0)&255u),5720733u);
{u32 x=LD(u32,4,(60u+r6),5720736u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L574ab2;
L574aa6:steps+=3;
r1=LD(u32,4,(40u+r6),5720742u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5720745u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5720751u,5720746u);r4=p;pc=t;goto out;}
L574aaf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L574ab2:steps+=5;
ST(u32,4,(60u+r6),15u,5720754u);
ST(u32,4,(56u+r6),r3,5720761u);
ST(u8,1,(40u+r6),((r3>>0)&255u),5720764u);
{u32 x=LD(u32,4,(32u+r6),5720767u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L574ad1;
L574ac5:steps+=3;
r2=LD(u32,4,(12u+r6),5720773u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5720776u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5720782u,5720777u);r4=p;pc=t;goto out;}
L574ace:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L574ad1:steps+=10;
ST(u32,4,(32u+r6),15u,5720785u);
ST(u32,4,(28u+r6),r3,5720792u);
ST(u8,1,(12u+r6),((r3>>0)&255u),5720795u);
r1=LD(u32,4,(16u+r4),5720798u);
ST(u32,4,(0u+X->fs),r1,5720802u);
{u32 x=LD(u32,4,r4,5720809u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5720810u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5720811u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5720815u);r4+=4;goto out;}
L574af0:steps+=1;
{pc=LD(u32,4,r4,5720816u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f574b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5720832u:goto L574b00;
case 5720876u:goto L574b2c;
case 5720896u:goto L574b40;
case 5720969u:goto L574b89;
default:goto out_flags;}
L574b00:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5720832u);r4=p;}
{u32 x=7857354u,p=r4-4;ST(u32,4,p,x,5720834u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5720839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5720845u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5720846u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5720847u);r4=p;}
r0=LD(u32,4,(8474856u),5720848u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5720855u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5720860u);
r6=LD(u32,4,(28u+r4),5720866u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5720870u);r4=p;}
{u32 t=5721168u,p=r4-4;ST(u32,4,p,5720876u,5720871u);r4=p;pc=t;goto out;}
L574b2c:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r2,5720878u);
r0=(108u+r6);
ST(u32,4,(0u+r6),8119828u,5720885u);
{u32 t=5276800u,p=r4-4;ST(u32,4,p,5720896u,5720891u);r4=p;pc=t;goto out;}
L574b40:steps+=14;
r0=15u;
ST(u32,4,(144u+r6),r0,5720901u);
ST(u32,4,(140u+r6),r2,5720907u);
ST(u8,1,(124u+r6),((r2>>0)&255u),5720913u);
ST(u32,4,(172u+r6),r0,5720916u);
ST(u32,4,(168u+r6),r2,5720922u);
ST(u8,1,(152u+r6),((r2>>0)&255u),5720928u);
ST(u32,4,(200u+r6),r0,5720934u);
ST(u32,4,(196u+r6),r2,5720940u);
ST(u8,1,(180u+r6),((r2>>0)&255u),5720946u);
r0=(224u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5720958u);r4=p;}
ST(u8,1,(24u+r4),4u,5720959u);
{u32 t=5206144u,p=r4-4;ST(u32,4,p,5720969u,5720964u);r4=p;pc=t;goto out;}
L574b89:steps+=8;
ST(u32,4,(4u+r6),r2,5720969u);
r0=r6;
r1=LD(u32,4,(12u+r4),5720974u);
ST(u32,4,(0u+X->fs),r1,5720978u);
{u32 x=LD(u32,4,r4,5720985u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5720986u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5720990u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f574bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5721040u:goto L574bd0;
case 5721046u:goto L574bd6;
default:goto out_flags;}
L574bd0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5721040u);r4=p;}
{u32 t=5721168u,p=r4-4;ST(u32,4,p,5721046u,5721041u);r4=p;pc=t;goto out;}
L574bd6:steps+=12;
ST(u32,4,(0u+r6),8119852u,5721046u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(136u+r6),r0,5721054u);
r1=15u;
ST(u32,4,(140u+r6),r1,5721065u);
ST(u8,1,(120u+r6),((r0>>0)&255u),5721071u);
ST(u32,4,(164u+r6),r0,5721074u);
ST(u32,4,(168u+r6),r1,5721080u);
ST(u8,1,(148u+r6),((r0>>0)&255u),5721086u);
ST(u32,4,(4u+r6),2u,5721092u);
r0=r6;
{pc=LD(u32,4,r4,5721101u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f574c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5721104u:goto L574c10;
case 5721112u:goto L574c18;
case 5721119u:goto L574c1f;
case 5721125u:goto L574c25;
case 5721128u:goto L574c28;
default:goto out_flags;}
L574c10:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5721104u);r4=p;}
r6=r1;
{u32 t=5720640u,p=r4-4;ST(u32,4,p,5721112u,5721107u);r4=p;pc=t;goto out;}
L574c18:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5721112u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L574c28;
L574c1f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5721119u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5721125u,5721120u);r4=p;pc=t;goto out;}
L574c25:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L574c28:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5721130u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5721131u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f574c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5721136u:goto L574c30;
case 5721145u:goto L574c39;
case 5721152u:goto L574c40;
case 5721158u:goto L574c46;
case 5721161u:goto L574c49;
default:goto out_flags;}
L574c30:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5721136u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5721139u);r4=p;}
{u32 t=5721376u,p=r4-4;ST(u32,4,p,5721145u,5721140u);r4=p;pc=t;goto out;}
L574c39:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5721145u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L574c49;
L574c40:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5721152u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5721158u,5721153u);r4=p;pc=t;goto out;}
L574c46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L574c49:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5721163u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5721164u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f574c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5721168u:goto L574c50;
case 5721260u:goto L574cac;
default:goto out_flags;}
L574c50:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5721168u);r4=p;}
{u32 x=7844289u,p=r4-4;ST(u32,4,p,x,5721170u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5721175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5721181u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5721182u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5721183u);r4=p;}
r0=LD(u32,4,(8474856u),5721184u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5721191u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5721196u);
r6=LD(u32,4,(28u+r4),5721202u);
ST(u32,4,(0u+r6),8119816u,5721206u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=15u;
ST(u32,4,(32u+r6),r0,5721219u);
ST(u32,4,(28u+r6),r3,5721222u);
ST(u8,1,(12u+r6),((r3>>0)&255u),5721225u);
ST(u32,4,(20u+r4),r3,5721228u);
ST(u32,4,(60u+r6),r0,5721232u);
ST(u32,4,(56u+r6),r3,5721235u);
ST(u8,1,(40u+r6),((r3>>0)&255u),5721238u);
ST(u32,4,(88u+r6),r0,5721241u);
ST(u32,4,(84u+r6),r3,5721244u);
ST(u8,1,(68u+r6),((r3>>0)&255u),5721247u);
ST(u8,1,(20u+r4),2u,5721250u);
{u32 t=4811392u,p=r4-4;ST(u32,4,p,5721260u,5721255u);r4=p;pc=t;goto out;}
L574cac:steps+=17;
ST(u32,4,(96u+r6),r0,5721260u);
ST(u8,1,(69u+r0),1u,5721263u);
r0=LD(u32,4,(96u+r6),5721267u);
ST(u32,4,(4u+r0),r0,5721270u);
r0=LD(u32,4,(96u+r6),5721273u);
ST(u32,4,(0u+r0),r0,5721276u);
r0=LD(u32,4,(96u+r6),5721278u);
ST(u32,4,(8u+r0),r0,5721281u);
ST(u32,4,(100u+r6),r3,5721284u);
r0=r6;
r1=LD(u32,4,(12u+r4),5721289u);
ST(u32,4,(0u+X->fs),r1,5721293u);
{u32 x=LD(u32,4,r4,5721300u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5721301u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5721302u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5721306u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f574ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5721312u:goto L574ce0;
case 5721320u:goto L574ce8;
case 5721327u:goto L574cef;
case 5721333u:goto L574cf5;
case 5721336u:goto L574cf8;
default:goto out_flags;}
L574ce0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5721312u);r4=p;}
r6=r1;
{u32 t=5720640u,p=r4-4;ST(u32,4,p,5721320u,5721315u);r4=p;pc=t;goto out;}
L574ce8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5721320u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L574cf8;
L574cef:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5721327u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5721333u,5721328u);r4=p;pc=t;goto out;}
L574cf5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L574cf8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5721338u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5721339u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f574d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5721344u:goto L574d00;
case 5721352u:goto L574d08;
case 5721359u:goto L574d0f;
case 5721365u:goto L574d15;
case 5721368u:goto L574d18;
default:goto out_flags;}
L574d00:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5721344u);r4=p;}
r6=r1;
{u32 t=5721680u,p=r4-4;ST(u32,4,p,5721352u,5721347u);r4=p;pc=t;goto out;}
L574d08:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5721352u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L574d18;
L574d0f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5721359u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5721365u,5721360u);r4=p;pc=t;goto out;}
L574d15:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L574d18:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5721370u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5721371u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f574d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5721376u:goto L574d20;
case 5721431u:goto L574d57;
case 5721437u:goto L574d5d;
case 5721440u:goto L574d60;
case 5721468u:goto L574d7c;
case 5721474u:goto L574d82;
case 5721477u:goto L574d85;
case 5721504u:goto L574da0;
case 5721516u:goto L574dac;
case 5721519u:goto L574daf;
case 5721551u:goto L574dcf;
case 5721563u:goto L574ddb;
case 5721566u:goto L574dde;
case 5721593u:goto L574df9;
case 5721602u:goto L574e02;
case 5721605u:goto L574e05;
case 5721628u:goto L574e1c;
case 5721643u:goto L574e2b;
default:goto out_flags;}
L574d20:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5721376u);r4=p;}
{u32 x=7857256u,p=r4-4;ST(u32,4,p,x,5721378u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5721383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5721389u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5721390u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5721391u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5721392u);r4=p;}
r0=LD(u32,4,(8474856u),5721393u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5721400u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5721405u);
r7=LD(u32,4,(32u+r4),5721411u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r3,5721417u);
r0=LD(u32,4,(256u+r7),5721421u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L574d60;
L574d57:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5721431u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5721437u,5721432u);r4=p;pc=t;goto out;}
L574d5d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L574d60:steps+=6;
ST(u32,4,(256u+r7),r3,5721440u);
ST(u32,4,(260u+r7),r3,5721446u);
ST(u32,4,(264u+r7),r3,5721452u);
r0=LD(u32,4,(240u+r7),5721458u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L574d85;
L574d7c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5721468u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5721474u,5721469u);r4=p;pc=t;goto out;}
L574d82:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L574d85:steps+=5;
ST(u32,4,(240u+r7),r3,5721477u);
ST(u32,4,(244u+r7),r3,5721483u);
ST(u32,4,(248u+r7),r3,5721489u);
{u32 x=LD(u32,4,(200u+r7),5721495u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L574daf;
L574da0:steps+=3;
r0=LD(u32,4,(180u+r7),5721504u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5721510u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5721516u,5721511u);r4=p;pc=t;goto out;}
L574dac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L574daf:steps+=6;
r6=15u;
ST(u32,4,(200u+r7),r6,5721524u);
ST(u32,4,(196u+r7),r3,5721530u);
ST(u8,1,(180u+r7),((r3>>0)&255u),5721536u);
{u32 x=LD(u32,4,(172u+r7),5721542u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L574dde;
L574dcf:steps+=3;
r0=LD(u32,4,(152u+r7),5721551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5721557u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5721563u,5721558u);r4=p;pc=t;goto out;}
L574ddb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L574dde:steps+=5;
ST(u32,4,(172u+r7),r6,5721566u);
ST(u32,4,(168u+r7),r3,5721572u);
ST(u8,1,(152u+r7),((r3>>0)&255u),5721578u);
{u32 x=LD(u32,4,(144u+r7),5721584u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L574e05;
L574df9:steps+=3;
r0=LD(u32,4,(124u+r7),5721593u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5721596u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5721602u,5721597u);r4=p;pc=t;goto out;}
L574e02:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L574e05:steps+=5;
ST(u32,4,(144u+r7),r6,5721605u);
ST(u32,4,(140u+r7),r3,5721611u);
r6=(108u+r7);
ST(u8,1,(124u+r7),((r3>>0)&255u),5721620u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,5721628u,5721623u);r4=p;pc=t;goto out;}
L574e1c:steps+=3;
r1=r7;
ST(u32,4,(24u+r4),4294967295u,5721630u);
{u32 t=5720640u,p=r4-4;ST(u32,4,p,5721643u,5721638u);r4=p;pc=t;goto out;}
L574e2b:steps+=8;
r1=LD(u32,4,(16u+r4),5721643u);
ST(u32,4,(0u+X->fs),r1,5721647u);
{u32 x=LD(u32,4,r4,5721654u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5721655u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5721656u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5721657u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5721661u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f574e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5721664u:goto L574e40;
default:goto out_flags;}
L574e40:steps+=1;
{pc=5720640u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f574e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5721680u:goto L574e50;
case 5721689u:goto L574e59;
case 5721701u:goto L574e65;
case 5721704u:goto L574e68;
case 5721738u:goto L574e8a;
case 5721747u:goto L574e93;
case 5721750u:goto L574e96;
default:goto out_flags;}
L574e50:steps+=2;
{u32 x=LD(u32,4,(168u+r6),5721680u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L574e68;
L574e59:steps+=3;
r0=LD(u32,4,(148u+r6),5721689u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5721695u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5721701u,5721696u);r4=p;pc=t;goto out;}
L574e65:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L574e68:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5721704u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(168u+r6),15u,5721707u);
ST(u32,4,(164u+r6),r3,5721717u);
ST(u8,1,(148u+r6),((r3>>0)&255u),5721723u);
{u32 x=LD(u32,4,(140u+r6),5721729u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L574e96;
L574e8a:steps+=3;
r1=LD(u32,4,(120u+r6),5721738u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5721741u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5721747u,5721742u);r4=p;pc=t;goto out;}
L574e93:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L574e96:steps+=6;
ST(u32,4,(136u+r6),r3,5721750u);
ST(u32,4,(140u+r6),15u,5721756u);
ST(u8,1,(120u+r6),((r3>>0)&255u),5721766u);
r1=r6;
{u32 x=LD(u32,4,r4,5721771u);r4+=4;r3=x;}
{pc=5720640u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f574ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5721792u:goto L574ec0;
case 5721836u:goto L574eec;
case 5721877u:goto L574f15;
default:goto out_flags;}
L574ec0:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5721792u);r4=p;}
{u32 x=7794440u,p=r4-4;ST(u32,4,p,x,5721794u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5721799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5721805u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5721806u);r4=p;}
r0=LD(u32,4,(8474856u),5721807u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5721814u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,5721819u);
r6=LD(u32,4,(24u+r4),5721825u);
r1=r6;
{u32 t=7554725u,p=r4-4;ST(u32,4,p,5721836u,5721831u);r4=p;pc=t;goto out;}
L574eec:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5721838u);
r1=(12u+r6);
ST(u32,4,(0u+r6),8119864u,5721845u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5721851u);r4=p;}
ST(u32,4,(20u+r1),r0,5721853u);
ST(u32,4,(24u+r1),15u,5721856u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5721863u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),5721864u);
r0=LD(u32,4,(36u+r4),5721867u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5721871u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5721877u,5721872u);r4=p;pc=t;goto out;}
L574f15:steps+=7;
r0=r6;
r1=LD(u32,4,(8u+r4),5721879u);
ST(u32,4,(0u+X->fs),r1,5721883u);
{u32 x=LD(u32,4,r4,5721890u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5721891u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5721895u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f574f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5721904u:goto L574f30;
case 5721913u:goto L574f39;
case 5721922u:goto L574f42;
case 5721924u:goto L574f44;
case 5721925u:goto L574f45;
case 5721938u:goto L574f52;
case 5721939u:goto L574f53;
case 5721947u:goto L574f5b;
case 5721954u:goto L574f62;
case 5721960u:goto L574f68;
case 5721963u:goto L574f6b;
default:goto out_flags;}
L574f30:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5721904u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(36u+r6),5721907u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L574f45;
L574f39:steps+=3;
r0=LD(u32,4,(16u+r6),5721913u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5721916u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5721922u,5721917u);r4=p;pc=t;goto out;}
L574f42:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L574f45;
L574f44:steps+=5;
{u32 x=((r0>>0)&255u),y=(51u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5721926u;if(X->exec(X->cpu,3,563796061978624ull,17179869254ull,0ull)){X->fault=3;*X->steps=steps;return 5721926u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),5721931u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5721931u);}
{u32 x=LD(u8,1,(3465224262u+r1),5721933u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3465224262u+r1),z,5721933u);}
goto L574f53;
L574f45:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5721927u);
ST(u32,4,(32u+r6),r0,5721934u);
r1=r6;
goto L574f53;
L574f52:steps+=1;
X->fpc=5721938u;X->fault=2;goto fault;
L574f53:steps+=2;
ST(u8,1,(16u+r6),((r0>>0)&255u),5721939u);
{u32 t=7555018u,p=r4-4;ST(u32,4,p,5721947u,5721942u);r4=p;pc=t;goto out;}
L574f5b:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5721947u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L574f6b;
L574f62:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5721954u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5721960u,5721955u);r4=p;pc=t;goto out;}
L574f68:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L574f6b:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5721965u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5721966u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f574f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5721984u:goto L574f80;
case 5721993u:goto L574f89;
case 5722002u:goto L574f92;
case 5722005u:goto L574f95;
default:goto out_flags;}
L574f80:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5721984u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(36u+r6),5721987u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L574f95;
L574f89:steps+=3;
r0=LD(u32,4,(16u+r6),5721993u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5721996u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5722002u,5721997u);r4=p;pc=t;goto out;}
L574f92:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L574f95:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5722007u);
ST(u32,4,(32u+r6),r0,5722014u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5722017u);
r1=r6;
{u32 x=LD(u32,4,r4,5722022u);r4+=4;r6=x;}
{pc=7555018u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f574fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5722032u:goto L574fb0;
case 5722041u:goto L574fb9;
default:goto out_flags;}
L574fb0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5722032u);r4=p;}
r6=(108u+r1);
{u32 t=5276848u,p=r4-4;ST(u32,4,p,5722041u,5722036u);r4=p;pc=t;goto out;}
L574fb9:steps+=2;
{u32 x=LD(u32,4,r4,5722041u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5722042u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f574fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5722048u:goto L574fc0;
case 5722058u:goto L574fca;
case 5722078u:goto L574fde;
default:goto out_flags;}
L574fc0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5722048u);r4=p;}
r6=r1;
r0=LD(u32,4,(108u+r6),5722051u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L574fde;
L574fca:steps+=6;
r1=LD(u32,4,(8546724u),5722058u);
r1=LD(u32,4,(1204u+r1),5722064u);
r2=LD(u32,4,(0u+r1),5722070u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5722072u);r4=p;}
r0=LD(u32,4,(16u+r2),5722073u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5722078u,5722076u);r4=p;pc=t;goto out;}
L574fde:steps+=3;
ST(u32,4,(108u+r6),4294967295u,5722078u);
{u32 x=LD(u32,4,r4,5722085u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5722086u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f574ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5722096u:goto L574ff0;
case 5722106u:goto L574ffa;
case 5722114u:goto L575002;
case 5722128u:goto L575010;
case 5722136u:goto L575018;
default:goto out_flags;}
L574ff0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5722096u);r4=p;}
r6=r1;
r1=LD(u32,4,(108u+r6),5722099u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L575002;
L574ffa:steps+=4;
r0=LD(u32,4,(0u+r1),5722106u);
r2=LD(u32,4,(0u+r0),5722108u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5722110u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5722114u,5722112u);r4=p;pc=t;goto out;}
L575002:steps+=4;
r1=LD(u32,4,(112u+r6),5722114u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r6),0u,5722119u);
if(zf)goto L575018;
L575010:steps+=4;
r0=LD(u32,4,(0u+r1),5722128u);
r2=LD(u32,4,(0u+r0),5722130u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5722132u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5722136u,5722134u);r4=p;pc=t;goto out;}
L575018:steps+=3;
ST(u32,4,(112u+r6),0u,5722136u);
{u32 x=LD(u32,4,r4,5722143u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5722144u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f575030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5722160u:goto L575030;
case 5722209u:goto L575061;
case 5722247u:goto L575087;
case 5722284u:goto L5750ac;
case 5722321u:goto L5750d1;
case 5722414u:goto L57512e;
default:goto out_flags;}
L575030:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5722160u);r4=p;}
{u32 x=7857211u,p=r4-4;ST(u32,4,p,x,5722162u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5722167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5722173u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5722174u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5722175u);r4=p;}
r0=LD(u32,4,(8474856u),5722176u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5722183u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5722188u);
r6=LD(u32,4,(28u+r4),5722194u);
ST(u32,4,(0u+r6),8119700u,5722198u);
{u32 t=5823440u,p=r4-4;ST(u32,4,p,5722209u,5722204u);r4=p;pc=t;goto out;}
L575061:steps+=12;
ST(u32,4,(8u+r6),r0,5722209u);
ST(u8,1,(41u+r0),1u,5722212u);
r0=LD(u32,4,(8u+r6),5722216u);
ST(u32,4,(4u+r0),r0,5722219u);
r0=LD(u32,4,(8u+r6),5722222u);
ST(u32,4,(0u+r0),r0,5722225u);
r0=LD(u32,4,(8u+r6),5722227u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(8u+r0),r0,5722232u);
ST(u32,4,(12u+r6),r3,5722235u);
ST(u32,4,(20u+r4),r3,5722238u);
{u32 t=5826224u,p=r4-4;ST(u32,4,p,5722247u,5722242u);r4=p;pc=t;goto out;}
L575087:steps+=11;
ST(u32,4,(20u+r6),r0,5722247u);
ST(u8,1,(45u+r0),1u,5722250u);
r0=LD(u32,4,(20u+r6),5722254u);
ST(u32,4,(4u+r0),r0,5722257u);
r0=LD(u32,4,(20u+r6),5722260u);
ST(u32,4,(0u+r0),r0,5722263u);
r0=LD(u32,4,(20u+r6),5722265u);
ST(u32,4,(8u+r0),r0,5722268u);
ST(u32,4,(24u+r6),r3,5722271u);
ST(u8,1,(20u+r4),1u,5722274u);
{u32 t=5826224u,p=r4-4;ST(u32,4,p,5722284u,5722279u);r4=p;pc=t;goto out;}
L5750ac:steps+=11;
ST(u32,4,(32u+r6),r0,5722284u);
ST(u8,1,(45u+r0),1u,5722287u);
r0=LD(u32,4,(32u+r6),5722291u);
ST(u32,4,(4u+r0),r0,5722294u);
r0=LD(u32,4,(32u+r6),5722297u);
ST(u32,4,(0u+r0),r0,5722300u);
r0=LD(u32,4,(32u+r6),5722302u);
ST(u32,4,(8u+r0),r0,5722305u);
ST(u32,4,(36u+r6),r3,5722308u);
ST(u8,1,(20u+r4),2u,5722311u);
{u32 t=5826224u,p=r4-4;ST(u32,4,p,5722321u,5722316u);r4=p;pc=t;goto out;}
L5750d1:steps+=24;
ST(u32,4,(44u+r6),r0,5722321u);
ST(u8,1,(45u+r0),1u,5722324u);
r0=LD(u32,4,(44u+r6),5722328u);
ST(u32,4,(4u+r0),r0,5722331u);
r0=LD(u32,4,(44u+r6),5722334u);
ST(u32,4,(0u+r0),r0,5722337u);
r0=LD(u32,4,(44u+r6),5722339u);
ST(u32,4,(8u+r0),r0,5722342u);
ST(u32,4,(48u+r6),r3,5722345u);
r0=15u;
ST(u32,4,(80u+r6),r0,5722353u);
ST(u32,4,(76u+r6),r3,5722356u);
ST(u8,1,(60u+r6),((r3>>0)&255u),5722359u);
ST(u32,4,(116u+r6),r0,5722362u);
ST(u32,4,(112u+r6),r3,5722365u);
ST(u8,1,(96u+r6),((r3>>0)&255u),5722368u);
ST(u32,4,(144u+r6),r0,5722371u);
ST(u32,4,(140u+r6),r3,5722377u);
ST(u8,1,(124u+r6),((r3>>0)&255u),5722383u);
ST(u32,4,(172u+r6),r0,5722386u);
ST(u32,4,(168u+r6),r3,5722392u);
ST(u8,1,(152u+r6),((r3>>0)&255u),5722398u);
ST(u8,1,(20u+r4),7u,5722404u);
{u32 t=5827424u,p=r4-4;ST(u32,4,p,5722414u,5722409u);r4=p;pc=t;goto out;}
L57512e:steps+=26;
ST(u32,4,(184u+r6),r0,5722414u);
ST(u8,1,(53u+r0),1u,5722420u);
r0=LD(u32,4,(184u+r6),5722424u);
ST(u32,4,(4u+r0),r0,5722430u);
r0=LD(u32,4,(184u+r6),5722433u);
ST(u32,4,(0u+r0),r0,5722439u);
r0=LD(u32,4,(184u+r6),5722441u);
ST(u32,4,(8u+r0),r0,5722447u);
r0=LD(u32,4,(32u+r4),5722450u);
ST(u32,4,(188u+r6),r3,5722454u);
ST(u32,4,(196u+r6),r3,5722460u);
ST(u32,4,(200u+r6),r3,5722466u);
ST(u32,4,(88u+r6),r0,5722472u);
ST(u8,1,(84u+r6),((r3>>0)&255u),5722475u);
ST(u32,4,(52u+r6),r3,5722478u);
ST(u8,1,(176u+r6),((r3>>0)&255u),5722481u);
ST(u8,1,(177u+r6),((r3>>0)&255u),5722487u);
ST(u32,4,(192u+r6),r3,5722493u);
r0=r6;
r1=LD(u32,4,(12u+r4),5722501u);
ST(u32,4,(0u+X->fs),r1,5722505u);
{u32 x=LD(u32,4,r4,5722512u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5722513u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5722514u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5722518u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5751a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5722528u:goto L5751a0;
case 5722536u:goto L5751a8;
case 5722543u:goto L5751af;
case 5722549u:goto L5751b5;
case 5722552u:goto L5751b8;
default:goto out_flags;}
L5751a0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5722528u);r4=p;}
r6=r1;
{u32 t=5722592u,p=r4-4;ST(u32,4,p,5722536u,5722531u);r4=p;pc=t;goto out;}
L5751a8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5722536u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5751b8;
L5751af:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5722543u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5722549u,5722544u);r4=p;pc=t;goto out;}
L5751b5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5751b8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5722554u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5722555u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5751c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5722560u:goto L5751c0;
default:goto out_flags;}
L5751c0:steps+=1;
{pc=5790480u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5751d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5722576u:goto L5751d0;
default:goto out_flags;}
L5751d0:steps+=1;
{pc=5791232u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5751e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5722592u:goto L5751e0;
case 5722659u:goto L575223;
case 5722669u:goto L57522d;
case 5722677u:goto L575235;
case 5722693u:goto L575245;
case 5722702u:goto L57524e;
case 5722714u:goto L57525a;
case 5722717u:goto L57525d;
case 5722750u:goto L57527e;
case 5722759u:goto L575287;
case 5722762u:goto L57528a;
case 5722787u:goto L5752a3;
case 5722796u:goto L5752ac;
case 5722799u:goto L5752af;
case 5722818u:goto L5752c2;
case 5722827u:goto L5752cb;
case 5722830u:goto L5752ce;
case 5722856u:goto L5752e8;
case 5722868u:goto L5752f4;
case 5722879u:goto L5752ff;
case 5722895u:goto L57530f;
default:goto out_flags;}
L5751e0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5722592u);r4=p;}
{u32 x=7857080u,p=r4-4;ST(u32,4,p,x,5722594u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5722599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5722605u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5722606u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5722607u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5722608u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5722609u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5722610u);r4=p;}
r0=LD(u32,4,(8474856u),5722611u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5722618u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5722623u);
r6=r1;
ST(u32,4,(20u+r4),r6,5722631u);
ST(u32,4,(0u+r6),8119700u,5722635u);
r7=(16u+r6);
r0=r7;
ST(u32,4,(32u+r4),8u,5722646u);
{u32 t=5722992u,p=r4-4;ST(u32,4,p,5722659u,5722654u);r4=p;pc=t;goto out;}
L575223:steps+=3;
r5=(28u+r6);
r0=r5;
{u32 t=5722992u,p=r4-4;ST(u32,4,p,5722669u,5722664u);r4=p;pc=t;goto out;}
L57522d:steps+=2;
r0=(40u+r6);
{u32 t=5722992u,p=r4-4;ST(u32,4,p,5722677u,5722672u);r4=p;pc=t;goto out;}
L575235:steps+=3;
r0=(180u+r6);
ST(u8,1,(32u+r4),7u,5722683u);
{u32 t=5791232u,p=r4-4;ST(u32,4,p,5722693u,5722688u);r4=p;pc=t;goto out;}
L575245:steps+=2;
{u32 x=LD(u32,4,(172u+r6),5722693u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57525d;
L57524e:steps+=3;
r0=LD(u32,4,(152u+r6),5722702u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5722708u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5722714u,5722709u);r4=p;pc=t;goto out;}
L57525a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57525d:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(172u+r6),15u,5722719u);
ST(u32,4,(168u+r6),r3,5722729u);
ST(u8,1,(152u+r6),((r3>>0)&255u),5722735u);
{u32 x=LD(u32,4,(144u+r6),5722741u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57528a;
L57527e:steps+=3;
r0=LD(u32,4,(124u+r6),5722750u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5722753u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5722759u,5722754u);r4=p;pc=t;goto out;}
L575287:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57528a:steps+=5;
ST(u32,4,(144u+r6),15u,5722762u);
ST(u32,4,(140u+r6),r3,5722772u);
ST(u8,1,(124u+r6),((r3>>0)&255u),5722778u);
{u32 x=LD(u32,4,(116u+r6),5722781u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5752af;
L5752a3:steps+=3;
r0=LD(u32,4,(96u+r6),5722787u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5722790u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5722796u,5722791u);r4=p;pc=t;goto out;}
L5752ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5752af:steps+=5;
ST(u32,4,(116u+r6),15u,5722799u);
ST(u32,4,(112u+r6),r3,5722806u);
ST(u8,1,(96u+r6),((r3>>0)&255u),5722809u);
{u32 x=LD(u32,4,(80u+r6),5722812u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5752ce;
L5752c2:steps+=3;
r0=LD(u32,4,(60u+r6),5722818u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5722821u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5722827u,5722822u);r4=p;pc=t;goto out;}
L5752cb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5752ce:steps+=6;
ST(u32,4,(80u+r6),15u,5722830u);
ST(u32,4,(76u+r6),r3,5722837u);
r0=(40u+r6);
ST(u8,1,(60u+r6),((r3>>0)&255u),5722843u);
ST(u8,1,(32u+r4),2u,5722846u);
{u32 t=5790480u,p=r4-4;ST(u32,4,p,5722856u,5722851u);r4=p;pc=t;goto out;}
L5752e8:steps+=3;
r0=r5;
ST(u8,1,(32u+r4),1u,5722858u);
{u32 t=5790480u,p=r4-4;ST(u32,4,p,5722868u,5722863u);r4=p;pc=t;goto out;}
L5752f4:steps+=3;
r0=r7;
ST(u8,1,(32u+r4),((r3>>0)&255u),5722870u);
{u32 t=5790480u,p=r4-4;ST(u32,4,p,5722879u,5722874u);r4=p;pc=t;goto out;}
L5752ff:steps+=3;
r0=(4u+r6);
ST(u32,4,(32u+r4),4294967295u,5722882u);
{u32 t=5786288u,p=r4-4;ST(u32,4,p,5722895u,5722890u);r4=p;pc=t;goto out;}
L57530f:steps+=9;
r1=LD(u32,4,(24u+r4),5722895u);
ST(u32,4,(0u+X->fs),r1,5722899u);
{u32 x=LD(u32,4,r4,5722906u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5722907u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5722908u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5722909u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5722910u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5722914u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f575330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5722928u:goto L575330;
case 5722960u:goto L575350;
case 5722968u:goto L575358;
case 5722972u:goto L57535c;
case 5722977u:goto L575361;
default:goto out_flags;}
L575330:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5722928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5722937u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5722938u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5722941u);r4=p;}
r7=LD(u32,4,(8u+r6),5722942u);
r0=(16u+r4);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5722952u);r4=p;}
r3=r1;
{u32 t=5770336u,p=r4-4;ST(u32,4,p,5722960u,5722955u);r4=p;pc=t;goto out;}
L575350:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),5722962u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57535c;
L575358:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L575361;
L57535c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5722977u,5722972u);r4=p;pc=t;goto out;}
L575361:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r3),5722979u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5722982u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5722983u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5722987u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5722990u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5722991u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f575370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5722992u:goto L575370;
case 5723024u:goto L575390;
case 5723035u:goto L57539b;
case 5723039u:goto L57539f;
case 5723044u:goto L5753a4;
case 5723050u:goto L5753aa;
case 5723054u:goto L5753ae;
case 5723059u:goto L5753b3;
case 5723064u:goto L5753b8;
case 5723069u:goto L5753bd;
case 5723079u:goto L5753c7;
case 5723084u:goto L5753cc;
case 5723089u:goto L5753d1;
case 5723096u:goto L5753d8;
case 5723104u:goto L5753e0;
case 5723113u:goto L5753e9;
case 5723123u:goto L5753f3;
case 5723137u:goto L575401;
default:goto out_flags;}
L575370:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5722992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5723001u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5723002u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5723003u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5723006u);
r3=LD(u32,4,(0u+r0),5723009u);
r6=r7;
ST(u32,4,(20u+r4),r3,5723013u);
ST(u32,4,(16u+r4),r6,5723017u);
r1=(0u+r1);
L575390:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r7),5723026u);
ST(u32,4,(28u+r4),r1,5723029u);
if(zf)goto L57539f;
L57539b:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5753a4;
L57539f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5723044u,5723039u);r4=p;pc=t;goto out;}
L5753a4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(28u+r4),5723044u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5753f3;
L5753aa:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5753b3;
L5753ae:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5723059u,5723054u);r4=p;pc=t;goto out;}
L5753b3:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5723059u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5753bd;
L5753b8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5723069u,5723064u);r4=p;pc=t;goto out;}
L5753bd:steps+=4;
r1=LD(u32,4,(40u+r3),5723069u);
r2=LD(u32,4,(0u+r1),5723072u);
r0=LD(u32,4,(4u+r2),5723074u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5723079u,5723077u);r4=p;pc=t;goto out;}
L5753c7:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5723079u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5753d1;
L5753cc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5723089u,5723084u);r4=p;pc=t;goto out;}
L5753d1:steps+=3;
r1=LD(u32,4,(40u+r3),5723089u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5753e0;
L5753d8:steps+=4;
r2=LD(u32,4,(0u+r1),5723096u);
r0=LD(u32,4,(0u+r2),5723098u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5723100u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5723104u,5723102u);r4=p;pc=t;goto out;}
L5753e0:steps+=2;
r6=(16u+r4);
{u32 t=5812864u,p=r4-4;ST(u32,4,p,5723113u,5723108u);r4=p;pc=t;goto out;}
L5753e9:steps+=3;
r3=LD(u32,4,(20u+r4),5723113u);
r6=LD(u32,4,(16u+r4),5723117u);
{if(steps>=X->end){pc=5723024u;goto out_flags;}goto L575390;}
L5753f3:steps+=5;
r1=LD(u32,4,(4u+r7),5723123u);
r2=LD(u32,4,(4u+r1),5723126u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5723129u);r4=p;}
r1=r7;
{u32 t=5789888u,p=r4-4;ST(u32,4,p,5723137u,5723132u);r4=p;pc=t;goto out;}
L575401:steps+=13;
r0=LD(u32,4,(4u+r7),5723137u);
ST(u32,4,(4u+r0),r0,5723140u);
r0=LD(u32,4,(4u+r7),5723143u);
ST(u32,4,(8u+r7),0u,5723146u);
ST(u32,4,(0u+r0),r0,5723153u);
r7=LD(u32,4,(4u+r7),5723155u);
ST(u32,4,(8u+r7),r7,5723158u);
{u32 x=LD(u32,4,r4,5723161u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5723162u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5723163u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5723166u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5723167u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f575420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5723168u:goto L575420;
case 5723201u:goto L575441;
case 5723208u:goto L575448;
case 5723212u:goto L57544c;
case 5723217u:goto L575451;
case 5723227u:goto L57545b;
case 5723233u:goto L575461;
case 5723237u:goto L575465;
case 5723242u:goto L57546a;
case 5723251u:goto L575473;
case 5723256u:goto L575478;
case 5723275u:goto L57548b;
case 5723280u:goto L575490;
case 5723283u:goto L575493;
case 5723296u:goto L5754a0;
case 5723300u:goto L5754a4;
case 5723304u:goto L5754a8;
case 5723309u:goto L5754ad;
case 5723318u:goto L5754b6;
case 5723323u:goto L5754bb;
case 5723337u:goto L5754c9;
case 5723346u:goto L5754d2;
case 5723358u:goto L5754de;
default:goto out_flags;}
L575420:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5723168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),5723177u);
r1=LD(u32,4,(4u+r0),5723180u);
r2=LD(u32,4,(0u+r1),5723183u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5723185u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5723186u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5723189u);r4=p;}
r7=LD(u32,4,(12u+r5),5723190u);
ST(u32,4,(20u+r4),r2,5723193u);
ST(u32,4,(16u+r4),r6,5723197u);
L575441:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r0),5723203u);
if(zf)goto L57544c;
L575448:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L575451;
L57544c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5723217u,5723212u);r4=p;pc=t;goto out;}
L575451:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5723217u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5754de;
L57545b:steps+=2;
{u32 x=LD(u32,4,(20u+r7),5723227u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5754a4;
L575461:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57546a;
L575465:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5723242u,5723237u);r4=p;pc=t;goto out;}
L57546a:steps+=3;
r0=LD(u32,4,(20u+r4),5723242u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5723246u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L575478;
L575473:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5723256u,5723251u);r4=p;pc=t;goto out;}
L575478:steps+=6;
r1=LD(u32,4,(20u+r4),5723256u);
r1=LD(u32,4,(40u+r1),5723260u);
r2=LD(u32,4,(20u+r7),5723263u);
{u32 x=r1,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(24u+r7),5723269u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L575490;
L57548b:steps+=2;
r0=LD(u32,4,(4u+r7),5723275u);
goto L575493;
L575490:steps+=1;
r0=(4u+r7);
L575493:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5723283u);r4=p;}
r2=LD(u32,4,(20u+r1),5723284u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5723287u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5723288u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5723289u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5723296u,5723291u);r4=p;pc=t;goto out;}
L5754a0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5754c9;
L5754a4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5754ad;
L5754a8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5723309u,5723304u);r4=p;pc=t;goto out;}
L5754ad:steps+=3;
r0=LD(u32,4,(20u+r4),5723309u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5723313u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5754bb;
L5754b6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5723323u,5723318u);r4=p;pc=t;goto out;}
L5754bb:steps+=5;
r1=LD(u32,4,(20u+r4),5723323u);
r1=LD(u32,4,(40u+r1),5723327u);
r2=LD(u32,4,(0u+r1),5723330u);
r0=LD(u32,4,(4u+r2),5723332u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5723337u,5723335u);r4=p;pc=t;goto out;}
L5754c9:steps+=2;
r6=(16u+r4);
{u32 t=5812864u,p=r4-4;ST(u32,4,p,5723346u,5723341u);r4=p;pc=t;goto out;}
L5754d2:steps+=3;
r6=LD(u32,4,(16u+r4),5723346u);
r0=LD(u32,4,(8u+r5),5723350u);
{if(steps>=X->end){pc=5723201u;goto out_flags;}goto L575441;}
L5754de:steps+=6;
{u32 x=LD(u32,4,r4,5723358u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5723359u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5723360u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5723363u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5723364u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5754f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5723376u:goto L5754f0;
case 5723398u:goto L575506;
case 5723412u:goto L575514;
case 5723426u:goto L575522;
case 5723436u:goto L57552c;
default:goto out_flags;}
L5754f0:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5723376u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5723377u);r4=p;}
r7=LD(u32,4,(12u+r4),5723378u);
r6=r1;
r0=LD(u32,4,(0u+r6),5723384u);
r2=LD(u32,4,(28u+r0),5723386u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5723389u);r4=p;}
r1=(16u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5723393u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5723398u,5723396u);r4=p;pc=t;goto out;}
L575506:steps+=7;
r0=LD(u32,4,(0u+r6),5723398u);
r2=LD(u32,4,(28u+r0),5723400u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5723403u);r4=p;}
r1=(28u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5723407u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5723412u,5723410u);r4=p;pc=t;goto out;}
L575514:steps+=7;
r0=LD(u32,4,(0u+r6),5723412u);
r2=LD(u32,4,(28u+r0),5723414u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5723417u);r4=p;}
r1=(40u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5723421u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5723426u,5723424u);r4=p;pc=t;goto out;}
L575522:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r7;
{u32 t=5770208u,p=r4-4;ST(u32,4,p,5723436u,5723431u);r4=p;pc=t;goto out;}
L57552c:steps+=3;
{u32 x=LD(u32,4,r4,5723436u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5723437u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5723438u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f575540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5723456u:goto L575540;
case 5723490u:goto L575562;
case 5723497u:goto L575569;
case 5723501u:goto L57556d;
case 5723506u:goto L575572;
case 5723514u:goto L57557a;
case 5723523u:goto L575583;
case 5723527u:goto L575587;
case 5723532u:goto L57558c;
case 5723537u:goto L575591;
case 5723542u:goto L575596;
case 5723557u:goto L5755a5;
case 5723562u:goto L5755aa;
case 5723565u:goto L5755ad;
case 5723578u:goto L5755ba;
case 5723582u:goto L5755be;
case 5723586u:goto L5755c2;
case 5723591u:goto L5755c7;
case 5723596u:goto L5755cc;
case 5723601u:goto L5755d1;
case 5723612u:goto L5755dc;
case 5723616u:goto L5755e0;
case 5723625u:goto L5755e9;
case 5723634u:goto L5755f2;
case 5723651u:goto L575603;
default:goto out_flags;}
L575540:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5723456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(20u+r0),5723465u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5723468u);r4=p;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5723472u);r4=p;}
r6=LD(u32,4,(0u+r1),5723473u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5723475u);r4=p;}
r7=r0;
ST(u32,4,(12u+r4),r0,5723478u);
ST(u32,4,(20u+r4),r6,5723482u);
ST(u32,4,(16u+r4),r7,5723486u);
L575562:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r0),5723492u);
if(zf)goto L57556d;
L575569:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L575572;
L57556d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5723506u,5723501u);r4=p;pc=t;goto out;}
L575572:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L575603;
L57557a:steps+=3;
r3=LD(u32,4,(8u+r5),5723514u);
{u32 x=LD(u32,4,(20u+r3),5723517u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5755be;
L575583:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57558c;
L575587:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5723532u,5723527u);r4=p;pc=t;goto out;}
L57558c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5723532u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L575596;
L575591:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5723542u,5723537u);r4=p;pc=t;goto out;}
L575596:steps+=5;
r1=LD(u32,4,(40u+r6),5723542u);
r2=LD(u32,4,(20u+r3),5723545u);
{u32 x=r1,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(24u+r3),5723551u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5755aa;
L5755a5:steps+=2;
r0=LD(u32,4,(4u+r3),5723557u);
goto L5755ad;
L5755aa:steps+=1;
r0=(4u+r3);
L5755ad:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5723565u);r4=p;}
r2=LD(u32,4,(20u+r1),5723566u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5723569u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5723570u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5723571u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5723578u,5723573u);r4=p;pc=t;goto out;}
L5755ba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5755e9;
L5755be:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5755c7;
L5755c2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5723591u,5723586u);r4=p;pc=t;goto out;}
L5755c7:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5723591u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5755d1;
L5755cc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5723601u,5723596u);r4=p;pc=t;goto out;}
L5755d1:steps+=3;
r1=LD(u32,4,(40u+r6),5723601u);
{u32 x=r1,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5277056u,p=r4-4;ST(u32,4,p,5723612u,5723607u);r4=p;pc=t;goto out;}
L5755dc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5755e9;
L5755e0:steps+=4;
r2=LD(u32,4,(0u+r0),5723616u);
r1=r0;
r0=LD(u32,4,(92u+r2),5723620u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5723625u,5723623u);r4=p;pc=t;goto out;}
L5755e9:steps+=2;
r6=(16u+r4);
{u32 t=5812864u,p=r4-4;ST(u32,4,p,5723634u,5723629u);r4=p;pc=t;goto out;}
L5755f2:steps+=4;
r6=LD(u32,4,(20u+r4),5723634u);
r7=LD(u32,4,(16u+r4),5723638u);
r0=LD(u32,4,(12u+r4),5723642u);
{if(steps>=X->end){pc=5723490u;goto out_flags;}goto L575562;}
L575603:steps+=6;
{u32 x=LD(u32,4,r4,5723651u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5723652u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5723653u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5723656u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5723657u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f575610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5723664u:goto L575610;
case 5723702u:goto L575636;
default:goto out_flags;}
L575610:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5723664u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,5723667u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5723670u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5723672u);r4=p;}
ST(u32,4,(8u+r4),r0,5723673u);
ST(u32,4,(24u+r6),15u,5723677u);
ST(u8,1,(4u+r6),((r0>>0)&255u),5723684u);
r0=LD(u32,4,(16u+r4),5723687u);
{u32 x=r0,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5723694u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5723702u,5723697u);r4=p;pc=t;goto out;}
L575636:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5723704u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5723705u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f575640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5723712u:goto L575640;
default:goto out_flags;}
L575640:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(84u+r0),5723712u)))<<0)&255u);
{pc=LD(u32,4,r4,5723715u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f575650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5723728u:goto L575650;
case 5723806u:goto L57569e;
case 5723817u:goto L5756a9;
case 5723829u:goto L5756b5;
case 5723834u:goto L5756ba;
case 5723839u:goto L5756bf;
case 5723860u:goto L5756d4;
case 5723878u:goto L5756e6;
case 5723882u:goto L5756ea;
case 5723896u:goto L5756f8;
case 5723924u:goto L575714;
case 5723947u:goto L57572b;
case 5723954u:goto L575732;
case 5723974u:goto L575746;
case 5723987u:goto L575753;
case 5724003u:goto L575763;
case 5724013u:goto L57576d;
case 5724016u:goto L575770;
case 5724023u:goto L575777;
case 5724039u:goto L575787;
case 5724065u:goto L5757a1;
case 5724088u:goto L5757b8;
case 5724111u:goto L5757cf;
case 5724118u:goto L5757d6;
case 5724127u:goto L5757df;
case 5724139u:goto L5757eb;
case 5724174u:goto L57580e;
default:goto out_flags;}
L575650:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5723728u);r4=p;}
{u32 x=7844206u,p=r4-4;ST(u32,4,p,x,5723730u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5723735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5723741u);r4=p;}
{u32 x=r4,y=(164u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5723748u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(160u+r4),r0,5723755u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5723762u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5723763u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5723764u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5723765u);r4=p;}
r0=LD(u32,4,(8474856u),5723766u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5723773u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,5723781u);
r5=LD(u32,4,(200u+r4),5723787u);
{u32 x=LD(u8,1,(84u+r5),5723794u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r1;
if(!zf)goto L5757eb;
L57569e:steps+=4;
r0=LD(u32,4,(52u+r5),5723806u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(84u+r5),1u,5723811u);
if(!zf)goto L5756ba;
L5756a9:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5723817u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5723819u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5723820u);r4=p;}
r1=(56u+r5);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5723829u,5723824u);r4=p;pc=t;goto out;}
L5756b5:steps+=1;
goto L5757eb;
L5756ba:steps+=1;
{u32 t=5637360u,p=r4-4;ST(u32,4,p,5723839u,5723834u);r4=p;pc=t;goto out;}
L5756bf:steps+=6;
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5723841u);r4=p;}
r0=(168u+r4);
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,5723849u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5723854u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5723860u,5723855u);r4=p;pc=t;goto out;}
L5756d4:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5723863u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5723865u);r4=p;}
r3=(56u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5723870u);r4=p;}
r1=r3;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5723878u,5723873u);r4=p;pc=t;goto out;}
L5756e6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L575746;
L5756ea:steps+=3;
{u32 x=8092268u,p=r4-4;ST(u32,4,p,x,5723882u);r4=p;}
r1=(56u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5723896u,5723891u);r4=p;pc=t;goto out;}
L5756f8:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5723896u);r4=p;}
r7=(168u+r4);
r6=(28u+r4);
ST(u32,4,(196u+r4),0u,5723908u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5723924u,5723919u);r4=p;pc=t;goto out;}
L575714:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5723927u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5723929u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5723931u);r4=p;}
r1=r3;
ST(u8,1,(204u+r4),1u,5723934u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5723947u,5723942u);r4=p;pc=t;goto out;}
L57572b:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5723954u,5723949u);r4=p;pc=t;goto out;}
L575732:steps+=3;
r1=(52u+r4);
ST(u32,4,(192u+r4),4294967295u,5723958u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5723974u,5723969u);r4=p;pc=t;goto out;}
L575746:steps+=4;
r1=LD(u32,4,(52u+r5),5723974u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5723977u);r4=p;}
r6=(28u+r4);
{u32 t=5637376u,p=r4-4;ST(u32,4,p,5723987u,5723982u);r4=p;pc=t;goto out;}
L575753:steps+=4;
{u32 x=LD(u32,4,(20u+r0),5723987u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),!(cf|zf),5723991u);
{u32 x=LD(u32,4,(48u+r4),5723996u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L575770;
L575763:steps+=3;
r2=LD(u32,4,(28u+r4),5724003u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5724007u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5724013u,5724008u);r4=p;pc=t;goto out;}
L57576d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L575770:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5724016u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5757eb;
L575777:steps+=4;
r0=LD(u32,4,(52u+r5),5724023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5724026u);r4=p;}
r6=(140u+r4);
{u32 t=5637376u,p=r4-4;ST(u32,4,p,5724039u,5724034u);r4=p;pc=t;goto out;}
L575787:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5724039u);r4=p;}
r7=8117792u;
r6=(112u+r4);
ST(u32,4,(196u+r4),2u,5724049u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5724065u,5724060u);r4=p;pc=t;goto out;}
L5757a1:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5724065u);r4=p;}
r7=8103680u;
r6=(88u+r4);
ST(u8,1,(200u+r4),3u,5724075u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5724088u,5724083u);r4=p;pc=t;goto out;}
L5757b8:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5724091u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5724093u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5724095u);r4=p;}
r1=r3;
ST(u8,1,(204u+r4),4u,5724098u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5724111u,5724106u);r4=p;pc=t;goto out;}
L5757cf:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5724118u,5724113u);r4=p;pc=t;goto out;}
L5757d6:steps+=2;
r1=(108u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5724127u,5724122u);r4=p;pc=t;goto out;}
L5757df:steps+=2;
r1=(136u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5724139u,5724134u);r4=p;pc=t;goto out;}
L5757eb:steps+=11;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(184u+r4),5724141u);
ST(u32,4,(0u+X->fs),r1,5724148u);
{u32 x=LD(u32,4,r4,5724155u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5724156u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5724157u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5724158u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5724159u);r4+=4;r3=x;}
r1=LD(u32,4,(160u+r4),5724160u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5724174u,5724169u);r4=p;pc=t;goto out;}
L57580e:steps+=2;
{u32 x=r4,y=(176u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5724180u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f575820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5724192u:goto L575820;
case 5724319u:goto L57589f;
case 5724343u:goto L5758b7;
case 5724363u:goto L5758cb;
case 5724373u:goto L5758d5;
case 5724376u:goto L5758d8;
case 5724398u:goto L5758ee;
case 5724426u:goto L57590a;
case 5724447u:goto L57591f;
case 5724456u:goto L575928;
case 5724466u:goto L575932;
case 5724469u:goto L575935;
case 5724476u:goto L57593c;
case 5724489u:goto L575949;
case 5724511u:goto L57595f;
case 5724522u:goto L57596a;
case 5724524u:goto L57596c;
case 5724537u:goto L575979;
case 5724542u:goto L57597e;
case 5724545u:goto L575981;
case 5724550u:goto L575986;
case 5724564u:goto L575994;
case 5724583u:goto L5759a7;
case 5724587u:goto L5759ab;
case 5724597u:goto L5759b5;
case 5724615u:goto L5759c7;
case 5724647u:goto L5759e7;
case 5724654u:goto L5759ee;
case 5724664u:goto L5759f8;
case 5724667u:goto L5759fb;
case 5724732u:goto L575a3c;
case 5724758u:goto L575a56;
case 5724773u:goto L575a65;
case 5724783u:goto L575a6f;
case 5724786u:goto L575a72;
case 5724804u:goto L575a84;
case 5724808u:goto L575a88;
case 5724813u:goto L575a8d;
case 5724830u:goto L575a9e;
case 5724841u:goto L575aa9;
case 5724870u:goto L575ac6;
case 5724898u:goto L575ae2;
case 5724909u:goto L575aed;
case 5724919u:goto L575af7;
case 5724922u:goto L575afa;
case 5724957u:goto L575b1d;
case 5724967u:goto L575b27;
case 5724972u:goto L575b2c;
case 5724976u:goto L575b30;
case 5724981u:goto L575b35;
case 5724986u:goto L575b3a;
case 5724991u:goto L575b3f;
case 5725015u:goto L575b57;
case 5725043u:goto L575b73;
case 5725058u:goto L575b82;
case 5725068u:goto L575b8c;
case 5725071u:goto L575b8f;
case 5725080u:goto L575b98;
case 5725100u:goto L575bac;
case 5725120u:goto L575bc0;
case 5725162u:goto L575bea;
case 5725196u:goto L575c0c;
case 5725210u:goto L575c1a;
case 5725220u:goto L575c24;
case 5725223u:goto L575c27;
case 5725233u:goto L575c31;
case 5725254u:goto L575c46;
case 5725272u:goto L575c58;
case 5725282u:goto L575c62;
case 5725292u:goto L575c6c;
case 5725295u:goto L575c6f;
case 5725325u:goto L575c8d;
case 5725338u:goto L575c9a;
case 5725341u:goto L575c9d;
case 5725347u:goto L575ca3;
case 5725371u:goto L575cbb;
case 5725380u:goto L575cc4;
case 5725398u:goto L575cd6;
case 5725411u:goto L575ce3;
case 5725414u:goto L575ce6;
case 5725416u:goto L575ce8;
case 5725448u:goto L575d08;
default:goto out_flags;}
L575820:steps+=35;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5724192u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5724198u);r4=p;}
{u32 x=7856921u,p=r4-4;ST(u32,4,p,x,5724200u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5724205u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5724211u);r4=p;}
{u32 x=r4,y=(160u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5724218u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(152u+r4),r0,5724225u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5724232u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5724233u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5724234u);r4=p;}
r0=LD(u32,4,(8474856u),5724235u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5724242u);r4=p;}
r0=(176u+r4);
ST(u32,4,(0u+X->fs),r0,5724250u);
r0=LD(u32,4,(12u+r5),5724256u);
r6=LD(u32,4,(8u+r5),5724259u);
r7=r1;
r1=LD(u32,4,(16u+r5),5724264u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5724269u);r4=p;}
ST(u32,4,(100u+r4),r1,5724271u);
{u32 x=8117804u,p=r4-4;ST(u32,4,p,x,5724275u);r4=p;}
r1=(44u+r4);
ST(u32,4,(32u+r4),r7,5724284u);
ST(u32,4,(28u+r4),r0,5724288u);
ST(u8,1,(178u+r7),((r3>>0)&255u),5724292u);
ST(u32,4,(68u+r4),15u,5724298u);
ST(u32,4,(64u+r4),r3,5724306u);
ST(u8,1,(48u+r4),((r3>>0)&255u),5724310u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5724319u,5724314u);r4=p;pc=t;goto out;}
L57589f:steps+=6;
r2=(36u+r4);
r1=(116u+r6);
ST(u32,4,(184u+r4),r3,5724326u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5724333u);r4=p;}
ST(u32,4,(32u+r4),r1,5724334u);
{u32 t=4807152u,p=r4-4;ST(u32,4,p,5724343u,5724338u);r4=p;pc=t;goto out;}
L5758b7:steps+=4;
ST(u32,4,(184u+r4),4294967295u,5724343u);
{u32 x=LD(u32,4,(60u+r4),5724354u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L5758d8;
L5758cb:steps+=3;
r0=LD(u32,4,(40u+r4),5724363u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5724367u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5724373u,5724368u);r4=p;pc=t;goto out;}
L5758d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5758d8:steps+=6;
r0=15u;
ST(u32,4,(60u+r4),r0,5724381u);
ST(u32,4,(56u+r4),r3,5724385u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5724389u);
{u32 x=LD(u32,4,(20u+r6),5724393u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57593c;
L5758ee:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5724398u);r4=p;}
{u32 x=8117812u,p=r4-4;ST(u32,4,p,x,5724400u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r0,5724409u);
ST(u32,4,(64u+r4),r3,5724413u);
ST(u8,1,(48u+r4),((r3>>0)&255u),5724417u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5724426u,5724421u);r4=p;pc=t;goto out;}
L57590a:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5724426u);r4=p;}
r1=(40u+r4);
ST(u32,4,(188u+r4),1u,5724431u);
{u32 t=5723728u,p=r4-4;ST(u32,4,p,5724447u,5724442u);r4=p;pc=t;goto out;}
L57591f:steps+=3;
{u32 x=LD(u32,4,(60u+r4),5724447u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L575935;
L575928:steps+=3;
r1=LD(u32,4,(40u+r4),5724456u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5724460u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5724466u,5724461u);r4=p;pc=t;goto out;}
L575932:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L575935:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L575ce8;
L57593c:steps+=4;
r7=LD(u32,4,(20u+r4),5724476u);
{u32 x=r7,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(28u+r4),5724483u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57596c;
L575949:steps+=9;
r0=LD(u32,4,(4u+r7),5724489u);
r1=LD(u32,4,(0u+r0),5724492u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5724494u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5724495u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5724496u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5724497u);r4=p;}
r2=(144u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5724505u);r4=p;}
{u32 t=4809344u,p=r4-4;ST(u32,4,p,5724511u,5724506u);r4=p;pc=t;goto out;}
L57595f:steps+=3;
r3=LD(u32,4,(28u+r4),5724511u);
r0=r7;
{u32 t=5341088u,p=r4-4;ST(u32,4,p,5724522u,5724517u);r4=p;pc=t;goto out;}
L57596a:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L57596c:steps+=4;
r7=LD(u32,4,(20u+r4),5724524u);
ST(u8,1,(104u+r7),((r3>>0)&255u),5724528u);
{u32 x=LD(u32,4,(24u+r6),5724531u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57597e;
L575979:steps+=2;
r0=LD(u32,4,(4u+r6),5724537u);
goto L575981;
L57597e:steps+=1;
r0=(4u+r6);
L575981:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5724545u),y=(33u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5759b5;
L575986:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5724550u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5724552u);r4=p;}
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5724556u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5724564u,5724559u);r4=p;pc=t;goto out;}
L575994:steps+=7;
r0=LD(u32,4,(20u+r6),5724564u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5724567u);r4=p;}
{u32 x=8117832u,p=r4-4;ST(u32,4,p,x,5724569u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5724574u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5724575u);r4=p;}
r1=r6;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5724583u,5724578u);r4=p;pc=t;goto out;}
L5759a7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5759fb;
L5759ab:steps+=3;
r1=LD(u32,4,(20u+r4),5724587u);
ST(u8,1,(104u+r1),1u,5724591u);
goto L5759fb;
L5759b5:steps+=6;
r2=LD(u32,4,(24u+r4),5724597u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5724601u);r4=p;}
{u32 x=r2,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5724605u);r4=p;}
r6=(72u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5724615u,5724610u);r4=p;pc=t;goto out;}
L5759c7:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(184u+r4),2u,5724618u);
r7=LD(u32,4,(20u+r4),5724629u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5724633u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5724635u);r4=p;}
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5724639u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5724647u,5724642u);r4=p;pc=t;goto out;}
L5759e7:steps+=2;
{u32 x=LD(u32,4,(88u+r4),5724647u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5759fb;
L5759ee:steps+=3;
r0=LD(u32,4,(68u+r4),5724654u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5724658u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5724664u,5724659u);r4=p;pc=t;goto out;}
L5759f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5759fb:steps+=12;
r0=15u;
ST(u32,4,(164u+r4),r0,5724672u);
ST(u32,4,(160u+r4),r3,5724679u);
ST(u8,1,(144u+r4),((r3>>0)&255u),5724686u);
ST(u32,4,(184u+r4),3u,5724693u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5724704u);r4=p;}
{u32 x=8109676u,p=r4-4;ST(u32,4,p,x,5724706u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r0,5724715u);
ST(u32,4,(64u+r4),r3,5724719u);
ST(u8,1,(48u+r4),((r3>>0)&255u),5724723u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5724732u,5724727u);r4=p;pc=t;goto out;}
L575a3c:steps+=6;
r1=(28u+r4);
ST(u8,1,(184u+r4),4u,5724736u);
r3=LD(u32,4,(28u+r4),5724744u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5724748u);r4=p;}
r0=(40u+r4);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5724758u,5724753u);r4=p;pc=t;goto out;}
L575a56:steps+=3;
ST(u8,1,(184u+r4),3u,5724758u);
{u32 x=LD(u32,4,(60u+r4),5724766u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L575a72;
L575a65:steps+=3;
r2=LD(u32,4,(40u+r4),5724773u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5724777u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5724783u,5724778u);r4=p;pc=t;goto out;}
L575a6f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L575a72:steps+=5;
r6=LD(u32,4,(28u+r4),5724786u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),5724792u);
ST(u32,4,(132u+r4),r0,5724795u);
if(zf)goto L575a88;
L575a84:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L575a8d;
L575a88:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5724813u,5724808u);r4=p;pc=t;goto out;}
L575a8d:steps+=3;
r3=LD(u32,4,(32u+r4),5724813u);
{u32 x=r3,y=(LD(u32,4,(132u+r4),5724817u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L575b2c;
L575a9e:steps+=3;
r0=r7;
r6=(64u+r4);
{u32 t=5695216u,p=r4-4;ST(u32,4,p,5724841u,5724836u);r4=p;pc=t;goto out;}
L575aa9:steps+=7;
r7=LD(u32,4,(24u+r4),5724841u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5724845u);r4=p;}
r1=(148u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5724852u);r4=p;}
r6=(108u+r4);
ST(u8,1,(192u+r4),5u,5724857u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5724870u,5724865u);r4=p;pc=t;goto out;}
L575ac6:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5724873u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5724875u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5724877u);r4=p;}
r1=(152u+r4);
ST(u8,1,(196u+r4),6u,5724885u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5724898u,5724893u);r4=p;pc=t;goto out;}
L575ae2:steps+=3;
r3=16u;
{u32 x=LD(u32,4,(124u+r4),5724903u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L575afa;
L575aed:steps+=3;
r2=LD(u32,4,(104u+r4),5724909u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5724913u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5724919u,5724914u);r4=p;pc=t;goto out;}
L575af7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L575afa:steps+=6;
ST(u8,1,(184u+r4),3u,5724922u);
{u32 x=LD(u32,4,(88u+r4),5724930u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),15u,5724934u);
ST(u32,4,(120u+r4),0u,5724942u);
ST(u8,1,(104u+r4),0u,5724950u);
if(cf)goto L575b98;
L575b1d:steps+=3;
r0=LD(u32,4,(68u+r4),5724957u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5724961u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5724967u,5724962u);r4=p;pc=t;goto out;}
L575b27:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L575b98;
L575b2c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L575b35;
L575b30:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5724981u,5724976u);r4=p;pc=t;goto out;}
L575b35:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5724981u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L575b3f;
L575b3a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5724991u,5724986u);r4=p;pc=t;goto out;}
L575b3f:steps+=7;
r1=LD(u32,4,(24u+r4),5724991u);
{u32 x=r3,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5725004u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5725005u);r4=p;}
r6=(72u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5725015u,5725010u);r4=p;pc=t;goto out;}
L575b57:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5725018u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5725020u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5725022u);r4=p;}
r1=(152u+r4);
ST(u8,1,(196u+r4),7u,5725030u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5725043u,5725038u);r4=p;pc=t;goto out;}
L575b73:steps+=3;
ST(u8,1,(184u+r4),3u,5725043u);
{u32 x=LD(u32,4,(88u+r4),5725051u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L575b8f;
L575b82:steps+=3;
r2=LD(u32,4,(68u+r4),5725058u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5725062u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5725068u,5725063u);r4=p;pc=t;goto out;}
L575b8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L575b8f:steps+=2;
r7=LD(u32,4,(24u+r4),5725071u);
r3=16u;
L575b98:steps+=7;
r6=LD(u32,4,(20u+r4),5725080u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5725084u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5725086u);r4=p;}
r0=(92u+r7);
r1=(36u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5725094u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5725100u,5725095u);r4=p;pc=t;goto out;}
L575bac:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5725100u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5725102u);r4=p;}
r2=(148u+r4);
r1=(8u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5725114u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5725120u,5725115u);r4=p;pc=t;goto out;}
L575bc0:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5725120u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5725122u);r4=p;}
r0=(148u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5725131u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),15u,5725136u);
ST(u32,4,(96u+r4),0u,5725144u);
ST(u8,1,(80u+r4),0u,5725152u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5725162u,5725157u);r4=p;pc=t;goto out;}
L575bea:steps+=8;
ST(u32,4,(92u+r4),r6,5725162u);
r2=LD(u32,4,(96u+r4),5725166u);
r1=(128u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5725177u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5725178u);r4=p;}
r0=(72u+r4);
ST(u8,1,(192u+r4),8u,5725183u);
{u32 t=5773376u,p=r4-4;ST(u32,4,p,5725196u,5725191u);r4=p;pc=t;goto out;}
L575c0c:steps+=3;
ST(u8,1,(184u+r4),3u,5725196u);
{u32 x=LD(u32,4,(88u+r4),5725204u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L575c27;
L575c1a:steps+=3;
r0=LD(u32,4,(68u+r4),5725210u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5725214u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5725220u,5725215u);r4=p;pc=t;goto out;}
L575c24:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L575c27:steps+=2;
{u32 x=LD(u8,1,(136u+r4),5725223u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L575ca3;
L575c31:steps+=4;
{u32 x=8117844u,p=r4-4;ST(u32,4,p,x,5725233u);r4=p;}
r1=(104u+r4);
ST(u8,1,(178u+r7),1u,5725242u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5725254u,5725249u);r4=p;pc=t;goto out;}
L575c46:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5725254u);r4=p;}
r1=(104u+r4);
ST(u8,1,(188u+r4),9u,5725259u);
{u32 t=5723728u,p=r4-4;ST(u32,4,p,5725272u,5725267u);r4=p;pc=t;goto out;}
L575c58:steps+=3;
{u32 x=LD(u32,4,(124u+r4),5725272u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),((r0>>0)&255u),5725276u);
if(cf)goto L575c6f;
L575c62:steps+=3;
r1=LD(u32,4,(104u+r4),5725282u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5725286u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5725292u,5725287u);r4=p;pc=t;goto out;}
L575c6c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L575c6f:steps+=5;
{u32 x=LD(u32,4,(164u+r4),5725295u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),15u,5725302u);
ST(u32,4,(120u+r4),0u,5725310u);
ST(u8,1,(104u+r4),0u,5725318u);
if(cf)goto L575c9d;
L575c8d:steps+=3;
r2=LD(u32,4,(144u+r4),5725325u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5725332u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5725338u,5725333u);r4=p;pc=t;goto out;}
L575c9a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L575c9d:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(19u+r4),5725341u)))<<0)&255u);
goto L575ce8;
L575ca3:steps+=8;
r3=LD(u32,4,(192u+r7),5725347u);
r6=LD(u32,4,(4u+r3),5725353u);
r1=LD(u32,4,(4u+r6),5725356u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5725363u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5725364u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5725365u);r4=p;}
{u32 t=5812144u,p=r4-4;ST(u32,4,p,5725371u,5725366u);r4=p;pc=t;goto out;}
L575cbb:steps+=3;
r1=r3;
r7=r0;
{u32 t=5812240u,p=r4-4;ST(u32,4,p,5725380u,5725375u);r4=p;pc=t;goto out;}
L575cc4:steps+=5;
ST(u32,4,(4u+r6),r7,5725380u);
r2=LD(u32,4,(4u+r7),5725383u);
ST(u32,4,(0u+r2),r7,5725386u);
{u32 x=LD(u32,4,(164u+r4),5725388u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L575ce6;
L575cd6:steps+=3;
r0=LD(u32,4,(144u+r4),5725398u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5725405u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5725411u,5725406u);r4=p;pc=t;goto out;}
L575ce3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L575ce6:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L575ce8:steps+=9;
r1=LD(u32,4,(176u+r4),5725416u);
ST(u32,4,(0u+X->fs),r1,5725423u);
{u32 x=LD(u32,4,r4,5725430u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5725431u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5725432u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5725433u);r4+=4;r3=x;}
r1=LD(u32,4,(152u+r4),5725434u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5725448u,5725443u);r4=p;pc=t;goto out;}
L575d08:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5725450u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5725451u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f575d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5725456u:goto L575d10;
case 5725469u:goto L575d1d;
case 5725488u:goto L575d30;
case 5725495u:goto L575d37;
case 5725504u:goto L575d40;
case 5725510u:goto L575d46;
case 5725519u:goto L575d4f;
case 5725522u:goto L575d52;
default:goto out_flags;}
L575d10:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5725459u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5725460u);r4=p;}
r3=r0;
r7=r1;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L575d37;
L575d1d:steps+=9;
r0=LD(u32,4,(4u+r7),5725469u);
r1=LD(u32,4,(0u+r0),5725472u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5725474u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5725475u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5725476u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5725477u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5725482u);r4=p;}
{u32 t=4809344u,p=r4-4;ST(u32,4,p,5725488u,5725483u);r4=p;pc=t;goto out;}
L575d30:steps+=2;
r0=r7;
{u32 t=5341088u,p=r4-4;ST(u32,4,p,5725495u,5725490u);r4=p;pc=t;goto out;}
L575d37:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,5725497u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5725498u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5725502u);r4+=4;goto out;}
L575d40:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5725504u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L575d52;
L575d46:steps+=3;
r0=LD(u32,4,(4u+r6),5725510u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5725513u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5725519u,5725514u);r4=p;pc=t;goto out;}
L575d4f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L575d52:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,5725524u);
ST(u32,4,(20u+r6),r0,5725531u);
ST(u8,1,(4u+r6),((r0>>0)&255u),5725534u);
{pc=LD(u32,4,r4,5725537u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f575d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5725552u:goto L575d70;
case 5725608u:goto L575da8;
case 5725627u:goto L575dbb;
case 5725633u:goto L575dc1;
case 5725648u:goto L575dd0;
case 5725650u:goto L575dd2;
case 5725693u:goto L575dfd;
case 5725697u:goto L575e01;
case 5725709u:goto L575e0d;
case 5725721u:goto L575e19;
case 5725736u:goto L575e28;
case 5725749u:goto L575e35;
case 5725771u:goto L575e4b;
case 5725782u:goto L575e56;
case 5725792u:goto L575e60;
case 5725829u:goto L575e85;
case 5725859u:goto L575ea3;
case 5725879u:goto L575eb7;
case 5725889u:goto L575ec1;
case 5725892u:goto L575ec4;
case 5725924u:goto L575ee4;
case 5725928u:goto L575ee8;
case 5725933u:goto L575eed;
case 5725939u:goto L575ef3;
case 5725943u:goto L575ef7;
case 5725948u:goto L575efc;
case 5725953u:goto L575f01;
case 5725958u:goto L575f06;
case 5725964u:goto L575f0c;
case 5725969u:goto L575f11;
case 5725979u:goto L575f1b;
case 5726002u:goto L575f32;
case 5726005u:goto L575f35;
case 5726024u:goto L575f48;
case 5726027u:goto L575f4b;
case 5726064u:goto L575f70;
case 5726088u:goto L575f88;
case 5726100u:goto L575f94;
case 5726110u:goto L575f9e;
case 5726113u:goto L575fa1;
case 5726145u:goto L575fc1;
case 5726149u:goto L575fc5;
case 5726154u:goto L575fca;
case 5726160u:goto L575fd0;
case 5726164u:goto L575fd4;
case 5726169u:goto L575fd9;
case 5726174u:goto L575fde;
case 5726179u:goto L575fe3;
case 5726185u:goto L575fe9;
case 5726190u:goto L575fee;
case 5726193u:goto L575ff1;
case 5726212u:goto L576004;
case 5726215u:goto L576007;
default:goto out_flags;}
L575d70:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5725552u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5725558u);r4=p;}
{u32 x=7866587u,p=r4-4;ST(u32,4,p,x,5725560u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5725565u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5725571u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5725575u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5725576u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5725577u);r4=p;}
r0=LD(u32,4,(8474856u),5725578u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5725585u);r4=p;}
r0=(104u+r4);
ST(u32,4,(0u+X->fs),r0,5725590u);
r3=r1;
{u32 x=128u,p=r4-4;ST(u32,4,p,x,5725598u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5725608u,5725603u);r4=p;pc=t;goto out;}
L575da8:steps+=7;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,5725613u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r7,5725621u);
if(zf)goto L575dd0;
L575dbb:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5725627u);r4=p;}
{u32 t=5721168u,p=r4-4;ST(u32,4,p,5725633u,5725628u);r4=p;pc=t;goto out;}
L575dc1:steps+=3;
ST(u32,4,(0u+r6),8119840u,5725633u);
ST(u32,4,(4u+r6),1u,5725639u);
goto L575dd2;
L575dd0:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L575dd2:steps+=16;
r1=LD(u32,4,(8u+r5),5725650u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r0,5725656u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5725660u;if(X->exec(X->cpu,4,70239903328208ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5725660u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(120u+r6),r7,5725666u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5725669u;if(X->exec(X->cpu,5,67765993996400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5725669u;}LOAD_REGS;LOAD_FLAGS;
r7=(28u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5725675u);r4=p;}
ST(u32,4,(108u+r6),r0,5725676u);
r0=LD(u32,4,(0u+r3),5725679u);
r2=LD(u32,4,(0u+r0),5725681u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5725683u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5725684u);r4=p;}
r1=r3;
ST(u32,4,(28u+r4),r6,5725687u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5725693u,5725691u);r4=p;pc=t;goto out;}
L575dfd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L575e60;
L575e01:steps+=2;
{u32 x=LD(u8,1,(178u+r3),5725697u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L575f11;
L575e0d:steps+=2;
{u32 x=LD(u8,1,(177u+r3),5725709u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L575f11;
L575e19:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5725721u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5725723u);r4=p;}
r1=(56u+r3);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5725736u,5725731u);r4=p;pc=t;goto out;}
L575e28:steps+=4;
r1=(8u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5725739u);r4=p;}
ST(u8,1,(84u+r3),0u,5725740u);
{u32 t=5773056u,p=r4-4;ST(u32,4,p,5725749u,5725744u);r4=p;pc=t;goto out;}
L575e35:steps+=8;
r7=LD(u32,4,(0u+r0),5725749u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5725751u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5725753u);r4=p;}
r0=(64u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5725758u);r4=p;}
r1=(64u+r7);
ST(u32,4,(28u+r4),r7,5725762u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5725771u,5725766u);r4=p;pc=t;goto out;}
L575e4b:steps+=3;
r0=(92u+r6);
r1=(92u+r7);
{u32 t=5725456u,p=r4-4;ST(u32,4,p,5725782u,5725777u);r4=p;pc=t;goto out;}
L575e56:steps+=5;
r2=LD(u32,4,(0u+r6),5725782u);
r0=LD(u32,4,(0u+r2),5725784u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5725786u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5725792u,5725790u);r4=p;pc=t;goto out;}
L575e60:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5725792u);r4=p;}
{u32 x=8117872u,p=r4-4;ST(u32,4,p,x,5725794u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),15u,5725803u);
ST(u32,4,(72u+r4),0u,5725811u);
ST(u8,1,(56u+r4),0u,5725819u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5725829u,5725824u);r4=p;pc=t;goto out;}
L575e85:steps+=8;
r6=LD(u32,4,(8u+r5),5725829u);
r1=(28u+r4);
{u32 x=r6,y=(116u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5725839u);r4=p;}
r0=(48u+r4);
r3=r6;
ST(u32,4,(116u+r4),1u,5725846u);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5725859u,5725854u);r4=p;pc=t;goto out;}
L575ea3:steps+=5;
r3=LD(u32,4,(0u+r0),5725859u);
r7=LD(u32,4,(4u+r0),5725861u);
ST(u32,4,(112u+r4),4294967295u,5725864u);
{u32 x=LD(u32,4,(68u+r4),5725872u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L575ec4;
L575eb7:steps+=3;
r2=LD(u32,4,(48u+r4),5725879u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5725883u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5725889u,5725884u);r4=p;pc=t;goto out;}
L575ec1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L575ec4:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),5725894u);
ST(u32,4,(68u+r4),15u,5725897u);
ST(u32,4,(64u+r4),0u,5725905u);
ST(u8,1,(48u+r4),0u,5725913u);
ST(u32,4,(24u+r4),r0,5725918u);
if(zf)goto L575ee8;
L575ee4:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L575eed;
L575ee8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5725933u,5725928u);r4=p;pc=t;goto out;}
L575eed:steps+=2;
{u32 x=r7,y=(LD(u32,4,(24u+r4),5725933u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L575f4b;
L575ef3:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L575efc;
L575ef7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5725948u,5725943u);r4=p;pc=t;goto out;}
L575efc:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5725948u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L575f06;
L575f01:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5725958u,5725953u);r4=p;pc=t;goto out;}
L575f06:steps+=2;
{u32 x=LD(u32,4,(64u+r7),5725958u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L575f32;
L575f0c:steps+=2;
r7=LD(u32,4,(44u+r7),5725964u);
goto L575f35;
L575f11:steps+=5;
r2=LD(u32,4,(0u+r6),5725969u);
r0=LD(u32,4,(0u+r2),5725971u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5725973u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5725979u,5725977u);r4=p;pc=t;goto out;}
L575f1b:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(104u+r4),5725981u);
ST(u32,4,(0u+X->fs),r1,5725985u);
{u32 x=LD(u32,4,r4,5725992u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5725993u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5725994u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5725995u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5725998u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5725999u);r4+=8;goto out;}
L575f32:steps+=1;
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L575f35:steps+=6;
r1=LD(u32,4,(16u+r4),5726005u);
{u32 x=r1,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5726012u);r4=p;}
{u32 x=8117880u,p=r4-4;ST(u32,4,p,x,5726013u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5726018u);r4=p;}
{u32 t=7573500u,p=r4-4;ST(u32,4,p,5726024u,5726019u);r4=p;pc=t;goto out;}
L575f48:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L575f4b:steps+=7;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5726027u);r4=p;}
{u32 x=8117884u,p=r4-4;ST(u32,4,p,x,5726029u);r4=p;}
r1=(80u+r4);
ST(u32,4,(104u+r4),15u,5726038u);
ST(u32,4,(100u+r4),0u,5726046u);
ST(u8,1,(84u+r4),0u,5726054u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5726064u,5726059u);r4=p;pc=t;goto out;}
L575f70:steps+=6;
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5726068u);r4=p;}
r0=(76u+r4);
r3=r6;
ST(u32,4,(116u+r4),2u,5726075u);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5726088u,5726083u);r4=p;pc=t;goto out;}
L575f88:steps+=4;
{u32 x=LD(u32,4,(96u+r4),5726088u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(0u+r0),5726093u);
r7=LD(u32,4,(4u+r0),5726095u);
if(cf)goto L575fa1;
L575f94:steps+=3;
r0=LD(u32,4,(76u+r4),5726100u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5726104u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5726110u,5726105u);r4=p;pc=t;goto out;}
L575f9e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L575fa1:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r6),5726115u);
ST(u32,4,(96u+r4),15u,5726118u);
ST(u32,4,(92u+r4),0u,5726126u);
ST(u8,1,(76u+r4),0u,5726134u);
ST(u32,4,(24u+r4),r1,5726139u);
if(zf)goto L575fc5;
L575fc1:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L575fca;
L575fc5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5726154u,5726149u);r4=p;pc=t;goto out;}
L575fca:steps+=2;
{u32 x=r7,y=(LD(u32,4,(24u+r4),5726154u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576007;
L575fd0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L575fd9;
L575fd4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5726169u,5726164u);r4=p;pc=t;goto out;}
L575fd9:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5726169u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L575fe3;
L575fde:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5726179u,5726174u);r4=p;pc=t;goto out;}
L575fe3:steps+=2;
{u32 x=LD(u32,4,(64u+r7),5726179u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L575fee;
L575fe9:steps+=2;
r7=LD(u32,4,(44u+r7),5726185u);
goto L575ff1;
L575fee:steps+=1;
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L575ff1:steps+=6;
r2=LD(u32,4,(16u+r4),5726193u);
{u32 x=r2,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5726200u);r4=p;}
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,5726201u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5726206u);r4=p;}
{u32 t=7573500u,p=r4-4;ST(u32,4,p,5726212u,5726207u);r4=p;pc=t;goto out;}
L576004:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L576007:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(104u+r4),5726217u);
ST(u32,4,(0u+X->fs),r1,5726221u);
{u32 x=LD(u32,4,r4,5726228u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5726229u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5726230u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5726231u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5726234u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5726235u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f576020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5726240u:goto L576020;
case 5726262u:goto L576036;
case 5726267u:goto L57603b;
case 5726275u:goto L576043;
case 5726280u:goto L576048;
case 5726294u:goto L576056;
case 5726304u:goto L576060;
case 5726312u:goto L576068;
case 5726320u:goto L576070;
case 5726334u:goto L57607e;
case 5726338u:goto L576082;
case 5726346u:goto L57608a;
case 5726350u:goto L57608e;
case 5726362u:goto L57609a;
case 5726375u:goto L5760a7;
case 5726382u:goto L5760ae;
case 5726387u:goto L5760b3;
case 5726406u:goto L5760c6;
case 5726424u:goto L5760d8;
case 5726431u:goto L5760df;
case 5726439u:goto L5760e7;
default:goto out_flags;}
L576020:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5726240u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5726249u);r4=p;}
r3=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5726252u);r4=p;}
r6=LD(u32,4,(8u+r3),5726253u);
{u32 x=LD(u32,4,(4u+r3),5726256u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5726259u);r4=p;}
if((cf|zf))goto L57603b;
L576036:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5726267u,5726262u);r4=p;pc=t;goto out;}
L57603b:steps+=3;
r7=LD(u32,4,(4u+r3),5726267u);
{u32 x=r7,y=(LD(u32,4,(8u+r3),5726270u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L576048;
L576043:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5726280u,5726275u);r4=p;pc=t;goto out;}
L576048:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5726280u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5726281u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5726282u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5726283u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5726288u);r4=p;}
{u32 t=4453120u,p=r4-4;ST(u32,4,p,5726294u,5726289u);r4=p;pc=t;goto out;}
L576056:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(12u+r4),44u,5726296u);
r1=(0u+r1);
L576060:steps+=2;
r1=LD(u32,4,(8u+r5),5726304u);
{u32 t=4214256u,p=r4-4;ST(u32,4,p,5726312u,5726307u);r4=p;pc=t;goto out;}
L576068:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5726314u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5726320u,5726315u);r4=p;pc=t;goto out;}
L576070:steps+=5;
r1=LD(u32,4,(4u+r3),5726320u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5726328u);
if(!zf)goto L576082;
L57607e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L57608a;
L576082:steps+=3;
r6=LD(u32,4,(8u+r3),5726338u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L57608a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5760a7;
L57608e:steps+=5;
r2=LD(u32,4,(12u+r3),5726350u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5760a7;
L57609a:steps+=5;
r1=LD(u32,4,(8u+r3),5726362u);
ST(u32,4,(0u+r1),r0,5726365u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r3),r1,5726370u);
goto L5760c6;
L5760a7:steps+=3;
r6=LD(u32,4,(8u+r3),5726375u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5760b3;
L5760ae:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5726387u,5726382u);r4=p;pc=t;goto out;}
L5760b3:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5726387u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5726388u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5726393u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5726398u);r4=p;}
r0=r3;
{u32 t=4326384u,p=r4-4;ST(u32,4,p,5726406u,5726401u);r4=p;pc=t;goto out;}
L5760c6:steps+=7;
r1=LD(u32,4,(8u+r5),5726406u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5726409u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5726415u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5726416u);r4=p;}
r0=r7;
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5726424u,5726419u);r4=p;pc=t;goto out;}
L5760d8:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5760e7;
L5760df:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5726304u;goto out_flags;}goto L576060;}
L5760e7:steps+=6;
{u32 x=LD(u32,4,r4,5726439u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5726440u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5726441u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5726444u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5726445u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5760f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5726448u:goto L5760f0;
case 5726520u:goto L576138;
case 5726538u:goto L57614a;
case 5726544u:goto L576150;
case 5726546u:goto L576152;
case 5726578u:goto L576172;
case 5726582u:goto L576176;
case 5726594u:goto L576182;
case 5726606u:goto L57618e;
case 5726621u:goto L57619d;
case 5726634u:goto L5761aa;
case 5726656u:goto L5761c0;
case 5726667u:goto L5761cb;
case 5726671u:goto L5761cf;
case 5726681u:goto L5761d9;
case 5726718u:goto L5761fe;
case 5726752u:goto L576220;
case 5726760u:goto L576228;
case 5726764u:goto L57622c;
case 5726769u:goto L576231;
case 5726803u:goto L576253;
case 5726813u:goto L57625d;
case 5726816u:goto L576260;
case 5726853u:goto L576285;
case 5726881u:goto L5762a1;
case 5726889u:goto L5762a9;
case 5726893u:goto L5762ad;
case 5726898u:goto L5762b2;
case 5726932u:goto L5762d4;
case 5726942u:goto L5762de;
case 5726945u:goto L5762e1;
case 5726982u:goto L576306;
case 5727010u:goto L576322;
case 5727018u:goto L57632a;
case 5727022u:goto L57632e;
case 5727027u:goto L576333;
case 5727061u:goto L576355;
case 5727071u:goto L57635f;
case 5727074u:goto L576362;
case 5727111u:goto L576387;
case 5727147u:goto L5763ab;
case 5727155u:goto L5763b3;
case 5727159u:goto L5763b7;
case 5727164u:goto L5763bc;
case 5727173u:goto L5763c5;
case 5727185u:goto L5763d1;
case 5727189u:goto L5763d5;
case 5727203u:goto L5763e3;
case 5727239u:goto L576407;
case 5727247u:goto L57640f;
case 5727251u:goto L576413;
case 5727256u:goto L576418;
case 5727265u:goto L576421;
case 5727277u:goto L57642d;
case 5727281u:goto L576431;
case 5727295u:goto L57643f;
case 5727328u:goto L576460;
case 5727336u:goto L576468;
case 5727340u:goto L57646c;
case 5727345u:goto L576471;
case 5727350u:goto L576476;
case 5727354u:goto L57647a;
case 5727358u:goto L57647e;
case 5727368u:goto L576488;
case 5727394u:goto L5764a2;
case 5727399u:goto L5764a7;
case 5727421u:goto L5764bd;
case 5727432u:goto L5764c8;
case 5727442u:goto L5764d2;
case 5727445u:goto L5764d5;
case 5727466u:goto L5764ea;
case 5727468u:goto L5764ec;
case 5727475u:goto L5764f3;
case 5727489u:goto L576501;
case 5727499u:goto L57650b;
case 5727502u:goto L57650e;
case 5727525u:goto L576525;
case 5727543u:goto L576537;
case 5727549u:goto L57653d;
case 5727559u:goto L576547;
case 5727562u:goto L57654a;
case 5727595u:goto L57656b;
case 5727623u:goto L576587;
case 5727631u:goto L57658f;
case 5727635u:goto L576593;
case 5727640u:goto L576598;
case 5727674u:goto L5765ba;
case 5727684u:goto L5765c4;
case 5727687u:goto L5765c7;
case 5727724u:goto L5765ec;
case 5727752u:goto L576608;
case 5727760u:goto L576610;
case 5727764u:goto L576614;
case 5727769u:goto L576619;
case 5727803u:goto L57663b;
case 5727813u:goto L576645;
case 5727816u:goto L576648;
case 5727853u:goto L57666d;
case 5727881u:goto L576689;
case 5727889u:goto L576691;
case 5727893u:goto L576695;
case 5727898u:goto L57669a;
case 5727932u:goto L5766bc;
case 5727942u:goto L5766c6;
case 5727945u:goto L5766c9;
case 5727982u:goto L5766ee;
case 5728007u:goto L576707;
case 5728030u:goto L57671e;
case 5728040u:goto L576728;
case 5728043u:goto L57672b;
case 5728054u:goto L576736;
case 5728058u:goto L57673a;
case 5728063u:goto L57673f;
case 5728069u:goto L576745;
case 5728073u:goto L576749;
case 5728078u:goto L57674e;
case 5728083u:goto L576753;
case 5728088u:goto L576758;
case 5728109u:goto L57676d;
case 5728140u:goto L57678c;
case 5728158u:goto L57679e;
case 5728168u:goto L5767a8;
case 5728171u:goto L5767ab;
case 5728223u:goto L5767df;
case 5728248u:goto L5767f8;
case 5728271u:goto L57680f;
case 5728281u:goto L576819;
case 5728284u:goto L57681c;
case 5728295u:goto L576827;
case 5728299u:goto L57682b;
case 5728304u:goto L576830;
case 5728310u:goto L576836;
case 5728314u:goto L57683a;
case 5728319u:goto L57683f;
case 5728324u:goto L576844;
case 5728329u:goto L576849;
case 5728335u:goto L57684f;
case 5728340u:goto L576854;
case 5728343u:goto L576857;
case 5728364u:goto L57686c;
case 5728367u:goto L57686f;
case 5728404u:goto L576894;
case 5728429u:goto L5768ad;
case 5728452u:goto L5768c4;
case 5728462u:goto L5768ce;
case 5728465u:goto L5768d1;
case 5728476u:goto L5768dc;
case 5728480u:goto L5768e0;
case 5728485u:goto L5768e5;
case 5728491u:goto L5768eb;
case 5728495u:goto L5768ef;
case 5728500u:goto L5768f4;
case 5728505u:goto L5768f9;
case 5728510u:goto L5768fe;
case 5728533u:goto L576915;
case 5728570u:goto L57693a;
case 5728595u:goto L576953;
case 5728618u:goto L57696a;
case 5728628u:goto L576974;
case 5728631u:goto L576977;
case 5728642u:goto L576982;
case 5728646u:goto L576986;
case 5728651u:goto L57698b;
case 5728657u:goto L576991;
case 5728661u:goto L576995;
case 5728666u:goto L57699a;
case 5728671u:goto L57699f;
case 5728676u:goto L5769a4;
case 5728697u:goto L5769b9;
case 5728731u:goto L5769db;
case 5728749u:goto L5769ed;
case 5728759u:goto L5769f7;
case 5728762u:goto L5769fa;
case 5728799u:goto L576a1f;
case 5728824u:goto L576a38;
case 5728847u:goto L576a4f;
case 5728857u:goto L576a59;
case 5728860u:goto L576a5c;
case 5728871u:goto L576a67;
case 5728875u:goto L576a6b;
case 5728880u:goto L576a70;
case 5728886u:goto L576a76;
case 5728890u:goto L576a7a;
case 5728895u:goto L576a7f;
case 5728900u:goto L576a84;
case 5728905u:goto L576a89;
case 5728911u:goto L576a8f;
case 5728916u:goto L576a94;
case 5728919u:goto L576a97;
case 5728925u:goto L576a9d;
case 5728940u:goto L576aac;
case 5728954u:goto L576aba;
case 5728991u:goto L576adf;
case 5729016u:goto L576af8;
case 5729039u:goto L576b0f;
case 5729049u:goto L576b19;
case 5729052u:goto L576b1c;
case 5729063u:goto L576b27;
case 5729067u:goto L576b2b;
case 5729072u:goto L576b30;
case 5729078u:goto L576b36;
case 5729082u:goto L576b3a;
case 5729087u:goto L576b3f;
case 5729092u:goto L576b44;
case 5729097u:goto L576b49;
case 5729103u:goto L576b4f;
case 5729108u:goto L576b54;
case 5729111u:goto L576b57;
case 5729117u:goto L576b5d;
case 5729132u:goto L576b6c;
case 5729146u:goto L576b7a;
case 5729183u:goto L576b9f;
case 5729208u:goto L576bb8;
case 5729235u:goto L576bd3;
case 5729245u:goto L576bdd;
case 5729248u:goto L576be0;
case 5729261u:goto L576bed;
case 5729265u:goto L576bf1;
case 5729270u:goto L576bf6;
case 5729280u:goto L576c00;
case 5729284u:goto L576c04;
case 5729289u:goto L576c09;
case 5729293u:goto L576c0d;
case 5729298u:goto L576c12;
case 5729303u:goto L576c17;
case 5729307u:goto L576c1b;
case 5729313u:goto L576c21;
case 5729318u:goto L576c26;
case 5729321u:goto L576c29;
case 5729332u:goto L576c34;
case 5729343u:goto L576c3f;
case 5729345u:goto L576c41;
case 5729369u:goto L576c59;
case 5729389u:goto L576c6d;
case 5729393u:goto L576c71;
case 5729435u:goto L576c9b;
case 5729460u:goto L576cb4;
case 5729483u:goto L576ccb;
case 5729493u:goto L576cd5;
case 5729496u:goto L576cd8;
case 5729507u:goto L576ce3;
case 5729511u:goto L576ce7;
case 5729516u:goto L576cec;
case 5729526u:goto L576cf6;
case 5729530u:goto L576cfa;
case 5729535u:goto L576cff;
case 5729540u:goto L576d04;
case 5729545u:goto L576d09;
case 5729555u:goto L576d13;
case 5729563u:goto L576d1b;
case 5729574u:goto L576d26;
case 5729581u:goto L576d2d;
case 5729591u:goto L576d37;
case 5729602u:goto L576d42;
case 5729609u:goto L576d49;
case 5729619u:goto L576d53;
case 5729630u:goto L576d5e;
case 5729637u:goto L576d65;
case 5729647u:goto L576d6f;
case 5729661u:goto L576d7d;
case 5729686u:goto L576d96;
case 5729695u:goto L576d9f;
case 5729721u:goto L576db9;
case 5729724u:goto L576dbc;
case 5729730u:goto L576dc2;
case 5729743u:goto L576dcf;
case 5729780u:goto L576df4;
case 5729805u:goto L576e0d;
case 5729807u:goto L576e0f;
case 5729836u:goto L576e2c;
case 5729846u:goto L576e36;
case 5729849u:goto L576e39;
case 5729860u:goto L576e44;
case 5729864u:goto L576e48;
case 5729869u:goto L576e4d;
case 5729875u:goto L576e53;
case 5729884u:goto L576e5c;
case 5729893u:goto L576e65;
case 5729898u:goto L576e6a;
case 5729901u:goto L576e6d;
case 5729907u:goto L576e73;
case 5729914u:goto L576e7a;
case 5729928u:goto L576e88;
case 5729953u:goto L576ea1;
case 5729986u:goto L576ec2;
case 5729997u:goto L576ecd;
case 5730001u:goto L576ed1;
case 5730006u:goto L576ed6;
case 5730012u:goto L576edc;
case 5730021u:goto L576ee5;
case 5730030u:goto L576eee;
case 5730035u:goto L576ef3;
case 5730038u:goto L576ef6;
case 5730044u:goto L576efc;
case 5730051u:goto L576f03;
case 5730065u:goto L576f11;
case 5730090u:goto L576f2a;
case 5730123u:goto L576f4b;
case 5730134u:goto L576f56;
case 5730138u:goto L576f5a;
case 5730143u:goto L576f5f;
case 5730149u:goto L576f65;
case 5730168u:goto L576f78;
case 5730179u:goto L576f83;
case 5730182u:goto L576f86;
case 5730199u:goto L576f97;
case 5730230u:goto L576fb6;
case 5730266u:goto L576fda;
case 5730277u:goto L576fe5;
case 5730281u:goto L576fe9;
case 5730286u:goto L576fee;
case 5730292u:goto L576ff4;
case 5730311u:goto L577007;
case 5730322u:goto L577012;
case 5730325u:goto L577015;
case 5730349u:goto L57702d;
default:goto out_flags;}
L5760f0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5726448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5726454u);r4=p;}
{u32 x=7866518u,p=r4-4;ST(u32,4,p,x,5726456u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5726461u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5726467u);r4=p;}
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5726474u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5726475u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5726476u);r4=p;}
r0=LD(u32,4,(8474856u),5726477u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5726484u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,5726492u);
r7=r1;
ST(u32,4,(72u+r4),r7,5726500u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=272u,p=r4-4;ST(u32,4,p,x,5726506u);r4=p;}
ST(u32,4,(56u+r4),r6,5726511u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5726520u,5726515u);r4=p;pc=t;goto out;}
L576138:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(104u+r4),r0,5726523u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(192u+r4),r6,5726529u);
if(zf)goto L576152;
L57614a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5726538u);r4=p;}
{u32 t=5720832u,p=r4-4;ST(u32,4,p,5726544u,5726539u);r4=p;pc=t;goto out;}
L576150:steps+=1;
r6=r0;
L576152:steps+=11;
r1=LD(u32,4,(8u+r5),5726546u);
r3=(16u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5726552u);r4=p;}
ST(u32,4,(196u+r4),4294967295u,5726553u);
r0=LD(u32,4,(0u+r7),5726564u);
r2=LD(u32,4,(0u+r0),5726566u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5726568u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5726569u);r4=p;}
r1=r7;
ST(u32,4,(32u+r4),r6,5726572u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5726578u,5726576u);r4=p;pc=t;goto out;}
L576172:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5761d9;
L576176:steps+=2;
{u32 x=LD(u8,1,(178u+r7),5726582u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57647a;
L576182:steps+=2;
{u32 x=LD(u8,1,(177u+r7),5726594u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57647a;
L57618e:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5726606u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5726608u);r4=p;}
r1=(56u+r7);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5726621u,5726616u);r4=p;pc=t;goto out;}
L57619d:steps+=4;
r1=(8u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5726624u);r4=p;}
ST(u8,1,(84u+r7),0u,5726625u);
{u32 t=5773056u,p=r4-4;ST(u32,4,p,5726634u,5726629u);r4=p;pc=t;goto out;}
L5761aa:steps+=8;
r7=LD(u32,4,(0u+r0),5726634u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5726636u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5726638u);r4=p;}
r0=(64u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5726643u);r4=p;}
r1=(64u+r7);
ST(u32,4,(32u+r4),r7,5726647u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5726656u,5726651u);r4=p;pc=t;goto out;}
L5761c0:steps+=3;
r0=(92u+r6);
r1=(92u+r7);
{u32 t=5725456u,p=r4-4;ST(u32,4,p,5726667u,5726662u);r4=p;pc=t;goto out;}
L5761cb:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5761d9;
L5761cf:steps+=5;
r2=LD(u32,4,(0u+r6),5726671u);
r0=LD(u32,4,(0u+r2),5726673u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5726675u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5726681u,5726679u);r4=p;pc=t;goto out;}
L5761d9:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5726681u);r4=p;}
{u32 x=8117888u,p=r4-4;ST(u32,4,p,x,5726683u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),15u,5726692u);
ST(u32,4,(104u+r4),0u,5726700u);
ST(u8,1,(88u+r4),0u,5726708u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5726718u,5726713u);r4=p;pc=t;goto out;}
L5761fe:steps+=8;
r3=LD(u32,4,(8u+r5),5726718u);
r1=(64u+r4);
{u32 x=r3,y=(116u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(192u+r4),1u,5726728u);
r7=LD(u32,4,(4u+r3),5726739u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5726742u);r4=p;}
r0=(80u+r4);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5726752u,5726747u);r4=p;pc=t;goto out;}
L576220:steps+=4;
r6=r0;
r0=LD(u32,4,(0u+r6),5726754u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57622c;
L576228:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576231;
L57622c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5726769u,5726764u);r4=p;pc=t;goto out;}
L576231:steps+=7;
{u32 x=LD(u32,4,(4u+r6),5726769u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),5726772u);
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(192u+r4),4294967295u,5726779u);
{u32 x=LD(u32,4,(100u+r4),5726790u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(205u+r0),((r2>>0)&255u),5726795u);
if(cf)goto L576260;
L576253:steps+=3;
r1=LD(u32,4,(80u+r4),5726803u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5726807u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5726813u,5726808u);r4=p;pc=t;goto out;}
L57625d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L576260:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5726816u);r4=p;}
{u32 x=8117896u,p=r4-4;ST(u32,4,p,x,5726818u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),15u,5726827u);
ST(u32,4,(104u+r4),0u,5726835u);
ST(u8,1,(88u+r4),0u,5726843u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5726853u,5726848u);r4=p;pc=t;goto out;}
L576285:steps+=6;
r2=(64u+r4);
ST(u32,4,(192u+r4),2u,5726857u);
r7=LD(u32,4,(4u+r3),5726868u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5726871u);r4=p;}
r0=(80u+r4);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5726881u,5726876u);r4=p;pc=t;goto out;}
L5762a1:steps+=4;
r6=r0;
r0=LD(u32,4,(0u+r6),5726883u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5762ad;
L5762a9:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5762b2;
L5762ad:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5726898u,5726893u);r4=p;pc=t;goto out;}
L5762b2:steps+=7;
{u32 x=LD(u32,4,(4u+r6),5726898u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r4),5726901u);
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(192u+r4),4294967295u,5726908u);
{u32 x=LD(u32,4,(100u+r4),5726919u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(206u+r1),((r0>>0)&255u),5726924u);
if(cf)goto L5762e1;
L5762d4:steps+=3;
r2=LD(u32,4,(80u+r4),5726932u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5726936u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5726942u,5726937u);r4=p;pc=t;goto out;}
L5762de:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5762e1:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5726945u);r4=p;}
{u32 x=8117908u,p=r4-4;ST(u32,4,p,x,5726947u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),15u,5726956u);
ST(u32,4,(104u+r4),0u,5726964u);
ST(u8,1,(88u+r4),0u,5726972u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5726982u,5726977u);r4=p;pc=t;goto out;}
L576306:steps+=6;
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5726986u);r4=p;}
ST(u32,4,(196u+r4),3u,5726987u);
r7=LD(u32,4,(4u+r3),5726998u);
r0=(80u+r4);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5727010u,5727005u);r4=p;pc=t;goto out;}
L576322:steps+=4;
r6=r0;
r0=LD(u32,4,(0u+r6),5727012u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57632e;
L57632a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576333;
L57632e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5727027u,5727022u);r4=p;pc=t;goto out;}
L576333:steps+=7;
{u32 x=LD(u32,4,(4u+r6),5727027u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r4),5727030u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(192u+r4),4294967295u,5727037u);
{u32 x=LD(u32,4,(100u+r4),5727048u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(208u+r2),((r1>>0)&255u),5727053u);
if(cf)goto L576362;
L576355:steps+=3;
r0=LD(u32,4,(80u+r4),5727061u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5727065u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5727071u,5727066u);r4=p;pc=t;goto out;}
L57635f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L576362:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5727074u);r4=p;}
{u32 x=8117920u,p=r4-4;ST(u32,4,p,x,5727076u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5727085u);
ST(u32,4,(52u+r4),0u,5727093u);
ST(u8,1,(36u+r4),0u,5727101u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5727111u,5727106u);r4=p;pc=t;goto out;}
L576387:steps+=7;
r1=(64u+r4);
ST(u32,4,(192u+r4),4u,5727115u);
r7=LD(u32,4,(4u+r3),5727126u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5727129u);r4=p;}
r0=(28u+r4);
ST(u32,4,(56u+r4),1u,5727134u);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5727147u,5727142u);r4=p;pc=t;goto out;}
L5763ab:steps+=4;
r6=r0;
r0=LD(u32,4,(0u+r6),5727149u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5763b7;
L5763b3:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5763bc;
L5763b7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5727164u,5727159u);r4=p;pc=t;goto out;}
L5763bc:steps+=2;
{u32 x=LD(u32,4,(4u+r6),5727164u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5764a2;
L5763c5:steps+=3;
r2=LD(u32,4,(72u+r4),5727173u);
r1=LD(u32,4,(88u+r2),5727177u);
{u32 t=5563376u,p=r4-4;ST(u32,4,p,5727185u,5727180u);r4=p;pc=t;goto out;}
L5763d1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576421;
L5763d5:steps+=3;
{u32 x=8117928u,p=r4-4;ST(u32,4,p,x,5727189u);r4=p;}
r1=(120u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5727203u,5727198u);r4=p;pc=t;goto out;}
L5763e3:steps+=7;
r0=(56u+r4);
ST(u32,4,(192u+r4),5u,5727207u);
r7=LD(u32,4,(4u+r3),5727218u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5727221u);r4=p;}
r0=(120u+r4);
ST(u32,4,(56u+r4),3u,5727226u);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5727239u,5727234u);r4=p;pc=t;goto out;}
L576407:steps+=4;
r6=r0;
r0=LD(u32,4,(0u+r6),5727241u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576413;
L57640f:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576418;
L576413:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5727256u,5727251u);r4=p;pc=t;goto out;}
L576418:steps+=2;
{u32 x=LD(u32,4,(4u+r6),5727256u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5764a2;
L576421:steps+=3;
r1=LD(u32,4,(72u+r4),5727265u);
r1=LD(u32,4,(88u+r1),5727269u);
{u32 t=5563376u,p=r4-4;ST(u32,4,p,5727277u,5727272u);r4=p;pc=t;goto out;}
L57642d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L576476;
L576431:steps+=3;
{u32 x=8117940u,p=r4-4;ST(u32,4,p,x,5727281u);r4=p;}
r1=(80u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5727295u,5727290u);r4=p;pc=t;goto out;}
L57643f:steps+=7;
r2=(104u+r4);
ST(u32,4,(192u+r4),6u,5727299u);
{u32 x=LD(u32,4,(52u+r4),5727310u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5727310u);}
r7=LD(u32,4,(4u+r3),5727315u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5727318u);r4=p;}
r0=(80u+r4);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5727328u,5727323u);r4=p;pc=t;goto out;}
L576460:steps+=4;
r6=r0;
r0=LD(u32,4,(0u+r6),5727330u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57646c;
L576468:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576471;
L57646c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5727345u,5727340u);r4=p;pc=t;goto out;}
L576471:steps+=2;
{u32 x=LD(u32,4,(4u+r6),5727345u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5764a2;
L576476:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5764a7;
L57647a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576488;
L57647e:steps+=5;
r2=LD(u32,4,(0u+r6),5727358u);
r0=LD(u32,4,(0u+r2),5727360u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5727362u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5727368u,5727366u);r4=p;pc=t;goto out;}
L576488:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(184u+r4),5727370u);
ST(u32,4,(0u+X->fs),r1,5727377u);
{u32 x=LD(u32,4,r4,5727384u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5727385u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5727386u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5727387u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5727390u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5727391u);r4+=8;goto out;}
L5764a2:steps+=1;
r0=1u;
L5764a7:steps+=5;
{u32 x=LD(u8,1,(52u+r4),5727399u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r4),5727404u);
ST(u8,1,(209u+r1),((r0>>0)&255u),5727408u);
r6=16u;
if(zf)goto L5764ea;
L5764bd:steps+=3;
{u32 x=LD(u32,4,(52u+r4),5727421u),y=(4294967291u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5727421u);}
{u32 x=LD(u32,4,(100u+r4),5727426u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5764d5;
L5764c8:steps+=3;
r2=LD(u32,4,(80u+r4),5727432u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5727436u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5727442u,5727437u);r4=p;pc=t;goto out;}
L5764d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5764d5:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(100u+r4),15u,5727447u);
ST(u32,4,(96u+r4),r7,5727455u);
ST(u8,1,(80u+r4),0u,5727459u);
goto L5764ec;
L5764ea:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5764ec:steps+=2;
{u32 x=LD(u8,1,(52u+r4),5727468u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576525;
L5764f3:steps+=3;
{u32 x=LD(u32,4,(52u+r4),5727475u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5727475u);}
{u32 x=LD(u32,4,(140u+r4),5727480u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57650e;
L576501:steps+=3;
r0=LD(u32,4,(120u+r4),5727489u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5727493u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5727499u,5727494u);r4=p;pc=t;goto out;}
L57650b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57650e:steps+=3;
ST(u32,4,(140u+r4),15u,5727502u);
ST(u32,4,(136u+r4),r7,5727513u);
ST(u8,1,(120u+r4),0u,5727520u);
L576525:steps+=3;
ST(u32,4,(192u+r4),4294967295u,5727525u);
{u32 x=LD(u8,1,(52u+r4),5727536u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57654a;
L576537:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5727543u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57654a;
L57653d:steps+=3;
r1=LD(u32,4,(28u+r4),5727549u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5727553u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5727559u,5727554u);r4=p;pc=t;goto out;}
L576547:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57654a:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5727562u);r4=p;}
{u32 x=8117952u,p=r4-4;ST(u32,4,p,x,5727564u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5727573u);
ST(u32,4,(52u+r4),r7,5727581u);
ST(u8,1,(36u+r4),0u,5727585u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5727595u,5727590u);r4=p;pc=t;goto out;}
L57656b:steps+=6;
r2=(64u+r4);
ST(u32,4,(192u+r4),7u,5727599u);
r7=LD(u32,4,(4u+r3),5727610u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5727613u);r4=p;}
r0=(28u+r4);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5727623u,5727618u);r4=p;pc=t;goto out;}
L576587:steps+=4;
r6=r0;
r0=LD(u32,4,(0u+r6),5727625u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576593;
L57658f:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576598;
L576593:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5727640u,5727635u);r4=p;pc=t;goto out;}
L576598:steps+=7;
{u32 x=LD(u32,4,(4u+r6),5727640u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r4),5727643u);
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(192u+r4),4294967295u,5727650u);
{u32 x=LD(u32,4,(48u+r4),5727661u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(207u+r1),((r0>>0)&255u),5727666u);
if(cf)goto L5765c7;
L5765ba:steps+=3;
r2=LD(u32,4,(28u+r4),5727674u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5727678u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5727684u,5727679u);r4=p;pc=t;goto out;}
L5765c4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5765c7:steps+=7;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5727687u);r4=p;}
{u32 x=8117964u,p=r4-4;ST(u32,4,p,x,5727689u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5727698u);
ST(u32,4,(52u+r4),0u,5727706u);
ST(u8,1,(36u+r4),0u,5727714u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5727724u,5727719u);r4=p;pc=t;goto out;}
L5765ec:steps+=6;
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5727728u);r4=p;}
ST(u32,4,(196u+r4),8u,5727729u);
r7=LD(u32,4,(4u+r3),5727740u);
r0=(28u+r4);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5727752u,5727747u);r4=p;pc=t;goto out;}
L576608:steps+=4;
r6=r0;
r0=LD(u32,4,(0u+r6),5727754u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576614;
L576610:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576619;
L576614:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5727769u,5727764u);r4=p;pc=t;goto out;}
L576619:steps+=7;
{u32 x=LD(u32,4,(4u+r6),5727769u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r4),5727772u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(192u+r4),4294967295u,5727779u);
{u32 x=LD(u32,4,(48u+r4),5727790u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(210u+r2),((r1>>0)&255u),5727795u);
if(cf)goto L576648;
L57663b:steps+=3;
r0=LD(u32,4,(28u+r4),5727803u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5727807u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5727813u,5727808u);r4=p;pc=t;goto out;}
L576645:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L576648:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5727816u);r4=p;}
{u32 x=8117980u,p=r4-4;ST(u32,4,p,x,5727818u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5727827u);
ST(u32,4,(52u+r4),0u,5727835u);
ST(u8,1,(36u+r4),0u,5727843u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5727853u,5727848u);r4=p;pc=t;goto out;}
L57666d:steps+=6;
r1=(64u+r4);
ST(u32,4,(192u+r4),9u,5727857u);
r7=LD(u32,4,(4u+r3),5727868u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5727871u);r4=p;}
r0=(28u+r4);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5727881u,5727876u);r4=p;pc=t;goto out;}
L576689:steps+=4;
r6=r0;
r0=LD(u32,4,(0u+r6),5727883u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576695;
L576691:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57669a;
L576695:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5727898u,5727893u);r4=p;pc=t;goto out;}
L57669a:steps+=7;
{u32 x=LD(u32,4,(4u+r6),5727898u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),5727901u);
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(192u+r4),4294967295u,5727908u);
{u32 x=LD(u32,4,(48u+r4),5727919u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(204u+r0),((r2>>0)&255u),5727924u);
if(cf)goto L5766c9;
L5766bc:steps+=3;
r1=LD(u32,4,(28u+r4),5727932u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5727936u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5727942u,5727937u);r4=p;pc=t;goto out;}
L5766c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5766c9:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5727945u);r4=p;}
{u32 x=8117988u,p=r4-4;ST(u32,4,p,x,5727947u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5727956u);
ST(u32,4,(52u+r4),0u,5727964u);
ST(u8,1,(36u+r4),0u,5727972u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5727982u,5727977u);r4=p;pc=t;goto out;}
L5766ee:steps+=5;
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5727986u);r4=p;}
r0=(28u+r4);
ST(u32,4,(196u+r4),10u,5727991u);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5728007u,5728002u);r4=p;pc=t;goto out;}
L576707:steps+=5;
r6=LD(u32,4,(0u+r0),5728007u);
r7=LD(u32,4,(4u+r0),5728009u);
ST(u32,4,(192u+r4),4294967295u,5728012u);
{u32 x=LD(u32,4,(48u+r4),5728023u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57672b;
L57671e:steps+=3;
r0=LD(u32,4,(28u+r4),5728030u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5728034u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5728040u,5728035u);r4=p;pc=t;goto out;}
L576728:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57672b:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5728045u);
ST(u32,4,(60u+r4),r1,5728048u);
if(zf)goto L57673a;
L576736:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57673f;
L57673a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5728063u,5728058u);r4=p;pc=t;goto out;}
L57673f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(60u+r4),5728063u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5767ab;
L576745:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57674e;
L576749:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5728078u,5728073u);r4=p;pc=t;goto out;}
L57674e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5728078u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L576758;
L576753:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5728088u,5728083u);r4=p;pc=t;goto out;}
L576758:steps+=7;
r2=LD(u32,4,(72u+r4),5728088u);
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5728098u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5728099u);r4=p;}
r6=(32u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5728109u,5728104u);r4=p;pc=t;goto out;}
L57676d:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(20u+r4),5728112u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5728116u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5728118u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5728120u);r4=p;}
{u32 x=r1,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(204u+r4),11u,5728124u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5728140u,5728135u);r4=p;pc=t;goto out;}
L57678c:steps+=3;
ST(u32,4,(192u+r4),4294967295u,5728140u);
{u32 x=LD(u32,4,(48u+r4),5728151u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5767ab;
L57679e:steps+=3;
r0=LD(u32,4,(28u+r4),5728158u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5728162u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5728168u,5728163u);r4=p;pc=t;goto out;}
L5767a8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5767ab:steps+=10;
r0=LD(u32,4,(20u+r4),5728171u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5728175u);r4=p;}
{u32 x=r0,y=(220u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=8118000u,p=r4-4;ST(u32,4,p,x,5728182u);r4=p;}
r1=(32u+r4);
ST(u32,4,(0u+r0),16777215u,5728191u);
ST(u32,4,(56u+r4),15u,5728197u);
ST(u32,4,(52u+r4),0u,5728205u);
ST(u8,1,(36u+r4),0u,5728213u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5728223u,5728218u);r4=p;pc=t;goto out;}
L5767df:steps+=5;
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5728227u);r4=p;}
r0=(28u+r4);
ST(u32,4,(196u+r4),12u,5728232u);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5728248u,5728243u);r4=p;pc=t;goto out;}
L5767f8:steps+=5;
r6=LD(u32,4,(0u+r0),5728248u);
r7=LD(u32,4,(4u+r0),5728250u);
ST(u32,4,(192u+r4),4294967295u,5728253u);
{u32 x=LD(u32,4,(48u+r4),5728264u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57681c;
L57680f:steps+=3;
r2=LD(u32,4,(28u+r4),5728271u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5728275u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5728281u,5728276u);r4=p;pc=t;goto out;}
L576819:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57681c:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),5728286u);
ST(u32,4,(60u+r4),r0,5728289u);
if(zf)goto L57682b;
L576827:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576830;
L57682b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5728304u,5728299u);r4=p;pc=t;goto out;}
L576830:steps+=2;
{u32 x=r7,y=(LD(u32,4,(60u+r4),5728304u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57686f;
L576836:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57683f;
L57683a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5728319u,5728314u);r4=p;pc=t;goto out;}
L57683f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5728319u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L576849;
L576844:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5728329u,5728324u);r4=p;pc=t;goto out;}
L576849:steps+=2;
{u32 x=LD(u32,4,(64u+r7),5728329u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L576854;
L57684f:steps+=2;
r7=LD(u32,4,(44u+r7),5728335u);
goto L576857;
L576854:steps+=1;
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L576857:steps+=6;
r0=LD(u32,4,(20u+r4),5728343u);
{u32 x=r0,y=(220u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5728352u);r4=p;}
{u32 x=8115064u,p=r4-4;ST(u32,4,p,x,5728353u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5728358u);r4=p;}
{u32 t=7573500u,p=r4-4;ST(u32,4,p,5728364u,5728359u);r4=p;pc=t;goto out;}
L57686c:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57686f:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5728367u);r4=p;}
{u32 x=8118012u,p=r4-4;ST(u32,4,p,x,5728369u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5728378u);
ST(u32,4,(52u+r4),0u,5728386u);
ST(u8,1,(36u+r4),0u,5728394u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5728404u,5728399u);r4=p;pc=t;goto out;}
L576894:steps+=5;
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5728408u);r4=p;}
r0=(28u+r4);
ST(u32,4,(196u+r4),13u,5728413u);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5728429u,5728424u);r4=p;pc=t;goto out;}
L5768ad:steps+=5;
r6=LD(u32,4,(0u+r0),5728429u);
r7=LD(u32,4,(4u+r0),5728431u);
ST(u32,4,(192u+r4),4294967295u,5728434u);
{u32 x=LD(u32,4,(48u+r4),5728445u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5768d1;
L5768c4:steps+=3;
r2=LD(u32,4,(28u+r4),5728452u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5728456u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5728462u,5728457u);r4=p;pc=t;goto out;}
L5768ce:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5768d1:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),5728467u);
ST(u32,4,(60u+r4),r0,5728470u);
if(zf)goto L5768e0;
L5768dc:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5768e5;
L5768e0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5728485u,5728480u);r4=p;pc=t;goto out;}
L5768e5:steps+=2;
{u32 x=r7,y=(LD(u32,4,(60u+r4),5728485u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576915;
L5768eb:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5768f4;
L5768ef:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5728500u,5728495u);r4=p;pc=t;goto out;}
L5768f4:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5728500u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5768fe;
L5768f9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5728510u,5728505u);r4=p;pc=t;goto out;}
L5768fe:steps+=7;
r1=LD(u32,4,(20u+r4),5728510u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5728514u);r4=p;}
r0=(40u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5728519u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5728521u);r4=p;}
{u32 x=r1,y=(176u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5728533u,5728528u);r4=p;pc=t;goto out;}
L576915:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5728533u);r4=p;}
{u32 x=8118020u,p=r4-4;ST(u32,4,p,x,5728535u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5728544u);
ST(u32,4,(52u+r4),0u,5728552u);
ST(u8,1,(36u+r4),0u,5728560u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5728570u,5728565u);r4=p;pc=t;goto out;}
L57693a:steps+=5;
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5728574u);r4=p;}
r0=(28u+r4);
ST(u32,4,(196u+r4),14u,5728579u);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5728595u,5728590u);r4=p;pc=t;goto out;}
L576953:steps+=5;
r6=LD(u32,4,(0u+r0),5728595u);
r7=LD(u32,4,(4u+r0),5728597u);
ST(u32,4,(192u+r4),4294967295u,5728600u);
{u32 x=LD(u32,4,(48u+r4),5728611u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L576977;
L57696a:steps+=3;
r2=LD(u32,4,(28u+r4),5728618u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5728622u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5728628u,5728623u);r4=p;pc=t;goto out;}
L576974:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L576977:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),5728633u);
ST(u32,4,(60u+r4),r0,5728636u);
if(zf)goto L576986;
L576982:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57698b;
L576986:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5728651u,5728646u);r4=p;pc=t;goto out;}
L57698b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(60u+r4),5728651u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5769fa;
L576991:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57699a;
L576995:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5728666u,5728661u);r4=p;pc=t;goto out;}
L57699a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5728666u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5769a4;
L57699f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5728676u,5728671u);r4=p;pc=t;goto out;}
L5769a4:steps+=7;
r1=LD(u32,4,(72u+r4),5728676u);
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5728686u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5728687u);r4=p;}
r6=(32u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5728697u,5728692u);r4=p;pc=t;goto out;}
L5769b9:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(20u+r4),5728700u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5728704u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5728706u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5728708u);r4=p;}
{u32 x=r1,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(204u+r4),15u,5728715u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5728731u,5728726u);r4=p;pc=t;goto out;}
L5769db:steps+=3;
ST(u32,4,(192u+r4),4294967295u,5728731u);
{u32 x=LD(u32,4,(48u+r4),5728742u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5769fa;
L5769ed:steps+=3;
r2=LD(u32,4,(28u+r4),5728749u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5728753u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5728759u,5728754u);r4=p;pc=t;goto out;}
L5769f7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5769fa:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5728762u);r4=p;}
{u32 x=8118032u,p=r4-4;ST(u32,4,p,x,5728764u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5728773u);
ST(u32,4,(52u+r4),0u,5728781u);
ST(u8,1,(36u+r4),0u,5728789u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5728799u,5728794u);r4=p;pc=t;goto out;}
L576a1f:steps+=5;
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5728803u);r4=p;}
r0=(28u+r4);
ST(u32,4,(196u+r4),16u,5728808u);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5728824u,5728819u);r4=p;pc=t;goto out;}
L576a38:steps+=5;
r6=LD(u32,4,(0u+r0),5728824u);
r7=LD(u32,4,(4u+r0),5728826u);
ST(u32,4,(192u+r4),4294967295u,5728829u);
{u32 x=LD(u32,4,(48u+r4),5728840u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L576a5c;
L576a4f:steps+=3;
r1=LD(u32,4,(28u+r4),5728847u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5728851u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5728857u,5728852u);r4=p;pc=t;goto out;}
L576a59:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L576a5c:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),5728862u);
ST(u32,4,(60u+r4),r2,5728865u);
if(zf)goto L576a6b;
L576a67:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576a70;
L576a6b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5728880u,5728875u);r4=p;pc=t;goto out;}
L576a70:steps+=2;
{u32 x=r7,y=(LD(u32,4,(60u+r4),5728880u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576aac;
L576a76:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L576a7f;
L576a7a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5728895u,5728890u);r4=p;pc=t;goto out;}
L576a7f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5728895u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L576a89;
L576a84:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5728905u,5728900u);r4=p;pc=t;goto out;}
L576a89:steps+=2;
{u32 x=LD(u32,4,(64u+r7),5728905u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L576a94;
L576a8f:steps+=2;
r7=LD(u32,4,(44u+r7),5728911u);
goto L576a97;
L576a94:steps+=1;
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L576a97:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5728919u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5728925u,5728920u);r4=p;pc=t;goto out;}
L576a9d:steps+=4;
r1=LD(u32,4,(24u+r4),5728925u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(212u+r1),r0,5728932u);
goto L576aba;
L576aac:steps+=2;
r2=LD(u32,4,(20u+r4),5728940u);
ST(u32,4,(212u+r2),1u,5728944u);
L576aba:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5728954u);r4=p;}
{u32 x=8118040u,p=r4-4;ST(u32,4,p,x,5728956u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5728965u);
ST(u32,4,(52u+r4),0u,5728973u);
ST(u8,1,(36u+r4),0u,5728981u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5728991u,5728986u);r4=p;pc=t;goto out;}
L576adf:steps+=5;
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5728995u);r4=p;}
r0=(28u+r4);
ST(u32,4,(196u+r4),17u,5729000u);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5729016u,5729011u);r4=p;pc=t;goto out;}
L576af8:steps+=5;
r6=LD(u32,4,(0u+r0),5729016u);
r7=LD(u32,4,(4u+r0),5729018u);
ST(u32,4,(192u+r4),4294967295u,5729021u);
{u32 x=LD(u32,4,(48u+r4),5729032u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L576b1c;
L576b0f:steps+=3;
r1=LD(u32,4,(28u+r4),5729039u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5729043u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5729049u,5729044u);r4=p;pc=t;goto out;}
L576b19:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L576b1c:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),5729054u);
ST(u32,4,(60u+r4),r2,5729057u);
if(zf)goto L576b2b;
L576b27:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576b30;
L576b2b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5729072u,5729067u);r4=p;pc=t;goto out;}
L576b30:steps+=2;
{u32 x=r7,y=(LD(u32,4,(60u+r4),5729072u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576b6c;
L576b36:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L576b3f;
L576b3a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5729087u,5729082u);r4=p;pc=t;goto out;}
L576b3f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5729087u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L576b49;
L576b44:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5729097u,5729092u);r4=p;pc=t;goto out;}
L576b49:steps+=2;
{u32 x=LD(u32,4,(64u+r7),5729097u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L576b54;
L576b4f:steps+=2;
r7=LD(u32,4,(44u+r7),5729103u);
goto L576b57;
L576b54:steps+=1;
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L576b57:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5729111u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5729117u,5729112u);r4=p;pc=t;goto out;}
L576b5d:steps+=4;
r1=LD(u32,4,(24u+r4),5729117u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(216u+r1),r0,5729124u);
goto L576b7a;
L576b6c:steps+=2;
r2=LD(u32,4,(20u+r4),5729132u);
ST(u32,4,(216u+r2),1u,5729136u);
L576b7a:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5729146u);r4=p;}
{u32 x=8118048u,p=r4-4;ST(u32,4,p,x,5729148u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5729157u);
ST(u32,4,(52u+r4),0u,5729165u);
ST(u8,1,(36u+r4),0u,5729173u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5729183u,5729178u);r4=p;pc=t;goto out;}
L576b9f:steps+=5;
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5729187u);r4=p;}
r0=(28u+r4);
ST(u32,4,(196u+r4),18u,5729192u);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5729208u,5729203u);r4=p;pc=t;goto out;}
L576bb8:steps+=6;
r1=LD(u32,4,(4u+r0),5729208u);
r7=LD(u32,4,(0u+r0),5729211u);
ST(u32,4,(192u+r4),4294967295u,5729213u);
{u32 x=LD(u32,4,(48u+r4),5729224u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r1,5729229u);
if(cf)goto L576be0;
L576bd3:steps+=3;
r2=LD(u32,4,(28u+r4),5729235u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5729239u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5729245u,5729240u);r4=p;pc=t;goto out;}
L576bdd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L576be0:steps+=5;
r0=LD(u32,4,(4u+r3),5729248u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,5729255u);
if(zf)goto L576bf1;
L576bed:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576bf6;
L576bf1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5729270u,5729265u);r4=p;pc=t;goto out;}
L576bf6:steps+=3;
r0=LD(u32,4,(60u+r4),5729270u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),5729274u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576c41;
L576c00:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L576c0d;
L576c04:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5729289u,5729284u);r4=p;pc=t;goto out;}
L576c09:steps+=1;
r0=LD(u32,4,(60u+r4),5729289u);
L576c0d:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r7),5729293u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L576c1b;
L576c12:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5729303u,5729298u);r4=p;pc=t;goto out;}
L576c17:steps+=1;
r0=LD(u32,4,(60u+r4),5729303u);
L576c1b:steps+=2;
{u32 x=LD(u32,4,(64u+r0),5729307u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L576c26;
L576c21:steps+=2;
r6=LD(u32,4,(44u+r0),5729313u);
goto L576c29;
L576c26:steps+=1;
r6=(44u+r0);
L576c29:steps+=3;
{u32 x=8118056u,p=r4-4;ST(u32,4,p,x,5729321u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5729326u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5729332u,5729327u);r4=p;pc=t;goto out;}
L576c34:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L576d1b;
L576c3f:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L576c41:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),5729347u);
r1=(224u+r0);
ST(u32,4,(104u+r4),r1,5729357u);
ST(u32,4,(0u+r1),r6,5729361u);
if(zf)goto L57702d;
L576c59:steps+=5;
r1=LD(u32,4,(212u+r0),5729369u);
r0=LD(u32,4,(216u+r0),5729375u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r1,5729383u);
if(!((sf^of)|zf))goto L576c71;
L576c6d:steps+=1;
ST(u32,4,(112u+r4),r0,5729389u);
L576c71:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5729395u);r4=p;}
{u32 x=8118116u,p=r4-4;ST(u32,4,p,x,5729397u);r4=p;}
r1=(32u+r4);
ST(u32,4,(60u+r4),r0,5729406u);
ST(u32,4,(80u+r4),r0,5729410u);
ST(u32,4,(56u+r4),15u,5729414u);
ST(u32,4,(52u+r4),r0,5729422u);
ST(u8,1,(36u+r4),((r0>>0)&255u),5729426u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5729435u,5729430u);r4=p;pc=t;goto out;}
L576c9b:steps+=5;
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5729439u);r4=p;}
r0=(28u+r4);
ST(u32,4,(196u+r4),20u,5729444u);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5729460u,5729455u);r4=p;pc=t;goto out;}
L576cb4:steps+=5;
r6=LD(u32,4,(0u+r0),5729460u);
r7=LD(u32,4,(4u+r0),5729462u);
ST(u32,4,(192u+r4),4294967295u,5729465u);
{u32 x=LD(u32,4,(48u+r4),5729476u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L576cd8;
L576ccb:steps+=3;
r0=LD(u32,4,(28u+r4),5729483u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5729487u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5729493u,5729488u);r4=p;pc=t;goto out;}
L576cd5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L576cd8:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5729498u);
ST(u32,4,(68u+r4),r1,5729501u);
if(zf)goto L576ce7;
L576ce3:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576cec;
L576ce7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5729516u,5729511u);r4=p;pc=t;goto out;}
L576cec:steps+=2;
{u32 x=r7,y=(LD(u32,4,(68u+r4),5729516u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576dcf;
L576cf6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L576cff;
L576cfa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5729535u,5729530u);r4=p;pc=t;goto out;}
L576cff:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5729535u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L576d09;
L576d04:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5729545u,5729540u);r4=p;pc=t;goto out;}
L576d09:steps+=2;
{u32 x=LD(u32,4,(64u+r7),5729545u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L576db9;
L576d13:steps+=2;
r7=LD(u32,4,(44u+r7),5729555u);
goto L576dbc;
L576d1b:steps+=3;
{u32 x=8118064u,p=r4-4;ST(u32,4,p,x,5729563u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5729568u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5729574u,5729569u);r4=p;pc=t;goto out;}
L576d26:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L576d37;
L576d2d:steps+=2;
r6=1u;
{if(steps>=X->end){pc=5729345u;goto out_flags;}goto L576c41;}
L576d37:steps+=3;
{u32 x=8118072u,p=r4-4;ST(u32,4,p,x,5729591u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5729596u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5729602u,5729597u);r4=p;pc=t;goto out;}
L576d42:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L576d53;
L576d49:steps+=2;
r6=3u;
{if(steps>=X->end){pc=5729345u;goto out_flags;}goto L576c41;}
L576d53:steps+=3;
{u32 x=8118080u,p=r4-4;ST(u32,4,p,x,5729619u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5729624u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5729630u,5729625u);r4=p;pc=t;goto out;}
L576d5e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L576d6f;
L576d65:steps+=2;
r6=2u;
{if(steps>=X->end){pc=5729345u;goto out_flags;}goto L576c41;}
L576d6f:steps+=3;
{u32 x=8118092u,p=r4-4;ST(u32,4,p,x,5729647u);r4=p;}
r1=(28u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5729661u,5729656u);r4=p;pc=t;goto out;}
L576d7d:steps+=5;
r1=LD(u32,4,(72u+r4),5729661u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5729665u);r4=p;}
r1=(28u+r4);
ST(u32,4,(196u+r4),19u,5729670u);
{u32 t=5723728u,p=r4-4;ST(u32,4,p,5729686u,5729681u);r4=p;pc=t;goto out;}
L576d96:steps+=2;
r1=(24u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5729695u,5729690u);r4=p;pc=t;goto out;}
L576d9f:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(184u+r4),5729697u);
ST(u32,4,(0u+X->fs),r1,5729704u);
{u32 x=LD(u32,4,r4,5729711u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5729712u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5729713u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5729714u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5729717u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5729718u);r4+=8;goto out;}
L576db9:steps+=1;
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L576dbc:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5729724u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5729730u,5729725u);r4=p;pc=t;goto out;}
L576dc2:steps+=3;
r2=LD(u32,4,(24u+r4),5729730u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(228u+r2),r0,5729737u);
L576dcf:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5729743u);r4=p;}
{u32 x=8118128u,p=r4-4;ST(u32,4,p,x,5729745u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5729754u);
ST(u32,4,(52u+r4),0u,5729762u);
ST(u8,1,(36u+r4),0u,5729770u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5729780u,5729775u);r4=p;pc=t;goto out;}
L576df4:steps+=5;
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5729784u);r4=p;}
r0=(28u+r4);
ST(u32,4,(196u+r4),21u,5729789u);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5729805u,5729800u);r4=p;pc=t;goto out;}
L576e0d:steps+=1;
r6=LD(u32,4,(0u+r0),5729805u);
L576e0f:steps+=6;
r7=LD(u32,4,(4u+r0),5729807u);
ST(u32,4,(192u+r4),4294967295u,5729810u);
{u32 x=LD(u32,4,(48u+r4),5729821u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r6,5729826u);
ST(u32,4,(60u+r4),r7,5729830u);
if(cf)goto L576e39;
L576e2c:steps+=3;
r1=LD(u32,4,(28u+r4),5729836u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5729840u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5729846u,5729841u);r4=p;pc=t;goto out;}
L576e36:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L576e39:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),5729851u);
ST(u32,4,(68u+r4),r2,5729854u);
if(zf)goto L576e48;
L576e44:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576e4d;
L576e48:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5729869u,5729864u);r4=p;pc=t;goto out;}
L576e4d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(68u+r4),5729869u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576e7a;
L576e53:steps+=2;
r6=(56u+r4);
{u32 t=5337488u,p=r4-4;ST(u32,4,p,5729884u,5729879u);r4=p;pc=t;goto out;}
L576e5c:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),5729887u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L576e6a;
L576e65:steps+=2;
r0=LD(u32,4,(4u+r0),5729893u);
goto L576e6d;
L576e6a:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L576e6d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5729901u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5729907u,5729902u);r4=p;pc=t;goto out;}
L576e73:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(52u+r4),r0,5729910u);
L576e7a:steps+=3;
{u32 x=8118140u,p=r4-4;ST(u32,4,p,x,5729914u);r4=p;}
r1=(28u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5729928u,5729923u);r4=p;pc=t;goto out;}
L576e88:steps+=5;
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5729932u);r4=p;}
r0=(28u+r4);
ST(u32,4,(196u+r4),22u,5729937u);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5729953u,5729948u);r4=p;pc=t;goto out;}
L576ea1:steps+=7;
r6=LD(u32,4,(0u+r0),5729953u);
r7=LD(u32,4,(4u+r0),5729955u);
r1=(24u+r4);
ST(u32,4,(56u+r4),r6,5729962u);
ST(u32,4,(60u+r4),r7,5729966u);
ST(u32,4,(192u+r4),4294967295u,5729970u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5729986u,5729981u);r4=p;pc=t;goto out;}
L576ec2:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5729988u);
ST(u32,4,(68u+r4),r1,5729991u);
if(zf)goto L576ed1;
L576ecd:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576ed6;
L576ed1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5730006u,5730001u);r4=p;pc=t;goto out;}
L576ed6:steps+=2;
{u32 x=r7,y=(LD(u32,4,(68u+r4),5730006u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576f03;
L576edc:steps+=2;
r6=(56u+r4);
{u32 t=5337488u,p=r4-4;ST(u32,4,p,5730021u,5730016u);r4=p;pc=t;goto out;}
L576ee5:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),5730024u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L576ef3;
L576eee:steps+=2;
r0=LD(u32,4,(4u+r0),5730030u);
goto L576ef6;
L576ef3:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L576ef6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5730038u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5730044u,5730039u);r4=p;pc=t;goto out;}
L576efc:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(72u+r4),r0,5730047u);
L576f03:steps+=3;
{u32 x=8118152u,p=r4-4;ST(u32,4,p,x,5730051u);r4=p;}
r1=(28u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5730065u,5730060u);r4=p;pc=t;goto out;}
L576f11:steps+=5;
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5730069u);r4=p;}
r0=(28u+r4);
ST(u32,4,(196u+r4),23u,5730074u);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5730090u,5730085u);r4=p;pc=t;goto out;}
L576f2a:steps+=7;
r6=LD(u32,4,(0u+r0),5730090u);
r7=LD(u32,4,(4u+r0),5730092u);
r1=(24u+r4);
ST(u32,4,(56u+r4),r6,5730099u);
ST(u32,4,(60u+r4),r7,5730103u);
ST(u32,4,(192u+r4),4294967295u,5730107u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5730123u,5730118u);r4=p;pc=t;goto out;}
L576f4b:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),5730125u);
ST(u32,4,(68u+r4),r0,5730128u);
if(zf)goto L576f5a;
L576f56:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576f5f;
L576f5a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5730143u,5730138u);r4=p;pc=t;goto out;}
L576f5f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(68u+r4),5730143u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576f86;
L576f65:steps+=4;
r1=LD(u32,4,(20u+r4),5730149u);
r6=(56u+r4);
r7=(236u+r1);
{u32 t=5337488u,p=r4-4;ST(u32,4,p,5730168u,5730163u);r4=p;pc=t;goto out;}
L576f78:steps+=4;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5730171u);r4=p;}
r0=r7;
{u32 t=5726240u,p=r4-4;ST(u32,4,p,5730179u,5730174u);r4=p;pc=t;goto out;}
L576f83:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L576f86:steps+=3;
{u32 x=8118168u,p=r4-4;ST(u32,4,p,x,5730182u);r4=p;}
r1=(156u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5730199u,5730194u);r4=p;pc=t;goto out;}
L576f97:steps+=5;
r2=(144u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5730206u);r4=p;}
r0=(156u+r4);
ST(u32,4,(196u+r4),24u,5730214u);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5730230u,5730225u);r4=p;pc=t;goto out;}
L576fb6:steps+=7;
r6=LD(u32,4,(0u+r0),5730230u);
r7=LD(u32,4,(4u+r0),5730232u);
r1=(152u+r4);
ST(u32,4,(56u+r4),r6,5730242u);
ST(u32,4,(60u+r4),r7,5730246u);
ST(u32,4,(192u+r4),4294967295u,5730250u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5730266u,5730261u);r4=p;pc=t;goto out;}
L576fda:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),5730268u);
ST(u32,4,(68u+r4),r0,5730271u);
if(zf)goto L576fe9;
L576fe5:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L576fee;
L576fe9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5730286u,5730281u);r4=p;pc=t;goto out;}
L576fee:steps+=2;
{u32 x=r7,y=(LD(u32,4,(68u+r4),5730286u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L577015;
L576ff4:steps+=4;
r1=LD(u32,4,(20u+r4),5730292u);
r6=(56u+r4);
r7=(252u+r1);
{u32 t=5337488u,p=r4-4;ST(u32,4,p,5730311u,5730306u);r4=p;pc=t;goto out;}
L577007:steps+=4;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5730314u);r4=p;}
r0=r7;
{u32 t=5726240u,p=r4-4;ST(u32,4,p,5730322u,5730317u);r4=p;pc=t;goto out;}
L577012:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L577015:steps+=8;
r2=LD(u32,4,(72u+r4),5730325u);
r0=LD(u32,4,(52u+r4),5730329u);
r1=LD(u32,4,(104u+r4),5730333u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5730337u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5730338u);r4=p;}
r0=LD(u32,4,(120u+r4),5730339u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5730343u);r4=p;}
{u32 t=5206320u,p=r4-4;ST(u32,4,p,5730349u,5730344u);r4=p;pc=t;goto out;}
L57702d:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(184u+r4),5730351u);
ST(u32,4,(0u+X->fs),r1,5730358u);
{u32 x=LD(u32,4,r4,5730365u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5730366u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5730367u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5730368u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5730371u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5730372u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f577050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5730384u:goto L577050;
case 5730444u:goto L57708c;
case 5730461u:goto L57709d;
case 5730468u:goto L5770a4;
case 5730470u:goto L5770a6;
case 5730509u:goto L5770cd;
case 5730513u:goto L5770d1;
case 5730525u:goto L5770dd;
case 5730537u:goto L5770e9;
case 5730552u:goto L5770f8;
case 5730569u:goto L577109;
case 5730587u:goto L57711b;
case 5730598u:goto L577126;
case 5730608u:goto L577130;
case 5730645u:goto L577155;
case 5730673u:goto L577171;
case 5730697u:goto L577189;
case 5730707u:goto L577193;
case 5730710u:goto L577196;
case 5730742u:goto L5771b6;
case 5730746u:goto L5771ba;
case 5730751u:goto L5771bf;
case 5730761u:goto L5771c9;
case 5730765u:goto L5771cd;
case 5730770u:goto L5771d2;
case 5730779u:goto L5771db;
case 5730784u:goto L5771e0;
case 5730804u:goto L5771f4;
case 5730841u:goto L577219;
case 5730863u:goto L57722f;
case 5730887u:goto L577247;
case 5730897u:goto L577251;
case 5730900u:goto L577254;
case 5730932u:goto L577274;
case 5730936u:goto L577278;
case 5730941u:goto L57727d;
case 5730951u:goto L577287;
case 5730955u:goto L57728b;
case 5730960u:goto L577290;
case 5730969u:goto L577299;
case 5730974u:goto L57729e;
case 5730997u:goto L5772b5;
case 5731003u:goto L5772bb;
case 5731008u:goto L5772c0;
case 5731018u:goto L5772ca;
case 5731041u:goto L5772e1;
case 5731044u:goto L5772e4;
case 5731057u:goto L5772f1;
case 5731068u:goto L5772fc;
case 5731094u:goto L577316;
case 5731118u:goto L57732e;
case 5731133u:goto L57733d;
case 5731143u:goto L577347;
case 5731146u:goto L57734a;
case 5731175u:goto L577367;
case 5731183u:goto L57736f;
case 5731186u:goto L577372;
case 5731205u:goto L577385;
case 5731229u:goto L57739d;
case 5731239u:goto L5773a7;
case 5731246u:goto L5773ae;
case 5731278u:goto L5773ce;
case 5731282u:goto L5773d2;
case 5731287u:goto L5773d7;
case 5731291u:goto L5773db;
case 5731297u:goto L5773e1;
case 5731311u:goto L5773ef;
case 5731333u:goto L577405;
case 5731342u:goto L57740e;
case 5731352u:goto L577418;
case 5731355u:goto L57741b;
case 5731378u:goto L577432;
case 5731382u:goto L577436;
case 5731387u:goto L57743b;
case 5731391u:goto L57743f;
case 5731396u:goto L577444;
case 5731401u:goto L577449;
case 5731405u:goto L57744d;
case 5731411u:goto L577453;
case 5731416u:goto L577458;
case 5731419u:goto L57745b;
case 5731425u:goto L577461;
case 5731442u:goto L577472;
case 5731452u:goto L57747c;
case 5731474u:goto L577492;
case 5731485u:goto L57749d;
case 5731508u:goto L5774b4;
case 5731518u:goto L5774be;
case 5731547u:goto L5774db;
case 5731555u:goto L5774e3;
case 5731559u:goto L5774e7;
case 5731564u:goto L5774ec;
case 5731597u:goto L57750d;
case 5731611u:goto L57751b;
case 5731640u:goto L577538;
case 5731648u:goto L577540;
case 5731652u:goto L577544;
case 5731657u:goto L577549;
case 5731690u:goto L57756a;
case 5731704u:goto L577578;
case 5731733u:goto L577595;
case 5731741u:goto L57759d;
case 5731745u:goto L5775a1;
case 5731750u:goto L5775a6;
case 5731783u:goto L5775c7;
case 5731797u:goto L5775d5;
case 5731826u:goto L5775f2;
case 5731834u:goto L5775fa;
case 5731838u:goto L5775fe;
case 5731843u:goto L577603;
case 5731868u:goto L57761c;
case 5731870u:goto L57761e;
case 5731877u:goto L577625;
default:goto out_flags;}
L577050:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5730384u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5730390u);r4=p;}
{u32 x=7866155u,p=r4-4;ST(u32,4,p,x,5730392u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5730397u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5730403u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5730407u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5730408u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5730409u);r4=p;}
r0=LD(u32,4,(8474856u),5730410u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5730417u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,5730422u);
r3=r1;
ST(u32,4,(16u+r4),r3,5730430u);
{u32 x=184u,p=r4-4;ST(u32,4,p,x,5730434u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5730444u,5730439u);r4=p;pc=t;goto out;}
L57708c:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,5730447u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r6,5730455u);
if(zf)goto L5770a6;
L57709d:steps+=2;
r6=r0;
{u32 t=5721040u,p=r4-4;ST(u32,4,p,5730468u,5730463u);r4=p;pc=t;goto out;}
L5770a4:steps+=1;
r6=r0;
L5770a6:steps+=15;
ST(u32,4,(120u+r4),4294967295u,5730470u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r6),r0,5730480u);
ST(u32,4,(112u+r6),r0,5730483u);
r2=LD(u32,4,(0u+r3),5730486u);
r2=LD(u32,4,(0u+r2),5730488u);
r0=(40u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5730493u);r4=p;}
ST(u32,4,(24u+r4),r0,5730494u);
r0=LD(u32,4,(8u+r5),5730498u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5730501u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5730502u);r4=p;}
r1=r3;
r7=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5730509u,5730507u);r4=p;pc=t;goto out;}
L5770cd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L577130;
L5770d1:steps+=2;
{u32 x=LD(u8,1,(178u+r3),5730513u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5772c0;
L5770dd:steps+=2;
{u32 x=LD(u8,1,(177u+r3),5730525u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5772c0;
L5770e9:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5730537u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5730539u);r4=p;}
r1=(56u+r3);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5730552u,5730547u);r4=p;pc=t;goto out;}
L5770f8:steps+=5;
r0=LD(u32,4,(20u+r4),5730552u);
r1=(8u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5730559u);r4=p;}
ST(u8,1,(84u+r3),0u,5730560u);
{u32 t=5773056u,p=r4-4;ST(u32,4,p,5730569u,5730564u);r4=p;pc=t;goto out;}
L577109:steps+=7;
r7=LD(u32,4,(0u+r0),5730569u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5730571u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5730573u);r4=p;}
r1=(64u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5730578u);r4=p;}
r1=(64u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5730587u,5730582u);r4=p;pc=t;goto out;}
L57711b:steps+=3;
r0=(92u+r6);
r1=(92u+r7);
{u32 t=5725456u,p=r4-4;ST(u32,4,p,5730598u,5730593u);r4=p;pc=t;goto out;}
L577126:steps+=5;
r2=LD(u32,4,(0u+r6),5730598u);
r0=LD(u32,4,(0u+r2),5730600u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5730602u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5730608u,5730606u);r4=p;pc=t;goto out;}
L577130:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5730608u);r4=p;}
{u32 x=8103892u,p=r4-4;ST(u32,4,p,x,5730610u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),15u,5730619u);
ST(u32,4,(80u+r4),0u,5730627u);
ST(u8,1,(64u+r4),0u,5730635u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5730645u,5730640u);r4=p;pc=t;goto out;}
L577155:steps+=7;
r3=LD(u32,4,(8u+r5),5730645u);
r1=(36u+r4);
{u32 x=r3,y=(116u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5730655u);r4=p;}
r0=(56u+r4);
ST(u32,4,(124u+r4),1u,5730660u);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5730673u,5730668u);r4=p;pc=t;goto out;}
L577171:steps+=6;
r2=LD(u32,4,(4u+r0),5730673u);
r6=LD(u32,4,(0u+r0),5730676u);
ST(u32,4,(120u+r4),4294967295u,5730678u);
{u32 x=LD(u32,4,(76u+r4),5730686u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r2,5730691u);
if(cf)goto L577196;
L577189:steps+=3;
r0=LD(u32,4,(56u+r4),5730697u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5730701u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5730707u,5730702u);r4=p;pc=t;goto out;}
L577193:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L577196:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5730712u);
ST(u32,4,(76u+r4),15u,5730715u);
ST(u32,4,(72u+r4),0u,5730723u);
ST(u8,1,(56u+r4),0u,5730731u);
ST(u32,4,(32u+r4),r1,5730736u);
if(zf)goto L5771ba;
L5771b6:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5771bf;
L5771ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5730751u,5730746u);r4=p;pc=t;goto out;}
L5771bf:steps+=3;
r2=LD(u32,4,(32u+r4),5730751u);
{u32 x=LD(u32,4,(24u+r4),5730755u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5771f4;
L5771c9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5771d2;
L5771cd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5730770u,5730765u);r4=p;pc=t;goto out;}
L5771d2:steps+=3;
r0=LD(u32,4,(24u+r4),5730770u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5730774u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5771e0;
L5771db:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5730784u,5730779u);r4=p;pc=t;goto out;}
L5771e0:steps+=7;
r0=LD(u32,4,(24u+r4),5730784u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5730788u);r4=p;}
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5730793u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5730795u);r4=p;}
r1=(116u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5730804u,5730799u);r4=p;pc=t;goto out;}
L5771f4:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5730804u);r4=p;}
{u32 x=8118180u,p=r4-4;ST(u32,4,p,x,5730806u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),15u,5730815u);
ST(u32,4,(80u+r4),0u,5730823u);
ST(u8,1,(64u+r4),0u,5730831u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5730841u,5730836u);r4=p;pc=t;goto out;}
L577219:steps+=5;
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5730845u);r4=p;}
r0=(56u+r4);
ST(u32,4,(124u+r4),2u,5730850u);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5730863u,5730858u);r4=p;pc=t;goto out;}
L57722f:steps+=6;
r2=LD(u32,4,(4u+r0),5730863u);
r6=LD(u32,4,(0u+r0),5730866u);
ST(u32,4,(120u+r4),4294967295u,5730868u);
{u32 x=LD(u32,4,(76u+r4),5730876u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r2,5730881u);
if(cf)goto L577254;
L577247:steps+=3;
r0=LD(u32,4,(56u+r4),5730887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5730891u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5730897u,5730892u);r4=p;pc=t;goto out;}
L577251:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L577254:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5730902u);
ST(u32,4,(76u+r4),15u,5730905u);
ST(u32,4,(72u+r4),0u,5730913u);
ST(u8,1,(56u+r4),0u,5730921u);
ST(u32,4,(32u+r4),r1,5730926u);
if(zf)goto L577278;
L577274:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57727d;
L577278:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5730941u,5730936u);r4=p;pc=t;goto out;}
L57727d:steps+=3;
r2=LD(u32,4,(32u+r4),5730941u);
{u32 x=LD(u32,4,(24u+r4),5730945u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5772b5;
L577287:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L577290;
L57728b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5730960u,5730955u);r4=p;pc=t;goto out;}
L577290:steps+=3;
r0=LD(u32,4,(24u+r4),5730960u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5730964u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57729e;
L577299:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5730974u,5730969u);r4=p;pc=t;goto out;}
L57729e:steps+=7;
r0=LD(u32,4,(24u+r4),5730974u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5730978u);r4=p;}
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5730983u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5730985u);r4=p;}
r1=(144u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5730997u,5730992u);r4=p;pc=t;goto out;}
L5772b5:steps+=2;
{u32 x=LD(u32,4,(88u+r7),5730997u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5772e1;
L5772bb:steps+=2;
r0=LD(u32,4,(68u+r7),5731003u);
goto L5772e4;
L5772c0:steps+=5;
r2=LD(u32,4,(0u+r6),5731008u);
r0=LD(u32,4,(0u+r2),5731010u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5731012u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5731018u,5731016u);r4=p;pc=t;goto out;}
L5772ca:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(112u+r4),5731020u);
ST(u32,4,(0u+X->fs),r1,5731024u);
{u32 x=LD(u32,4,r4,5731031u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5731032u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5731033u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5731034u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5731037u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5731038u);r4+=8;goto out;}
L5772e1:steps+=1;
r0=(68u+r7);
L5772e4:steps+=4;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5731044u);r4=p;}
{u32 x=8118188u,p=r4-4;ST(u32,4,p,x,5731046u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5731051u);r4=p;}
{u32 t=7566613u,p=r4-4;ST(u32,4,p,5731057u,5731052u);r4=p;pc=t;goto out;}
L5772f1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57761e;
L5772fc:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5731068u);r4=p;}
r1=5u;
r6=(56u+r4);
r2=(64u+r7);
ST(u8,1,(172u+r7),1u,5731082u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5731094u,5731089u);r4=p;pc=t;goto out;}
L577316:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5731094u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5731096u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5731098u);r4=p;}
r1=(64u+r7);
ST(u32,4,(132u+r4),3u,5731102u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5731118u,5731113u);r4=p;pc=t;goto out;}
L57732e:steps+=3;
ST(u32,4,(120u+r4),4294967295u,5731118u);
{u32 x=LD(u32,4,(76u+r4),5731126u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57734a;
L57733d:steps+=3;
r1=LD(u32,4,(56u+r4),5731133u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5731137u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5731143u,5731138u);r4=p;pc=t;goto out;}
L577347:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57734a:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5731146u);r4=p;}
{u32 x=8118196u,p=r4-4;ST(u32,4,p,x,5731148u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),15u,5731157u);
ST(u32,4,(80u+r4),0u,5731165u);
ST(u8,1,(64u+r4),0u,5731173u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5731183u,5731178u);r4=p;pc=t;goto out;}
L577367:steps+=5;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=r0;r0=x;r1=y;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5731180u;if(X->exec(X->cpu,7,67920612818944ull,21474836480ull,0ull)){X->fault=3;*X->steps=steps;return 5731180u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=615252337u,p=r4-4;ST(u32,4,p,5731186u,5731181u);r4=p;pc=t;goto out;}
L57736f:steps+=5;
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5731187u);r4=p;}
r0=(56u+r4);
ST(u32,4,(124u+r4),4u,5731192u);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5731205u,5731200u);r4=p;pc=t;goto out;}
L577372:steps+=4;
{u32 x=((r0>>0)&255u),y=(82u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r0=(56u+r4);
ST(u32,4,(124u+r4),4u,5731192u);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5731205u,5731200u);r4=p;pc=t;goto out;}
L577385:steps+=6;
r6=LD(u32,4,(0u+r0),5731205u);
r0=LD(u32,4,(4u+r0),5731207u);
ST(u32,4,(120u+r4),4294967295u,5731210u);
{u32 x=LD(u32,4,(76u+r4),5731218u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5731223u);
if(cf)goto L5773ae;
L57739d:steps+=3;
r0=LD(u32,4,(56u+r4),5731229u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5731233u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5731239u,5731234u);r4=p;pc=t;goto out;}
L5773a7:steps+=2;
r0=LD(u32,4,(28u+r4),5731239u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5773ae:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5731248u);
ST(u32,4,(76u+r4),15u,5731251u);
ST(u32,4,(72u+r4),0u,5731259u);
ST(u8,1,(56u+r4),0u,5731267u);
ST(u32,4,(32u+r4),r1,5731272u);
if(zf)goto L5773d2;
L5773ce:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5773db;
L5773d2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5731287u,5731282u);r4=p;pc=t;goto out;}
L5773d7:steps+=1;
r0=LD(u32,4,(24u+r4),5731287u);
L5773db:steps+=2;
{u32 x=r0,y=(LD(u32,4,(32u+r4),5731291u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L577432;
L5773e1:steps+=3;
{u32 x=8118204u,p=r4-4;ST(u32,4,p,x,5731297u);r4=p;}
r1=(56u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5731311u,5731306u);r4=p;pc=t;goto out;}
L5773ef:steps+=5;
r2=LD(u32,4,(16u+r4),5731311u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5731315u);r4=p;}
r1=(56u+r4);
ST(u32,4,(124u+r4),5u,5731320u);
{u32 t=5723728u,p=r4-4;ST(u32,4,p,5731333u,5731328u);r4=p;pc=t;goto out;}
L577405:steps+=3;
{u32 x=LD(u32,4,(76u+r4),5731333u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L57741b;
L57740e:steps+=3;
r0=LD(u32,4,(56u+r4),5731342u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5731346u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5731352u,5731347u);r4=p;pc=t;goto out;}
L577418:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57741b:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(112u+r4),5731357u);
ST(u32,4,(0u+X->fs),r1,5731361u);
{u32 x=LD(u32,4,r4,5731368u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5731369u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5731370u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5731371u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5731374u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5731375u);r4+=8;goto out;}
L577432:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57743f;
L577436:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5731387u,5731382u);r4=p;pc=t;goto out;}
L57743b:steps+=1;
r0=LD(u32,4,(24u+r4),5731387u);
L57743f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r6),5731391u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57744d;
L577444:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5731401u,5731396u);r4=p;pc=t;goto out;}
L577449:steps+=1;
r0=LD(u32,4,(24u+r4),5731401u);
L57744d:steps+=2;
{u32 x=LD(u32,4,(64u+r0),5731405u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L577458;
L577453:steps+=2;
r0=LD(u32,4,(44u+r0),5731411u);
goto L57745b;
L577458:steps+=1;
{u32 x=r0,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L57745b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5731419u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5731425u,5731420u);r4=p;pc=t;goto out;}
L577461:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(180u+r7),r0,5731430u);
r1=(52u+r4);
if(!((sf^of)|zf))goto L5774b4;
L577472:steps+=2;
{u32 x=8118204u,p=r4-4;ST(u32,4,p,x,5731442u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5731452u,5731447u);r4=p;pc=t;goto out;}
L57747c:steps+=5;
r1=LD(u32,4,(16u+r4),5731452u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5731456u);r4=p;}
r1=(56u+r4);
ST(u32,4,(124u+r4),6u,5731461u);
{u32 t=5723728u,p=r4-4;ST(u32,4,p,5731474u,5731469u);r4=p;pc=t;goto out;}
L577492:steps+=3;
r1=(52u+r4);
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5731485u,5731480u);r4=p;pc=t;goto out;}
L57749d:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(112u+r4),5731487u);
ST(u32,4,(0u+X->fs),r1,5731491u);
{u32 x=LD(u32,4,r4,5731498u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5731499u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5731500u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5731501u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5731504u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5731505u);r4+=8;goto out;}
L5774b4:steps+=2;
{u32 x=8118232u,p=r4-4;ST(u32,4,p,x,5731508u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5731518u,5731513u);r4=p;pc=t;goto out;}
L5774be:steps+=7;
r0=(36u+r4);
ST(u32,4,(120u+r4),7u,5731522u);
r2=LD(u32,4,(4u+r3),5731530u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5731533u);r4=p;}
r0=(56u+r4);
ST(u32,4,(36u+r4),r2,5731538u);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5731547u,5731542u);r4=p;pc=t;goto out;}
L5774db:steps+=4;
r6=r0;
r0=LD(u32,4,(0u+r6),5731549u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5774e7;
L5774e3:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5774ec;
L5774e7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5731564u,5731559u);r4=p;pc=t;goto out;}
L5774ec:steps+=7;
r1=LD(u32,4,(32u+r4),5731564u);
{u32 x=LD(u32,4,(4u+r6),5731568u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(52u+r4);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(173u+r7),((r2>>0)&255u),5731578u);
ST(u32,4,(120u+r4),4294967295u,5731584u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5731597u,5731592u);r4=p;pc=t;goto out;}
L57750d:steps+=3;
{u32 x=8118240u,p=r4-4;ST(u32,4,p,x,5731597u);r4=p;}
r1=(56u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5731611u,5731606u);r4=p;pc=t;goto out;}
L57751b:steps+=7;
ST(u32,4,(120u+r4),8u,5731611u);
r0=LD(u32,4,(4u+r3),5731619u);
r1=(36u+r4);
ST(u32,4,(32u+r4),r0,5731626u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5731630u);r4=p;}
r0=(56u+r4);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5731640u,5731635u);r4=p;pc=t;goto out;}
L577538:steps+=4;
r6=r0;
r0=LD(u32,4,(0u+r6),5731642u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L577544;
L577540:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L577549;
L577544:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5731657u,5731652u);r4=p;pc=t;goto out;}
L577549:steps+=7;
r2=LD(u32,4,(32u+r4),5731657u);
{u32 x=LD(u32,4,(4u+r6),5731661u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(52u+r4);
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(174u+r7),((r0>>0)&255u),5731671u);
ST(u32,4,(120u+r4),4294967295u,5731677u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5731690u,5731685u);r4=p;pc=t;goto out;}
L57756a:steps+=3;
{u32 x=8118248u,p=r4-4;ST(u32,4,p,x,5731690u);r4=p;}
r1=(56u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5731704u,5731699u);r4=p;pc=t;goto out;}
L577578:steps+=7;
ST(u32,4,(120u+r4),9u,5731704u);
r1=LD(u32,4,(4u+r3),5731712u);
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5731719u);r4=p;}
r0=(56u+r4);
ST(u32,4,(36u+r4),r1,5731724u);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5731733u,5731728u);r4=p;pc=t;goto out;}
L577595:steps+=4;
r6=r0;
r0=LD(u32,4,(0u+r6),5731735u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5775a1;
L57759d:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5775a6;
L5775a1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5731750u,5731745u);r4=p;pc=t;goto out;}
L5775a6:steps+=7;
r0=LD(u32,4,(32u+r4),5731750u);
{u32 x=LD(u32,4,(4u+r6),5731754u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),4294967295u,5731757u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(176u+r7),((r1>>0)&255u),5731768u);
r1=(52u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5731783u,5731778u);r4=p;pc=t;goto out;}
L5775c7:steps+=3;
{u32 x=8118256u,p=r4-4;ST(u32,4,p,x,5731783u);r4=p;}
r1=(84u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5731797u,5731792u);r4=p;pc=t;goto out;}
L5775d5:steps+=7;
r0=(44u+r4);
ST(u32,4,(120u+r4),10u,5731801u);
r2=LD(u32,4,(4u+r3),5731809u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5731812u);r4=p;}
r0=(84u+r4);
ST(u32,4,(36u+r4),r2,5731817u);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5731826u,5731821u);r4=p;pc=t;goto out;}
L5775f2:steps+=4;
r6=r0;
r0=LD(u32,4,(0u+r6),5731828u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5775fe;
L5775fa:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L577603;
L5775fe:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5731843u,5731838u);r4=p;pc=t;goto out;}
L577603:steps+=6;
r1=LD(u32,4,(32u+r4),5731843u);
{u32 x=LD(u32,4,(4u+r6),5731847u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(80u+r4);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(175u+r7),((r2>>0)&255u),5731857u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5731868u,5731863u);r4=p;pc=t;goto out;}
L57761c:steps+=1;
goto L577625;
L57761e:steps+=1;
ST(u8,1,(172u+r7),0u,5731870u);
L577625:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(112u+r4),5731879u);
ST(u32,4,(0u+X->fs),r1,5731883u);
{u32 x=LD(u32,4,r4,5731890u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5731891u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5731892u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5731893u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5731896u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5731897u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f577640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5731904u:goto L577640;
case 5731992u:goto L577698;
case 5732019u:goto L5776b3;
case 5732042u:goto L5776ca;
case 5732052u:goto L5776d4;
case 5732055u:goto L5776d7;
case 5732087u:goto L5776f7;
case 5732091u:goto L5776fb;
case 5732096u:goto L577700;
case 5732106u:goto L57770a;
case 5732110u:goto L57770e;
case 5732115u:goto L577713;
case 5732120u:goto L577718;
case 5732125u:goto L57771d;
case 5732137u:goto L577729;
case 5732160u:goto L577740;
case 5732188u:goto L57775c;
case 5732199u:goto L577767;
case 5732209u:goto L577771;
case 5732212u:goto L577774;
case 5732250u:goto L57779a;
case 5732260u:goto L5777a4;
case 5732263u:goto L5777a7;
case 5732300u:goto L5777cc;
case 5732325u:goto L5777e5;
case 5732348u:goto L5777fc;
case 5732358u:goto L577806;
case 5732361u:goto L577809;
case 5732393u:goto L577829;
case 5732397u:goto L57782d;
case 5732402u:goto L577832;
case 5732408u:goto L577838;
case 5732412u:goto L57783c;
case 5732417u:goto L577841;
case 5732422u:goto L577846;
case 5732427u:goto L57784b;
case 5732439u:goto L577857;
case 5732470u:goto L577876;
case 5732480u:goto L577880;
case 5732490u:goto L57788a;
case 5732493u:goto L57788d;
default:goto out_flags;}
L577640:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5731904u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5731910u);r4=p;}
{u32 x=7821502u,p=r4-4;ST(u32,4,p,x,5731912u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5731917u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5731923u);r4=p;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5731930u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5731931u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5731932u);r4=p;}
r0=LD(u32,4,(8474856u),5731933u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5731940u);r4=p;}
r0=(152u+r4);
ST(u32,4,(0u+X->fs),r0,5731948u);
ST(u32,4,(16u+r4),r1,5731954u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5731958u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8117804u,p=r4-4;ST(u32,4,p,x,5731962u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5731971u);
ST(u32,4,(48u+r4),r3,5731979u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5731983u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5731992u,5731987u);r4=p;pc=t;goto out;}
L577698:steps+=7;
ST(u32,4,(160u+r4),r3,5731992u);
r3=LD(u32,4,(8u+r5),5731999u);
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5732006u);r4=p;}
{u32 x=r3,y=(116u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(24u+r4);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5732019u,5732014u);r4=p;pc=t;goto out;}
L5776b3:steps+=5;
r6=LD(u32,4,(0u+r0),5732019u);
r7=LD(u32,4,(4u+r0),5732021u);
ST(u32,4,(160u+r4),4294967295u,5732024u);
{u32 x=LD(u32,4,(44u+r4),5732035u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5776d7;
L5776ca:steps+=3;
r1=LD(u32,4,(24u+r4),5732042u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5732046u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5732052u,5732047u);r4=p;pc=t;goto out;}
L5776d4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5776d7:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),5732057u);
ST(u32,4,(44u+r4),15u,5732060u);
ST(u32,4,(40u+r4),0u,5732068u);
ST(u8,1,(24u+r4),0u,5732076u);
ST(u32,4,(52u+r4),r2,5732081u);
if(zf)goto L5776fb;
L5776f7:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L577700;
L5776fb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5732096u,5732091u);r4=p;pc=t;goto out;}
L577700:steps+=2;
{u32 x=r7,y=(LD(u32,4,(52u+r4),5732096u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5777a7;
L57770a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L577713;
L57770e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5732115u,5732110u);r4=p;pc=t;goto out;}
L577713:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5732115u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57771d;
L577718:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5732125u,5732120u);r4=p;pc=t;goto out;}
L57771d:steps+=3;
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(92u+r4);
{u32 t=5695344u,p=r4-4;ST(u32,4,p,5732137u,5732132u);r4=p;pc=t;goto out;}
L577729:steps+=5;
{u32 x=47u,p=r4-4;ST(u32,4,p,x,5732137u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5732139u);r4=p;}
r6=(72u+r4);
ST(u32,4,(168u+r4),1u,5732144u);
{u32 t=5843696u,p=r4-4;ST(u32,4,p,5732160u,5732155u);r4=p;pc=t;goto out;}
L577740:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(16u+r4),5732163u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5732167u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5732169u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5732171u);r4=p;}
{u32 x=r1,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(172u+r4),2u,5732175u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5732188u,5732183u);r4=p;pc=t;goto out;}
L57775c:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(88u+r4),5732193u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L577774;
L577767:steps+=3;
r0=LD(u32,4,(68u+r4),5732199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5732203u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5732209u,5732204u);r4=p;pc=t;goto out;}
L577771:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L577774:steps+=6;
ST(u32,4,(160u+r4),4294967295u,5732212u);
{u32 x=LD(u32,4,(116u+r4),5732223u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),15u,5732227u);
ST(u32,4,(84u+r4),0u,5732235u);
ST(u8,1,(68u+r4),0u,5732243u);
if(cf)goto L5777a7;
L57779a:steps+=3;
r1=LD(u32,4,(96u+r4),5732250u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5732254u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5732260u,5732255u);r4=p;pc=t;goto out;}
L5777a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5777a7:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5732263u);r4=p;}
{u32 x=8118268u,p=r4-4;ST(u32,4,p,x,5732265u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5732274u);
ST(u32,4,(48u+r4),0u,5732282u);
ST(u8,1,(32u+r4),0u,5732290u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5732300u,5732295u);r4=p;pc=t;goto out;}
L5777cc:steps+=5;
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5732304u);r4=p;}
r0=(24u+r4);
ST(u32,4,(164u+r4),3u,5732309u);
{u32 t=5764944u,p=r4-4;ST(u32,4,p,5732325u,5732320u);r4=p;pc=t;goto out;}
L5777e5:steps+=5;
r6=LD(u32,4,(0u+r0),5732325u);
r7=LD(u32,4,(4u+r0),5732327u);
ST(u32,4,(160u+r4),4294967295u,5732330u);
{u32 x=LD(u32,4,(44u+r4),5732341u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L577809;
L5777fc:steps+=3;
r0=LD(u32,4,(24u+r4),5732348u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5732352u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5732358u,5732353u);r4=p;pc=t;goto out;}
L577806:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L577809:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5732363u);
ST(u32,4,(44u+r4),15u,5732366u);
ST(u32,4,(40u+r4),0u,5732374u);
ST(u8,1,(24u+r4),0u,5732382u);
ST(u32,4,(52u+r4),r1,5732387u);
if(zf)goto L57782d;
L577829:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L577832;
L57782d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5732402u,5732397u);r4=p;pc=t;goto out;}
L577832:steps+=2;
{u32 x=r7,y=(LD(u32,4,(52u+r4),5732402u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57788d;
L577838:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L577841;
L57783c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5732417u,5732412u);r4=p;pc=t;goto out;}
L577841:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5732417u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57784b;
L577846:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5732427u,5732422u);r4=p;pc=t;goto out;}
L57784b:steps+=3;
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(120u+r4);
{u32 t=5695344u,p=r4-4;ST(u32,4,p,5732439u,5732434u);r4=p;pc=t;goto out;}
L577857:steps+=7;
r1=LD(u32,4,(16u+r4),5732439u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5732443u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5732445u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5732447u);r4=p;}
{u32 x=r1,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(172u+r4),4u,5732454u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5732470u,5732465u);r4=p;pc=t;goto out;}
L577876:steps+=2;
{u32 x=LD(u32,4,(144u+r4),5732470u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57788d;
L577880:steps+=3;
r2=LD(u32,4,(124u+r4),5732480u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5732484u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5732490u,5732485u);r4=p;pc=t;goto out;}
L57788a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57788d:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(152u+r4),5732495u);
ST(u32,4,(0u+X->fs),r1,5732502u);
{u32 x=LD(u32,4,r4,5732509u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5732510u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5732511u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5732512u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5732515u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5732516u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5778b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5732528u:goto L5778b0;
case 5732607u:goto L5778ff;
case 5732632u:goto L577918;
case 5732640u:goto L577920;
case 5732656u:goto L577930;
case 5732684u:goto L57794c;
case 5732692u:goto L577954;
case 5732709u:goto L577965;
case 5732717u:goto L57796d;
case 5732733u:goto L57797d;
case 5732741u:goto L577985;
case 5732755u:goto L577993;
case 5732769u:goto L5779a1;
case 5732777u:goto L5779a9;
case 5732787u:goto L5779b3;
case 5732798u:goto L5779be;
case 5732822u:goto L5779d6;
case 5732829u:goto L5779dd;
case 5732857u:goto L5779f9;
case 5732861u:goto L5779fd;
case 5732878u:goto L577a0e;
case 5732886u:goto L577a16;
case 5732902u:goto L577a26;
case 5732910u:goto L577a2e;
case 5732924u:goto L577a3c;
case 5732938u:goto L577a4a;
case 5732951u:goto L577a57;
case 5732979u:goto L577a73;
case 5732983u:goto L577a77;
case 5733000u:goto L577a88;
case 5733008u:goto L577a90;
case 5733024u:goto L577aa0;
case 5733032u:goto L577aa8;
case 5733046u:goto L577ab6;
case 5733060u:goto L577ac4;
case 5733073u:goto L577ad1;
case 5733101u:goto L577aed;
case 5733109u:goto L577af5;
case 5733126u:goto L577b06;
case 5733134u:goto L577b0e;
case 5733150u:goto L577b1e;
case 5733158u:goto L577b26;
case 5733168u:goto L577b30;
case 5733182u:goto L577b3e;
case 5733195u:goto L577b4b;
case 5733204u:goto L577b54;
case 5733213u:goto L577b5d;
case 5733237u:goto L577b75;
case 5733250u:goto L577b82;
case 5733273u:goto L577b99;
case 5733281u:goto L577ba1;
case 5733305u:goto L577bb9;
case 5733312u:goto L577bc0;
case 5733334u:goto L577bd6;
case 5733360u:goto L577bf0;
case 5733379u:goto L577c03;
case 5733386u:goto L577c0a;
case 5733395u:goto L577c13;
case 5733419u:goto L577c2b;
case 5733426u:goto L577c32;
case 5733448u:goto L577c48;
case 5733474u:goto L577c62;
case 5733493u:goto L577c75;
case 5733500u:goto L577c7c;
case 5733509u:goto L577c85;
case 5733533u:goto L577c9d;
case 5733537u:goto L577ca1;
case 5733561u:goto L577cb9;
case 5733563u:goto L577cbb;
case 5733595u:goto L577cdb;
default:goto out_flags;}
L5778b0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5732528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5732534u);r4=p;}
{u32 x=7866005u,p=r4-4;ST(u32,4,p,x,5732536u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5732541u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5732547u);r4=p;}
{u32 x=r4,y=(296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5732554u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(288u+r4),r0,5732561u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5732568u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5732569u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5732570u);r4=p;}
r0=LD(u32,4,(8474856u),5732571u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5732578u);r4=p;}
r0=(312u+r4);
ST(u32,4,(0u+X->fs),r0,5732586u);
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5732599u);r4=p;}
r3=r1;
{u32 t=5656384u,p=r4-4;ST(u32,4,p,5732607u,5732602u);r4=p;pc=t;goto out;}
L5778ff:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(320u+r4),r6,5732609u);
r1=LD(u32,4,(52u+r3),5732616u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5732619u);r4=p;}
r1=(136u+r4);
{u32 t=5630992u,p=r4-4;ST(u32,4,p,5732632u,5732627u);r4=p;pc=t;goto out;}
L577918:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L577ba1;
L577920:steps+=3;
r0=LD(u32,4,(132u+r4),5732640u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L577b4b;
L577930:steps+=7;
r2=LD(u32,4,(184u+r4),5732656u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5732663u);r4=p;}
{u32 x=8118280u,p=r4-4;ST(u32,4,p,x,5732665u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5732670u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5732671u);r4=p;}
r1=(180u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5732684u,5732679u);r4=p;pc=t;goto out;}
L57794c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5779dd;
L577954:steps+=6;
r0=LD(u32,4,(0u+r3),5732692u);
r2=LD(u32,4,(8u+r0),5732694u);
r1=(132u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5732704u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5732709u,5732707u);r4=p;pc=t;goto out;}
L577965:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L577c85;
L57796d:steps+=4;
r0=LD(u32,4,(52u+r3),5732717u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5732720u);r4=p;}
r1=(136u+r4);
{u32 t=5630992u,p=r4-4;ST(u32,4,p,5732733u,5732728u);r4=p;pc=t;goto out;}
L57797d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L577c13;
L577985:steps+=2;
{u32 x=LD(u32,4,(132u+r4),5732741u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L577b5d;
L577993:steps+=3;
{u32 x=8118288u,p=r4-4;ST(u32,4,p,x,5732755u);r4=p;}
r1=(24u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5732769u,5732764u);r4=p;pc=t;goto out;}
L5779a1:steps+=1;
ST(u8,1,(320u+r4),1u,5732769u);
L5779a9:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5732777u);r4=p;}
r1=(24u+r4);
{u32 t=5723728u,p=r4-4;ST(u32,4,p,5732787u,5732782u);r4=p;pc=t;goto out;}
L5779b3:steps+=3;
r1=(20u+r4);
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5732798u,5732793u);r4=p;pc=t;goto out;}
L5779be:steps+=4;
r1=(132u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5732805u);r4=p;}
ST(u32,4,(324u+r4),4294967295u,5732806u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,5732822u,5732817u);r4=p;pc=t;goto out;}
L5779d6:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L577cbb;
L5779dd:steps+=7;
r1=LD(u32,4,(184u+r4),5732829u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5732836u);r4=p;}
{u32 x=8118316u,p=r4-4;ST(u32,4,p,x,5732838u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5732843u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5732844u);r4=p;}
r1=(180u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5732857u,5732852u);r4=p;pc=t;goto out;}
L5779f9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L577a57;
L5779fd:steps+=6;
r2=LD(u32,4,(0u+r3),5732861u);
r2=LD(u32,4,(4u+r2),5732863u);
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5732873u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5732878u,5732876u);r4=p;pc=t;goto out;}
L577a0e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L577c85;
L577a16:steps+=4;
r0=LD(u32,4,(52u+r3),5732886u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5732889u);r4=p;}
r1=(136u+r4);
{u32 t=5630992u,p=r4-4;ST(u32,4,p,5732902u,5732897u);r4=p;pc=t;goto out;}
L577a26:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L577c13;
L577a2e:steps+=2;
{u32 x=LD(u32,4,(132u+r4),5732910u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L577b5d;
L577a3c:steps+=3;
{u32 x=8118288u,p=r4-4;ST(u32,4,p,x,5732924u);r4=p;}
r1=(24u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5732938u,5732933u);r4=p;pc=t;goto out;}
L577a4a:steps+=2;
ST(u8,1,(320u+r4),2u,5732938u);
{if(steps>=X->end){pc=5732777u;goto out_flags;}goto L5779a9;}
L577a57:steps+=7;
r1=LD(u32,4,(184u+r4),5732951u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5732958u);r4=p;}
{u32 x=8118324u,p=r4-4;ST(u32,4,p,x,5732960u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5732965u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5732966u);r4=p;}
r1=(180u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5732979u,5732974u);r4=p;pc=t;goto out;}
L577a73:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L577ad1;
L577a77:steps+=6;
r2=LD(u32,4,(0u+r3),5732983u);
r2=LD(u32,4,(12u+r2),5732985u);
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5732995u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5733000u,5732998u);r4=p;pc=t;goto out;}
L577a88:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L577c85;
L577a90:steps+=4;
r0=LD(u32,4,(52u+r3),5733008u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5733011u);r4=p;}
r1=(136u+r4);
{u32 t=5630992u,p=r4-4;ST(u32,4,p,5733024u,5733019u);r4=p;pc=t;goto out;}
L577aa0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L577c13;
L577aa8:steps+=2;
{u32 x=LD(u32,4,(132u+r4),5733032u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L577b5d;
L577ab6:steps+=3;
{u32 x=8118288u,p=r4-4;ST(u32,4,p,x,5733046u);r4=p;}
r1=(24u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5733060u,5733055u);r4=p;pc=t;goto out;}
L577ac4:steps+=2;
ST(u8,1,(320u+r4),3u,5733060u);
{if(steps>=X->end){pc=5732777u;goto out_flags;}goto L5779a9;}
L577ad1:steps+=7;
r1=LD(u32,4,(184u+r4),5733073u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5733080u);r4=p;}
{u32 x=8118332u,p=r4-4;ST(u32,4,p,x,5733082u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5733087u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5733088u);r4=p;}
r1=(180u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5733101u,5733096u);r4=p;pc=t;goto out;}
L577aed:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L577bc0;
L577af5:steps+=6;
r2=LD(u32,4,(0u+r3),5733109u);
r2=LD(u32,4,(16u+r2),5733111u);
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5733121u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5733126u,5733124u);r4=p;pc=t;goto out;}
L577b06:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L577c85;
L577b0e:steps+=4;
r0=LD(u32,4,(52u+r3),5733134u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5733137u);r4=p;}
r1=(136u+r4);
{u32 t=5630992u,p=r4-4;ST(u32,4,p,5733150u,5733145u);r4=p;pc=t;goto out;}
L577b1e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L577c13;
L577b26:steps+=2;
{u32 x=LD(u32,4,(132u+r4),5733158u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L577b5d;
L577b30:steps+=3;
{u32 x=8118288u,p=r4-4;ST(u32,4,p,x,5733168u);r4=p;}
r1=(24u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5733182u,5733177u);r4=p;pc=t;goto out;}
L577b3e:steps+=2;
ST(u8,1,(320u+r4),4u,5733182u);
{if(steps>=X->end){pc=5732777u;goto out_flags;}goto L5779a9;}
L577b4b:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L577c32;
L577b54:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L577ca1;
L577b5d:steps+=4;
r1=(132u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5733220u);r4=p;}
ST(u32,4,(324u+r4),4294967295u,5733221u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,5733237u,5733232u);r4=p;pc=t;goto out;}
L577b75:steps+=3;
r2=(132u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5733244u);r4=p;}
{u32 t=5656384u,p=r4-4;ST(u32,4,p,5733250u,5733245u);r4=p;pc=t;goto out;}
L577b82:steps+=5;
ST(u32,4,(320u+r4),r6,5733250u);
r0=LD(u32,4,(52u+r3),5733257u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5733260u);r4=p;}
r1=(136u+r4);
{u32 t=5630992u,p=r4-4;ST(u32,4,p,5733273u,5733268u);r4=p;pc=t;goto out;}
L577b99:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5732640u;goto out_flags;}goto L577920;}
L577ba1:steps+=4;
r1=(132u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5733288u);r4=p;}
ST(u32,4,(324u+r4),4294967295u,5733289u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,5733305u,5733300u);r4=p;pc=t;goto out;}
L577bb9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L577cbb;
L577bc0:steps+=5;
r2=(164u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5733319u);r4=p;}
r7=8109632u;
r6=(108u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5733334u,5733329u);r4=p;pc=t;goto out;}
L577bd6:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5733337u);r4=p;}
r7=8103680u;
r6=(24u+r4);
ST(u8,1,(324u+r4),5u,5733347u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5733360u,5733355u);r4=p;pc=t;goto out;}
L577bf0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5733363u);r4=p;}
r1=r0;
ST(u8,1,(324u+r4),6u,5733366u);
{u32 t=5723728u,p=r4-4;ST(u32,4,p,5733379u,5733374u);r4=p;pc=t;goto out;}
L577c03:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5733386u,5733381u);r4=p;pc=t;goto out;}
L577c0a:steps+=2;
r1=(104u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5733395u,5733390u);r4=p;pc=t;goto out;}
L577c13:steps+=4;
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5733402u);r4=p;}
ST(u32,4,(324u+r4),4294967295u,5733403u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,5733419u,5733414u);r4=p;pc=t;goto out;}
L577c2b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L577cbb;
L577c32:steps+=5;
r1=(164u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5733433u);r4=p;}
r7=8109652u;
r6=(80u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5733448u,5733443u);r4=p;pc=t;goto out;}
L577c48:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5733451u);r4=p;}
r7=8103680u;
r6=(52u+r4);
ST(u8,1,(324u+r4),7u,5733461u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5733474u,5733469u);r4=p;pc=t;goto out;}
L577c62:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5733477u);r4=p;}
r1=r0;
ST(u8,1,(324u+r4),8u,5733480u);
{u32 t=5723728u,p=r4-4;ST(u32,4,p,5733493u,5733488u);r4=p;pc=t;goto out;}
L577c75:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5733500u,5733495u);r4=p;pc=t;goto out;}
L577c7c:steps+=2;
r1=(76u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5733509u,5733504u);r4=p;pc=t;goto out;}
L577c85:steps+=4;
r2=(132u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5733516u);r4=p;}
ST(u32,4,(324u+r4),4294967295u,5733517u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,5733533u,5733528u);r4=p;pc=t;goto out;}
L577c9d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L577cbb;
L577ca1:steps+=4;
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5733544u);r4=p;}
ST(u32,4,(324u+r4),4294967295u,5733545u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,5733561u,5733556u);r4=p;pc=t;goto out;}
L577cb9:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L577cbb:steps+=9;
r1=LD(u32,4,(312u+r4),5733563u);
ST(u32,4,(0u+X->fs),r1,5733570u);
{u32 x=LD(u32,4,r4,5733577u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5733578u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5733579u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5733580u);r4+=4;r3=x;}
r1=LD(u32,4,(288u+r4),5733581u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5733595u,5733590u);r4=p;pc=t;goto out;}
L577cdb:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5733597u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5733598u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f577ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5733600u:goto L577ce0;
case 5733674u:goto L577d2a;
case 5733684u:goto L577d34;
case 5733694u:goto L577d3e;
case 5733714u:goto L577d52;
case 5733722u:goto L577d5a;
case 5733728u:goto L577d60;
case 5733741u:goto L577d6d;
case 5733769u:goto L577d89;
case 5733777u:goto L577d91;
case 5733809u:goto L577db1;
case 5733834u:goto L577dca;
case 5733848u:goto L577dd8;
case 5733862u:goto L577de6;
case 5733872u:goto L577df0;
case 5733875u:goto L577df3;
case 5733888u:goto L577e00;
case 5733899u:goto L577e0b;
case 5733909u:goto L577e15;
case 5733913u:goto L577e19;
case 5733923u:goto L577e23;
case 5733932u:goto L577e2c;
case 5733953u:goto L577e41;
case 5733963u:goto L577e4b;
case 5733983u:goto L577e5f;
case 5733991u:goto L577e67;
case 5733996u:goto L577e6c;
case 5734010u:goto L577e7a;
case 5734028u:goto L577e8c;
case 5734037u:goto L577e95;
case 5734047u:goto L577e9f;
case 5734069u:goto L577eb5;
case 5734095u:goto L577ecf;
case 5734114u:goto L577ee2;
case 5734121u:goto L577ee9;
case 5734130u:goto L577ef2;
case 5734137u:goto L577ef9;
case 5734159u:goto L577f0f;
case 5734185u:goto L577f29;
case 5734204u:goto L577f3c;
case 5734211u:goto L577f43;
case 5734220u:goto L577f4c;
case 5734225u:goto L577f51;
case 5734241u:goto L577f61;
case 5734251u:goto L577f6b;
case 5734255u:goto L577f6f;
case 5734265u:goto L577f79;
case 5734284u:goto L577f8c;
case 5734302u:goto L577f9e;
case 5734312u:goto L577fa8;
case 5734315u:goto L577fab;
case 5734331u:goto L577fbb;
case 5734338u:goto L577fc2;
case 5734346u:goto L577fca;
case 5734390u:goto L577ff6;
default:goto out_flags;}
L577ce0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5733600u);r4=p;}
{u32 x=7865850u,p=r4-4;ST(u32,4,p,x,5733602u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5733607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5733613u);r4=p;}
{u32 x=r4,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5733620u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(252u+r4),r0,5733627u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5733634u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5733635u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5733636u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5733637u);r4=p;}
r0=LD(u32,4,(8474856u),5733638u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5733645u);r4=p;}
r0=(276u+r4);
ST(u32,4,(0u+X->fs),r0,5733653u);
r5=LD(u32,4,(292u+r4),5733659u);
r0=LD(u32,4,(52u+r5),5733666u);
{u32 t=5637296u,p=r4-4;ST(u32,4,p,5733674u,5733669u);r4=p;pc=t;goto out;}
L577d2a:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L577f61;
L577d34:steps+=3;
r0=(104u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5733688u);r4=p;}
{u32 t=5656384u,p=r4-4;ST(u32,4,p,5733694u,5733689u);r4=p;pc=t;goto out;}
L577d3e:steps+=5;
ST(u32,4,(284u+r4),r3,5733694u);
r1=LD(u32,4,(52u+r5),5733701u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5733704u);r4=p;}
r1=(108u+r4);
{u32 t=5630992u,p=r4-4;ST(u32,4,p,5733714u,5733709u);r4=p;pc=t;goto out;}
L577d52:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L577f4c;
L577d5a:steps+=1;
r3=(0u+r3);
L577d60:steps+=3;
r0=LD(u32,4,(104u+r4),5733728u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L577e23;
L577d6d:steps+=7;
r2=LD(u32,4,(156u+r4),5733741u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5733748u);r4=p;}
{u32 x=8118344u,p=r4-4;ST(u32,4,p,x,5733750u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5733755u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5733756u);r4=p;}
r1=(152u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5733769u,5733764u);r4=p;pc=t;goto out;}
L577d89:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L577e9f;
L577d91:steps+=7;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5733777u);r4=p;}
{u32 x=8109676u,p=r4-4;ST(u32,4,p,x,5733779u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5733788u);
ST(u32,4,(48u+r4),r3,5733796u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5733800u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5733809u,5733804u);r4=p;pc=t;goto out;}
L577db1:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5733813u);r4=p;}
r1=(224u+r4);
ST(u8,1,(288u+r4),1u,5733821u);
{u32 t=4807152u,p=r4-4;ST(u32,4,p,5733834u,5733829u);r4=p;pc=t;goto out;}
L577dca:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5733834u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5733836u);r4=p;}
r6=(92u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5733840u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5733848u,5733843u);r4=p;pc=t;goto out;}
L577dd8:steps+=3;
ST(u8,1,(284u+r4),((r3>>0)&255u),5733848u);
{u32 x=LD(u32,4,(44u+r4),5733855u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L577df3;
L577de6:steps+=3;
r1=LD(u32,4,(24u+r4),5733862u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5733866u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5733872u,5733867u);r4=p;pc=t;goto out;}
L577df0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L577df3:steps+=3;
r2=(180u+r5);
r1=r6;
{u32 t=5773904u,p=r4-4;ST(u32,4,p,5733888u,5733883u);r4=p;pc=t;goto out;}
L577e00:steps+=3;
{u32 x=LD(u32,4,(112u+r5),5733888u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(192u+r5),r0,5733891u);
if(zf)goto L577e6c;
L577e0b:steps+=4;
r2=LD(u32,4,(0u+r5),5733899u);
r0=LD(u32,4,(20u+r2),5733902u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5733909u,5733907u);r4=p;pc=t;goto out;}
L577e15:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L577e2c;
L577e19:steps+=3;
r0=(104u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5733917u);r4=p;}
goto L577f51;
L577e23:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L577ef9;
L577e2c:steps+=4;
r1=(104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5733936u);r4=p;}
ST(u32,4,(288u+r4),4294967295u,5733937u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,5733953u,5733948u);r4=p;pc=t;goto out;}
L577e41:steps+=3;
r2=(104u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5733957u);r4=p;}
{u32 t=5656384u,p=r4-4;ST(u32,4,p,5733963u,5733958u);r4=p;pc=t;goto out;}
L577e4b:steps+=5;
ST(u32,4,(284u+r4),r3,5733963u);
r0=LD(u32,4,(52u+r5),5733970u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5733973u);r4=p;}
r1=(108u+r4);
{u32 t=5630992u,p=r4-4;ST(u32,4,p,5733983u,5733978u);r4=p;pc=t;goto out;}
L577e5f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5733728u;goto out_flags;}goto L577d60;}
L577e67:steps+=1;
goto L577f4c;
L577e6c:steps+=3;
{u32 x=8118356u,p=r4-4;ST(u32,4,p,x,5733996u);r4=p;}
r1=(52u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5734010u,5734005u);r4=p;pc=t;goto out;}
L577e7a:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5734010u);r4=p;}
r1=(52u+r4);
ST(u8,1,(288u+r4),2u,5734015u);
{u32 t=5723728u,p=r4-4;ST(u32,4,p,5734028u,5734023u);r4=p;pc=t;goto out;}
L577e8c:steps+=2;
r1=(48u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5734037u,5734032u);r4=p;pc=t;goto out;}
L577e95:steps+=3;
r2=(104u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5734041u);r4=p;}
goto L577f51;
L577e9f:steps+=5;
r1=(136u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5734054u);r4=p;}
r7=8109632u;
r6=(80u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5734069u,5734064u);r4=p;pc=t;goto out;}
L577eb5:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5734072u);r4=p;}
r7=8103680u;
r6=(52u+r4);
ST(u8,1,(288u+r4),3u,5734082u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5734095u,5734090u);r4=p;pc=t;goto out;}
L577ecf:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5734098u);r4=p;}
r1=r0;
ST(u8,1,(288u+r4),4u,5734101u);
{u32 t=5723728u,p=r4-4;ST(u32,4,p,5734114u,5734109u);r4=p;pc=t;goto out;}
L577ee2:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5734121u,5734116u);r4=p;pc=t;goto out;}
L577ee9:steps+=2;
r1=(76u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5734130u,5734125u);r4=p;pc=t;goto out;}
L577ef2:steps+=3;
r2=(104u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5734134u);r4=p;}
goto L577f51;
L577ef9:steps+=5;
r0=(136u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5734144u);r4=p;}
r7=8109652u;
r6=(52u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5734159u,5734154u);r4=p;pc=t;goto out;}
L577f0f:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5734162u);r4=p;}
r7=8103680u;
r6=(80u+r4);
ST(u8,1,(288u+r4),5u,5734172u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5734185u,5734180u);r4=p;pc=t;goto out;}
L577f29:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5734188u);r4=p;}
r1=r0;
ST(u8,1,(288u+r4),6u,5734191u);
{u32 t=5723728u,p=r4-4;ST(u32,4,p,5734204u,5734199u);r4=p;pc=t;goto out;}
L577f3c:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5734211u,5734206u);r4=p;pc=t;goto out;}
L577f43:steps+=2;
r1=(48u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5734220u,5734215u);r4=p;pc=t;goto out;}
L577f4c:steps+=2;
r1=(104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5734224u);r4=p;}
L577f51:steps+=2;
ST(u32,4,(288u+r4),4294967295u,5734225u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,5734241u,5734236u);r4=p;pc=t;goto out;}
L577f61:steps+=3;
r1=LD(u32,4,(52u+r5),5734241u);
r0=r1;
{u32 t=5637296u,p=r4-4;ST(u32,4,p,5734251u,5734246u);r4=p;pc=t;goto out;}
L577f6b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L577fbb;
L577f6f:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5734255u);r4=p;}
r6=(24u+r4);
{u32 t=5637312u,p=r4-4;ST(u32,4,p,5734265u,5734260u);r4=p;pc=t;goto out;}
L577f79:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5734265u);r4=p;}
r1=r0;
ST(u32,4,(288u+r4),7u,5734268u);
{u32 t=5723728u,p=r4-4;ST(u32,4,p,5734284u,5734279u);r4=p;pc=t;goto out;}
L577f8c:steps+=3;
ST(u32,4,(284u+r4),4294967295u,5734284u);
{u32 x=LD(u32,4,(44u+r4),5734295u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L577fab;
L577f9e:steps+=3;
r2=LD(u32,4,(24u+r4),5734302u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5734306u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5734312u,5734307u);r4=p;pc=t;goto out;}
L577fa8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L577fab:steps+=3;
ST(u32,4,(44u+r4),15u,5734315u);
ST(u32,4,(40u+r4),r3,5734323u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5734327u);
L577fbb:steps+=3;
r1=LD(u32,4,(52u+r5),5734331u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L577fca;
L577fc2:steps+=4;
r0=LD(u32,4,(0u+r1),5734338u);
r2=LD(u32,4,(0u+r0),5734340u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5734342u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5734346u,5734344u);r4=p;pc=t;goto out;}
L577fca:steps+=14;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(84u+r5),5734348u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r5),r3,5734351u);
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
r1=LD(u32,4,(276u+r4),5734357u);
ST(u32,4,(0u+X->fs),r1,5734364u);
{u32 x=LD(u32,4,r4,5734371u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5734372u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5734373u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5734374u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5734375u);r4+=4;r3=x;}
r1=LD(u32,4,(252u+r4),5734376u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5734390u,5734385u);r4=p;pc=t;goto out;}
L577ff6:steps+=2;
{u32 x=r4,y=(268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5734396u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f578000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5734400u:goto L578000;
case 5734475u:goto L57804b;
case 5734497u:goto L578061;
case 5734503u:goto L578067;
case 5734505u:goto L578069;
case 5734507u:goto L57806b;
case 5734527u:goto L57807f;
case 5734531u:goto L578083;
case 5734546u:goto L578092;
case 5734568u:goto L5780a8;
case 5734586u:goto L5780ba;
case 5734596u:goto L5780c4;
case 5734601u:goto L5780c9;
case 5734606u:goto L5780ce;
case 5734616u:goto L5780d8;
case 5734636u:goto L5780ec;
case 5734640u:goto L5780f0;
case 5734653u:goto L5780fd;
case 5734657u:goto L578101;
case 5734670u:goto L57810e;
case 5734686u:goto L57811e;
case 5734699u:goto L57812b;
case 5734709u:goto L578135;
case 5734712u:goto L578138;
case 5734723u:goto L578143;
case 5734731u:goto L57814b;
case 5734735u:goto L57814f;
case 5734773u:goto L578175;
case 5734791u:goto L578187;
case 5734804u:goto L578194;
case 5734814u:goto L57819e;
case 5734817u:goto L5781a1;
case 5734840u:goto L5781b8;
case 5734847u:goto L5781bf;
case 5734863u:goto L5781cf;
case 5734898u:goto L5781f2;
case 5734907u:goto L5781fb;
case 5734935u:goto L578217;
case 5734943u:goto L57821f;
case 5734949u:goto L578225;
default:goto out_flags;}
L578000:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5734400u);r4=p;}
{u32 x=7875324u,p=r4-4;ST(u32,4,p,x,5734402u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5734407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5734413u);r4=p;}
{u32 x=r4,y=(232u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5734420u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(228u+r4),r0,5734427u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5734434u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5734435u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5734436u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5734437u);r4=p;}
r0=LD(u32,4,(8474856u),5734438u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5734445u);r4=p;}
r0=(252u+r4);
ST(u32,4,(0u+X->fs),r0,5734453u);
r5=LD(u32,4,(268u+r4),5734459u);
{u32 x=124u,p=r4-4;ST(u32,4,p,x,5734466u);r4=p;}
r6=r1;
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5734475u,5734470u);r4=p;pc=t;goto out;}
L57804b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,5734478u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(260u+r4),0u,5734484u);
if(zf)goto L578069;
L578061:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5734497u);r4=p;}
{u32 t=5627808u,p=r4-4;ST(u32,4,p,5734503u,5734498u);r4=p;pc=t;goto out;}
L578067:steps+=1;
goto L57806b;
L578069:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L57806b:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5734507u);r4=p;}
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(264u+r4),r3,5734511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5734518u);r4=p;}
ST(u32,4,(52u+r5),r0,5734519u);
{u32 t=5630208u,p=r4-4;ST(u32,4,p,5734527u,5734522u);r4=p;pc=t;goto out;}
L57807f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5780c9;
L578083:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5734531u);r4=p;}
r7=8118376u;
r6=(56u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5734546u,5734541u);r4=p;pc=t;goto out;}
L578092:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5734549u);r4=p;}
r1=r0;
ST(u32,4,(264u+r4),1u,5734552u);
{u32 t=5723728u,p=r4-4;ST(u32,4,p,5734568u,5734563u);r4=p;pc=t;goto out;}
L5780a8:steps+=4;
r7=16u;
ST(u32,4,(260u+r4),r3,5734573u);
{u32 x=LD(u32,4,(76u+r4),5734580u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5780ce;
L5780ba:steps+=3;
r0=LD(u32,4,(56u+r4),5734586u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5734590u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5734596u,5734591u);r4=p;pc=t;goto out;}
L5780c4:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5780ce;
L5780c9:steps+=1;
r7=16u;
L5780ce:steps+=3;
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5734610u);r4=p;}
{u32 t=5656384u,p=r4-4;ST(u32,4,p,5734616u,5734611u);r4=p;pc=t;goto out;}
L5780d8:steps+=4;
r3=2u;
ST(u32,4,(260u+r4),r3,5734621u);
r0=LD(u32,4,(52u+r5),5734628u);
{u32 t=5637296u,p=r4-4;ST(u32,4,p,5734636u,5734631u);r4=p;pc=t;goto out;}
L5780ec:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57814f;
L5780f0:steps+=4;
r2=LD(u32,4,(52u+r5),5734640u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5734643u);r4=p;}
r1=(84u+r4);
{u32 t=5630992u,p=r4-4;ST(u32,4,p,5734653u,5734648u);r4=p;pc=t;goto out;}
L5780fd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L578138;
L578101:steps+=4;
r0=LD(u32,4,(52u+r5),5734657u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5734660u);r4=p;}
r6=(56u+r4);
{u32 t=5637312u,p=r4-4;ST(u32,4,p,5734670u,5734665u);r4=p;pc=t;goto out;}
L57810e:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5734670u);r4=p;}
r1=r0;
ST(u8,1,(264u+r4),3u,5734673u);
{u32 t=5723728u,p=r4-4;ST(u32,4,p,5734686u,5734681u);r4=p;pc=t;goto out;}
L57811e:steps+=3;
ST(u8,1,(260u+r4),((r3>>0)&255u),5734686u);
{u32 x=LD(u32,4,(76u+r4),5734693u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L578138;
L57812b:steps+=3;
r1=LD(u32,4,(56u+r4),5734699u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5734703u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5734709u,5734704u);r4=p;pc=t;goto out;}
L578135:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L578138:steps+=2;
{u32 x=LD(u32,4,(80u+r4),5734712u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5781fb;
L578143:steps+=2;
r0=LD(u32,4,(52u+r5),5734723u);
{u32 t=5637296u,p=r4-4;ST(u32,4,p,5734731u,5734726u);r4=p;pc=t;goto out;}
L57814b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5734640u;goto out_flags;}goto L5780f0;}
L57814f:steps+=8;
{u32 x=30u,p=r4-4;ST(u32,4,p,x,5734735u);r4=p;}
r6=15u;
{u32 x=8118424u,p=r4-4;ST(u32,4,p,x,5734742u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r6,5734751u);
ST(u32,4,(48u+r4),0u,5734755u);
ST(u8,1,(32u+r4),0u,5734763u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5734773u,5734768u);r4=p;pc=t;goto out;}
L578175:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5734773u);r4=p;}
r1=(24u+r4);
ST(u8,1,(264u+r4),4u,5734778u);
{u32 t=5723728u,p=r4-4;ST(u32,4,p,5734791u,5734786u);r4=p;pc=t;goto out;}
L578187:steps+=3;
ST(u8,1,(260u+r4),((r3>>0)&255u),5734791u);
{u32 x=LD(u32,4,(44u+r4),5734798u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5781a1;
L578194:steps+=3;
r1=LD(u32,4,(24u+r4),5734804u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5734808u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5734814u,5734809u);r4=p;pc=t;goto out;}
L57819e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5781a1:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5734817u);r4=p;}
ST(u32,4,(48u+r4),r6,5734818u);
ST(u32,4,(44u+r4),0u,5734822u);
ST(u8,1,(28u+r4),0u,5734830u);
{u32 t=5733600u,p=r4-4;ST(u32,4,p,5734840u,5734835u);r4=p;pc=t;goto out;}
L5781b8:steps+=3;
r2=(80u+r4);
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5734846u);r4=p;}
L5781bf:steps+=2;
ST(u32,4,(264u+r4),4294967295u,5734847u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,5734863u,5734858u);r4=p;pc=t;goto out;}
L5781cf:steps+=11;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(252u+r4),5734865u);
ST(u32,4,(0u+X->fs),r1,5734872u);
{u32 x=LD(u32,4,r4,5734879u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5734880u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5734881u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5734882u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5734883u);r4+=4;r3=x;}
r1=LD(u32,4,(228u+r4),5734884u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5734898u,5734893u);r4=p;pc=t;goto out;}
L5781f2:steps+=2;
{u32 x=r4,y=(244u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5734904u);r4+=8;goto out;}
L5781fb:steps+=7;
r2=LD(u32,4,(132u+r4),5734907u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5734914u);r4=p;}
{u32 x=8118404u,p=r4-4;ST(u32,4,p,x,5734915u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5734920u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5734921u);r4=p;}
r1=(128u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5734935u,5734930u);r4=p;pc=t;goto out;}
L578217:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5734735u;goto out_flags;}goto L57814f;}
L57821f:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5734943u);r4=p;}
{u32 t=5733600u,p=r4-4;ST(u32,4,p,5734949u,5734944u);r4=p;pc=t;goto out;}
L578225:steps+=4;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5734955u);r4=p;}
{if(steps>=X->end){pc=5734847u;goto out_flags;}goto L5781bf;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f578230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5734960u:goto L578230;
case 5734980u:goto L578244;
default:goto out_flags;}
L578230:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5734960u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(177u+r6),5734961u)))<<0)&255u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5734967u);r4=p;}
ST(u8,1,(177u+r6),1u,5734968u);
{u32 t=5734400u,p=r4-4;ST(u32,4,p,5734980u,5734975u);r4=p;pc=t;goto out;}
L578244:steps+=3;
ST(u8,1,(177u+r6),((r3>>0)&255u),5734980u);
{u32 x=LD(u32,4,r4,5734986u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5734987u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f578250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5734992u:goto L578250;
case 5735049u:goto L578289;
case 5735060u:goto L578294;
case 5735070u:goto L57829e;
case 5735075u:goto L5782a3;
case 5735078u:goto L5782a6;
case 5735093u:goto L5782b5;
case 5735112u:goto L5782c8;
case 5735124u:goto L5782d4;
case 5735134u:goto L5782de;
case 5735142u:goto L5782e6;
case 5735211u:goto L57832b;
case 5735220u:goto L578334;
case 5735239u:goto L578347;
case 5735243u:goto L57834b;
case 5735259u:goto L57835b;
case 5735263u:goto L57835f;
case 5735278u:goto L57836e;
case 5735280u:goto L578370;
case 5735284u:goto L578374;
case 5735296u:goto L578380;
case 5735311u:goto L57838f;
case 5735319u:goto L578397;
case 5735330u:goto L5783a2;
case 5735348u:goto L5783b4;
case 5735376u:goto L5783d0;
case 5735385u:goto L5783d9;
case 5735405u:goto L5783ed;
case 5735412u:goto L5783f4;
case 5735422u:goto L5783fe;
case 5735427u:goto L578403;
case 5735430u:goto L578406;
case 5735435u:goto L57840b;
case 5735440u:goto L578410;
case 5735443u:goto L578413;
case 5735459u:goto L578423;
case 5735475u:goto L578433;
case 5735483u:goto L57843b;
case 5735493u:goto L578445;
case 5735496u:goto L578448;
case 5735537u:goto L578471;
case 5735539u:goto L578473;
default:goto out_flags;}
L578250:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5734992u);r4=p;}
{u32 x=7856792u,p=r4-4;ST(u32,4,p,x,5734994u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5734999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5735005u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5735009u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5735010u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5735011u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5735012u);r4=p;}
r0=LD(u32,4,(8474856u),5735013u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5735020u);r4=p;}
r0=(108u+r4);
ST(u32,4,(0u+X->fs),r0,5735025u);
r6=r1;
r3=r2;
r7=(148u+r6);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5735041u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5735043u);r4=p;}
{u32 t=6448576u,p=r4-4;ST(u32,4,p,5735049u,5735044u);r4=p;pc=t;goto out;}
L578289:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5735054u);
if(!zf)goto L5782e6;
L578294:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(24u+r7),5735065u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5782a3;
L57829e:steps+=2;
r7=LD(u32,4,(4u+r7),5735070u);
goto L5782a6;
L5782a3:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5782a6:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5735078u);r4=p;}
{u32 x=8118456u,p=r4-4;ST(u32,4,p,x,5735079u);r4=p;}
r6=(88u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5735093u,5735088u);r4=p;pc=t;goto out;}
L5782b5:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5735096u);r4=p;}
r1=r0;
ST(u32,4,(120u+r4),0u,5735099u);
{u32 t=5723728u,p=r4-4;ST(u32,4,p,5735112u,5735107u);r4=p;pc=t;goto out;}
L5782c8:steps+=3;
{u32 x=LD(u32,4,(104u+r4),5735112u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L578471;
L5782d4:steps+=3;
r0=LD(u32,4,(84u+r4),5735124u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5735128u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5735134u,5735129u);r4=p;pc=t;goto out;}
L5782de:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L578471;
L5782e6:steps+=18;
ST(u32,4,(48u+r4),r0,5735142u);
r0=LD(u32,4,(124u+r4),5735146u);
ST(u32,4,(116u+r4),1u,5735150u);
r0=LD(u32,4,(36u+r0),5735158u);
r2=LD(u32,4,(216u+r6),5735161u);
ST(u32,4,(32u+r4),r2,5735167u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5735172u;if(X->exec(X->cpu,31,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5735172u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(124u+r4),5735176u);
r1=LD(u32,4,(212u+r6),5735180u);
r5=r0;
r0=LD(u32,4,(40u+r2),5735188u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5735192u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5735192u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(20u+r4),5735194u);
{u32 x=LD(u32,4,(4u+r2),5735198u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,5735201u);
if(!zf)goto L5783f4;
L57832b:steps+=2;
{u32 x=LD(u32,4,(8u+r2),5735211u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5783f4;
L578334:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(124u+r4),5735222u);
r2=LD(u32,4,(56u+r6),5735226u);
ST(u32,4,(28u+r4),r2,5735229u);
if(((sf^of)|zf))goto L5783d0;
L578347:steps+=1;
ST(u32,4,(40u+r4),r1,5735239u);
L57834b:steps+=5;
r1=LD(u32,4,(28u+r4),5735243u);
ST(u32,4,(24u+r4),r1,5735247u);
r1=LD(u32,4,(32u+r4),5735251u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5783b4;
L57835b:steps+=1;
ST(u32,4,(36u+r4),r1,5735259u);
L57835f:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r4),5735265u);
r7=LD(u32,4,(24u+r4),5735269u);
r2=LD(u32,4,(12u+r2),5735273u);
if(((sf^of)|zf))goto L5783a2;
L57836e:steps+=1;
r3=r0;
L578370:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L578397;
L578374:steps+=3;
r1=(3u+r7);
r6=r5;
r4=(0u+r4);
L578380:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5735296u)))<<0)&255u);
ST(u8,1,(0u+r1),((r0>>0)&255u),5735298u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=5735296u;goto out_flags;}goto L578380;}
L57838f:steps+=2;
r0=LD(u32,4,(44u+r4),5735311u);
r6=LD(u32,4,(124u+r4),5735315u);
L578397:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(36u+r6),5735322u);
r7=(0u+r7+(r1<<2));
if(!zf){if(steps>=X->end){pc=5735280u;goto out_flags;}goto L578370;}
L5783a2:steps+=4;
r1=(0u+(r5<<2));
{u32 x=LD(u32,4,(24u+r4),5735337u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5735337u);}
{u32 x=LD(u32,4,(36u+r4),5735341u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5735341u);}
if(!zf){if(steps>=X->end){pc=5735263u;goto out_flags;}goto L57835f;}
L5783b4:steps+=7;
r2=LD(u32,4,(36u+r6),5735348u);
r1=LD(u32,4,(28u+r4),5735351u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,(40u+r4),5735358u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5735358u);}
r2=(0u+r1+(r2<<2));
ST(u32,4,(28u+r4),r2,5735366u);
if(!zf){if(steps>=X->end){pc=5735243u;goto out_flags;}goto L57834b;}
L5783d0:steps+=4;
r0=LD(u32,4,(0u+r6),5735376u);
r2=LD(u32,4,(100u+r0),5735378u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5735385u,5735383u);r4=p;pc=t;goto out;}
L5783d9:steps+=6;
r1=LD(u32,4,(20u+r4),5735385u);
ST(u32,4,(116u+r4),4294967295u,5735389u);
r0=LD(u32,4,(0u+r1),5735397u);
r2=LD(u32,4,(0u+r0),5735399u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5735401u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5735405u,5735403u);r4=p;pc=t;goto out;}
L5783ed:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L578473;
L5783f4:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(24u+r7),5735417u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L578403;
L5783fe:steps+=2;
r7=LD(u32,4,(4u+r7),5735422u);
goto L578406;
L578403:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L578406:steps+=2;
{u32 x=LD(u32,4,(88u+r6),5735430u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L578410;
L57840b:steps+=2;
r6=LD(u32,4,(68u+r6),5735435u);
goto L578413;
L578410:steps+=1;
{u32 x=r6,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L578413:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5735443u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5735444u);r4=p;}
{u32 x=8118484u,p=r4-4;ST(u32,4,p,x,5735445u);r4=p;}
r6=(64u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5735459u,5735454u);r4=p;pc=t;goto out;}
L578423:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5735462u);r4=p;}
r1=r0;
ST(u8,1,(120u+r4),2u,5735465u);
{u32 t=5723728u,p=r4-4;ST(u32,4,p,5735475u,5735470u);r4=p;pc=t;goto out;}
L578433:steps+=3;
{u32 x=LD(u32,4,(76u+r4),5735475u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L578448;
L57843b:steps+=3;
r0=LD(u32,4,(56u+r4),5735483u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5735487u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5735493u,5735488u);r4=p;pc=t;goto out;}
L578445:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L578448:steps+=9;
r1=LD(u32,4,(20u+r4),5735496u);
ST(u32,4,(116u+r4),4294967295u,5735500u);
ST(u32,4,(76u+r4),15u,5735508u);
ST(u32,4,(72u+r4),0u,5735516u);
ST(u8,1,(56u+r4),0u,5735524u);
r2=LD(u32,4,(0u+r1),5735529u);
r0=LD(u32,4,(0u+r2),5735531u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5735533u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5735537u,5735535u);r4=p;pc=t;goto out;}
L578471:steps+=1;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
L578473:steps+=9;
r1=LD(u32,4,(108u+r4),5735539u);
ST(u32,4,(0u+X->fs),r1,5735543u);
{u32 x=LD(u32,4,r4,5735550u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5735551u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5735552u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5735553u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5735554u);r4+=4;r3=x;}
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5735558u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f578490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5735568u:goto L578490;
case 5735624u:goto L5784c8;
case 5735633u:goto L5784d1;
case 5735643u:goto L5784db;
case 5735648u:goto L5784e0;
case 5735651u:goto L5784e3;
case 5735666u:goto L5784f2;
case 5735689u:goto L578509;
case 5735701u:goto L578515;
case 5735711u:goto L57851f;
case 5735719u:goto L578527;
case 5735739u:goto L57853b;
case 5735747u:goto L578543;
case 5735760u:goto L578550;
case 5735765u:goto L578555;
case 5735780u:goto L578564;
case 5735790u:goto L57856e;
case 5735808u:goto L578580;
case 5735815u:goto L578587;
case 5735825u:goto L578591;
case 5735830u:goto L578596;
case 5735833u:goto L578599;
case 5735838u:goto L57859e;
case 5735843u:goto L5785a3;
case 5735846u:goto L5785a6;
case 5735862u:goto L5785b6;
case 5735882u:goto L5785ca;
case 5735890u:goto L5785d2;
case 5735900u:goto L5785dc;
case 5735903u:goto L5785df;
case 5735942u:goto L578606;
case 5735944u:goto L578608;
default:goto out_flags;}
L578490:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5735568u);r4=p;}
{u32 x=7856728u,p=r4-4;ST(u32,4,p,x,5735570u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5735575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5735581u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5735585u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5735586u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5735587u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5735588u);r4=p;}
r0=LD(u32,4,(8474856u),5735589u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5735596u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,5735601u);
r5=LD(u32,4,(96u+r4),5735607u);
r3=r1;
r6=(120u+r3);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5735616u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5735618u);r4=p;}
{u32 t=6448576u,p=r4-4;ST(u32,4,p,5735624u,5735619u);r4=p;pc=t;goto out;}
L5784c8:steps+=4;
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L578527;
L5784d1:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(24u+r6),5735638u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5784e0;
L5784db:steps+=2;
r6=LD(u32,4,(4u+r6),5735643u);
goto L5784e3;
L5784e0:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5784e3:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5735651u);r4=p;}
{u32 x=8118456u,p=r4-4;ST(u32,4,p,x,5735652u);r4=p;}
r6=(56u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5735666u,5735661u);r4=p;pc=t;goto out;}
L5784f2:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(92u+r4),5735669u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5735673u);r4=p;}
r1=r0;
ST(u32,4,(88u+r4),0u,5735676u);
{u32 t=5723728u,p=r4-4;ST(u32,4,p,5735689u,5735684u);r4=p;pc=t;goto out;}
L578509:steps+=3;
{u32 x=LD(u32,4,(72u+r4),5735689u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L578606;
L578515:steps+=3;
r2=LD(u32,4,(52u+r4),5735701u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5735705u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5735711u,5735706u);r4=p;pc=t;goto out;}
L57851f:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L578606;
L578527:steps+=5;
ST(u32,4,(96u+r4),r7,5735719u);
ST(u32,4,(84u+r4),1u,5735723u);
r2=LD(u32,4,(36u+r5),5735731u);
{u32 x=LD(u32,4,(4u+r7),5735734u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L578587;
L57853b:steps+=3;
r0=LD(u32,4,(40u+r5),5735739u);
{u32 x=LD(u32,4,(8u+r7),5735742u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L578587;
L578543:steps+=5;
r6=LD(u32,4,(56u+r5),5735747u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r7),5735755u);
if(((sf^of)|zf))goto L578564;
L578550:steps+=2;
r2=(3u+r6);
r6=r0;
L578555:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5735765u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),5735767u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=5735765u;goto out_flags;}goto L578555;}
L578564:steps+=4;
r2=LD(u32,4,(0u+r5),5735780u);
r0=LD(u32,4,(100u+r2),5735783u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5735790u,5735788u);r4=p;pc=t;goto out;}
L57856e:steps+=6;
ST(u32,4,(84u+r4),4294967295u,5735790u);
r2=LD(u32,4,(0u+r7),5735798u);
r0=LD(u32,4,(0u+r2),5735800u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5735802u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5735808u,5735806u);r4=p;pc=t;goto out;}
L578580:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L578608;
L578587:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(24u+r6),5735820u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L578596;
L578591:steps+=2;
r6=LD(u32,4,(4u+r6),5735825u);
goto L578599;
L578596:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L578599:steps+=2;
{u32 x=LD(u32,4,(88u+r3),5735833u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5785a3;
L57859e:steps+=2;
r0=LD(u32,4,(68u+r3),5735838u);
goto L5785a6;
L5785a3:steps+=1;
r0=(68u+r3);
L5785a6:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5735846u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5735847u);r4=p;}
{u32 x=8118532u,p=r4-4;ST(u32,4,p,x,5735848u);r4=p;}
r6=(32u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5735862u,5735857u);r4=p;pc=t;goto out;}
L5785b6:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(92u+r4),5735865u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5735869u);r4=p;}
r1=r0;
ST(u8,1,(88u+r4),2u,5735872u);
{u32 t=5723728u,p=r4-4;ST(u32,4,p,5735882u,5735877u);r4=p;pc=t;goto out;}
L5785ca:steps+=3;
{u32 x=LD(u32,4,(44u+r4),5735882u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L5785df;
L5785d2:steps+=3;
r2=LD(u32,4,(24u+r4),5735890u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5735894u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5735900u,5735895u);r4=p;pc=t;goto out;}
L5785dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5785df:steps+=9;
ST(u32,4,(84u+r4),4294967295u,5735903u);
ST(u32,4,(44u+r4),15u,5735911u);
ST(u32,4,(40u+r4),0u,5735919u);
ST(u8,1,(24u+r4),0u,5735927u);
r0=LD(u32,4,(0u+r7),5735932u);
r2=LD(u32,4,(0u+r0),5735934u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5735936u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5735942u,5735940u);r4=p;pc=t;goto out;}
L578606:steps+=1;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
L578608:steps+=9;
r1=LD(u32,4,(76u+r4),5735944u);
ST(u32,4,(0u+X->fs),r1,5735948u);
{u32 x=LD(u32,4,r4,5735955u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5735956u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5735957u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5735958u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5735959u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5735963u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f578620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5735968u:goto L578620;
case 5736051u:goto L578673;
case 5736082u:goto L578692;
case 5736101u:goto L5786a5;
case 5736113u:goto L5786b1;
case 5736123u:goto L5786bb;
case 5736126u:goto L5786be;
case 5736160u:goto L5786e0;
case 5736170u:goto L5786ea;
case 5736173u:goto L5786ed;
case 5736193u:goto L578701;
case 5736227u:goto L578723;
case 5736254u:goto L57873e;
case 5736266u:goto L57874a;
case 5736278u:goto L578756;
case 5736341u:goto L578795;
case 5736388u:goto L5787c4;
case 5736398u:goto L5787ce;
case 5736412u:goto L5787dc;
case 5736417u:goto L5787e1;
case 5736420u:goto L5787e4;
case 5736435u:goto L5787f3;
case 5736458u:goto L57880a;
case 5736468u:goto L578814;
case 5736478u:goto L57881e;
case 5736481u:goto L578821;
case 5736517u:goto L578845;
case 5736526u:goto L57884e;
case 5736532u:goto L578854;
case 5736540u:goto L57885c;
case 5736549u:goto L578865;
case 5736562u:goto L578872;
case 5736566u:goto L578876;
case 5736586u:goto L57888a;
case 5736593u:goto L578891;
case 5736601u:goto L578899;
case 5736610u:goto L5788a2;
case 5736622u:goto L5788ae;
case 5736626u:goto L5788b2;
case 5736636u:goto L5788bc;
case 5736649u:goto L5788c9;
case 5736666u:goto L5788da;
case 5736676u:goto L5788e4;
case 5736681u:goto L5788e9;
case 5736689u:goto L5788f1;
case 5736697u:goto L5788f9;
case 5736702u:goto L5788fe;
case 5736715u:goto L57890b;
case 5736717u:goto L57890d;
case 5736721u:goto L578911;
case 5736729u:goto L578919;
case 5736733u:goto L57891d;
case 5736741u:goto L578925;
case 5736745u:goto L578929;
case 5736753u:goto L578931;
case 5736757u:goto L578935;
case 5736771u:goto L578943;
case 5736778u:goto L57894a;
case 5736800u:goto L578960;
case 5736807u:goto L578967;
case 5736809u:goto L578969;
case 5736811u:goto L57896b;
case 5736822u:goto L578976;
case 5736845u:goto L57898d;
case 5736855u:goto L578997;
case 5736869u:goto L5789a5;
case 5736894u:goto L5789be;
case 5736924u:goto L5789dc;
case 5736938u:goto L5789ea;
case 5736951u:goto L5789f7;
case 5736954u:goto L5789fa;
case 5736994u:goto L578a22;
case 5737004u:goto L578a2c;
case 5737007u:goto L578a2f;
case 5737034u:goto L578a4a;
case 5737038u:goto L578a4e;
case 5737054u:goto L578a5e;
case 5737056u:goto L578a60;
default:goto out_flags;}
L578620:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5735968u);r4=p;}
{u32 x=7865724u,p=r4-4;ST(u32,4,p,x,5735970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5735975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5735981u);r4=p;}
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5735988u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5735989u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5735990u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5735991u);r4=p;}
r0=LD(u32,4,(8474856u),5735992u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5735999u);r4=p;}
r0=(172u+r4);
ST(u32,4,(0u+X->fs),r0,5736007u);
ST(u32,4,(24u+r4),r1,5736013u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5736017u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8118576u,p=r4-4;ST(u32,4,p,x,5736021u);r4=p;}
r1=(80u+r4);
ST(u32,4,(104u+r4),15u,5736030u);
ST(u32,4,(100u+r4),r3,5736038u);
ST(u8,1,(84u+r4),((r3>>0)&255u),5736042u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5736051u,5736046u);r4=p;pc=t;goto out;}
L578673:steps+=7;
r6=LD(u32,4,(188u+r4),5736051u);
r5=(64u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5736061u);r4=p;}
r7=(48u+r4);
ST(u32,4,(184u+r4),r3,5736066u);
ST(u32,4,(44u+r4),r5,5736073u);
{u32 t=5693184u,p=r4-4;ST(u32,4,p,5736082u,5736077u);r4=p;pc=t;goto out;}
L578692:steps+=5;
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5736086u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5736087u);r4=p;}
ST(u8,1,(192u+r4),1u,5736088u);
{u32 t=5189072u,p=r4-4;ST(u32,4,p,5736101u,5736096u);r4=p;pc=t;goto out;}
L5786a5:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(68u+r4),5736104u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(cf)goto L5786be;
L5786b1:steps+=3;
r2=LD(u32,4,(48u+r4),5736113u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5736117u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5736123u,5736118u);r4=p;pc=t;goto out;}
L5786bb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5786be:steps+=6;
ST(u32,4,(180u+r4),4294967295u,5736126u);
{u32 x=LD(u32,4,(96u+r4),5736137u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),15u,5736142u);
ST(u32,4,(64u+r4),r3,5736150u);
ST(u8,1,(48u+r4),((r3>>0)&255u),5736154u);
if(cf)goto L5786ed;
L5786e0:steps+=3;
r0=LD(u32,4,(76u+r4),5736160u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5736164u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5736170u,5736165u);r4=p;pc=t;goto out;}
L5786ea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5786ed:steps+=5;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),15u,5736175u);
ST(u32,4,(92u+r4),r3,5736183u);
ST(u8,1,(76u+r4),((r3>>0)&255u),5736187u);
if(zf)goto L578756;
L578701:steps+=11;
r1=LD(u32,4,(8546724u),5736193u);
r2=LD(u32,4,(0u+r1),5736199u);
r2=LD(u32,4,(264u+r2),5736201u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5736207u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5736208u);r4=p;}
r0=(176u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5736215u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5736216u);r4=p;}
r0=(144u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5736224u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5736227u,5736225u);r4=p;pc=t;goto out;}
L578723:steps+=5;
r0=(128u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5736234u);r4=p;}
r0=(108u+r6);
ST(u32,4,(184u+r4),2u,5736238u);
{u32 t=5276928u,p=r4-4;ST(u32,4,p,5736254u,5736249u);r4=p;pc=t;goto out;}
L57873e:steps+=5;
r1=LD(u32,4,(24u+r4),5736254u);
r2=LD(u32,4,(0u+r1),5736258u);
r0=LD(u32,4,(52u+r2),5736260u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5736263u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5736266u,5736264u);r4=p;pc=t;goto out;}
L57874a:steps+=2;
r6=(128u+r4);
goto L578a4e;
L578756:steps+=16;
r1=LD(u32,4,(220u+r6),5736278u);
ST(u32,4,(8486748u),r1,5736284u);
r1=LD(u32,4,(8546724u),5736290u);
r2=LD(u8,1,(1284u+r1),5736296u);
r0=LD(u32,4,(0u+r1),5736303u);
r0=LD(u32,4,(268u+r0),5736305u);
ST(u8,1,(22u+r4),((r2>>0)&255u),5736311u);
r2=(23u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5736319u);r4=p;}
r2=(176u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5736326u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5736327u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5736332u);r4=p;}
ST(u8,1,(1284u+r1),((r3>>0)&255u),5736333u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5736341u,5736339u);r4=p;pc=t;goto out;}
L578795:steps+=7;
r2=LD(u8,1,(22u+r4),5736341u);
ST(u32,4,(180u+r4),3u,5736346u);
r1=LD(u32,4,(8546724u),5736357u);
r0=(28u+r4);
ST(u8,1,(1284u+r1),((r2>>0)&255u),5736367u);
ST(u32,4,(8486748u),16777215u,5736373u);
{u32 t=5277072u,p=r4-4;ST(u32,4,p,5736388u,5736383u);r4=p;pc=t;goto out;}
L5787c4:steps+=3;
r5=r0;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57884e;
L5787ce:steps+=4;
r0=LD(u32,4,(40u+r4),5736398u);
r7=16u;
{u32 x=LD(u32,4,(24u+r0),5736407u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5787e1;
L5787dc:steps+=2;
r0=LD(u32,4,(4u+r0),5736412u);
goto L5787e4;
L5787e1:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5787e4:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5736420u);r4=p;}
{u32 x=8118456u,p=r4-4;ST(u32,4,p,x,5736421u);r4=p;}
r6=(52u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5736435u,5736430u);r4=p;pc=t;goto out;}
L5787f3:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(24u+r4),5736438u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5736442u);r4=p;}
r1=r0;
ST(u8,1,(184u+r4),4u,5736445u);
{u32 t=5723728u,p=r4-4;ST(u32,4,p,5736458u,5736453u);r4=p;pc=t;goto out;}
L57880a:steps+=3;
{u32 x=LD(u32,4,(68u+r4),5736458u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(22u+r4),((r0>>0)&255u),5736462u);
if(cf)goto L578821;
L578814:steps+=3;
r2=LD(u32,4,(48u+r4),5736468u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5736472u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5736478u,5736473u);r4=p;pc=t;goto out;}
L57881e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L578821:steps+=6;
r6=(28u+r4);
ST(u32,4,(68u+r4),15u,5736485u);
ST(u32,4,(64u+r4),r3,5736493u);
ST(u8,1,(48u+r4),((r3>>0)&255u),5736497u);
ST(u32,4,(180u+r4),4294967295u,5736501u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,5736517u,5736512u);r4=p;pc=t;goto out;}
L578845:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(22u+r4),5736517u)))<<0)&255u);
goto L578a60;
L57884e:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5736526u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5788b2;
L578854:steps+=2;
{u32 x=LD(u32,4,(140u+r6),5736532u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L578891;
L57885c:steps+=2;
r0=(28u+r4);
{u32 t=5277072u,p=r4-4;ST(u32,4,p,5736549u,5736544u);r4=p;pc=t;goto out;}
L578865:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5736549u);r4=p;}
r0=LD(u32,4,(28u+r4),5736550u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5736554u);r4=p;}
r1=r6;
{u32 t=5735568u,p=r4-4;ST(u32,4,p,5736562u,5736557u);r4=p;pc=t;goto out;}
L578872:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L578891;
L578876:steps+=3;
r6=(28u+r4);
ST(u32,4,(180u+r4),4294967295u,5736570u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,5736586u,5736581u);r4=p;pc=t;goto out;}
L57888a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L578a60;
L578891:steps+=2;
{u32 x=LD(u32,4,(168u+r6),5736593u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5788b2;
L578899:steps+=2;
r0=(28u+r4);
{u32 t=5277072u,p=r4-4;ST(u32,4,p,5736610u,5736605u);r4=p;pc=t;goto out;}
L5788a2:steps+=4;
r2=LD(u32,4,(24u+r4),5736610u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5736614u);r4=p;}
r1=r6;
{u32 t=5734992u,p=r4-4;ST(u32,4,p,5736622u,5736617u);r4=p;pc=t;goto out;}
L5788ae:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5736566u;goto out_flags;}goto L578876;}
L5788b2:steps+=4;
r2=LD(u32,4,(0u+r5),5736626u);
r0=LD(u32,4,(104u+r2),5736629u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5736636u,5736634u);r4=p;pc=t;goto out;}
L5788bc:steps+=4;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5736640u);r4=p;}
r0=(108u+r6);
{u32 t=5276928u,p=r4-4;ST(u32,4,p,5736649u,5736644u);r4=p;pc=t;goto out;}
L5788c9:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(209u+r6),5736649u)))<<0)&255u);
ST(u8,1,(84u+r5),((r2>>0)&255u),5736655u);
{u32 x=LD(u8,1,(208u+r6),5736658u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5788f1;
L5788da:steps+=4;
r0=LD(u32,4,(0u+r5),5736666u);
r2=LD(u32,4,(104u+r0),5736669u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5736676u,5736674u);r4=p;pc=t;goto out;}
L5788e4:steps+=2;
{u32 x=LD(u8,1,(82u+r5),5736676u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5788f1;
L5788e9:steps+=2;
ST(u8,1,(120u+r5),1u,5736681u);
ST(u8,1,(84u+r5),1u,5736685u);
L5788f1:steps+=2;
{u32 x=LD(u8,1,(205u+r6),5736689u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L578911;
L5788f9:steps+=2;
{u32 x=LD(u32,4,(112u+r5),5736697u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57890d;
L5788fe:steps+=4;
r0=LD(u32,4,(0u+r5),5736702u);
r2=LD(u32,4,(136u+r0),5736705u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5736715u,5736713u);r4=p;pc=t;goto out;}
L57890b:steps+=1;
goto L578911;
L57890d:steps+=1;
ST(u8,1,(85u+r5),1u,5736717u);
L578911:steps+=2;
{u32 x=LD(u8,1,(206u+r6),5736721u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57891d;
L578919:steps+=1;
{u32 x=LD(u32,4,(68u+r5),5736729u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r5),z,5736729u);}
L57891d:steps+=2;
{u32 x=LD(u8,1,(207u+r6),5736733u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L578929;
L578925:steps+=1;
{u32 x=LD(u32,4,(68u+r5),5736741u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r5),z,5736741u);}
L578929:steps+=2;
{u32 x=LD(u8,1,(210u+r6),5736745u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L578935;
L578931:steps+=1;
{u32 x=LD(u32,4,(68u+r5),5736753u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r5),z,5736753u);}
L578935:steps+=3;
{u32 x=LD(u32,4,(224u+r6),5736757u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(224u+r6);
if(zf)goto L578976;
L578943:steps+=2;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5736771u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5736778u,5736773u);r4=p;pc=t;goto out;}
L57894a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(140u+r4),r0,5736781u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(180u+r4),5u,5736790u);
if(zf)goto L578969;
L578960:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5736800u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5736801u);r4=p;}
{u32 t=5205632u,p=r4-4;ST(u32,4,p,5736807u,5736802u);r4=p;pc=t;goto out;}
L578967:steps+=1;
goto L57896b;
L578969:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L57896b:steps+=2;
ST(u8,1,(180u+r4),3u,5736811u);
ST(u32,4,(52u+r5),r0,5736819u);
L578976:steps+=6;
{u32 x=LD(u8,1,(84u+r5),5736822u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(212u+r6),5736825u);
ST(u32,4,(44u+r5),r0,5736831u);
r1=LD(u32,4,(216u+r6),5736834u);
ST(u32,4,(48u+r5),r1,5736840u);
if(zf)goto L578997;
L57898d:steps+=4;
r2=LD(u32,4,(0u+r5),5736845u);
r0=LD(u32,4,(80u+r2),5736848u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5736855u,5736853u);r4=p;pc=t;goto out;}
L578997:steps+=3;
{u32 x=8118576u,p=r4-4;ST(u32,4,p,x,5736855u);r4=p;}
r1=(104u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5736869u,5736864u);r4=p;pc=t;goto out;}
L5789a5:steps+=5;
r1=LD(u32,4,(40u+r4),5736869u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5736873u);r4=p;}
r7=(148u+r4);
ST(u8,1,(184u+r4),6u,5736881u);
{u32 t=5693184u,p=r4-4;ST(u32,4,p,5736894u,5736889u);r4=p;pc=t;goto out;}
L5789be:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(180u+r4),7u,5736897u);
r2=LD(u32,4,(0u+r5),5736905u);
r2=LD(u32,4,(200u+r2),5736908u);
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5736918u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5736919u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5736924u,5736922u);r4=p;pc=t;goto out;}
L5789dc:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(168u+r4),5736929u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5789fa;
L5789ea:steps+=3;
r0=LD(u32,4,(148u+r4),5736938u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5736945u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5736951u,5736946u);r4=p;pc=t;goto out;}
L5789f7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5789fa:steps+=7;
r7=15u;
ST(u8,1,(180u+r4),3u,5736959u);
{u32 x=LD(u32,4,(124u+r4),5736967u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r7,5736971u);
ST(u32,4,(164u+r4),r3,5736978u);
ST(u8,1,(148u+r4),((r3>>0)&255u),5736985u);
if(cf)goto L578a2f;
L578a22:steps+=3;
r1=LD(u32,4,(104u+r4),5736994u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5736998u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5737004u,5736999u);r4=p;pc=t;goto out;}
L578a2c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L578a2f:steps+=8;
r1=LD(u32,4,(24u+r4),5737007u);
r2=LD(u32,4,(0u+r1),5737011u);
r0=LD(u32,4,(52u+r2),5737013u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5737016u);r4=p;}
ST(u32,4,(128u+r4),r7,5737017u);
ST(u32,4,(124u+r4),r3,5737024u);
ST(u8,1,(108u+r4),((r3>>0)&255u),5737028u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5737034u,5737032u);r4=p;pc=t;goto out;}
L578a4a:steps+=1;
r6=(28u+r4);
L578a4e:steps+=2;
ST(u32,4,(180u+r4),4294967295u,5737038u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,5737054u,5737049u);r4=p;pc=t;goto out;}
L578a5e:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L578a60:steps+=9;
r1=LD(u32,4,(172u+r4),5737056u);
ST(u32,4,(0u+X->fs),r1,5737063u);
{u32 x=LD(u32,4,r4,5737070u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5737071u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5737072u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5737073u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5737074u);r4+=4;r3=x;}
{u32 x=r4,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5737081u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f578a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5737104u:goto L578a90;
case 5737144u:goto L578ab8;
case 5737155u:goto L578ac3;
case 5737159u:goto L578ac7;
case 5737164u:goto L578acc;
case 5737172u:goto L578ad4;
case 5737179u:goto L578adb;
case 5737189u:goto L578ae5;
case 5737193u:goto L578ae9;
case 5737198u:goto L578aee;
case 5737203u:goto L578af3;
case 5737208u:goto L578af8;
case 5737221u:goto L578b05;
case 5737225u:goto L578b09;
case 5737230u:goto L578b0e;
case 5737244u:goto L578b1c;
case 5737248u:goto L578b20;
case 5737257u:goto L578b29;
default:goto out_flags;}
L578a90:steps+=13;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5737107u);r4=p;}
r3=LD(u32,4,(16u+r4),5737108u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5737112u);r4=p;}
r5=LD(u32,4,(24u+r4),5737113u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5737117u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5737118u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5737123u);r4=p;}
r0=LD(u32,4,(40u+r4),5737124u);
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(36u+r4),0u,5737131u);
{u32 t=5773728u,p=r4-4;ST(u32,4,p,5737144u,5737139u);r4=p;pc=t;goto out;}
L578ab8:steps+=4;
r6=LD(u32,4,(16u+r4),5737144u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),5737150u);
if(zf)goto L578ac7;
L578ac3:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L578acc;
L578ac7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5737164u,5737159u);r4=p;pc=t;goto out;}
L578acc:steps+=3;
r3=LD(u32,4,(20u+r4),5737164u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L578ae5;
L578ad4:steps+=2;
r0=r5;
{u32 t=5276816u,p=r4-4;ST(u32,4,p,5737179u,5737174u);r4=p;pc=t;goto out;}
L578adb:steps+=6;
{u32 x=LD(u32,4,r4,5737179u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5737180u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5737181u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5737182u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5737186u);r4+=16;goto out;}
L578ae5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L578aee;
L578ae9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5737198u,5737193u);r4=p;pc=t;goto out;}
L578aee:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5737198u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L578af8;
L578af3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5737208u,5737203u);r4=p;pc=t;goto out;}
L578af8:steps+=4;
r1=LD(u32,4,(40u+r3),5737208u);
r6=(108u+r1);
r0=r6;
{u32 t=5277072u,p=r4-4;ST(u32,4,p,5737221u,5737216u);r4=p;pc=t;goto out;}
L578b05:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L578b20;
L578b09:steps+=2;
{u32 x=LD(u8,1,(104u+r1),5737225u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5737172u;goto out_flags;}goto L578ad4;}
L578b0e:steps+=6;
r0=LD(u32,4,(28u+r4),5737230u);
r2=LD(u32,4,(0u+r0),5737234u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5737236u);r4=p;}
r1=r0;
r0=LD(u32,4,(32u+r2),5737239u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5737244u,5737242u);r4=p;pc=t;goto out;}
L578b1c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5737172u;goto out_flags;}goto L578ad4;}
L578b20:steps+=3;
r2=r6;
r0=r5;
{u32 t=5276768u,p=r4-4;ST(u32,4,p,5737257u,5737252u);r4=p;pc=t;goto out;}
L578b29:steps+=6;
{u32 x=LD(u32,4,r4,5737257u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5737258u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5737259u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5737260u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5737264u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f578b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5737280u:goto L578b40;
case 5737337u:goto L578b79;
case 5737345u:goto L578b81;
case 5737377u:goto L578ba1;
case 5737391u:goto L578baf;
case 5737400u:goto L578bb8;
case 5737410u:goto L578bc2;
case 5737413u:goto L578bc5;
case 5737420u:goto L578bcc;
case 5737445u:goto L578be5;
case 5737449u:goto L578be9;
case 5737459u:goto L578bf3;
case 5737464u:goto L578bf8;
case 5737467u:goto L578bfb;
case 5737482u:goto L578c0a;
case 5737501u:goto L578c1d;
case 5737509u:goto L578c25;
case 5737519u:goto L578c2f;
case 5737526u:goto L578c36;
case 5737538u:goto L578c42;
case 5737564u:goto L578c5c;
case 5737571u:goto L578c63;
case 5737589u:goto L578c75;
case 5737602u:goto L578c82;
case 5737604u:goto L578c84;
default:goto out_flags;}
L578b40:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5737280u);r4=p;}
{u32 x=7856672u,p=r4-4;ST(u32,4,p,x,5737282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5737287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5737293u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5737297u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5737298u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5737299u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5737300u);r4=p;}
r0=LD(u32,4,(8474856u),5737301u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5737308u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,5737313u);
r7=r1;
r0=LD(u32,4,(88u+r7),5737321u);
r1=LD(u32,4,(1204u+r0),5737324u);
r2=LD(u32,4,(0u+r1),5737330u);
r0=LD(u32,4,(64u+r2),5737332u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5737337u,5737335u);r4=p;pc=t;goto out;}
L578b79:steps+=4;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L578bcc;
L578b81:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,5737345u);r4=p;}
{u32 x=8118584u,p=r4-4;ST(u32,4,p,x,5737347u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5737356u);
ST(u32,4,(48u+r4),r3,5737364u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5737368u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5737377u,5737372u);r4=p;pc=t;goto out;}
L578ba1:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5737377u);r4=p;}
r1=(24u+r4);
ST(u32,4,(88u+r4),r3,5737382u);
{u32 t=5723728u,p=r4-4;ST(u32,4,p,5737391u,5737386u);r4=p;pc=t;goto out;}
L578baf:steps+=3;
{u32 x=LD(u32,4,(44u+r4),5737391u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L578bc5;
L578bb8:steps+=3;
r1=LD(u32,4,(24u+r4),5737400u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5737404u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5737410u,5737405u);r4=p;pc=t;goto out;}
L578bc2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L578bc5:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L578c84;
L578bcc:steps+=9;
r2=LD(u32,4,(88u+r7),5737420u);
r1=LD(u32,4,(1204u+r2),5737423u);
r5=LD(u32,4,(92u+r4),5737429u);
r0=LD(u32,4,(0u+r1),5737433u);
r2=LD(u32,4,(12u+r0),5737435u);
r3=(64u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5737441u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5737442u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5737445u,5737443u);r4=p;pc=t;goto out;}
L578be5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L578c36;
L578be9:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(24u+r3),5737454u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L578bf8;
L578bf3:steps+=2;
r3=LD(u32,4,(4u+r3),5737459u);
goto L578bfb;
L578bf8:steps+=1;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L578bfb:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5737467u);r4=p;}
{u32 x=8118608u,p=r4-4;ST(u32,4,p,x,5737468u);r4=p;}
r6=(56u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5737482u,5737477u);r4=p;pc=t;goto out;}
L578c0a:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5737485u);r4=p;}
r1=r0;
ST(u32,4,(88u+r4),1u,5737488u);
{u32 t=5723728u,p=r4-4;ST(u32,4,p,5737501u,5737496u);r4=p;pc=t;goto out;}
L578c1d:steps+=3;
{u32 x=LD(u32,4,(72u+r4),5737501u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf){if(steps>=X->end){pc=5737413u;goto out_flags;}goto L578bc5;}
L578c25:steps+=3;
r0=LD(u32,4,(52u+r4),5737509u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5737513u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5737519u,5737514u);r4=p;pc=t;goto out;}
L578c2f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L578c84;
L578c36:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5737526u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5737526u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5737528u;if(X->exec(X->cpu,24,67491116089456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5737528u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5737531u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5737531u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L578c5c;
L578c42:steps+=9;
r1=LD(u32,4,(88u+r7),5737538u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5737541u;if(X->exec(X->cpu,4,67491116089456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5737541u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(1204u+r1),5737544u);
r2=LD(u32,4,(0u+r1),5737550u);
r0=LD(u32,4,(24u+r2),5737552u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5737558u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5737558u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5737561u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5737564u,5737562u);r4=p;pc=t;goto out;}
L578c5c:steps+=3;
r0=LD(u32,4,(120u+r5),5737564u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L578c75;
L578c63:steps+=7;
r1=LD(u32,4,(88u+r7),5737571u);
r1=LD(u32,4,(1204u+r1),5737574u);
r2=LD(u32,4,(0u+r1),5737580u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5737582u);r4=p;}
r0=LD(u32,4,(28u+r2),5737583u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5737586u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5737589u,5737587u);r4=p;pc=t;goto out;}
L578c75:steps+=6;
ST(u32,4,(108u+r5),r6,5737589u);
r2=LD(u32,4,(0u+r7),5737592u);
r0=LD(u32,4,(52u+r2),5737594u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5737597u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5737602u,5737600u);r4=p;pc=t;goto out;}
L578c82:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L578c84:steps+=9;
r1=LD(u32,4,(76u+r4),5737604u);
ST(u32,4,(0u+X->fs),r1,5737608u);
{u32 x=LD(u32,4,r4,5737615u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5737616u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5737617u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5737618u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5737619u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5737623u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
