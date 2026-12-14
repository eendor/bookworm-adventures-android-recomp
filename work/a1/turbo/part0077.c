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
u32 a1_f561910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5642512u:goto L561910;
case 5642543u:goto L56192f;
case 5642552u:goto L561938;
default:goto out_flags;}
L561910:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5642512u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5642521u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5642524u);
r1=LD(u32,4,(0u+r0),5642527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5642529u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5642530u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5642531u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5642532u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5642537u);r4=p;}
{u32 t=5800496u,p=r4-4;ST(u32,4,p,5642543u,5642538u);r4=p;pc=t;goto out;}
L56192f:steps+=3;
r1=LD(u32,4,(4u+r7),5642543u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5642546u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5642552u,5642547u);r4=p;pc=t;goto out;}
L561938:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5642557u);
ST(u32,4,(8u+r7),r0,5642560u);
{u32 x=LD(u32,4,r4,5642563u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5642566u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5642567u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f561970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5642608u:goto L561970;
case 5642679u:goto L5619b7;
case 5642757u:goto L561a05;
case 5642768u:goto L561a10;
case 5642776u:goto L561a18;
case 5642791u:goto L561a27;
case 5642800u:goto L561a30;
case 5642826u:goto L561a4a;
case 5642829u:goto L561a4d;
case 5642839u:goto L561a57;
case 5642848u:goto L561a60;
case 5642868u:goto L561a74;
case 5642902u:goto L561a96;
case 5642928u:goto L561ab0;
case 5642937u:goto L561ab9;
case 5642957u:goto L561acd;
case 5642978u:goto L561ae2;
case 5643004u:goto L561afc;
case 5643027u:goto L561b13;
case 5643054u:goto L561b2e;
case 5643065u:goto L561b39;
case 5643075u:goto L561b43;
case 5643078u:goto L561b46;
case 5643104u:goto L561b60;
case 5643117u:goto L561b6d;
case 5643120u:goto L561b70;
case 5643147u:goto L561b8b;
case 5643157u:goto L561b95;
case 5643160u:goto L561b98;
case 5643186u:goto L561bb2;
case 5643196u:goto L561bbc;
case 5643199u:goto L561bbf;
case 5643227u:goto L561bdb;
case 5643240u:goto L561be8;
case 5643249u:goto L561bf1;
case 5643269u:goto L561c05;
case 5643285u:goto L561c15;
case 5643301u:goto L561c25;
case 5643328u:goto L561c40;
case 5643335u:goto L561c47;
case 5643345u:goto L561c51;
case 5643348u:goto L561c54;
case 5643387u:goto L561c7b;
case 5643399u:goto L561c87;
case 5643423u:goto L561c9f;
case 5643438u:goto L561cae;
case 5643448u:goto L561cb8;
case 5643451u:goto L561cbb;
case 5643464u:goto L561cc8;
case 5643477u:goto L561cd5;
case 5643504u:goto L561cf0;
case 5643523u:goto L561d03;
case 5643533u:goto L561d0d;
case 5643538u:goto L561d12;
case 5643553u:goto L561d21;
case 5643562u:goto L561d2a;
case 5643589u:goto L561d45;
case 5643602u:goto L561d52;
case 5643607u:goto L561d57;
case 5643630u:goto L561d6e;
case 5643646u:goto L561d7e;
case 5643709u:goto L561dbd;
case 5643728u:goto L561dd0;
case 5643737u:goto L561dd9;
case 5643757u:goto L561ded;
case 5643799u:goto L561e17;
case 5643812u:goto L561e24;
case 5643821u:goto L561e2d;
case 5643841u:goto L561e41;
case 5643904u:goto L561e80;
case 5643920u:goto L561e90;
case 5643929u:goto L561e99;
case 5643949u:goto L561ead;
case 5643977u:goto L561ec9;
case 5643990u:goto L561ed6;
case 5643999u:goto L561edf;
case 5644019u:goto L561ef3;
case 5644035u:goto L561f03;
case 5644045u:goto L561f0d;
case 5644072u:goto L561f28;
case 5644086u:goto L561f36;
case 5644096u:goto L561f40;
case 5644099u:goto L561f43;
case 5644126u:goto L561f5e;
case 5644144u:goto L561f70;
case 5644161u:goto L561f81;
case 5644177u:goto L561f91;
case 5644200u:goto L561fa8;
case 5644214u:goto L561fb6;
case 5644231u:goto L561fc7;
case 5644244u:goto L561fd4;
case 5644247u:goto L561fd7;
case 5644253u:goto L561fdd;
case 5644263u:goto L561fe7;
case 5644266u:goto L561fea;
case 5644275u:goto L561ff3;
case 5644289u:goto L562001;
case 5644297u:goto L562009;
case 5644304u:goto L562010;
case 5644324u:goto L562024;
case 5644345u:goto L562039;
case 5644356u:goto L562044;
case 5644380u:goto L56205c;
case 5644391u:goto L562067;
case 5644418u:goto L562082;
case 5644432u:goto L562090;
case 5644450u:goto L5620a2;
case 5644457u:goto L5620a9;
case 5644488u:goto L5620c8;
case 5644498u:goto L5620d2;
case 5644501u:goto L5620d5;
case 5644518u:goto L5620e6;
case 5644526u:goto L5620ee;
case 5644535u:goto L5620f7;
case 5644548u:goto L562104;
case 5644551u:goto L562107;
case 5644581u:goto L562125;
case 5644591u:goto L56212f;
case 5644594u:goto L562132;
case 5644621u:goto L56214d;
case 5644634u:goto L56215a;
case 5644637u:goto L56215d;
case 5644670u:goto L56217e;
default:goto out_flags;}
L561970:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5642608u);r4=p;}
{u32 x=7905759u,p=r4-4;ST(u32,4,p,x,5642610u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5642615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5642621u);r4=p;}
{u32 x=r4,y=(2260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5642628u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(2256u+r4),r0,5642635u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5642642u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5642643u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5642644u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5642645u);r4=p;}
r0=LD(u32,4,(8474856u),5642646u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5642653u);r4=p;}
r0=(2280u+r4);
ST(u32,4,(0u+X->fs),r0,5642661u);
r5=LD(u32,4,(2296u+r4),5642667u);
{u32 t=5638880u,p=r4-4;ST(u32,4,p,5642679u,5642674u);r4=p;pc=t;goto out;}
L5619b7:steps+=15;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=15u;
ST(u8,1,(23u+r4),((r0>>0)&255u),5642686u);
ST(u32,4,(224u+r4),r6,5642690u);
ST(u32,4,(220u+r4),r3,5642697u);
ST(u8,1,(204u+r4),((r3>>0)&255u),5642704u);
ST(u32,4,(2288u+r4),r3,5642711u);
ST(u32,4,(140u+r4),r6,5642718u);
ST(u32,4,(136u+r4),r3,5642725u);
ST(u8,1,(120u+r4),((r3>>0)&255u),5642732u);
ST(u8,1,(2288u+r4),1u,5642736u);
r1=LD(u32,4,(8486776u),5642744u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561a27;
L561a05:steps+=3;
r2=LD(u32,4,(0u+r5),5642757u);
r2=LD(u32,4,(0u+r2),5642760u);
r3=(0u+r3);
L561a10:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561d12;
L561a18:steps+=4;
r1=LD(u32,4,(8486784u+(r0<<3)),5642776u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5642768u;goto out_flags;}goto L561a10;}
L561a27:steps+=2;
r7=LD(u32,4,(0u+r5),5642791u);
{u32 t=LD(u32,4,(7962776u),5642794u),p=r4-4;ST(u32,4,p,5642800u,5642794u);r4=p;pc=t;goto out;}
L561a30:steps+=9;
r1=LD(u32,4,(0u+r7),5642800u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5642802u);r4=p;}
r0=LD(u32,4,(12u+r7),5642803u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5642806u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5642807u);r4=p;}
r2=(240u+r4);
{u32 x=8108124u,p=r4-4;ST(u32,4,p,x,5642815u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5642820u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5642826u,5642821u);r4=p;pc=t;goto out;}
L561a4a:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L561a4d:steps+=2;
r0=(228u+r4);
r2=(1u+r0);
L561a57:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5642839u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5642839u;goto out_flags;}goto L561a57;}
L561a60:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5642850u);r4=p;}
r0=(232u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5642858u);r4=p;}
r1=(124u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5642868u,5642863u);r4=p;pc=t;goto out;}
L561a74:steps+=10;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5642872u);r4=p;}
r1=LD(u32,4,(0u+r5),5642873u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5642880u);r4=p;}
r0=(236u+r4);
{u32 x=2048u,p=r4-4;ST(u32,4,p,x,5642888u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5642893u);r4=p;}
r0=LD(u32,4,(12u+r1),5642894u);
{u32 t=5646128u,p=r4-4;ST(u32,4,p,5642902u,5642897u);r4=p;pc=t;goto out;}
L561a96:steps+=7;
r0=(244u+r4);
ST(u32,4,(72u+r4),r6,5642909u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(52u+r4),r3,5642916u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5642920u);
r6=(1u+r0);

L561ab0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5642928u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5642928u;goto out_flags;}goto L561ab0;}
L561ab9:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5642939u);r4=p;}
r2=(232u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5642947u);r4=p;}
r1=(40u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5642957u,5642952u);r4=p;pc=t;goto out;}
L561acd:steps+=4;
r0=(32u+r4);
r1=(88u+r4);
ST(u8,1,(2288u+r4),2u,5642965u);
{u32 t=5646304u,p=r4-4;ST(u32,4,p,5642978u,5642973u);r4=p;pc=t;goto out;}
L561ae2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5642978u);r4=p;}
r7=8108188u;
r6=(176u+r4);
ST(u8,1,(2292u+r4),3u,5642991u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5643004u,5642999u);r4=p;pc=t;goto out;}
L561afc:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5643004u);r4=p;}
r7=8055656u;
r6=(68u+r4);
ST(u8,1,(2296u+r4),4u,5643014u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5643027u,5643022u);r4=p;pc=t;goto out;}
L561b13:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5643030u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5643032u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5643033u);r4=p;}
r1=(128u+r4);
ST(u8,1,(2300u+r4),5u,5643041u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5643054u,5643049u);r4=p;pc=t;goto out;}
L561b2e:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(84u+r4),5643059u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L561b46;
L561b39:steps+=3;
r0=LD(u32,4,(64u+r4),5643065u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5643069u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5643075u,5643070u);r4=p;pc=t;goto out;}
L561b43:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L561b46:steps+=6;
{u32 x=LD(u32,4,(196u+r4),5643078u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(84u+r4),r7,5643090u);
ST(u32,4,(80u+r4),r3,5643094u);
ST(u8,1,(64u+r4),((r3>>0)&255u),5643098u);
if(cf)goto L561b70;
L561b60:steps+=3;
r1=LD(u32,4,(176u+r4),5643104u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5643111u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5643117u,5643112u);r4=p;pc=t;goto out;}
L561b6d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L561b70:steps+=5;
{u32 x=LD(u32,4,(112u+r4),5643120u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(196u+r4),r7,5643124u);
ST(u32,4,(192u+r4),r3,5643131u);
ST(u8,1,(176u+r4),((r3>>0)&255u),5643138u);
if(cf)goto L561b98;
L561b8b:steps+=3;
r2=LD(u32,4,(92u+r4),5643147u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5643151u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5643157u,5643152u);r4=p;pc=t;goto out;}
L561b95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L561b98:steps+=6;
ST(u8,1,(2288u+r4),1u,5643160u);
{u32 x=LD(u32,4,(56u+r4),5643168u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r7,5643172u);
ST(u32,4,(108u+r4),r3,5643176u);
ST(u8,1,(92u+r4),((r3>>0)&255u),5643180u);
if(cf)goto L561bbf;
L561bb2:steps+=3;
r0=LD(u32,4,(36u+r4),5643186u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5643190u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5643196u,5643191u);r4=p;pc=t;goto out;}
L561bbc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L561bbf:steps+=8;
r6=LD(u32,4,(24u+r4),5643199u);
r7=LD(u32,4,(28u+r4),5643203u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5643207u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5643208u);r4=p;}
r1=(236u+r4);
{u32 x=8108200u,p=r4-4;ST(u32,4,p,x,5643216u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5643221u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5643227u,5643222u);r4=p;pc=t;goto out;}
L561bdb:steps+=3;
r0=(244u+r4);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
L561be8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5643240u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5643240u;goto out_flags;}goto L561be8;}
L561bf1:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5643251u);r4=p;}
r2=(232u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5643259u);r4=p;}
r1=(124u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5643269u,5643264u);r4=p;pc=t;goto out;}
L561c05:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5643269u);r4=p;}
{u32 x=8055656u,p=r4-4;ST(u32,4,p,x,5643271u);r4=p;}
r1=(124u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5643285u,5643280u);r4=p;pc=t;goto out;}
L561c15:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5643285u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5643286u);r4=p;}
{u32 x=8108232u,p=r4-4;ST(u32,4,p,x,5643287u);r4=p;}
r6=(100u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5643301u,5643296u);r4=p;pc=t;goto out;}
L561c25:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5643304u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5643306u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5643307u);r4=p;}
r1=(212u+r4);
ST(u8,1,(2300u+r4),6u,5643315u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5643328u,5643323u);r4=p;pc=t;goto out;}
L561c40:steps+=2;
{u32 x=LD(u32,4,(112u+r4),5643328u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L561c54;
L561c47:steps+=3;
r0=LD(u32,4,(92u+r4),5643335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5643339u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5643345u,5643340u);r4=p;pc=t;goto out;}
L561c51:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L561c54:steps+=6;
ST(u32,4,(168u+r4),15u,5643348u);
ST(u32,4,(164u+r4),r3,5643359u);
ST(u8,1,(148u+r4),((r3>>0)&255u),5643366u);
{u32 x=LD(u8,1,(23u+r4),5643373u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(2288u+r4),7u,5643377u);
if(zf)goto L561cc8;
L561c7b:steps+=3;
r1=LD(u32,4,(4u+r5),5643387u);
r7=(88u+r4);
{u32 t=5645168u,p=r4-4;ST(u32,4,p,5643399u,5643394u);r4=p;pc=t;goto out;}
L561c87:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5643399u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5643401u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5643402u);r4=p;}
r1=(156u+r4);
ST(u8,1,(2300u+r4),8u,5643410u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5643423u,5643418u);r4=p;pc=t;goto out;}
L561c9f:steps+=3;
ST(u8,1,(2288u+r4),7u,5643423u);
{u32 x=LD(u32,4,(112u+r4),5643431u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L561cbb;
L561cae:steps+=3;
r1=LD(u32,4,(92u+r4),5643438u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5643442u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5643448u,5643443u);r4=p;pc=t;goto out;}
L561cb8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L561cbb:steps+=2;
{u32 x=LD(u32,4,(164u+r4),5643451u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561d52;
L561cc8:steps+=4;
r2=LD(u32,4,(4u+r5),5643464u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5643467u);r4=p;}
r7=(92u+r4);
{u32 t=5644688u,p=r4-4;ST(u32,4,p,5643477u,5643472u);r4=p;pc=t;goto out;}
L561cd5:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5643480u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5643482u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5643483u);r4=p;}
r1=(156u+r4);
ST(u8,1,(2300u+r4),9u,5643491u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5643504u,5643499u);r4=p;pc=t;goto out;}
L561cf0:steps+=4;
r7=16u;
ST(u8,1,(2288u+r4),7u,5643509u);
{u32 x=LD(u32,4,(112u+r4),5643517u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L561d57;
L561d03:steps+=3;
r0=LD(u32,4,(92u+r4),5643523u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5643527u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5643533u,5643528u);r4=p;pc=t;goto out;}
L561d0d:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L561d57;
L561d12:steps+=3;
r7=LD(u32,4,(8486780u+(r0<<3)),5643538u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5642791u;goto out_flags;}goto L561a27;}
L561d21:steps+=2;
r6=LD(u32,4,(0u+r5),5643553u);
{u32 t=LD(u32,4,(7962776u),5643556u),p=r4-4;ST(u32,4,p,5643562u,5643556u);r4=p;pc=t;goto out;}
L561d2a:steps+=10;
r1=LD(u32,4,(0u+r6),5643562u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5643564u);r4=p;}
r0=LD(u32,4,(12u+r6),5643565u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5643568u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5643569u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5643570u);r4=p;}
r2=(244u+r4);
{u32 x=8108064u,p=r4-4;ST(u32,4,p,x,5643578u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5643583u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5643589u,5643584u);r4=p;pc=t;goto out;}
L561d45:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=15u;
{if(steps>=X->end){pc=5642829u;goto out_flags;}goto L561a4d;}
L561d52:steps+=1;
r7=16u;
L561d57:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5643607u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5643609u);r4=p;}
r1=(152u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5643617u);r4=p;}
r1=(128u+r4);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5643630u,5643625u);r4=p;pc=t;goto out;}
L561d6e:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5643630u);r4=p;}
{u32 x=8055656u,p=r4-4;ST(u32,4,p,x,5643632u);r4=p;}
r1=(124u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5643646u,5643641u);r4=p;pc=t;goto out;}
L561d7e:steps+=17;
r0=LD(u32,4,(4u+r5),5643646u);
r2=LD(u32,4,(156u+r0),5643649u);
r1=LD(u32,4,(160u+r0),5643655u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5643661u);r4=p;}
r2=LD(u32,4,(168u+r0),5643662u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5643668u);r4=p;}
r1=LD(u32,4,(172u+r0),5643669u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5643675u);r4=p;}
r2=LD(u32,4,(164u+r0),5643676u);
r0=LD(u32,4,(176u+r0),5643682u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5643688u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5643689u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5643690u);r4=p;}
r1=(252u+r4);
{u32 x=8108256u,p=r4-4;ST(u32,4,p,x,5643698u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5643703u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5643709u,5643704u);r4=p;pc=t;goto out;}
L561dbd:steps+=4;
r0=(260u+r4);
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
r3=(0u+r3);
L561dd0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5643728u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5643728u;goto out_flags;}goto L561dd0;}
L561dd9:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5643739u);r4=p;}
r2=(232u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5643747u);r4=p;}
r1=(124u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5643757u,5643752u);r4=p;pc=t;goto out;}
L561ded:steps+=11;
r0=LD(u32,4,(4u+r5),5643757u);
r1=LD(u32,4,(180u+r0),5643760u);
r2=LD(u32,4,(196u+r0),5643766u);
r0=LD(u32,4,(184u+r0),5643772u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5643778u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5643779u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5643780u);r4=p;}
r1=(240u+r4);
{u32 x=8108312u,p=r4-4;ST(u32,4,p,x,5643788u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5643793u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5643799u,5643794u);r4=p;pc=t;goto out;}
L561e17:steps+=3;
r0=(248u+r4);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
L561e24:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5643812u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5643812u;goto out_flags;}goto L561e24;}
L561e2d:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5643823u);r4=p;}
r2=(232u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5643831u);r4=p;}
r1=(124u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5643841u,5643836u);r4=p;pc=t;goto out;}
L561e41:steps+=17;
r0=LD(u32,4,(4u+r5),5643841u);
r1=LD(u32,4,(140u+r0),5643844u);
r2=LD(u32,4,(144u+r0),5643850u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5643856u);r4=p;}
r1=LD(u32,4,(148u+r0),5643857u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5643863u);r4=p;}
r2=LD(u32,4,(152u+r0),5643864u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5643870u);r4=p;}
r1=LD(u32,4,(200u+r0),5643871u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5643877u);r4=p;}
r2=LD(u32,4,(188u+r0),5643878u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5643884u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5643885u);r4=p;}
r0=(252u+r4);
{u32 x=8108344u,p=r4-4;ST(u32,4,p,x,5643893u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5643898u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5643904u,5643899u);r4=p;pc=t;goto out;}
L561e80:steps+=4;
r0=(260u+r4);
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
r1=(0u+r1);
L561e90:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5643920u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5643920u;goto out_flags;}goto L561e90;}
L561e99:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5643931u);r4=p;}
r1=(232u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5643939u);r4=p;}
r1=(124u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5643949u,5643944u);r4=p;pc=t;goto out;}
L561ead:steps+=7;
r2=LD(u32,4,(4u+r5),5643949u);
r0=LD(u32,4,(192u+r2),5643952u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5643958u);r4=p;}
r1=(232u+r4);
{u32 x=8108396u,p=r4-4;ST(u32,4,p,x,5643966u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5643971u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5643977u,5643972u);r4=p;pc=t;goto out;}
L561ec9:steps+=3;
r0=(240u+r4);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(1u+r0);
L561ed6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5643990u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5643990u;goto out_flags;}goto L561ed6;}
L561edf:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5644001u);r4=p;}
r2=(232u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5644009u);r4=p;}
r1=(124u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5644019u,5644014u);r4=p;pc=t;goto out;}
L561ef3:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5644019u);r4=p;}
{u32 x=8055656u,p=r4-4;ST(u32,4,p,x,5644021u);r4=p;}
r1=(124u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5644035u,5644030u);r4=p;pc=t;goto out;}
L561f03:steps+=3;
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5644039u);r4=p;}
{u32 t=5654336u,p=r4-4;ST(u32,4,p,5644045u,5644040u);r4=p;pc=t;goto out;}
L561f0d:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5644048u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5644050u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5644051u);r4=p;}
r1=(128u+r4);
ST(u8,1,(2300u+r4),10u,5644059u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5644072u,5644067u);r4=p;pc=t;goto out;}
L561f28:steps+=3;
ST(u8,1,(2288u+r4),7u,5644072u);
{u32 x=LD(u32,4,(112u+r4),5644080u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L561f43;
L561f36:steps+=3;
r1=LD(u32,4,(92u+r4),5644086u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5644090u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5644096u,5644091u);r4=p;pc=t;goto out;}
L561f40:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L561f43:steps+=7;
r1=LD(u32,4,(8546780u),5644099u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=15u;
ST(u32,4,(112u+r4),r5,5644112u);
ST(u32,4,(108u+r4),r3,5644116u);
ST(u8,1,(92u+r4),((r3>>0)&255u),5644120u);
if(zf)goto L561fd7;
L561f5e:steps+=5;
r2=LD(u32,4,(0u+r1),5644126u);
r2=LD(u32,4,(160u+r2),5644128u);
r0=(172u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5644141u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5644144u,5644142u);r4=p;pc=t;goto out;}
L561f70:steps+=3;
ST(u8,1,(2288u+r4),11u,5644144u);
{u32 x=LD(u32,4,(192u+r4),5644152u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L561fa8;
L561f81:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5644161u);r4=p;}
{u32 x=8055656u,p=r4-4;ST(u32,4,p,x,5644163u);r4=p;}
r1=(124u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5644177u,5644172u);r4=p;pc=t;goto out;}
L561f91:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5644177u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5644179u);r4=p;}
r0=(180u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5644187u);r4=p;}
r1=(128u+r4);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5644200u,5644195u);r4=p;pc=t;goto out;}
L561fa8:steps+=3;
r0=LD(u32,4,(8546780u),5644200u);
r6=(116u+r4);
{u32 t=5557136u,p=r4-4;ST(u32,4,p,5644214u,5644209u);r4=p;pc=t;goto out;}
L561fb6:steps+=3;
ST(u8,1,(2288u+r4),7u,5644214u);
{u32 x=LD(u32,4,(196u+r4),5644222u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L561fd7;
L561fc7:steps+=3;
r1=LD(u32,4,(176u+r4),5644231u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5644238u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5644244u,5644239u);r4=p;pc=t;goto out;}
L561fd4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L561fd7:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5644247u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561fea;
L561fdd:steps+=3;
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5644257u);r4=p;}
{u32 t=5639456u,p=r4-4;ST(u32,4,p,5644263u,5644258u);r4=p;pc=t;goto out;}
L561fe7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L561fea:steps+=2;
r1=(116u+r4);
{u32 t=5647744u,p=r4-4;ST(u32,4,p,5644275u,5644270u);r4=p;pc=t;goto out;}
L561ff3:steps+=3;
r1=LD(u32,4,(8546780u),5644275u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5620d5;
L562001:steps+=2;
{u32 x=LD(u8,1,(1296u+r1),5644289u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L562067;
L562009:steps+=2;
r7=r1;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5644304u,5644299u);r4=p;pc=t;goto out;}
L562010:steps+=5;
r6=LD(u32,4,(8546780u),5644304u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5644310u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5644312u);r4=p;}
{u32 x=r6,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5644324u,5644319u);r4=p;pc=t;goto out;}
L562024:steps+=5;
r6=LD(u32,4,(8546780u),5644324u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5644330u);r4=p;}
{u32 x=31u,p=r4-4;ST(u32,4,p,x,5644332u);r4=p;}
{u32 x=r6,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5644345u,5644340u);r4=p;pc=t;goto out;}
L562039:steps+=3;
r0=LD(u32,4,(8546780u),5644345u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5644350u);r4=p;}
{u32 t=5493280u,p=r4-4;ST(u32,4,p,5644356u,5644351u);r4=p;pc=t;goto out;}
L562044:steps+=7;
r0=LD(u32,4,(8546780u),5644356u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5644361u);r4=p;}
{u32 x=r0,y=(1328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5644368u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5644369u);r4=p;}
r1=8494984u;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5644380u,5644375u);r4=p;pc=t;goto out;}
L56205c:steps+=2;
r1=LD(u32,4,(8546780u),5644380u);
r7=16u;
L562067:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1296u+r1),5644391u)))<<0)&255u);
r0=LD(u32,4,(0u+r1),5644397u);
r0=LD(u32,4,(356u+r0),5644399u);
ST(u8,1,(8546747u),((r2>>0)&255u),5644405u);
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5644415u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5644418u,5644416u);r4=p;pc=t;goto out;}
L562082:steps+=3;
ST(u8,1,(2288u+r4),12u,5644418u);
{u32 x=LD(u32,4,(108u+r4),5644426u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5620a9;
L562090:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5644432u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5644434u);r4=p;}
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5644439u);r4=p;}
r1=8494984u;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5644450u,5644445u);r4=p;pc=t;goto out;}
L5620a2:steps+=1;
ST(u8,1,(8546747u),1u,5644450u);
L5620a9:steps+=6;
r0=LD(u32,4,(8546780u),5644457u);
ST(u8,1,(1296u+r0),((r3>>0)&255u),5644462u);
ST(u8,1,(1297u+r0),((r3>>0)&255u),5644468u);
ST(u8,1,(2288u+r4),7u,5644474u);
{u32 x=LD(u32,4,(112u+r4),5644482u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5620d5;
L5620c8:steps+=3;
r2=LD(u32,4,(92u+r4),5644488u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5644492u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5644498u,5644493u);r4=p;pc=t;goto out;}
L5620d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5620d5:steps+=4;
r0=(200u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5644508u);r4=p;}
r1=(120u+r4);
{u32 t=5653296u,p=r4-4;ST(u32,4,p,5644518u,5644513u);r4=p;pc=t;goto out;}
L5620e6:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=5639296u,p=r4-4;ST(u32,4,p,5644526u,5644521u);r4=p;pc=t;goto out;}
L5620ee:steps+=2;
{u32 x=LD(u32,4,(168u+r4),5644526u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L562107;
L5620f7:steps+=3;
r1=LD(u32,4,(148u+r4),5644535u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5644542u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5644548u,5644543u);r4=p;pc=t;goto out;}
L562104:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L562107:steps+=5;
{u32 x=LD(u32,4,(140u+r4),5644551u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r5,5644558u);
ST(u32,4,(164u+r4),r3,5644565u);
ST(u8,1,(148u+r4),((r3>>0)&255u),5644572u);
if(cf)goto L562132;
L562125:steps+=3;
r2=LD(u32,4,(120u+r4),5644581u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5644585u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5644591u,5644586u);r4=p;pc=t;goto out;}
L56212f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L562132:steps+=5;
{u32 x=LD(u32,4,(224u+r4),5644594u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r5,5644601u);
ST(u32,4,(136u+r4),r3,5644608u);
ST(u8,1,(120u+r4),((r3>>0)&255u),5644615u);
if(cf)goto L56215d;
L56214d:steps+=3;
r0=LD(u32,4,(204u+r4),5644621u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5644628u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5644634u,5644629u);r4=p;pc=t;goto out;}
L56215a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56215d:steps+=10;
r1=LD(u32,4,(2280u+r4),5644637u);
ST(u32,4,(0u+X->fs),r1,5644644u);
{u32 x=LD(u32,4,r4,5644651u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5644652u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5644653u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5644654u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5644655u);r4+=4;r3=x;}
r1=LD(u32,4,(2256u+r4),5644656u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5644670u,5644665u);r4=p;pc=t;goto out;}
L56217e:steps+=2;
{u32 x=r4,y=(2272u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5644676u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f562190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5644688u:goto L562190;
case 5644804u:goto L562204;
case 5644825u:goto L562219;
case 5644860u:goto L56223c;
case 5644887u:goto L562257;
case 5644896u:goto L562260;
case 5644913u:goto L562271;
case 5644937u:goto L562289;
case 5644943u:goto L56228f;
case 5644948u:goto L562294;
case 5644951u:goto L562297;
case 5644982u:goto L5622b6;
case 5644996u:goto L5622c4;
case 5645006u:goto L5622ce;
case 5645009u:goto L5622d1;
case 5645040u:goto L5622f0;
case 5645050u:goto L5622fa;
case 5645053u:goto L5622fd;
case 5645063u:goto L562307;
case 5645072u:goto L562310;
case 5645090u:goto L562322;
case 5645102u:goto L56232e;
case 5645106u:goto L562332;
case 5645115u:goto L56233b;
case 5645123u:goto L562343;
case 5645157u:goto L562365;
default:goto out_flags;}
L562190:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5644688u);r4=p;}
{u32 x=7822765u,p=r4-4;ST(u32,4,p,x,5644690u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5644695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5644701u);r4=p;}
{u32 x=r4,y=(2384u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5644708u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(2380u+r4),r0,5644715u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5644722u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5644723u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5644724u);r4=p;}
r0=LD(u32,4,(8474856u),5644725u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5644732u);r4=p;}
r0=(2400u+r4);
ST(u32,4,(0u+X->fs),r0,5644740u);
r0=LD(u32,4,(2416u+r4),5644746u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(24u+r4),r5,5644755u);
ST(u32,4,(24u+r7),15u,5644759u);
ST(u32,4,(20u+r7),r5,5644766u);
ST(u32,4,(28u+r4),r7,5644769u);
ST(u8,1,(4u+r7),0u,5644773u);
ST(u32,4,(2408u+r4),r5,5644777u);
r6=LD(u32,4,(184u+r0),5644784u);
r3=LD(u32,4,(180u+r0),5644790u);
ST(u32,4,(24u+r4),1u,5644796u);
L562204:steps+=6;
{u32 x=259u,p=r4-4;ST(u32,4,p,x,5644804u);r4=p;}
r0=(93u+r4);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5644813u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5644814u);r4=p;}
ST(u8,1,(100u+r4),0u,5644815u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5644825u,5644820u);r4=p;pc=t;goto out;}
L562219:steps+=11;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5644829u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5644834u);r4=p;}
r0=(108u+r4);
{u32 x=260u,p=r4-4;ST(u32,4,p,x,5644839u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5644844u);r4=p;}
r0=r6;
ST(u32,4,(44u+r4),r5,5644847u);
ST(u32,4,(48u+r4),r5,5644851u);
{u32 t=5646128u,p=r4-4;ST(u32,4,p,5644860u,5644855u);r4=p;pc=t;goto out;}
L56223c:steps+=6;
r0=(116u+r4);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r4),15u,5644867u);
ST(u32,4,(52u+r4),r5,5644875u);
ST(u8,1,(36u+r4),0u,5644879u);
r2=(1u+r0);
L562257:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5644887u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5644887u;goto out_flags;}goto L562257;}
L562260:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5644898u);r4=p;}
r1=(92u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5644903u);r4=p;}
r1=(40u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5644913u,5644908u);r4=p;pc=t;goto out;}
L562271:steps+=4;
r0=(32u+r4);
r1=(60u+r4);
ST(u32,4,(2408u+r4),1u,5644921u);
{u32 t=5646304u,p=r4-4;ST(u32,4,p,5644937u,5644932u);r4=p;pc=t;goto out;}
L562289:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5644937u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L562294;
L56228f:steps+=2;
r0=LD(u32,4,(4u+r0),5644943u);
goto L562297;
L562294:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L562297:steps+=11;
r2=LD(u32,4,(20u+r4),5644951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5644955u);r4=p;}
r0=LD(u32,4,(20u+r4),5644956u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5644960u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5644961u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5644962u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5644963u);r4=p;}
r1=(368u+r4);
{u32 x=8108412u,p=r4-4;ST(u32,4,p,x,5644971u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5644976u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5644982u,5644977u);r4=p;pc=t;goto out;}
L5622b6:steps+=4;
r6=16u;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(84u+r4),5644990u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5622d1;
L5622c4:steps+=3;
r2=LD(u32,4,(64u+r4),5644996u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5645000u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5645006u,5645001u);r4=p;pc=t;goto out;}
L5622ce:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5622d1:steps+=6;
ST(u8,1,(2408u+r4),0u,5645009u);
{u32 x=LD(u32,4,(56u+r4),5645017u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),15u,5645021u);
ST(u32,4,(80u+r4),r5,5645029u);
ST(u8,1,(64u+r4),0u,5645033u);
if(cf)goto L5622fd;
L5622f0:steps+=3;
r0=LD(u32,4,(36u+r4),5645040u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5645044u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5645050u,5645045u);r4=p;pc=t;goto out;}
L5622fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5622fd:steps+=2;
r0=(348u+r4);
r2=(1u+r0);
L562307:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5645063u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5645063u;goto out_flags;}goto L562307;}
L562310:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5645074u);r4=p;}
r1=(352u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5645082u);r4=p;}
r1=r7;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5645090u,5645085u);r4=p;pc=t;goto out;}
L562322:steps+=5;
r6=LD(u32,4,(4u+r3),5645090u);
r0=r3;
r3=LD(u32,4,(0u+r3),5645095u);
{u32 x=((r3>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562343;
L56232e:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L562343;
L562332:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5645106u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5645108u);r4=p;}
{u32 t=LD(u32,4,(7963040u),5645109u),p=r4-4;ST(u32,4,p,5645115u,5645109u);r4=p;pc=t;goto out;}
L56233b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5644804u;goto out_flags;}goto L562204;}
L562343:steps+=10;
r0=r7;
r1=LD(u32,4,(2400u+r4),5645125u);
ST(u32,4,(0u+X->fs),r1,5645132u);
{u32 x=LD(u32,4,r4,5645139u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5645140u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5645141u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5645142u);r4+=4;r3=x;}
r1=LD(u32,4,(2380u+r4),5645143u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5645157u,5645152u);r4=p;pc=t;goto out;}
L562365:steps+=2;
{u32 x=r4,y=(2396u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5645163u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f562370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5645168u:goto L562370;
case 5645286u:goto L5623e6;
case 5645375u:goto L56243f;
case 5645384u:goto L562448;
case 5645396u:goto L562454;
case 5645404u:goto L56245c;
case 5645409u:goto L562461;
case 5645419u:goto L56246b;
case 5645431u:goto L562477;
case 5645437u:goto L56247d;
case 5645447u:goto L562487;
case 5645489u:goto L5624b1;
case 5645496u:goto L5624b8;
case 5645500u:goto L5624bc;
case 5645532u:goto L5624dc;
case 5645573u:goto L562505;
case 5645581u:goto L56250d;
case 5645621u:goto L562535;
case 5645650u:goto L562552;
case 5645659u:goto L56255b;
case 5645679u:goto L56256f;
case 5645703u:goto L562587;
case 5645708u:goto L56258c;
case 5645713u:goto L562591;
case 5645716u:goto L562594;
case 5645758u:goto L5625be;
case 5645767u:goto L5625c7;
case 5645777u:goto L5625d1;
case 5645780u:goto L5625d4;
case 5645809u:goto L5625f1;
case 5645819u:goto L5625fb;
case 5645822u:goto L5625fe;
case 5645832u:goto L562608;
case 5645841u:goto L562611;
case 5645859u:goto L562623;
case 5645909u:goto L562655;
case 5645922u:goto L562662;
case 5645931u:goto L56266b;
case 5645949u:goto L56267d;
case 5645963u:goto L56268b;
case 5645990u:goto L5626a6;
case 5645993u:goto L5626a9;
case 5646005u:goto L5626b5;
case 5646013u:goto L5626bd;
case 5646019u:goto L5626c3;
case 5646038u:goto L5626d6;
case 5646051u:goto L5626e3;
case 5646060u:goto L5626ec;
case 5646078u:goto L5626fe;
case 5646112u:goto L562720;
default:goto out_flags;}
L562370:steps+=31;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5645168u);r4=p;}
{u32 x=7822669u,p=r4-4;ST(u32,4,p,x,5645170u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5645175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5645181u);r4=p;}
{u32 x=r4,y=(3092u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5645188u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(3088u+r4),r0,5645195u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5645202u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5645203u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5645204u);r4=p;}
r0=LD(u32,4,(8474856u),5645205u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5645212u);r4=p;}
r0=(3108u+r4);
ST(u32,4,(0u+X->fs),r0,5645220u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r3,5645228u);
ST(u32,4,(24u+r7),15u,5645232u);
ST(u32,4,(20u+r7),r3,5645239u);
ST(u32,4,(36u+r4),r7,5645242u);
r6=r1;
ST(u32,4,(16u+r4),r3,5645248u);
ST(u8,1,(4u+r7),((r3>>0)&255u),5645252u);
{u32 x=164u,p=r4-4;ST(u32,4,p,x,5645255u);r4=p;}
r0=(100u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5645264u);r4=p;}
ST(u32,4,(3124u+r4),r3,5645265u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5645272u);r4=p;}
ST(u32,4,(44u+r4),1u,5645273u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5645286u,5645281u);r4=p;pc=t;goto out;}
L5623e6:steps+=21;
r2=LD(u32,4,(196u+r6),5645286u);
r1=LD(u32,4,(184u+r6),5645292u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5645301u);r4=p;}
r0=3u;
ST(u32,4,(136u+r4),r2,5645307u);
r2=LD(u32,4,(8546840u),5645314u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5645320u);r4=p;}
ST(u32,4,(112u+r4),r0,5645321u);
ST(u32,4,(148u+r4),r0,5645325u);
ST(u32,4,(136u+r4),r0,5645332u);
r0=LD(u32,4,(8546836u),5645339u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5645344u);r4=p;}
ST(u32,4,(108u+r4),r1,5645345u);
r1=LD(u32,4,(180u+r6),5645349u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5645355u);r4=p;}
ST(u32,4,(136u+r4),r1,5645356u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5645363u);r4=p;}
r1=(116u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5645368u);r4=p;}
{u32 t=LD(u32,4,(7962864u),5645369u),p=r4-4;ST(u32,4,p,5645375u,5645369u);r4=p;pc=t;goto out;}
L56243f:steps+=3;
r6=LD(u32,4,(7963032u),5645375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5645381u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5645384u,5645382u);r4=p;pc=t;goto out;}
L562448:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5645384u);r4=p;}
{u32 x=332u,p=r4-4;ST(u32,4,p,x,5645385u);r4=p;}
{u32 t=LD(u32,4,(8546832u),5645390u),p=r4-4;ST(u32,4,p,5645396u,5645390u);r4=p;pc=t;goto out;}
L562454:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5626bd;
L56245c:steps+=1;
r5=16u;
L562461:steps+=2;
{u32 x=LD(u32,4,(120u+r4),5645409u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5626fe;
L56246b:steps+=3;
r0=LD(u32,4,(96u+r4),5645419u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5626fe;
L562477:steps+=2;
{u32 x=LD(u32,4,(16u+r4),5645431u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L562487;
L56247d:steps+=2;
{u32 x=LD(u32,4,(16u+r4),5645437u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5645437u);}
goto L56268b;
L562487:steps+=9;
r2=(520u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5645454u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5645459u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5645460u);r4=p;}
ST(u32,4,(532u+r4),536u,5645461u);
ST(u32,4,(548u+r4),512u,5645472u);
ST(u32,4,(40u+r4),r3,5645483u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5645489u,5645487u);r4=p;pc=t;goto out;}
L5624b1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5645489u);r4=p;}
{u32 t=LD(u32,4,(8546844u),5645490u),p=r4-4;ST(u32,4,p,5645496u,5645490u);r4=p;pc=t;goto out;}
L5624b8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56250d;
L5624bc:steps+=7;
{u32 x=18424u,p=r4-4;ST(u32,4,p,x,5645500u);r4=p;}
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5645505u);r4=p;}
r2=(268u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5645517u);r4=p;}
r0=(552u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5645525u);r4=p;}
{u32 t=LD(u32,4,(8546824u),5645526u),p=r4-4;ST(u32,4,p,5645532u,5645526u);r4=p;pc=t;goto out;}
L5624dc:steps+=12;
r1=LD(u32,4,(28u+r4),5645532u);
r0=LD(u32,4,(96u+r4),5645536u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5645540u);r4=p;}
r1=LD(u32,4,(124u+r4),5645541u);
r2=(264u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5645552u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5645553u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5645554u);r4=p;}
r2=(1072u+r4);
{u32 x=8108472u,p=r4-4;ST(u32,4,p,x,5645562u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5645567u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5645573u,5645568u);r4=p;pc=t;goto out;}
L562505:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5625fe;
L56250d:steps+=11;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5645585u);r4=p;}
r0=LD(u32,4,(100u+r4),5645586u);
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5645594u);r4=p;}
r2=(268u+r4);
{u32 x=260u,p=r4-4;ST(u32,4,p,x,5645602u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5645607u);r4=p;}
ST(u32,4,(40u+r4),r3,5645608u);
ST(u32,4,(36u+r4),r3,5645612u);
{u32 t=5646128u,p=r4-4;ST(u32,4,p,5645621u,5645616u);r4=p;pc=t;goto out;}
L562535:steps+=6;
r0=(276u+r4);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r4),15u,5645631u);
ST(u32,4,(60u+r4),r3,5645639u);
ST(u8,1,(44u+r4),((r3>>0)&255u),5645643u);
r2=(1u+r0);
L562552:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5645650u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5645650u;goto out_flags;}goto L562552;}
L56255b:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5645661u);r4=p;}
r0=(264u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5645669u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5645679u,5645674u);r4=p;pc=t;goto out;}
L56256f:steps+=4;
r0=(40u+r4);
r1=(68u+r4);
ST(u32,4,(3116u+r4),1u,5645687u);
{u32 t=5646304u,p=r4-4;ST(u32,4,p,5645703u,5645698u);r4=p;pc=t;goto out;}
L562587:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5645703u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L562591;
L56258c:steps+=2;
r0=LD(u32,4,(4u+r0),5645708u);
goto L562594;
L562591:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L562594:steps+=13;
r1=LD(u32,4,(20u+r4),5645716u);
r2=LD(u32,4,(24u+r4),5645720u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5645724u);r4=p;}
r0=LD(u32,4,(100u+r4),5645725u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5645729u);r4=p;}
r1=LD(u32,4,(128u+r4),5645730u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5645737u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5645738u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5645739u);r4=p;}
r2=(1076u+r4);
{u32 x=8108492u,p=r4-4;ST(u32,4,p,x,5645747u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5645752u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5645758u,5645753u);r4=p;pc=t;goto out;}
L5625be:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(92u+r4),5645761u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5625d4;
L5625c7:steps+=3;
r0=LD(u32,4,(72u+r4),5645767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5645771u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5645777u,5645772u);r4=p;pc=t;goto out;}
L5625d1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5625d4:steps+=6;
ST(u8,1,(3116u+r4),((r3>>0)&255u),5645780u);
{u32 x=LD(u32,4,(64u+r4),5645787u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),15u,5645791u);
ST(u32,4,(88u+r4),r3,5645799u);
ST(u8,1,(72u+r4),((r3>>0)&255u),5645803u);
if(cf)goto L5625fe;
L5625f1:steps+=3;
r1=LD(u32,4,(44u+r4),5645809u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5645813u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5645819u,5645814u);r4=p;pc=t;goto out;}
L5625fb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5625fe:steps+=2;
r0=(1056u+r4);
r2=(1u+r0);
L562608:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5645832u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5645832u;goto out_flags;}goto L562608;}
L562611:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5645843u);r4=p;}
r2=(1060u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5645851u);r4=p;}
r1=r7;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5645859u,5645854u);r4=p;pc=t;goto out;}
L562623:steps+=12;
r0=LD(u32,4,(160u+r4),5645859u);
r1=LD(u32,4,(156u+r4),5645866u);
r2=LD(u32,4,(152u+r4),5645873u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5645880u);r4=p;}
r0=LD(u32,4,(152u+r4),5645881u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5645888u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5645889u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5645890u);r4=p;}
r1=(1072u+r4);
{u32 x=8108520u,p=r4-4;ST(u32,4,p,x,5645898u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5645903u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5645909u,5645904u);r4=p;pc=t;goto out;}
L562655:steps+=3;
r0=(1080u+r4);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
L562662:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5645922u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5645922u;goto out_flags;}goto L562662;}
L56266b:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5645933u);r4=p;}
r2=(1060u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5645941u);r4=p;}
r1=r7;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5645949u,5645944u);r4=p;pc=t;goto out;}
L56267d:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5645949u);r4=p;}
{u32 x=8055656u,p=r4-4;ST(u32,4,p,x,5645951u);r4=p;}
r1=r7;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5645963u,5645958u);r4=p;pc=t;goto out;}
L56268b:steps+=10;
r0=LD(u32,4,(8546840u),5645963u);
r1=LD(u32,4,(8546836u),5645968u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5645974u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5645975u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5645976u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5645977u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5645978u);r4=p;}
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5645983u);r4=p;}
{u32 t=LD(u32,4,(7962864u),5645984u),p=r4-4;ST(u32,4,p,5645990u,5645984u);r4=p;pc=t;goto out;}
L5626a6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5645990u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5645993u,5645991u);r4=p;pc=t;goto out;}
L5626a9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5645993u);r4=p;}
{u32 x=332u,p=r4-4;ST(u32,4,p,x,5645994u);r4=p;}
{u32 t=LD(u32,4,(8546832u),5645999u),p=r4-4;ST(u32,4,p,5646005u,5645999u);r4=p;pc=t;goto out;}
L5626b5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5645409u;goto out_flags;}goto L562461;}
L5626bd:steps+=1;
{u32 t=LD(u32,4,(7962840u),5646013u),p=r4-4;ST(u32,4,p,5646019u,5646013u);r4=p;pc=t;goto out;}
L5626c3:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5646019u);r4=p;}
r0=(1060u+r4);
{u32 x=8108440u,p=r4-4;ST(u32,4,p,x,5646027u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5646032u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5646038u,5646033u);r4=p;pc=t;goto out;}
L5626d6:steps+=3;
r0=(1068u+r4);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
L5626e3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5646051u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5646051u;goto out_flags;}goto L5626e3;}
L5626ec:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5646062u);r4=p;}
r1=(1060u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5646070u);r4=p;}
r1=r7;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5646078u,5646073u);r4=p;pc=t;goto out;}
L5626fe:steps+=10;
r0=r7;
r1=LD(u32,4,(3108u+r4),5646080u);
ST(u32,4,(0u+X->fs),r1,5646087u);
{u32 x=LD(u32,4,r4,5646094u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5646095u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5646096u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5646097u);r4+=4;r3=x;}
r1=LD(u32,4,(3088u+r4),5646098u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5646112u,5646107u);r4=p;pc=t;goto out;}
L562720:steps+=2;
{u32 x=r4,y=(3104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5646118u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f562730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5646128u:goto L562730;
case 5646148u:goto L562744;
case 5646152u:goto L562748;
case 5646159u:goto L56274f;
case 5646181u:goto L562765;
case 5646185u:goto L562769;
case 5646193u:goto L562771;
case 5646221u:goto L56278d;
case 5646224u:goto L562790;
case 5646236u:goto L56279c;
case 5646238u:goto L56279e;
case 5646242u:goto L5627a2;
case 5646248u:goto L5627a8;
case 5646258u:goto L5627b2;
case 5646268u:goto L5627bc;
default:goto out_flags;}
L562730:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5646131u);r4=p;}
r7=r0;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,5646134u);r4=p;}
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5646140u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5646141u);r4=p;}
{u32 t=LD(u32,4,(7963020u),5646142u),p=r4-4;ST(u32,4,p,5646148u,5646142u);r4=p;pc=t;goto out;}
L562744:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56274f;
L562748:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5646154u);r4+=4;r7=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5646158u);r4+=4;goto out;}
L56274f:steps+=8;
r1=LD(u32,4,(40u+r4),5646159u);
r2=LD(u32,4,(36u+r4),5646163u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5646167u);r4=p;}
r6=LD(u32,4,(12u+r4),5646168u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5646172u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5646173u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5646174u);r4=p;}
{u32 t=LD(u32,4,(7963000u),5646175u),p=r4-4;ST(u32,4,p,5646181u,5646175u);r4=p;pc=t;goto out;}
L562765:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562771;
L562769:steps+=5;
{u32 x=LD(u32,4,r4,5646185u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5646188u);r4+=4;r7=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5646192u);r4+=4;goto out;}
L562771:steps+=11;
r0=LD(u32,4,(60u+r6),5646193u);
r1=LD(u16,2,(20u+r0+(r6<<0)),5646196u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5646203u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5646204u);r4=p;}
r5=LD(u16,2,(6u+r0),5646205u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(24u+r1+(r0<<0));
if((cf|zf))goto L5627b2;
L56278d:steps+=1;
r0=(16u+r1);
L562790:steps+=5;
r2=LD(u32,4,(0u+r0),5646224u);
r6=LD(u32,4,(4294967288u+r0),5646226u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4294967292u+r0),5646231u);
if(!(cf|zf))goto L56279e;
L56279c:steps+=1;
r2=r6;
L56279e:steps+=2;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5627a8;
L5627a2:steps+=3;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5627bc;
L5627a8:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5646224u;goto out_flags;}goto L562790;}
L5627b2:steps+=7;
{u32 x=LD(u32,4,r4,5646258u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5646259u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5646260u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5646263u);r4+=4;r7=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5646267u);r4+=4;goto out;}
L5627bc:steps+=13;
r2=LD(u32,4,(56u+r4),5646268u);
r0=LD(u32,4,(60u+r4),5646272u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,r4,5646279u);r4+=4;r5=x;}
ST(u32,4,(0u+r2),r3,5646280u);
{u32 x=LD(u32,4,r4,5646282u);r4+=4;r3=x;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0),r7,5646285u);
{u32 x=LD(u32,4,r4,5646287u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5646290u);r4+=4;r7=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5646294u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5627e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5646304u:goto L5627e0;
case 5646342u:goto L562806;
case 5646354u:goto L562812;
case 5646358u:goto L562816;
case 5646370u:goto L562822;
case 5646380u:goto L56282c;
case 5646385u:goto L562831;
case 5646391u:goto L562837;
case 5646401u:goto L562841;
case 5646410u:goto L56284a;
case 5646438u:goto L562866;
default:goto out_flags;}
L5627e0:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5646307u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5646308u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5646309u);r4=p;}
r7=r0;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5646316u);r4=p;}
r6=r1;
ST(u32,4,(24u+r4),0u,5646319u);
ST(u8,1,(20u+r4),92u,5646327u);
ST(u8,1,(16u+r4),47u,5646332u);
{u32 t=5283568u,p=r4-4;ST(u32,4,p,5646342u,5646337u);r4=p;pc=t;goto out;}
L562806:steps+=4;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5646346u);r4=p;}
r5=r0;
{u32 t=5283568u,p=r4-4;ST(u32,4,p,5646354u,5646349u);r4=p;pc=t;goto out;}
L562812:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L562822;
L562816:steps+=4;
r2=(16u+r4);
ST(u8,1,(16u+r4),92u,5646362u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5646367u);r4=p;}
goto L56282c;
L562822:steps+=3;
r0=(16u+r4);
ST(u8,1,(16u+r4),47u,5646374u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5646379u);r4=p;}
L56282c:steps+=1;
{u32 t=5283568u,p=r4-4;ST(u32,4,p,5646385u,5646380u);r4=p;pc=t;goto out;}
L562831:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5646387u);r4=p;}
if((sf^of))goto L56284a;
L562837:steps+=3;
r1=(1u+r0);
r2=r7;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5646401u,5646396u);r4=p;pc=t;goto out;}
L562841:steps+=6;
{u32 x=LD(u32,4,r4,5646401u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5646404u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5646405u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5646409u);r4+=4;goto out;}
L56284a:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5646410u);r4=p;}
ST(u32,4,(24u+r6),15u,5646412u);
ST(u32,4,(20u+r6),0u,5646419u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5646426u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,5646429u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5646438u,5646433u);r4=p;pc=t;goto out;}
L562866:steps+=6;
{u32 x=LD(u32,4,r4,5646438u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5646441u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5646442u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5646446u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f562870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5646448u:goto L562870;
case 5646522u:goto L5628ba;
case 5646537u:goto L5628c9;
case 5646546u:goto L5628d2;
case 5646552u:goto L5628d8;
case 5646562u:goto L5628e2;
case 5646571u:goto L5628eb;
case 5646580u:goto L5628f4;
case 5646584u:goto L5628f8;
case 5646589u:goto L5628fd;
case 5646596u:goto L562904;
case 5646610u:goto L562912;
case 5646615u:goto L562917;
case 5646630u:goto L562926;
case 5646635u:goto L56292b;
case 5646649u:goto L562939;
case 5646657u:goto L562941;
case 5646669u:goto L56294d;
case 5646678u:goto L562956;
case 5646698u:goto L56296a;
case 5646736u:goto L562990;
case 5646752u:goto L5629a0;
case 5646789u:goto L5629c5;
case 5646800u:goto L5629d0;
case 5646804u:goto L5629d4;
case 5646817u:goto L5629e1;
case 5646824u:goto L5629e8;
case 5646834u:goto L5629f2;
case 5646839u:goto L5629f7;
case 5646847u:goto L5629ff;
case 5646857u:goto L562a09;
case 5646875u:goto L562a1b;
case 5646877u:goto L562a1d;
case 5646887u:goto L562a27;
case 5646889u:goto L562a29;
case 5646915u:goto L562a43;
default:goto out_flags;}
L562870:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5646448u);r4=p;}
{u32 x=7876568u,p=r4-4;ST(u32,4,p,x,5646450u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5646455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5646461u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5646465u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5646472u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5646476u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5646477u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5646478u);r4=p;}
r0=LD(u32,4,(8474856u),5646479u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5646486u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,5646491u);
r0=LD(u32,4,(76u+r4),5646497u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),5646504u);
r7=LD(u32,4,(72u+r4),5646508u);
ST(u32,4,(20u+r4),r1,5646512u);
if(zf)goto L562a1d;
L5628ba:steps+=3;
{u32 x=r0,y=(257u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=LD(u32,4,(80u+r4),5646527u);
if(zf)goto L5629f7;
L5628c9:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L562a09;
L5628d2:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56294d;
L5628d8:steps+=2;
r6=8763712u;
{u32 t=5681376u,p=r4-4;ST(u32,4,p,5646562u,5646557u);r4=p;pc=t;goto out;}
L5628e2:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L562a09;
L5628eb:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L562a09;
L5628f4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L562941;
L5628f8:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L562941;
L5628fd:steps+=2;
r0=r6;
{u32 t=5680704u,p=r4-4;ST(u32,4,p,5646596u,5646591u);r4=p;pc=t;goto out;}
L562904:steps+=3;
{u32 x=LD(u32,4,(8495120u),5646596u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8495100u),5646603u);
if(!cf)goto L562917;
L562912:steps+=1;
r0=8495100u;
L562917:steps+=5;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5646615u);r4=p;}
{u32 x=8108552u,p=r4-4;ST(u32,4,p,x,5646617u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5646622u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5646623u);r4=p;}
{u32 t=LD(u32,4,(7963564u),5646624u),p=r4-4;ST(u32,4,p,5646630u,5646624u);r4=p;pc=t;goto out;}
L562926:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562941;
L56292b:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5646635u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5646637u);r4=p;}
{u32 x=5647936u,p=r4-4;ST(u32,4,p,x,5646639u);r4=p;}
{u32 t=7574130u,p=r4-4;ST(u32,4,p,5646649u,5646644u);r4=p;pc=t;goto out;}
L562939:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L562a27;
L562941:steps+=2;
ST(u8,1,(8546793u),1u,5646657u);
goto L562a09;
L56294d:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562a09;
L562956:steps+=4;
{u32 x=LD(u32,4,(8546852u),5646678u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8546852u),z,5646678u);}
{u32 x=8108588u,p=r4-4;ST(u32,4,p,x,5646684u);r4=p;}
r1=(28u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5646698u,5646693u);r4=p;pc=t;goto out;}
L56296a:steps+=13;
ST(u32,4,(64u+r4),r6,5646698u);
r1=LD(u32,4,(8546852u),5646702u);
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5646713u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5646713u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5629c5;
L562990:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5646736u);r4=p;}
{u32 x=8108600u,p=r4-4;ST(u32,4,p,x,5646738u);r4=p;}
r1=(32u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5646752u,5646747u);r4=p;pc=t;goto out;}
L5629a0:steps+=13;
r1=LD(u32,4,(8546852u),5646752u);
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5646763u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5646763u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r0+(r0<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5646736u;goto out_flags;}goto L562990;}
L5629c5:steps+=3;
{u32 x=LD(u32,4,(48u+r4),5646789u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r4),5646794u);
if(!cf)goto L5629d4;
L5629d0:steps+=1;
r0=(28u+r4);
L5629d4:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5646804u);r4=p;}
r0=LD(u32,4,(8546848u),5646805u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5646810u);r4=p;}
{u32 t=LD(u32,4,(7963548u),5646811u),p=r4-4;ST(u32,4,p,5646817u,5646811u);r4=p;pc=t;goto out;}
L5629e1:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5646817u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L562a09;
L5629e8:steps+=3;
r1=LD(u32,4,(28u+r4),5646824u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5646828u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5646834u,5646829u);r4=p;pc=t;goto out;}
L5629f2:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L562a09;
L5629f7:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8546800u),5646839u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562a09;
L5629ff:steps+=2;
r0=8763712u;
{u32 t=5680688u,p=r4-4;ST(u32,4,p,5646857u,5646852u);r4=p;pc=t;goto out;}
L562a09:steps+=7;
r2=LD(u32,4,(20u+r4),5646857u);
r0=LD(u32,4,(76u+r4),5646861u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5646865u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5646866u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5646867u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5646868u);r4=p;}
{u32 t=LD(u32,4,(7963788u),5646869u),p=r4-4;ST(u32,4,p,5646875u,5646869u);r4=p;pc=t;goto out;}
L562a1b:steps+=1;
goto L562a29;
L562a1d:steps+=2;
r0=8763712u;
{u32 t=5680688u,p=r4-4;ST(u32,4,p,5646887u,5646882u);r4=p;pc=t;goto out;}
L562a27:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L562a29:steps+=9;
r1=LD(u32,4,(56u+r4),5646889u);
ST(u32,4,(0u+X->fs),r1,5646893u);
{u32 x=LD(u32,4,r4,5646900u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5646901u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5646902u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5646903u);r4+=4;r5=x;}
r1=LD(u32,4,(36u+r4),5646904u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5646915u,5646910u);r4=p;pc=t;goto out;}
L562a43:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5646918u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f562a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5646928u:goto L562a50;
case 5646963u:goto L562a73;
case 5646979u:goto L562a83;
case 5646995u:goto L562a93;
case 5647039u:goto L562abf;
case 5647080u:goto L562ae8;
case 5647135u:goto L562b1f;
case 5647150u:goto L562b2e;
case 5647161u:goto L562b39;
case 5647199u:goto L562b5f;
case 5647218u:goto L562b72;
case 5647231u:goto L562b7f;
case 5647267u:goto L562ba3;
case 5647280u:goto L562bb0;
case 5647293u:goto L562bbd;
case 5647302u:goto L562bc6;
default:goto out_flags;}
L562a50:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5646928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5646937u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5646938u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5646939u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5646940u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=15u,p=r4-4;ST(u32,4,p,x,5646943u);r4=p;}
ST(u32,4,(36u+r4),r3,5646945u);
ST(u32,4,(44u+r4),r3,5646949u);
ST(u32,4,(48u+r4),r3,5646953u);
{u32 t=LD(u32,4,(7963688u),5646957u),p=r4-4;ST(u32,4,p,5646963u,5646957u);r4=p;pc=t;goto out;}
L562a73:steps+=4;
{u32 x=32512u,p=r4-4;ST(u32,4,p,x,5646963u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5646968u);r4=p;}
ST(u32,4,(68u+r4),r0,5646969u);
{u32 t=LD(u32,4,(7963500u),5646973u),p=r4-4;ST(u32,4,p,5646979u,5646973u);r4=p;pc=t;goto out;}
L562a83:steps+=4;
{u32 x=32513u,p=r4-4;ST(u32,4,p,x,5646979u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5646984u);r4=p;}
ST(u32,4,(64u+r4),r0,5646985u);
{u32 t=LD(u32,4,(7963640u),5646989u),p=r4-4;ST(u32,4,p,5646995u,5646989u);r4=p;pc=t;goto out;}
L562a93:steps+=9;
ST(u32,4,(52u+r4),r0,5646995u);
r0=LD(u32,4,(8542868u),5646999u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5647008u);r4=p;}
ST(u32,4,(52u+r4),r0,5647009u);
ST(u32,4,(40u+r4),5646448u,5647013u);
ST(u32,4,(72u+r4),8108604u,5647021u);
ST(u32,4,(68u+r4),r3,5647029u);
{u32 t=LD(u32,4,(7963772u),5647033u),p=r4-4;ST(u32,4,p,5647039u,5647033u);r4=p;pc=t;goto out;}
L562abf:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647039u);r4=p;}
{u32 x=2194276352u,p=r4-4;ST(u32,4,p,x,5647040u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5647049u);r4=p;}
ST(u32,4,(28u+r4),r3,5647050u);
ST(u32,4,(32u+r4),r3,5647054u);
ST(u32,4,(36u+r4),240u,5647058u);
ST(u32,4,(40u+r4),64u,5647066u);
{u32 t=LD(u32,4,(7963540u),5647074u),p=r4-4;ST(u32,4,p,5647080u,5647074u);r4=p;pc=t;goto out;}
L562ae8:steps+=19;
r0=LD(u32,4,(8542868u),5647080u);
r1=LD(u32,4,(28u+r4),5647085u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),5647089u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),5647093u);
{u32 x=r2,y=(LD(u32,4,(16u+r4),5647097u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647101u);r4=p;}
r7=LD(u32,4,(7963792u),5647102u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5647108u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647109u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647110u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5647111u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5647112u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5647113u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5647115u);r4=p;}
{u32 x=2194276352u,p=r4-4;ST(u32,4,p,x,5647117u);r4=p;}
{u32 x=8108624u,p=r4-4;ST(u32,4,p,x,5647122u);r4=p;}
{u32 x=8108604u,p=r4-4;ST(u32,4,p,x,5647127u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647132u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5647135u,5647133u);r4=p;pc=t;goto out;}
L562b1f:steps+=7;
r5=LD(u32,4,(7963668u),5647135u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647141u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5647142u);r4=p;}
r6=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647146u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5647147u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5647150u,5647148u);r4=p;pc=t;goto out;}
L562b2e:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647150u);r4=p;}
{u32 x=1000u,p=r4-4;ST(u32,4,p,x,5647151u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5647156u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5647158u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5647161u,5647159u);r4=p;pc=t;goto out;}
L562b39:steps+=14;
r0=LD(u32,4,(8542868u),5647161u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647166u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5647167u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647168u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5647169u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5647170u);r4=p;}
{u32 x=224u,p=r4-4;ST(u32,4,p,x,5647172u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5647177u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5647179u);r4=p;}
{u32 x=1342179328u,p=r4-4;ST(u32,4,p,x,5647181u);r4=p;}
{u32 x=8108588u,p=r4-4;ST(u32,4,p,x,5647186u);r4=p;}
{u32 x=8108644u,p=r4-4;ST(u32,4,p,x,5647191u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647196u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5647199u,5647197u);r4=p;pc=t;goto out;}
L562b5f:steps+=4;
{u32 x=LD(u8,1,(8486407u),5647199u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(7963812u),5647205u);
ST(u32,4,(8546848u),r0,5647211u);
if(!zf)goto L562b7f;
L562b72:steps+=6;
r1=LD(u32,4,(8546788u),5647218u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647224u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5647225u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5647226u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5647228u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5647231u,5647229u);r4=p;pc=t;goto out;}
L562b7f:steps+=14;
r2=LD(u32,4,(8542868u),5647231u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647237u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5647238u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647239u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5647240u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5647241u);r4=p;}
{u32 x=96u,p=r4-4;ST(u32,4,p,x,5647243u);r4=p;}
{u32 x=36u,p=r4-4;ST(u32,4,p,x,5647245u);r4=p;}
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5647247u);r4=p;}
{u32 x=1342177281u,p=r4-4;ST(u32,4,p,x,5647249u);r4=p;}
{u32 x=8108652u,p=r4-4;ST(u32,4,p,x,5647254u);r4=p;}
{u32 x=8108660u,p=r4-4;ST(u32,4,p,x,5647259u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647264u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5647267u,5647265u);r4=p;pc=t;goto out;}
L562ba3:steps+=3;
{u32 x=LD(u8,1,(8486407u),5647267u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546800u),r0,5647273u);
if(!zf)goto L562bbd;
L562bb0:steps+=6;
r1=LD(u32,4,(8546784u),5647280u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647286u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5647287u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5647288u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5647290u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5647293u,5647291u);r4=p;pc=t;goto out;}
L562bbd:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5647293u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5647295u);r4=p;}
{u32 t=LD(u32,4,(7963764u),5647296u),p=r4-4;ST(u32,4,p,5647302u,5647296u);r4=p;pc=t;goto out;}
L562bc6:steps+=7;
{u32 x=LD(u32,4,r4,5647302u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5647303u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5647304u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5647305u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5647308u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5647309u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f562bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5647312u:goto L562bd0;
case 5647328u:goto L562be0;
case 5647344u:goto L562bf0;
case 5647352u:goto L562bf8;
case 5647361u:goto L562c01;
case 5647366u:goto L562c06;
case 5647380u:goto L562c14;
case 5647386u:goto L562c1a;
case 5647394u:goto L562c22;
case 5647415u:goto L562c37;
case 5647421u:goto L562c3d;
case 5647429u:goto L562c45;
case 5647441u:goto L562c51;
case 5647455u:goto L562c5f;
case 5647461u:goto L562c65;
default:goto out_flags;}
L562bd0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647312u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5647313u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5647314u);r4=p;}
r7=LD(u32,4,(20u+r4),5647315u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L562c65;
L562be0:steps+=4;
{u32 x=r7,y=(273u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(16u+r4),5647334u);
r6=LD(u32,4,(28u+r4),5647338u);
if(!zf)goto L562c51;
L562bf0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8546796u),5647344u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562c1a;
L562bf8:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5647352u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647354u);r4=p;}
{u32 t=LD(u32,4,(7963764u),5647355u),p=r4-4;ST(u32,4,p,5647361u,5647355u);r4=p;pc=t;goto out;}
L562c01:steps+=1;
{u32 t=5652560u,p=r4-4;ST(u32,4,p,5647366u,5647361u);r4=p;pc=t;goto out;}
L562c06:steps+=6;
r0=LD(u32,4,(24u+r4),5647366u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5647370u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5647371u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5647372u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647373u);r4=p;}
{u32 t=LD(u32,4,(7963788u),5647374u),p=r4-4;ST(u32,4,p,5647380u,5647374u);r4=p;pc=t;goto out;}
L562c14:steps+=4;
{u32 x=LD(u32,4,r4,5647380u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5647381u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5647382u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5647383u);r4+=20;goto out;}
L562c1a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8546800u),5647386u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562c3d;
L562c22:steps+=7;
r0=LD(u32,4,(24u+r4),5647394u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5647398u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5647399u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5647400u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647401u);r4=p;}
ST(u8,1,(8546793u),1u,5647402u);
{u32 t=LD(u32,4,(7963788u),5647409u),p=r4-4;ST(u32,4,p,5647415u,5647409u);r4=p;pc=t;goto out;}
L562c37:steps+=4;
{u32 x=LD(u32,4,r4,5647415u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5647416u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5647417u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5647418u);r4+=20;goto out;}
L562c3d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8546804u),5647421u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562c51;
L562c45:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(8546792u),((r0>>0)&255u),5647431u);
ST(u8,1,(8546793u),((r0>>0)&255u),5647436u);
L562c51:steps+=6;
r0=LD(u32,4,(24u+r4),5647441u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5647445u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5647446u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5647447u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647448u);r4=p;}
{u32 t=LD(u32,4,(7963788u),5647449u),p=r4-4;ST(u32,4,p,5647455u,5647449u);r4=p;pc=t;goto out;}
L562c5f:steps+=4;
{u32 x=LD(u32,4,r4,5647455u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5647456u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5647457u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5647458u);r4+=20;goto out;}
L562c65:steps+=6;
{u32 x=LD(u32,4,r4,5647461u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5647462u);r4+=4;r6=x;}
ST(u8,1,(8546793u),1u,5647463u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5647472u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5647473u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f562c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5647488u:goto L562c80;
case 5647498u:goto L562c8a;
case 5647545u:goto L562cb9;
case 5647557u:goto L562cc5;
case 5647565u:goto L562ccd;
case 5647574u:goto L562cd6;
case 5647597u:goto L562ced;
case 5647604u:goto L562cf4;
case 5647613u:goto L562cfd;
case 5647631u:goto L562d0f;
case 5647636u:goto L562d14;
case 5647650u:goto L562d22;
case 5647670u:goto L562d36;
case 5647672u:goto L562d38;
case 5647680u:goto L562d40;
case 5647687u:goto L562d47;
case 5647704u:goto L562d58;
case 5647706u:goto L562d5a;
case 5647715u:goto L562d63;
case 5647732u:goto L562d74;
default:goto out_flags;}
L562c80:steps+=2;
r0=8208u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,5647498u,5647493u);r4=p;pc=t;goto out;}
L562c8a:steps+=11;
r0=LD(u32,4,(8474856u),5647498u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8200u+r4),r0,5647505u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647512u);r4=p;}
r3=LD(u32,4,(8220u+r4),5647513u);
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5647523u);r4=p;}
r6=LD(u32,4,(8220u+r4),5647524u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5647531u);r4=p;}
r7=LD(u32,4,(8236u+r4),5647532u);
if(zf)goto L562d5a;
L562cb9:steps+=2;
{u32 x=r3,y=(273u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562d47;
L562cc5:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8546796u),5647557u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562d38;
L562ccd:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5647565u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5647567u);r4=p;}
{u32 t=LD(u32,4,(7963764u),5647568u),p=r4-4;ST(u32,4,p,5647574u,5647568u);r4=p;pc=t;goto out;}
L562cd6:steps+=6;
r1=LD(u32,4,(8546808u),5647574u);
{u32 x=8192u,p=r4-4;ST(u32,4,p,x,5647580u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5647589u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5647590u);r4=p;}
{u32 t=LD(u32,4,(7963612u),5647591u),p=r4-4;ST(u32,4,p,5647597u,5647591u);r4=p;pc=t;goto out;}
L562ced:steps+=2;
r0=(16u+r4);
r2=(1u+r0);
L562cf4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5647604u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5647604u;goto out_flags;}goto L562cf4;}
L562cfd:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5647615u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5647620u);r4=p;}
r1=8494956u;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5647631u,5647626u);r4=p;pc=t;goto out;}
L562d0f:steps+=1;
{u32 t=5646928u,p=r4-4;ST(u32,4,p,5647636u,5647631u);r4=p;pc=t;goto out;}
L562d14:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5647636u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5647638u);r4=p;}
{u32 x=5647936u,p=r4-4;ST(u32,4,p,x,5647640u);r4=p;}
{u32 t=7574130u,p=r4-4;ST(u32,4,p,5647650u,5647645u);r4=p;pc=t;goto out;}
L562d22:steps+=7;
r0=LD(u32,4,(8244u+r4),5647650u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5647660u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5647661u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647662u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5647663u);r4=p;}
{u32 t=LD(u32,4,(7963788u),5647664u),p=r4-4;ST(u32,4,p,5647670u,5647664u);r4=p;pc=t;goto out;}
L562d36:steps+=1;
goto L562d63;
L562d38:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8546800u),5647672u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562d47;
L562d40:steps+=1;
ST(u8,1,(8546793u),1u,5647680u);
L562d47:steps+=6;
r0=LD(u32,4,(8232u+r4),5647687u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5647694u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5647695u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647696u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5647697u);r4=p;}
{u32 t=LD(u32,4,(7963788u),5647698u),p=r4-4;ST(u32,4,p,5647704u,5647698u);r4=p;pc=t;goto out;}
L562d58:steps+=1;
goto L562d63;
L562d5a:steps+=2;
ST(u8,1,(8546793u),1u,5647706u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L562d63:steps+=6;
r1=LD(u32,4,(8212u+r4),5647715u);
{u32 x=LD(u32,4,r4,5647722u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5647723u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5647724u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5647732u,5647727u);r4=p;pc=t;goto out;}
L562d74:steps+=2;
{u32 x=r4,y=(8208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5647738u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f562d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5647744u:goto L562d80;
case 5647811u:goto L562dc3;
case 5647828u:goto L562dd4;
case 5647833u:goto L562dd9;
case 5647836u:goto L562ddc;
case 5647847u:goto L562de7;
case 5647861u:goto L562df5;
case 5647868u:goto L562dfc;
case 5647888u:goto L562e10;
case 5647906u:goto L562e22;
default:goto out_flags;}
L562d80:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5647744u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5647750u);r4=p;}
{u32 x=7876523u,p=r4-4;ST(u32,4,p,x,5647752u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5647757u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5647763u);r4=p;}
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5647770u);r4=p;}
r0=LD(u32,4,(8474856u),5647771u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5647778u);r4=p;}
r0=(160u+r4);
ST(u32,4,(0u+X->fs),r0,5647786u);
r6=r1;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5647794u);r4=p;}
{u32 x=8108668u,p=r4-4;ST(u32,4,p,x,5647796u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5647805u);r4=p;}
{u32 t=5334128u,p=r4-4;ST(u32,4,p,5647811u,5647806u);r4=p;pc=t;goto out;}
L562dc3:steps+=3;
ST(u32,4,(168u+r4),0u,5647811u);
{u32 x=LD(u32,4,(24u+r6),5647822u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L562dd9;
L562dd4:steps+=2;
r0=LD(u32,4,(4u+r6),5647828u);
goto L562ddc;
L562dd9:steps+=1;
r0=(4u+r6);
L562ddc:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5647836u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5647841u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5647847u,5647842u);r4=p;pc=t;goto out;}
L562de7:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5647852u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5647861u,5647856u);r4=p;pc=t;goto out;}
L562df5:steps+=2;
r1=r6;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5647868u,5647863u);r4=p;pc=t;goto out;}
L562dfc:steps+=3;
r1=(104u+r4);
ST(u32,4,(168u+r4),4294967295u,5647872u);
{u32 t=5334368u,p=r4-4;ST(u32,4,p,5647888u,5647883u);r4=p;pc=t;goto out;}
L562e10:steps+=4;
r2=(104u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5647892u);r4=p;}
ST(u32,4,(108u+r4),7964476u,5647893u);
{u32 t=7470944u,p=r4-4;ST(u32,4,p,5647906u,5647901u);r4=p;pc=t;goto out;}
L562e22:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(160u+r4),5647909u);
ST(u32,4,(0u+X->fs),r1,5647916u);
{u32 x=LD(u32,4,r4,5647923u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5647924u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5647927u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5647928u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f562e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5647936u:goto L562e40;
case 5648047u:goto L562eaf;
case 5648059u:goto L562ebb;
case 5648120u:goto L562ef8;
case 5648167u:goto L562f27;
case 5648175u:goto L562f2f;
case 5648183u:goto L562f37;
case 5648188u:goto L562f3c;
case 5648203u:goto L562f4b;
case 5648220u:goto L562f5c;
case 5648249u:goto L562f79;
case 5648268u:goto L562f8c;
case 5648273u:goto L562f91;
case 5648286u:goto L562f9e;
case 5648291u:goto L562fa3;
case 5648316u:goto L562fbc;
case 5648342u:goto L562fd6;
case 5648371u:goto L562ff3;
case 5648397u:goto L56300d;
case 5648402u:goto L563012;
case 5648423u:goto L563027;
case 5648449u:goto L563041;
case 5648476u:goto L56305c;
case 5648486u:goto L563066;
case 5648499u:goto L563073;
case 5648502u:goto L563076;
case 5648542u:goto L56309e;
case 5648555u:goto L5630ab;
case 5648558u:goto L5630ae;
case 5648588u:goto L5630cc;
case 5648601u:goto L5630d9;
case 5648604u:goto L5630dc;
case 5648634u:goto L5630fa;
case 5648647u:goto L563107;
case 5648650u:goto L56310a;
case 5648680u:goto L563128;
case 5648693u:goto L563135;
case 5648696u:goto L563138;
case 5648726u:goto L563156;
case 5648739u:goto L563163;
case 5648742u:goto L563166;
case 5648777u:goto L563189;
case 5648787u:goto L563193;
case 5648790u:goto L563196;
case 5648799u:goto L56319f;
case 5648808u:goto L5631a8;
case 5648828u:goto L5631bc;
case 5648854u:goto L5631d6;
case 5648880u:goto L5631f0;
case 5648911u:goto L56320f;
case 5648932u:goto L563224;
case 5648961u:goto L563241;
case 5648993u:goto L563261;
case 5649019u:goto L56327b;
case 5649048u:goto L563298;
case 5649085u:goto L5632bd;
case 5649106u:goto L5632d2;
case 5649135u:goto L5632ef;
case 5649167u:goto L56330f;
case 5649193u:goto L563329;
case 5649222u:goto L563346;
case 5649251u:goto L563363;
case 5649272u:goto L563378;
case 5649301u:goto L563395;
case 5649333u:goto L5633b5;
case 5649359u:goto L5633cf;
case 5649388u:goto L5633ec;
case 5649417u:goto L563409;
case 5649438u:goto L56341e;
case 5649467u:goto L56343b;
case 5649499u:goto L56345b;
case 5649525u:goto L563475;
case 5649554u:goto L563492;
case 5649583u:goto L5634af;
case 5649604u:goto L5634c4;
case 5649631u:goto L5634df;
case 5649641u:goto L5634e9;
case 5649654u:goto L5634f6;
case 5649657u:goto L5634f9;
case 5649697u:goto L563521;
case 5649710u:goto L56352e;
case 5649713u:goto L563531;
case 5649743u:goto L56354f;
case 5649756u:goto L56355c;
case 5649759u:goto L56355f;
case 5649789u:goto L56357d;
case 5649802u:goto L56358a;
case 5649805u:goto L56358d;
case 5649835u:goto L5635ab;
case 5649848u:goto L5635b8;
case 5649851u:goto L5635bb;
case 5649881u:goto L5635d9;
case 5649894u:goto L5635e6;
case 5649897u:goto L5635e9;
case 5649927u:goto L563607;
case 5649940u:goto L563614;
case 5649943u:goto L563617;
case 5649973u:goto L563635;
case 5649986u:goto L563642;
case 5649989u:goto L563645;
case 5650019u:goto L563663;
case 5650032u:goto L563670;
case 5650035u:goto L563673;
case 5650065u:goto L563691;
case 5650078u:goto L56369e;
case 5650081u:goto L5636a1;
case 5650111u:goto L5636bf;
case 5650124u:goto L5636cc;
case 5650127u:goto L5636cf;
case 5650157u:goto L5636ed;
case 5650170u:goto L5636fa;
case 5650173u:goto L5636fd;
case 5650203u:goto L56371b;
case 5650216u:goto L563728;
case 5650219u:goto L56372b;
case 5650249u:goto L563749;
case 5650262u:goto L563756;
case 5650265u:goto L563759;
case 5650295u:goto L563777;
case 5650308u:goto L563784;
case 5650311u:goto L563787;
case 5650341u:goto L5637a5;
case 5650354u:goto L5637b2;
case 5650357u:goto L5637b5;
case 5650387u:goto L5637d3;
case 5650400u:goto L5637e0;
case 5650403u:goto L5637e3;
case 5650433u:goto L563801;
case 5650446u:goto L56380e;
case 5650449u:goto L563811;
case 5650479u:goto L56382f;
case 5650492u:goto L56383c;
case 5650495u:goto L56383f;
case 5650525u:goto L56385d;
case 5650538u:goto L56386a;
case 5650541u:goto L56386d;
case 5650571u:goto L56388b;
case 5650584u:goto L563898;
case 5650587u:goto L56389b;
case 5650617u:goto L5638b9;
case 5650630u:goto L5638c6;
case 5650633u:goto L5638c9;
case 5650663u:goto L5638e7;
case 5650676u:goto L5638f4;
case 5650679u:goto L5638f7;
case 5650709u:goto L563915;
case 5650722u:goto L563922;
case 5650725u:goto L563925;
case 5650755u:goto L563943;
case 5650768u:goto L563950;
case 5650771u:goto L563953;
case 5650798u:goto L56396e;
case 5650808u:goto L563978;
case 5650811u:goto L56397b;
case 5650829u:goto L56398d;
case 5650839u:goto L563997;
case 5650842u:goto L56399a;
case 5650860u:goto L5639ac;
case 5650870u:goto L5639b6;
case 5650873u:goto L5639b9;
case 5650902u:goto L5639d6;
case 5650915u:goto L5639e3;
case 5650918u:goto L5639e6;
case 5650930u:goto L5639f2;
case 5650942u:goto L5639fe;
case 5650971u:goto L563a1b;
case 5650996u:goto L563a34;
case 5651022u:goto L563a4e;
case 5651048u:goto L563a68;
case 5651074u:goto L563a82;
case 5651101u:goto L563a9d;
case 5651108u:goto L563aa4;
case 5651118u:goto L563aae;
case 5651121u:goto L563ab1;
case 5651149u:goto L563acd;
case 5651159u:goto L563ad7;
case 5651162u:goto L563ada;
case 5651180u:goto L563aec;
case 5651190u:goto L563af6;
case 5651193u:goto L563af9;
case 5651222u:goto L563b16;
case 5651235u:goto L563b23;
case 5651238u:goto L563b26;
case 5651254u:goto L563b36;
case 5651261u:goto L563b3d;
case 5651288u:goto L563b58;
case 5651300u:goto L563b64;
case 5651309u:goto L563b6d;
case 5651316u:goto L563b74;
case 5651349u:goto L563b95;
case 5651363u:goto L563ba3;
case 5651383u:goto L563bb7;
case 5651408u:goto L563bd0;
case 5651434u:goto L563bea;
case 5651461u:goto L563c05;
case 5651468u:goto L563c0c;
case 5651478u:goto L563c16;
case 5651481u:goto L563c19;
case 5651515u:goto L563c3b;
case 5651528u:goto L563c48;
case 5651531u:goto L563c4b;
case 5651556u:goto L563c64;
case 5651593u:goto L563c89;
case 5651622u:goto L563ca6;
case 5651651u:goto L563cc3;
case 5651680u:goto L563ce0;
case 5651706u:goto L563cfa;
case 5651735u:goto L563d17;
case 5651764u:goto L563d34;
case 5651787u:goto L563d4b;
case 5651813u:goto L563d65;
case 5651839u:goto L563d7f;
case 5651871u:goto L563d9f;
case 5651881u:goto L563da9;
case 5651891u:goto L563db3;
case 5651894u:goto L563db6;
case 5651922u:goto L563dd2;
case 5651932u:goto L563ddc;
case 5651935u:goto L563ddf;
case 5651953u:goto L563df1;
case 5651963u:goto L563dfb;
case 5651966u:goto L563dfe;
case 5651987u:goto L563e13;
case 5652000u:goto L563e20;
case 5652003u:goto L563e23;
case 5652033u:goto L563e41;
case 5652046u:goto L563e4e;
case 5652049u:goto L563e51;
case 5652079u:goto L563e6f;
case 5652092u:goto L563e7c;
case 5652095u:goto L563e7f;
case 5652125u:goto L563e9d;
case 5652138u:goto L563eaa;
case 5652141u:goto L563ead;
case 5652171u:goto L563ecb;
case 5652184u:goto L563ed8;
case 5652187u:goto L563edb;
case 5652217u:goto L563ef9;
case 5652230u:goto L563f06;
case 5652233u:goto L563f09;
case 5652263u:goto L563f27;
case 5652276u:goto L563f34;
case 5652279u:goto L563f37;
case 5652317u:goto L563f5d;
case 5652330u:goto L563f6a;
case 5652333u:goto L563f6d;
case 5652377u:goto L563f99;
case 5652386u:goto L563fa2;
case 5652399u:goto L563faf;
case 5652402u:goto L563fb2;
case 5652432u:goto L563fd0;
case 5652445u:goto L563fdd;
case 5652448u:goto L563fe0;
case 5652485u:goto L564005;
case 5652494u:goto L56400e;
case 5652507u:goto L56401b;
case 5652510u:goto L56401e;
case 5652542u:goto L56403e;
default:goto out_flags;}
L562e40:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5647936u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5647942u);r4=p;}
{u32 x=7876453u,p=r4-4;ST(u32,4,p,x,5647944u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5647949u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5647955u);r4=p;}
{u32 x=r4,y=(936u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5647962u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(928u+r4),r0,5647969u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647976u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5647977u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5647978u);r4=p;}
r0=LD(u32,4,(8474856u),5647979u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5647986u);r4=p;}
r0=(952u+r4);
ST(u32,4,(0u+X->fs),r0,5647994u);
{u32 x=38u,p=r4-4;ST(u32,4,p,x,5648000u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=15u;
{u32 x=8108680u,p=r4-4;ST(u32,4,p,x,5648009u);r4=p;}
r1=(896u+r4);
ST(u32,4,(920u+r4),r6,5648021u);
ST(u32,4,(916u+r4),r3,5648028u);
ST(u8,1,(900u+r4),((r3>>0)&255u),5648035u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5648047u,5648042u);r4=p;pc=t;goto out;}
L562eaf:steps+=2;
ST(u32,4,(960u+r4),r3,5648047u);
{u32 t=4811392u,p=r4-4;ST(u32,4,p,5648059u,5648054u);r4=p;pc=t;goto out;}
L562ebb:steps+=16;
ST(u32,4,(64u+r4),r0,5648059u);
ST(u8,1,(69u+r0),1u,5648063u);
r0=LD(u32,4,(64u+r4),5648067u);
ST(u32,4,(4u+r0),r0,5648071u);
r0=LD(u32,4,(64u+r4),5648074u);
ST(u32,4,(0u+r0),r0,5648078u);
r0=LD(u32,4,(64u+r4),5648080u);
ST(u32,4,(8u+r0),r0,5648084u);
ST(u32,4,(68u+r4),r3,5648087u);
ST(u8,1,(960u+r4),1u,5648091u);
r1=LD(u32,4,(8546780u),5648099u);
r0=LD(u32,4,(0u+r1),5648105u);
r0=LD(u32,4,(164u+r0),5648107u);
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5648117u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5648120u,5648118u);r4=p;pc=t;goto out;}
L562ef8:steps+=9;
ST(u32,4,(884u+r4),r6,5648120u);
ST(u32,4,(880u+r4),r3,5648127u);
ST(u8,1,(864u+r4),((r3>>0)&255u),5648134u);
ST(u8,1,(960u+r4),2u,5648141u);
r1=LD(u32,4,(64u+r4),5648149u);
r2=LD(u32,4,(0u+r1),5648153u);
r0=(60u+r4);
ST(u32,4,(24u+r4),r2,5648159u);
ST(u32,4,(20u+r4),r0,5648163u);
L562f27:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(64u+r4),5648169u);
if(zf)goto L562f37;
L562f2f:steps+=3;
r1=(60u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L562f3c;
L562f37:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5648188u,5648183u);r4=p;pc=t;goto out;}
L562f3c:steps+=3;
{u32 x=LD(u32,4,(24u+r4),5648188u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=8108768u;
if(zf)goto L5631a8;
L562f4b:steps+=4;
r2=(888u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5648210u);r4=p;}
r6=(36u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5648220u,5648215u);r4=p;pc=t;goto out;}
L562f5c:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5648223u);r4=p;}
r7=8108724u;
r6=(220u+r4);
ST(u8,1,(964u+r4),3u,5648236u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5648249u,5648244u);r4=p;pc=t;goto out;}
L562f79:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(960u+r4),4u,5648254u);
{u32 x=LD(u32,4,(20u+r4),5648262u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562f91;
L562f8c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5648273u,5648268u);r4=p;pc=t;goto out;}
L562f91:steps+=4;
r0=LD(u32,4,(24u+r4),5648273u);
r1=LD(u32,4,(20u+r4),5648277u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5648281u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562fa3;
L562f9e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5648291u,5648286u);r4=p;pc=t;goto out;}
L562fa3:steps+=7;
r0=LD(u32,4,(24u+r4),5648291u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5648298u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5648299u);r4=p;}
r6=(308u+r4);
ST(u32,4,(36u+r4),r0,5648307u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5648316u,5648311u);r4=p;pc=t;goto out;}
L562fbc:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5648316u);r4=p;}
r7=8108720u;
r6=(508u+r4);
ST(u8,1,(972u+r4),5u,5648329u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5648342u,5648337u);r4=p;pc=t;goto out;}
L562fd6:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5648345u);r4=p;}
r7=8055656u;
r6=(444u+r4);
ST(u8,1,(964u+r4),6u,5648358u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5648371u,5648366u);r4=p;pc=t;goto out;}
L562ff3:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(960u+r4),7u,5648376u);
r2=LD(u32,4,(24u+r4),5648384u);
r0=LD(u32,4,(20u+r4),5648388u);
{u32 x=r2,y=(LD(u32,4,(4u+r0),5648392u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L563012;
L56300d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5648402u,5648397u);r4=p;pc=t;goto out;}
L563012:steps+=6;
r1=LD(u32,4,(28u+r4),5648402u);
{u32 x=r1,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5648409u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5648410u);r4=p;}
r6=(392u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5648423u,5648418u);r4=p;pc=t;goto out;}
L563027:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5648423u);r4=p;}
r7=8055656u;
r6=(480u+r4);
ST(u8,1,(972u+r4),8u,5648436u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5648449u,5648444u);r4=p;pc=t;goto out;}
L563041:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5648452u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5648454u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5648455u);r4=p;}
r1=(872u+r4);
ST(u8,1,(972u+r4),9u,5648463u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5648476u,5648471u);r4=p;pc=t;goto out;}
L56305c:steps+=2;
{u32 x=LD(u32,4,(492u+r4),5648476u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L563076;
L563066:steps+=3;
r2=LD(u32,4,(472u+r4),5648486u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5648493u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5648499u,5648494u);r4=p;pc=t;goto out;}
L563073:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563076:steps+=7;
r6=16u;
{u32 x=LD(u32,4,(408u+r4),5648507u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(492u+r4),r7,5648519u);
ST(u32,4,(488u+r4),r3,5648526u);
ST(u8,1,(472u+r4),((r3>>0)&255u),5648533u);
if(cf)goto L5630ae;
L56309e:steps+=3;
r0=LD(u32,4,(388u+r4),5648542u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5648549u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5648555u,5648550u);r4=p;pc=t;goto out;}
L5630ab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5630ae:steps+=5;
{u32 x=LD(u32,4,(464u+r4),5648558u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(408u+r4),r7,5648565u);
ST(u32,4,(404u+r4),r3,5648572u);
ST(u8,1,(388u+r4),((r3>>0)&255u),5648579u);
if(cf)goto L5630dc;
L5630cc:steps+=3;
r1=LD(u32,4,(444u+r4),5648588u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5648595u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5648601u,5648596u);r4=p;pc=t;goto out;}
L5630d9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5630dc:steps+=5;
{u32 x=LD(u32,4,(520u+r4),5648604u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(464u+r4),r7,5648611u);
ST(u32,4,(460u+r4),r3,5648618u);
ST(u8,1,(444u+r4),((r3>>0)&255u),5648625u);
if(cf)goto L56310a;
L5630fa:steps+=3;
r2=LD(u32,4,(500u+r4),5648634u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5648641u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5648647u,5648642u);r4=p;pc=t;goto out;}
L563107:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56310a:steps+=5;
{u32 x=LD(u32,4,(324u+r4),5648650u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(520u+r4),r7,5648657u);
ST(u32,4,(516u+r4),r3,5648664u);
ST(u8,1,(500u+r4),((r3>>0)&255u),5648671u);
if(cf)goto L563138;
L563128:steps+=3;
r0=LD(u32,4,(304u+r4),5648680u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5648687u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5648693u,5648688u);r4=p;pc=t;goto out;}
L563135:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563138:steps+=5;
{u32 x=LD(u32,4,(240u+r4),5648696u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(324u+r4),r7,5648703u);
ST(u32,4,(320u+r4),r3,5648710u);
ST(u8,1,(304u+r4),((r3>>0)&255u),5648717u);
if(cf)goto L563166;
L563156:steps+=3;
r1=LD(u32,4,(220u+r4),5648726u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5648733u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5648739u,5648734u);r4=p;pc=t;goto out;}
L563163:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563166:steps+=6;
ST(u8,1,(960u+r4),2u,5648742u);
{u32 x=LD(u32,4,(56u+r4),5648750u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(240u+r4),r7,5648754u);
ST(u32,4,(236u+r4),r3,5648761u);
ST(u8,1,(220u+r4),((r3>>0)&255u),5648768u);
if(cf)goto L563196;
L563189:steps+=3;
r2=LD(u32,4,(36u+r4),5648777u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5648781u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5648787u,5648782u);r4=p;pc=t;goto out;}
L563193:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563196:steps+=2;
r6=(20u+r4);
{u32 t=4812240u,p=r4-4;ST(u32,4,p,5648799u,5648794u);r4=p;pc=t;goto out;}
L56319f:steps+=2;
r0=LD(u32,4,(20u+r4),5648799u);
{if(steps>=X->end){pc=5648167u;goto out_flags;}goto L562f27;}
L5631a8:steps+=4;
r0=(888u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5648815u);r4=p;}
r6=(528u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5648828u,5648823u);r4=p;pc=t;goto out;}
L5631bc:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5648831u);r4=p;}
r7=8108988u;
r6=(36u+r4);
ST(u8,1,(964u+r4),10u,5648841u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5648854u,5648849u);r4=p;pc=t;goto out;}
L5631d6:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5648857u);r4=p;}
r7=8055656u;
r6=(76u+r4);
ST(u8,1,(964u+r4),11u,5648867u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5648880u,5648875u);r4=p;pc=t;goto out;}
L5631f0:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(960u+r4),12u,5648883u);
r1=LD(u32,4,(8546780u),5648891u);
{u32 x=r1,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5648900u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5648901u);r4=p;}
r6=(108u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5648911u,5648906u);r4=p;pc=t;goto out;}
L56320f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5648911u);r4=p;}
r6=(140u+r4);
ST(u8,1,(972u+r4),13u,5648919u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5648932u,5648927u);r4=p;pc=t;goto out;}
L563224:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5648935u);r4=p;}
r7=8108768u;
r6=(332u+r4);
ST(u8,1,(964u+r4),14u,5648948u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5648961u,5648956u);r4=p;pc=t;goto out;}
L563241:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(888u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5648971u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5648972u);r4=p;}
r6=(252u+r4);
ST(u8,1,(968u+r4),15u,5648980u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5648993u,5648988u);r4=p;pc=t;goto out;}
L563261:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5648993u);r4=p;}
r7=8108936u;
r6=(200u+r4);
ST(u8,1,(972u+r4),16u,5649006u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5649019u,5649014u);r4=p;pc=t;goto out;}
L56327b:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649022u);r4=p;}
r7=8055656u;
r6=(360u+r4);
ST(u8,1,(964u+r4),17u,5649035u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5649048u,5649043u);r4=p;pc=t;goto out;}
L563298:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(960u+r4),18u,5649051u);
r1=LD(u32,4,(8546780u),5649059u);
{u32 x=r1,y=(920u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5649071u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649072u);r4=p;}
r6=(420u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5649085u,5649080u);r4=p;pc=t;goto out;}
L5632bd:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649085u);r4=p;}
r6=(284u+r4);
ST(u8,1,(972u+r4),19u,5649093u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5649106u,5649101u);r4=p;pc=t;goto out;}
L5632d2:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649109u);r4=p;}
r7=8108768u;
r6=(164u+r4);
ST(u8,1,(964u+r4),20u,5649122u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5649135u,5649130u);r4=p;pc=t;goto out;}
L5632ef:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(888u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5649145u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649146u);r4=p;}
r6=(616u+r4);
ST(u8,1,(968u+r4),21u,5649154u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5649167u,5649162u);r4=p;pc=t;goto out;}
L56330f:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649167u);r4=p;}
r7=8108884u;
r6=(704u+r4);
ST(u8,1,(972u+r4),22u,5649180u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5649193u,5649188u);r4=p;pc=t;goto out;}
L563329:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649196u);r4=p;}
r7=8055656u;
r6=(752u+r4);
ST(u8,1,(964u+r4),23u,5649209u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5649222u,5649217u);r4=p;pc=t;goto out;}
L563346:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8494956u,p=r4-4;ST(u32,4,p,x,5649225u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649230u);r4=p;}
r6=(840u+r4);
ST(u8,1,(968u+r4),24u,5649238u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5649251u,5649246u);r4=p;pc=t;goto out;}
L563363:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649251u);r4=p;}
r6=(788u+r4);
ST(u8,1,(972u+r4),25u,5649259u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5649272u,5649267u);r4=p;pc=t;goto out;}
L563378:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649275u);r4=p;}
r7=8108768u;
r6=(556u+r4);
ST(u8,1,(964u+r4),26u,5649288u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5649301u,5649296u);r4=p;pc=t;goto out;}
L563395:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(888u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5649311u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649312u);r4=p;}
r6=(644u+r4);
ST(u8,1,(968u+r4),27u,5649320u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5649333u,5649328u);r4=p;pc=t;goto out;}
L5633b5:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649333u);r4=p;}
r7=8108828u;
r6=(592u+r4);
ST(u8,1,(972u+r4),28u,5649346u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5649359u,5649354u);r4=p;pc=t;goto out;}
L5633cf:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649362u);r4=p;}
r7=8055656u;
r6=(724u+r4);
ST(u8,1,(964u+r4),29u,5649375u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5649388u,5649383u);r4=p;pc=t;goto out;}
L5633ec:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8494900u,p=r4-4;ST(u32,4,p,x,5649391u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649396u);r4=p;}
r6=(812u+r4);
ST(u8,1,(968u+r4),30u,5649404u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5649417u,5649412u);r4=p;pc=t;goto out;}
L563409:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649417u);r4=p;}
r6=(676u+r4);
ST(u8,1,(972u+r4),31u,5649425u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5649438u,5649433u);r4=p;pc=t;goto out;}
L56341e:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649441u);r4=p;}
r7=8108768u;
r6=(472u+r4);
ST(u8,1,(964u+r4),32u,5649454u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5649467u,5649462u);r4=p;pc=t;goto out;}
L56343b:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(888u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5649477u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649478u);r4=p;}
r6=(392u+r4);
ST(u8,1,(968u+r4),33u,5649486u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5649499u,5649494u);r4=p;pc=t;goto out;}
L56345b:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649499u);r4=p;}
r7=8108772u;
r6=(452u+r4);
ST(u8,1,(972u+r4),34u,5649512u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5649525u,5649520u);r4=p;pc=t;goto out;}
L563475:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649528u);r4=p;}
r7=8055656u;
r6=(500u+r4);
ST(u8,1,(964u+r4),35u,5649541u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5649554u,5649549u);r4=p;pc=t;goto out;}
L563492:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8494928u,p=r4-4;ST(u32,4,p,x,5649557u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649562u);r4=p;}
r6=(308u+r4);
ST(u8,1,(968u+r4),36u,5649570u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5649583u,5649578u);r4=p;pc=t;goto out;}
L5634af:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649583u);r4=p;}
r6=(228u+r4);
ST(u8,1,(972u+r4),37u,5649591u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5649604u,5649599u);r4=p;pc=t;goto out;}
L5634c4:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5649607u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5649609u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649610u);r4=p;}
r1=(872u+r4);
ST(u8,1,(972u+r4),38u,5649618u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5649631u,5649626u);r4=p;pc=t;goto out;}
L5634df:steps+=2;
{u32 x=LD(u32,4,(240u+r4),5649631u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5634f9;
L5634e9:steps+=3;
r0=LD(u32,4,(220u+r4),5649641u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649648u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5649654u,5649649u);r4=p;pc=t;goto out;}
L5634f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5634f9:steps+=7;
r7=16u;
{u32 x=LD(u32,4,(324u+r4),5649662u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(240u+r4),r6,5649674u);
ST(u32,4,(236u+r4),r3,5649681u);
ST(u8,1,(220u+r4),((r3>>0)&255u),5649688u);
if(cf)goto L563531;
L563521:steps+=3;
r1=LD(u32,4,(304u+r4),5649697u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5649704u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5649710u,5649705u);r4=p;pc=t;goto out;}
L56352e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563531:steps+=5;
{u32 x=LD(u32,4,(520u+r4),5649713u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(324u+r4),r6,5649720u);
ST(u32,4,(320u+r4),r3,5649727u);
ST(u8,1,(304u+r4),((r3>>0)&255u),5649734u);
if(cf)goto L56355f;
L56354f:steps+=3;
r2=LD(u32,4,(500u+r4),5649743u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5649750u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5649756u,5649751u);r4=p;pc=t;goto out;}
L56355c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56355f:steps+=5;
{u32 x=LD(u32,4,(464u+r4),5649759u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(520u+r4),r6,5649766u);
ST(u32,4,(516u+r4),r3,5649773u);
ST(u8,1,(500u+r4),((r3>>0)&255u),5649780u);
if(cf)goto L56358d;
L56357d:steps+=3;
r0=LD(u32,4,(444u+r4),5649789u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649796u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5649802u,5649797u);r4=p;pc=t;goto out;}
L56358a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56358d:steps+=5;
{u32 x=LD(u32,4,(408u+r4),5649805u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(464u+r4),r6,5649812u);
ST(u32,4,(460u+r4),r3,5649819u);
ST(u8,1,(444u+r4),((r3>>0)&255u),5649826u);
if(cf)goto L5635bb;
L5635ab:steps+=3;
r1=LD(u32,4,(388u+r4),5649835u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5649842u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5649848u,5649843u);r4=p;pc=t;goto out;}
L5635b8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5635bb:steps+=5;
{u32 x=LD(u32,4,(492u+r4),5649851u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(408u+r4),r6,5649858u);
ST(u32,4,(404u+r4),r3,5649865u);
ST(u8,1,(388u+r4),((r3>>0)&255u),5649872u);
if(cf)goto L5635e9;
L5635d9:steps+=3;
r2=LD(u32,4,(472u+r4),5649881u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5649888u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5649894u,5649889u);r4=p;pc=t;goto out;}
L5635e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5635e9:steps+=5;
{u32 x=LD(u32,4,(688u+r4),5649897u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(492u+r4),r6,5649904u);
ST(u32,4,(488u+r4),r3,5649911u);
ST(u8,1,(472u+r4),((r3>>0)&255u),5649918u);
if(cf)goto L563617;
L563607:steps+=3;
r0=LD(u32,4,(668u+r4),5649927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649934u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5649940u,5649935u);r4=p;pc=t;goto out;}
L563614:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563617:steps+=5;
{u32 x=LD(u32,4,(828u+r4),5649943u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(688u+r4),r6,5649950u);
ST(u32,4,(684u+r4),r3,5649957u);
ST(u8,1,(668u+r4),((r3>>0)&255u),5649964u);
if(cf)goto L563645;
L563635:steps+=3;
r1=LD(u32,4,(808u+r4),5649973u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5649980u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5649986u,5649981u);r4=p;pc=t;goto out;}
L563642:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563645:steps+=5;
{u32 x=LD(u32,4,(744u+r4),5649989u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(828u+r4),r6,5649996u);
ST(u32,4,(824u+r4),r3,5650003u);
ST(u8,1,(808u+r4),((r3>>0)&255u),5650010u);
if(cf)goto L563673;
L563663:steps+=3;
r2=LD(u32,4,(724u+r4),5650019u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5650026u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5650032u,5650027u);r4=p;pc=t;goto out;}
L563670:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563673:steps+=5;
{u32 x=LD(u32,4,(604u+r4),5650035u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(744u+r4),r6,5650042u);
ST(u32,4,(740u+r4),r3,5650049u);
ST(u8,1,(724u+r4),((r3>>0)&255u),5650056u);
if(cf)goto L5636a1;
L563691:steps+=3;
r0=LD(u32,4,(584u+r4),5650065u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5650072u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5650078u,5650073u);r4=p;pc=t;goto out;}
L56369e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5636a1:steps+=5;
{u32 x=LD(u32,4,(660u+r4),5650081u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(604u+r4),r6,5650088u);
ST(u32,4,(600u+r4),r3,5650095u);
ST(u8,1,(584u+r4),((r3>>0)&255u),5650102u);
if(cf)goto L5636cf;
L5636bf:steps+=3;
r1=LD(u32,4,(640u+r4),5650111u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5650118u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5650124u,5650119u);r4=p;pc=t;goto out;}
L5636cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5636cf:steps+=5;
{u32 x=LD(u32,4,(576u+r4),5650127u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(660u+r4),r6,5650134u);
ST(u32,4,(656u+r4),r3,5650141u);
ST(u8,1,(640u+r4),((r3>>0)&255u),5650148u);
if(cf)goto L5636fd;
L5636ed:steps+=3;
r2=LD(u32,4,(556u+r4),5650157u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5650164u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5650170u,5650165u);r4=p;pc=t;goto out;}
L5636fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5636fd:steps+=5;
{u32 x=LD(u32,4,(800u+r4),5650173u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(576u+r4),r6,5650180u);
ST(u32,4,(572u+r4),r3,5650187u);
ST(u8,1,(556u+r4),((r3>>0)&255u),5650194u);
if(cf)goto L56372b;
L56371b:steps+=3;
r0=LD(u32,4,(780u+r4),5650203u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5650210u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5650216u,5650211u);r4=p;pc=t;goto out;}
L563728:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56372b:steps+=5;
{u32 x=LD(u32,4,(856u+r4),5650219u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(800u+r4),r6,5650226u);
ST(u32,4,(796u+r4),r3,5650233u);
ST(u8,1,(780u+r4),((r3>>0)&255u),5650240u);
if(cf)goto L563759;
L563749:steps+=3;
r1=LD(u32,4,(836u+r4),5650249u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5650256u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5650262u,5650257u);r4=p;pc=t;goto out;}
L563756:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563759:steps+=5;
{u32 x=LD(u32,4,(772u+r4),5650265u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(856u+r4),r6,5650272u);
ST(u32,4,(852u+r4),r3,5650279u);
ST(u8,1,(836u+r4),((r3>>0)&255u),5650286u);
if(cf)goto L563787;
L563777:steps+=3;
r2=LD(u32,4,(752u+r4),5650295u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5650302u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5650308u,5650303u);r4=p;pc=t;goto out;}
L563784:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563787:steps+=5;
{u32 x=LD(u32,4,(716u+r4),5650311u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(772u+r4),r6,5650318u);
ST(u32,4,(768u+r4),r3,5650325u);
ST(u8,1,(752u+r4),((r3>>0)&255u),5650332u);
if(cf)goto L5637b5;
L5637a5:steps+=3;
r0=LD(u32,4,(696u+r4),5650341u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5650348u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5650354u,5650349u);r4=p;pc=t;goto out;}
L5637b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5637b5:steps+=5;
{u32 x=LD(u32,4,(632u+r4),5650357u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(716u+r4),r6,5650364u);
ST(u32,4,(712u+r4),r3,5650371u);
ST(u8,1,(696u+r4),((r3>>0)&255u),5650378u);
if(cf)goto L5637e3;
L5637d3:steps+=3;
r1=LD(u32,4,(612u+r4),5650387u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5650394u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5650400u,5650395u);r4=p;pc=t;goto out;}
L5637e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5637e3:steps+=5;
{u32 x=LD(u32,4,(184u+r4),5650403u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(632u+r4),r6,5650410u);
ST(u32,4,(628u+r4),r3,5650417u);
ST(u8,1,(612u+r4),((r3>>0)&255u),5650424u);
if(cf)goto L563811;
L563801:steps+=3;
r2=LD(u32,4,(164u+r4),5650433u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5650440u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5650446u,5650441u);r4=p;pc=t;goto out;}
L56380e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563811:steps+=5;
{u32 x=LD(u32,4,(296u+r4),5650449u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(184u+r4),r6,5650456u);
ST(u32,4,(180u+r4),r3,5650463u);
ST(u8,1,(164u+r4),((r3>>0)&255u),5650470u);
if(cf)goto L56383f;
L56382f:steps+=3;
r0=LD(u32,4,(276u+r4),5650479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5650486u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5650492u,5650487u);r4=p;pc=t;goto out;}
L56383c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56383f:steps+=5;
{u32 x=LD(u32,4,(436u+r4),5650495u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),r6,5650502u);
ST(u32,4,(292u+r4),r3,5650509u);
ST(u8,1,(276u+r4),((r3>>0)&255u),5650516u);
if(cf)goto L56386d;
L56385d:steps+=3;
r1=LD(u32,4,(416u+r4),5650525u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5650532u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5650538u,5650533u);r4=p;pc=t;goto out;}
L56386a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56386d:steps+=5;
{u32 x=LD(u32,4,(380u+r4),5650541u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(436u+r4),r6,5650548u);
ST(u32,4,(432u+r4),r3,5650555u);
ST(u8,1,(416u+r4),((r3>>0)&255u),5650562u);
if(cf)goto L56389b;
L56388b:steps+=3;
r2=LD(u32,4,(360u+r4),5650571u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5650578u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5650584u,5650579u);r4=p;pc=t;goto out;}
L563898:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56389b:steps+=5;
{u32 x=LD(u32,4,(212u+r4),5650587u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(380u+r4),r6,5650594u);
ST(u32,4,(376u+r4),r3,5650601u);
ST(u8,1,(360u+r4),((r3>>0)&255u),5650608u);
if(cf)goto L5638c9;
L5638b9:steps+=3;
r0=LD(u32,4,(192u+r4),5650617u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5650624u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5650630u,5650625u);r4=p;pc=t;goto out;}
L5638c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5638c9:steps+=5;
{u32 x=LD(u32,4,(268u+r4),5650633u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(212u+r4),r6,5650640u);
ST(u32,4,(208u+r4),r3,5650647u);
ST(u8,1,(192u+r4),((r3>>0)&255u),5650654u);
if(cf)goto L5638f7;
L5638e7:steps+=3;
r1=LD(u32,4,(248u+r4),5650663u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5650670u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5650676u,5650671u);r4=p;pc=t;goto out;}
L5638f4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5638f7:steps+=5;
{u32 x=LD(u32,4,(352u+r4),5650679u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(268u+r4),r6,5650686u);
ST(u32,4,(264u+r4),r3,5650693u);
ST(u8,1,(248u+r4),((r3>>0)&255u),5650700u);
if(cf)goto L563925;
L563915:steps+=3;
r2=LD(u32,4,(332u+r4),5650709u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5650716u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5650722u,5650717u);r4=p;pc=t;goto out;}
L563922:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563925:steps+=5;
{u32 x=LD(u32,4,(152u+r4),5650725u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(352u+r4),r6,5650732u);
ST(u32,4,(348u+r4),r3,5650739u);
ST(u8,1,(332u+r4),((r3>>0)&255u),5650746u);
if(cf)goto L563953;
L563943:steps+=3;
r0=LD(u32,4,(132u+r4),5650755u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5650762u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5650768u,5650763u);r4=p;pc=t;goto out;}
L563950:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563953:steps+=5;
{u32 x=LD(u32,4,(124u+r4),5650771u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),r6,5650775u);
ST(u32,4,(148u+r4),r3,5650782u);
ST(u8,1,(132u+r4),((r3>>0)&255u),5650789u);
if(cf)goto L56397b;
L56396e:steps+=3;
r1=LD(u32,4,(104u+r4),5650798u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5650802u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5650808u,5650803u);r4=p;pc=t;goto out;}
L563978:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56397b:steps+=5;
{u32 x=LD(u32,4,(96u+r4),5650811u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),r6,5650815u);
ST(u32,4,(120u+r4),r3,5650819u);
ST(u8,1,(104u+r4),((r3>>0)&255u),5650823u);
if(cf)goto L56399a;
L56398d:steps+=3;
r2=LD(u32,4,(76u+r4),5650829u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5650833u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5650839u,5650834u);r4=p;pc=t;goto out;}
L563997:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56399a:steps+=5;
{u32 x=LD(u32,4,(56u+r4),5650842u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r6,5650846u);
ST(u32,4,(92u+r4),r3,5650850u);
ST(u8,1,(76u+r4),((r3>>0)&255u),5650854u);
if(cf)goto L5639b9;
L5639ac:steps+=3;
r0=LD(u32,4,(36u+r4),5650860u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5650864u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5650870u,5650865u);r4=p;pc=t;goto out;}
L5639b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5639b9:steps+=6;
ST(u8,1,(960u+r4),2u,5650873u);
{u32 x=LD(u32,4,(548u+r4),5650881u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r6,5650888u);
ST(u32,4,(52u+r4),r3,5650892u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5650896u);
if(cf)goto L5639e6;
L5639d6:steps+=3;
r1=LD(u32,4,(528u+r4),5650902u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5650909u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5650915u,5650910u);r4=p;pc=t;goto out;}
L5639e3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5639e6:steps+=2;
{u32 x=LD(u8,1,(8546747u),5650918u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L563bb7;
L5639f2:steps+=2;
r0=(128u+r4);
{u32 t=5702592u,p=r4-4;ST(u32,4,p,5650942u,5650937u);r4=p;pc=t;goto out;}
L5639fe:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5650942u);r4=p;}
r2=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5650946u);r4=p;}
ST(u8,1,(968u+r4),39u,5650947u);
r0=LD(u32,4,(8546780u),5650955u);
{u32 x=8494984u,p=r4-4;ST(u32,4,p,x,5650960u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5650965u);r4=p;}
{u32 t=5516432u,p=r4-4;ST(u32,4,p,5650971u,5650966u);r4=p;pc=t;goto out;}
L563a1b:steps+=5;
r1=(888u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5650978u);r4=p;}
r7=8108768u;
r6=(528u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5650996u,5650991u);r4=p;pc=t;goto out;}
L563a34:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5650999u);r4=p;}
r7=8109080u;
r6=(104u+r4);
ST(u8,1,(964u+r4),40u,5651009u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5651022u,5651017u);r4=p;pc=t;goto out;}
L563a4e:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651025u);r4=p;}
r7=8109036u;
r6=(76u+r4);
ST(u8,1,(964u+r4),41u,5651035u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5651048u,5651043u);r4=p;pc=t;goto out;}
L563a68:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651051u);r4=p;}
r7=8055656u;
r6=(36u+r4);
ST(u8,1,(964u+r4),42u,5651061u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5651074u,5651069u);r4=p;pc=t;goto out;}
L563a82:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5651077u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5651079u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651080u);r4=p;}
r1=(872u+r4);
ST(u8,1,(972u+r4),43u,5651088u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5651101u,5651096u);r4=p;pc=t;goto out;}
L563a9d:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5651101u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L563ab1;
L563aa4:steps+=3;
r2=LD(u32,4,(36u+r4),5651108u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5651112u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5651118u,5651113u);r4=p;pc=t;goto out;}
L563aae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563ab1:steps+=7;
r6=16u;
{u32 x=LD(u32,4,(96u+r4),5651126u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(56u+r4),r7,5651135u);
ST(u32,4,(52u+r4),r3,5651139u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5651143u);
if(cf)goto L563ada;
L563acd:steps+=3;
r0=LD(u32,4,(76u+r4),5651149u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651153u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5651159u,5651154u);r4=p;pc=t;goto out;}
L563ad7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563ada:steps+=5;
{u32 x=LD(u32,4,(124u+r4),5651162u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r7,5651166u);
ST(u32,4,(92u+r4),r3,5651170u);
ST(u8,1,(76u+r4),((r3>>0)&255u),5651174u);
if(cf)goto L563af9;
L563aec:steps+=3;
r1=LD(u32,4,(104u+r4),5651180u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5651184u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5651190u,5651185u);r4=p;pc=t;goto out;}
L563af6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563af9:steps+=6;
ST(u8,1,(960u+r4),39u,5651193u);
{u32 x=LD(u32,4,(548u+r4),5651201u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),r7,5651208u);
ST(u32,4,(120u+r4),r3,5651212u);
ST(u8,1,(104u+r4),((r3>>0)&255u),5651216u);
if(cf)goto L563b26;
L563b16:steps+=3;
r2=LD(u32,4,(528u+r4),5651222u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5651229u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5651235u,5651230u);r4=p;pc=t;goto out;}
L563b23:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563b26:steps+=3;
{u32 x=LD(u32,4,(884u+r4),5651238u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(864u+r4),5651245u);
if(!cf)goto L563b3d;
L563b36:steps+=1;
r0=(864u+r4);
L563b3d:steps+=7;
r1=LD(u32,4,(880u+r4),5651261u);
r2=(860u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5651277u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651278u);r4=p;}
r1=(28u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,5651288u,5651283u);r4=p;pc=t;goto out;}
L563b58:steps+=2;
r6=(128u+r4);
{u32 t=5706256u,p=r4-4;ST(u32,4,p,5651300u,5651295u);r4=p;pc=t;goto out;}
L563b64:steps+=3;
r7=r0;
r0=r6;
{u32 t=5706304u,p=r4-4;ST(u32,4,p,5651309u,5651304u);r4=p;pc=t;goto out;}
L563b6d:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5706256u,p=r4-4;ST(u32,4,p,5651316u,5651311u);r4=p;pc=t;goto out;}
L563b74:steps+=12;
r1=LD(u32,4,(24u+r4),5651316u);
r2=LD(u32,4,(20u+r4),5651320u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5651324u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5651325u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5651326u);r4=p;}
r1=LD(u32,4,(40u+r4),5651327u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5651331u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5651332u);r4=p;}
r2=r7;
r1=r0;
r6=(880u+r4);
{u32 t=5857728u,p=r4-4;ST(u32,4,p,5651349u,5651344u);r4=p;pc=t;goto out;}
L563b95:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5651349u);r4=p;}
{u32 x=8055656u,p=r4-4;ST(u32,4,p,x,5651351u);r4=p;}
r1=r6;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5651363u,5651358u);r4=p;pc=t;goto out;}
L563ba3:steps+=3;
r1=(128u+r4);
ST(u8,1,(960u+r4),2u,5651370u);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5651383u,5651378u);r4=p;pc=t;goto out;}
L563bb7:steps+=5;
r2=(888u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5651390u);r4=p;}
r7=8108768u;
r6=(528u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5651408u,5651403u);r4=p;pc=t;goto out;}
L563bd0:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651411u);r4=p;}
r7=8109156u;
r6=(36u+r4);
ST(u8,1,(964u+r4),44u,5651421u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5651434u,5651429u);r4=p;pc=t;goto out;}
L563bea:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5651437u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5651439u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651440u);r4=p;}
r1=(872u+r4);
ST(u8,1,(972u+r4),45u,5651448u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5651461u,5651456u);r4=p;pc=t;goto out;}
L563c05:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5651461u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L563c19;
L563c0c:steps+=3;
r0=LD(u32,4,(36u+r4),5651468u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651472u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5651478u,5651473u);r4=p;pc=t;goto out;}
L563c16:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563c19:steps+=6;
ST(u8,1,(960u+r4),2u,5651481u);
{u32 x=LD(u32,4,(548u+r4),5651489u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),15u,5651497u);
ST(u32,4,(52u+r4),r3,5651505u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5651509u);
if(cf)goto L563c4b;
L563c3b:steps+=3;
r1=LD(u32,4,(528u+r4),5651515u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5651522u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5651528u,5651523u);r4=p;pc=t;goto out;}
L563c48:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563c4b:steps+=5;
r2=LD(u32,4,(880u+r4),5651531u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5651538u);r4=p;}
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,5651539u);r4=p;}
r6=(168u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5651556u,5651551u);r4=p;pc=t;goto out;}
L563c64:steps+=7;
ST(u32,4,(36u+r4),r0,5651556u);
r0=(896u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651567u);r4=p;}
r7=8109264u;
r6=(284u+r4);
ST(u8,1,(972u+r4),46u,5651580u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5651593u,5651588u);r4=p;pc=t;goto out;}
L563c89:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651596u);r4=p;}
r7=8109212u;
r6=(416u+r4);
ST(u8,1,(964u+r4),47u,5651609u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5651622u,5651617u);r4=p;pc=t;goto out;}
L563ca6:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651625u);r4=p;}
r7=8109204u;
r6=(360u+r4);
ST(u8,1,(964u+r4),48u,5651638u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5651651u,5651646u);r4=p;pc=t;goto out;}
L563cc3:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8495040u,p=r4-4;ST(u32,4,p,x,5651654u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651659u);r4=p;}
r6=(196u+r4);
ST(u8,1,(968u+r4),49u,5651667u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5651680u,5651675u);r4=p;pc=t;goto out;}
L563ce0:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651680u);r4=p;}
r7=8055656u;
r6=(256u+r4);
ST(u8,1,(972u+r4),50u,5651693u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5651706u,5651701u);r4=p;pc=t;goto out;}
L563cfa:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651709u);r4=p;}
r7=8109184u;
r6=(332u+r4);
ST(u8,1,(964u+r4),51u,5651722u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5651735u,5651730u);r4=p;pc=t;goto out;}
L563d17:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(960u+r4),52u,5651738u);
r1=LD(u32,4,(28u+r4),5651746u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5651750u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651751u);r4=p;}
r6=(136u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5651764u,5651759u);r4=p;pc=t;goto out;}
L563d34:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651764u);r4=p;}
r7=8055656u;
r6=(112u+r4);
ST(u8,1,(972u+r4),53u,5651774u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5651787u,5651782u);r4=p;pc=t;goto out;}
L563d4b:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651790u);r4=p;}
r7=8109164u;
r6=(76u+r4);
ST(u8,1,(964u+r4),54u,5651800u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5651813u,5651808u);r4=p;pc=t;goto out;}
L563d65:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651816u);r4=p;}
r7=8055656u;
r6=(36u+r4);
ST(u8,1,(964u+r4),55u,5651826u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5651839u,5651834u);r4=p;pc=t;goto out;}
L563d7f:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(860u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5651849u);r4=p;}
ST(u8,1,(964u+r4),56u,5651850u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651858u);r4=p;}
r6=(924u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5651871u,5651866u);r4=p;pc=t;goto out;}
L563d9f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(56u+r4),5651874u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L563db6;
L563da9:steps+=3;
r0=LD(u32,4,(36u+r4),5651881u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651885u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5651891u,5651886u);r4=p;pc=t;goto out;}
L563db3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563db6:steps+=7;
r6=15u;
ST(u32,4,(56u+r4),r6,5651899u);
ST(u32,4,(52u+r4),r3,5651903u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5651907u);
r7=16u;
{u32 x=LD(u32,4,(96u+r4),5651916u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L563ddf;
L563dd2:steps+=3;
r1=LD(u32,4,(76u+r4),5651922u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5651926u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5651932u,5651927u);r4=p;pc=t;goto out;}
L563ddc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563ddf:steps+=5;
ST(u32,4,(96u+r4),r6,5651935u);
ST(u32,4,(92u+r4),r3,5651939u);
ST(u8,1,(76u+r4),((r3>>0)&255u),5651943u);
{u32 x=LD(u32,4,(124u+r4),5651947u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L563dfe;
L563df1:steps+=3;
r2=LD(u32,4,(104u+r4),5651953u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5651957u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5651963u,5651958u);r4=p;pc=t;goto out;}
L563dfb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563dfe:steps+=5;
ST(u32,4,(124u+r4),r6,5651966u);
ST(u32,4,(120u+r4),r3,5651970u);
ST(u8,1,(104u+r4),((r3>>0)&255u),5651974u);
{u32 x=LD(u32,4,(152u+r4),5651978u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L563e23;
L563e13:steps+=3;
r0=LD(u32,4,(132u+r4),5651987u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651994u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5652000u,5651995u);r4=p;pc=t;goto out;}
L563e20:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563e23:steps+=5;
ST(u32,4,(152u+r4),r6,5652003u);
ST(u32,4,(148u+r4),r3,5652010u);
ST(u8,1,(132u+r4),((r3>>0)&255u),5652017u);
{u32 x=LD(u32,4,(352u+r4),5652024u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L563e51;
L563e41:steps+=3;
r1=LD(u32,4,(332u+r4),5652033u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5652040u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5652046u,5652041u);r4=p;pc=t;goto out;}
L563e4e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563e51:steps+=5;
ST(u32,4,(352u+r4),r6,5652049u);
ST(u32,4,(348u+r4),r3,5652056u);
ST(u8,1,(332u+r4),((r3>>0)&255u),5652063u);
{u32 x=LD(u32,4,(268u+r4),5652070u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L563e7f;
L563e6f:steps+=3;
r2=LD(u32,4,(248u+r4),5652079u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5652086u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5652092u,5652087u);r4=p;pc=t;goto out;}
L563e7c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563e7f:steps+=5;
ST(u32,4,(268u+r4),r6,5652095u);
ST(u32,4,(264u+r4),r3,5652102u);
ST(u8,1,(248u+r4),((r3>>0)&255u),5652109u);
{u32 x=LD(u32,4,(212u+r4),5652116u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L563ead;
L563e9d:steps+=3;
r0=LD(u32,4,(192u+r4),5652125u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5652132u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5652138u,5652133u);r4=p;pc=t;goto out;}
L563eaa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563ead:steps+=5;
ST(u32,4,(212u+r4),r6,5652141u);
ST(u32,4,(208u+r4),r3,5652148u);
ST(u8,1,(192u+r4),((r3>>0)&255u),5652155u);
{u32 x=LD(u32,4,(380u+r4),5652162u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L563edb;
L563ecb:steps+=3;
r1=LD(u32,4,(360u+r4),5652171u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5652178u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5652184u,5652179u);r4=p;pc=t;goto out;}
L563ed8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563edb:steps+=5;
ST(u32,4,(380u+r4),r6,5652187u);
ST(u32,4,(376u+r4),r3,5652194u);
ST(u8,1,(360u+r4),((r3>>0)&255u),5652201u);
{u32 x=LD(u32,4,(436u+r4),5652208u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L563f09;
L563ef9:steps+=3;
r2=LD(u32,4,(416u+r4),5652217u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5652224u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5652230u,5652225u);r4=p;pc=t;goto out;}
L563f06:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563f09:steps+=5;
ST(u32,4,(436u+r4),r6,5652233u);
ST(u32,4,(432u+r4),r3,5652240u);
ST(u8,1,(416u+r4),((r3>>0)&255u),5652247u);
{u32 x=LD(u32,4,(296u+r4),5652254u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L563f37;
L563f27:steps+=3;
r0=LD(u32,4,(276u+r4),5652263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5652270u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5652276u,5652271u);r4=p;pc=t;goto out;}
L563f34:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563f37:steps+=6;
ST(u32,4,(296u+r4),r6,5652279u);
ST(u32,4,(292u+r4),r3,5652286u);
ST(u8,1,(276u+r4),((r3>>0)&255u),5652293u);
ST(u8,1,(960u+r4),68u,5652300u);
{u32 x=LD(u32,4,(184u+r4),5652308u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L563f6d;
L563f5d:steps+=3;
r1=LD(u32,4,(164u+r4),5652317u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5652324u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5652330u,5652325u);r4=p;pc=t;goto out;}
L563f6a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563f6d:steps+=8;
r2=(916u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5652340u);r4=p;}
{u32 x=8495040u,p=r4-4;ST(u32,4,p,x,5652341u);r4=p;}
r0=8763712u;
ST(u32,4,(192u+r4),r6,5652351u);
ST(u32,4,(188u+r4),r3,5652358u);
ST(u8,1,(172u+r4),((r3>>0)&255u),5652365u);
{u32 t=5680608u,p=r4-4;ST(u32,4,p,5652377u,5652372u);r4=p;pc=t;goto out;}
L563f99:steps+=2;
{u32 x=LD(u32,4,(940u+r4),5652377u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L563fb2;
L563fa2:steps+=3;
r0=LD(u32,4,(920u+r4),5652386u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5652393u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5652399u,5652394u);r4=p;pc=t;goto out;}
L563faf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563fb2:steps+=5;
{u32 x=LD(u32,4,(884u+r4),5652402u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(940u+r4),r6,5652409u);
ST(u32,4,(936u+r4),r3,5652416u);
ST(u8,1,(920u+r4),((r3>>0)&255u),5652423u);
if(cf)goto L563fe0;
L563fd0:steps+=3;
r1=LD(u32,4,(864u+r4),5652432u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5652439u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5652445u,5652440u);r4=p;pc=t;goto out;}
L563fdd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563fe0:steps+=6;
r0=(60u+r4);
ST(u32,4,(884u+r4),r6,5652452u);
ST(u32,4,(880u+r4),r3,5652459u);
ST(u8,1,(864u+r4),((r3>>0)&255u),5652466u);
ST(u8,1,(960u+r4),((r3>>0)&255u),5652473u);
{u32 t=4808608u,p=r4-4;ST(u32,4,p,5652485u,5652480u);r4=p;pc=t;goto out;}
L564005:steps+=2;
{u32 x=LD(u32,4,(912u+r4),5652485u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56401e;
L56400e:steps+=3;
r2=LD(u32,4,(892u+r4),5652494u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5652501u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5652507u,5652502u);r4=p;pc=t;goto out;}
L56401b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56401e:steps+=9;
r1=LD(u32,4,(952u+r4),5652510u);
ST(u32,4,(0u+X->fs),r1,5652517u);
{u32 x=LD(u32,4,r4,5652524u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5652525u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5652526u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5652527u);r4+=4;r3=x;}
r1=LD(u32,4,(928u+r4),5652528u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5652542u,5652537u);r4=p;pc=t;goto out;}
L56403e:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5652544u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5652545u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f564050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5652560u:goto L564050;
case 5652595u:goto L564073;
case 5652611u:goto L564083;
case 5652627u:goto L564093;
case 5652671u:goto L5640bf;
case 5652712u:goto L5640e8;
case 5652765u:goto L56411d;
case 5652781u:goto L56412d;
case 5652786u:goto L564132;
case 5652825u:goto L564159;
case 5652834u:goto L564162;
case 5652848u:goto L564170;
case 5652862u:goto L56417e;
case 5652901u:goto L5641a5;
case 5652914u:goto L5641b2;
case 5652926u:goto L5641be;
case 5652975u:goto L5641ef;
case 5652987u:goto L5641fb;
case 5653001u:goto L564209;
case 5653014u:goto L564216;
case 5653053u:goto L56423d;
case 5653068u:goto L56424c;
case 5653088u:goto L564260;
case 5653100u:goto L56426c;
case 5653114u:goto L56427a;
case 5653119u:goto L56427f;
case 5653166u:goto L5642ae;
case 5653180u:goto L5642bc;
case 5653192u:goto L5642c8;
case 5653239u:goto L5642f7;
case 5653253u:goto L564305;
case 5653265u:goto L564311;
case 5653274u:goto L56431a;
default:goto out_flags;}
L564050:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5652560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5652569u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5652570u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5652571u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5652572u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=15u,p=r4-4;ST(u32,4,p,x,5652575u);r4=p;}
ST(u32,4,(44u+r4),r6,5652577u);
ST(u32,4,(52u+r4),r6,5652581u);
ST(u32,4,(56u+r4),r6,5652585u);
{u32 t=LD(u32,4,(7963688u),5652589u),p=r4-4;ST(u32,4,p,5652595u,5652589u);r4=p;pc=t;goto out;}
L564073:steps+=4;
{u32 x=32512u,p=r4-4;ST(u32,4,p,x,5652595u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5652600u);r4=p;}
ST(u32,4,(76u+r4),r0,5652601u);
{u32 t=LD(u32,4,(7963500u),5652605u),p=r4-4;ST(u32,4,p,5652611u,5652605u);r4=p;pc=t;goto out;}
L564083:steps+=4;
{u32 x=32513u,p=r4-4;ST(u32,4,p,x,5652611u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5652616u);r4=p;}
ST(u32,4,(72u+r4),r0,5652617u);
{u32 t=LD(u32,4,(7963640u),5652621u),p=r4-4;ST(u32,4,p,5652627u,5652621u);r4=p;pc=t;goto out;}
L564093:steps+=9;
ST(u32,4,(60u+r4),r0,5652627u);
r0=LD(u32,4,(8542868u),5652631u);
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5652640u);r4=p;}
ST(u32,4,(60u+r4),r0,5652641u);
ST(u32,4,(48u+r4),5647488u,5652645u);
ST(u32,4,(80u+r4),8109344u,5652653u);
ST(u32,4,(76u+r4),r6,5652661u);
{u32 t=LD(u32,4,(7963772u),5652665u),p=r4-4;ST(u32,4,p,5652671u,5652665u);r4=p;pc=t;goto out;}
L5640bf:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5652671u);r4=p;}
{u32 x=2194276352u,p=r4-4;ST(u32,4,p,x,5652672u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5652681u);r4=p;}
ST(u32,4,(36u+r4),r6,5652682u);
ST(u32,4,(40u+r4),r6,5652686u);
ST(u32,4,(44u+r4),400u,5652690u);
ST(u32,4,(48u+r4),300u,5652698u);
{u32 t=LD(u32,4,(7963540u),5652706u),p=r4-4;ST(u32,4,p,5652712u,5652706u);r4=p;pc=t;goto out;}
L5640e8:steps+=18;
r0=LD(u32,4,(8542868u),5652712u);
r1=LD(u32,4,(36u+r4),5652717u);
{u32 x=r1,y=(LD(u32,4,(28u+r4),5652721u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(32u+r4),5652725u);
{u32 x=r2,y=(LD(u32,4,(24u+r4),5652729u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5652733u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5652734u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5652735u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5652736u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5652737u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5652738u);r4=p;}
{u32 x=80u,p=r4-4;ST(u32,4,p,x,5652739u);r4=p;}
{u32 x=80u,p=r4-4;ST(u32,4,p,x,5652741u);r4=p;}
{u32 x=2194276352u,p=r4-4;ST(u32,4,p,x,5652743u);r4=p;}
{u32 x=8109364u,p=r4-4;ST(u32,4,p,x,5652748u);r4=p;}
{u32 x=8109344u,p=r4-4;ST(u32,4,p,x,5652753u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5652758u);r4=p;}
{u32 t=LD(u32,4,(7963792u),5652759u),p=r4-4;ST(u32,4,p,5652765u,5652759u);r4=p;pc=t;goto out;}
L56411d:steps+=4;
{u32 x=LD(u32,4,(8495092u),5652765u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
r0=LD(u32,4,(8495072u),5652774u);
if(!cf)goto L564132;
L56412d:steps+=1;
r0=8495072u;
L564132:steps+=14;
r1=LD(u32,4,(8542868u),5652786u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5652792u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5652793u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5652794u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5652795u);r4=p;}
{u32 x=84u,p=r4-4;ST(u32,4,p,x,5652796u);r4=p;}
{u32 x=384u,p=r4-4;ST(u32,4,p,x,5652798u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5652803u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5652805u);r4=p;}
{u32 x=1342179332u,p=r4-4;ST(u32,4,p,x,5652807u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5652812u);r4=p;}
{u32 x=8109380u,p=r4-4;ST(u32,4,p,x,5652813u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5652818u);r4=p;}
{u32 t=LD(u32,4,(7963684u),5652819u),p=r4-4;ST(u32,4,p,5652825u,5652819u);r4=p;pc=t;goto out;}
L564159:steps+=3;
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5652827u);r4=p;}
{u32 t=LD(u32,4,(7963472u),5652828u),p=r4-4;ST(u32,4,p,5652834u,5652828u);r4=p;pc=t;goto out;}
L564162:steps+=5;
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5652834u);r4=p;}
{u32 x=96u,p=r4-4;ST(u32,4,p,x,5652836u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5652838u);r4=p;}
r3=r0;
{u32 t=LD(u32,4,(7962936u),5652842u),p=r4-4;ST(u32,4,p,5652848u,5652842u);r4=p;pc=t;goto out;}
L564170:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5652848u);r4=p;}
r3=LD(u32,4,(7963464u),5652849u);
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5652857u);r4=p;}
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5652862u,5652860u);r4=p;pc=t;goto out;}
L56417e:steps+=15;
{u32 x=8109392u,p=r4-4;ST(u32,4,p,x,5652862u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5652867u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5652869u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5652871u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5652873u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5652875u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5652877u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5652879u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5652881u);r4=p;}
{u32 x=700u,p=r4-4;ST(u32,4,p,x,5652883u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5652888u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5652890u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5652892u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5652894u);r4=p;}
{u32 t=LD(u32,4,(7962684u),5652895u),p=r4-4;ST(u32,4,p,5652901u,5652895u);r4=p;pc=t;goto out;}
L5641a5:steps+=3;
{u32 x=LD(u8,1,(8486407u),5652901u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5652908u);
if(!zf)goto L5641be;
L5641b2:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5652914u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5652916u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5652917u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5652919u);r4=p;}
{u32 t=LD(u32,4,(7963812u),5652920u),p=r4-4;ST(u32,4,p,5652926u,5652920u);r4=p;pc=t;goto out;}
L5641be:steps+=14;
r2=LD(u32,4,(8542868u),5652926u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5652932u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5652934u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5652935u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5652937u);r4=p;}
{u32 x=168u,p=r4-4;ST(u32,4,p,x,5652938u);r4=p;}
{u32 x=384u,p=r4-4;ST(u32,4,p,x,5652943u);r4=p;}
{u32 x=92u,p=r4-4;ST(u32,4,p,x,5652948u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5652950u);r4=p;}
{u32 x=1352663044u,p=r4-4;ST(u32,4,p,x,5652952u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5652957u);r4=p;}
{u32 x=8108644u,p=r4-4;ST(u32,4,p,x,5652962u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5652967u);r4=p;}
{u32 t=LD(u32,4,(7963792u),5652969u),p=r4-4;ST(u32,4,p,5652975u,5652969u);r4=p;pc=t;goto out;}
L5641ef:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5652975u);r4=p;}
ST(u32,4,(8546808u),r0,5652976u);
{u32 t=LD(u32,4,(7963472u),5652981u),p=r4-4;ST(u32,4,p,5652987u,5652981u);r4=p;pc=t;goto out;}
L5641fb:steps+=5;
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5652987u);r4=p;}
{u32 x=96u,p=r4-4;ST(u32,4,p,x,5652989u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5652991u);r4=p;}
r7=r0;
{u32 t=LD(u32,4,(7962936u),5652995u),p=r4-4;ST(u32,4,p,5653001u,5652995u);r4=p;pc=t;goto out;}
L564209:steps+=6;
r6=r0;
r0=LD(u32,4,(8546808u),5653003u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5653008u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653009u);r4=p;}
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5653014u,5653012u);r4=p;pc=t;goto out;}
L564216:steps+=15;
{u32 x=8109400u,p=r4-4;ST(u32,4,p,x,5653014u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653019u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653021u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653023u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653025u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653027u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653029u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653031u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653033u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,5653035u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653040u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653042u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653044u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5653046u);r4=p;}
{u32 t=LD(u32,4,(7962684u),5653047u),p=r4-4;ST(u32,4,p,5653053u,5653047u);r4=p;pc=t;goto out;}
L56423d:steps+=3;
{u32 x=LD(u8,1,(8486407u),5653053u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(7963812u),5653060u);
if(!zf)goto L564260;
L56424c:steps+=7;
r1=LD(u32,4,(8546784u),5653068u);
r2=LD(u32,4,(8546808u),5653074u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653080u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5653082u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5653083u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5653085u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5653088u,5653086u);r4=p;pc=t;goto out;}
L564260:steps+=3;
r0=LD(u32,4,(8546808u),5653088u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653093u);r4=p;}
{u32 t=LD(u32,4,(7963628u),5653094u),p=r4-4;ST(u32,4,p,5653100u,5653094u);r4=p;pc=t;goto out;}
L56426c:steps+=3;
{u32 x=LD(u32,4,(8546780u),5653100u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1342177281u;
if(!zf)goto L56427f;
L56427a:steps+=1;
r0=1476395009u;
L56427f:steps+=15;
r1=LD(u32,4,(8542868u),5653119u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653125u);r4=p;}
r6=LD(u32,4,(7963792u),5653127u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5653133u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653134u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5653136u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5653137u);r4=p;}
{u32 x=188u,p=r4-4;ST(u32,4,p,x,5653139u);r4=p;}
{u32 x=268u,p=r4-4;ST(u32,4,p,x,5653144u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5653149u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653151u);r4=p;}
{u32 x=8037888u,p=r4-4;ST(u32,4,p,x,5653152u);r4=p;}
{u32 x=8108660u,p=r4-4;ST(u32,4,p,x,5653157u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653162u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5653166u,5653164u);r4=p;pc=t;goto out;}
L5642ae:steps+=3;
{u32 x=LD(u8,1,(8486407u),5653166u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546796u),r0,5653173u);
if(!zf)goto L5642c8;
L5642bc:steps+=6;
r2=LD(u32,4,(20u+r4),5653180u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653184u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5653186u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5653187u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653189u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5653192u,5653190u);r4=p;pc=t;goto out;}
L5642c8:steps+=14;
r0=LD(u32,4,(8542868u),5653192u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653197u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653199u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653200u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5653202u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5653203u);r4=p;}
{u32 x=188u,p=r4-4;ST(u32,4,p,x,5653205u);r4=p;}
{u32 x=268u,p=r4-4;ST(u32,4,p,x,5653210u);r4=p;}
{u32 x=204u,p=r4-4;ST(u32,4,p,x,5653215u);r4=p;}
{u32 x=1342177281u,p=r4-4;ST(u32,4,p,x,5653220u);r4=p;}
{u32 x=8108652u,p=r4-4;ST(u32,4,p,x,5653225u);r4=p;}
{u32 x=8108660u,p=r4-4;ST(u32,4,p,x,5653230u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653235u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5653239u,5653237u);r4=p;pc=t;goto out;}
L5642f7:steps+=3;
{u32 x=LD(u8,1,(8486407u),5653239u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546800u),r0,5653246u);
if(!zf)goto L564311;
L564305:steps+=6;
r1=LD(u32,4,(20u+r4),5653253u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653257u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5653259u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5653260u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653262u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5653265u,5653263u);r4=p;pc=t;goto out;}
L564311:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5653265u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5653267u);r4=p;}
{u32 t=LD(u32,4,(7963764u),5653268u),p=r4-4;ST(u32,4,p,5653274u,5653268u);r4=p;pc=t;goto out;}
L56431a:steps+=7;
{u32 x=LD(u32,4,r4,5653274u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5653275u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5653276u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5653277u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5653280u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5653281u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f564330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5653296u:goto L564330;
case 5653355u:goto L56436b;
case 5653385u:goto L564389;
case 5653419u:goto L5643ab;
case 5653432u:goto L5643b8;
case 5653458u:goto L5643d2;
case 5653475u:goto L5643e3;
case 5653482u:goto L5643ea;
case 5653500u:goto L5643fc;
case 5653518u:goto L56440e;
case 5653538u:goto L564422;
case 5653554u:goto L564432;
case 5653570u:goto L564442;
case 5653614u:goto L56446e;
case 5653655u:goto L564497;
case 5653708u:goto L5644cc;
case 5653727u:goto L5644df;
case 5653732u:goto L5644e4;
case 5653771u:goto L56450b;
case 5653783u:goto L564517;
case 5653809u:goto L564531;
case 5653821u:goto L56453d;
case 5653836u:goto L56454c;
case 5653846u:goto L564556;
case 5653851u:goto L56455b;
case 5653854u:goto L56455e;
case 5653900u:goto L56458c;
case 5653912u:goto L564598;
case 5653938u:goto L5645b2;
case 5653950u:goto L5645be;
case 5653965u:goto L5645cd;
case 5653981u:goto L5645dd;
case 5653989u:goto L5645e5;
case 5654041u:goto L564619;
case 5654082u:goto L564642;
case 5654095u:goto L56464f;
case 5654110u:goto L56465e;
case 5654113u:goto L564661;
case 5654154u:goto L56468a;
case 5654167u:goto L564697;
case 5654182u:goto L5646a6;
case 5654191u:goto L5646af;
case 5654207u:goto L5646bf;
case 5654211u:goto L5646c3;
case 5654219u:goto L5646cb;
case 5654230u:goto L5646d6;
case 5654241u:goto L5646e1;
case 5654251u:goto L5646eb;
case 5654255u:goto L5646ef;
case 5654262u:goto L5646f6;
case 5654277u:goto L564705;
case 5654286u:goto L56470e;
case 5654293u:goto L564715;
case 5654300u:goto L56471c;
case 5654317u:goto L56472d;
default:goto out_flags;}
L564330:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5653296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(268u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5653308u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(264u+r4),r0,5653315u);
r0=LD(u32,4,(8u+r5),5653322u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653325u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5653326u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5653327u);r4=p;}
r2=(120u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5653332u);r4=p;}
ST(u32,4,(24u+r4),r0,5653333u);
ST(u32,4,(20u+r4),r1,5653337u);
ST(u32,4,(124u+r4),148u,5653341u);
{u32 t=LD(u32,4,(7963012u),5653349u),p=r4-4;ST(u32,4,p,5653355u,5653349u);r4=p;pc=t;goto out;}
L56436b:steps+=8;
{u32 x=LD(u32,4,(136u+r4),5653355u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(7962936u),5653363u);
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5653369u);r4=p;}
{u32 x=96u,p=r4-4;ST(u32,4,p,x,5653371u);r4=p;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5653376u);r4=p;}
ST(u8,1,(8486407u),((r0>>0)&255u),5653378u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5653385u,5653383u);r4=p;pc=t;goto out;}
L564389:steps+=18;
{u32 x=8104764u,p=r4-4;ST(u32,4,p,x,5653385u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653392u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653393u);r4=p;}
r7=LD(u32,4,(7962684u),5653394u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653400u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653401u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653402u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653403u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653404u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653405u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,5653406u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653411u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653412u);r4=p;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653415u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653416u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5653419u,5653417u);r4=p;pc=t;goto out;}
L5643ab:steps+=5;
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5653419u);r4=p;}
{u32 x=96u,p=r4-4;ST(u32,4,p,x,5653421u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5653423u);r4=p;}
ST(u32,4,(8546784u),r0,5653425u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5653432u,5653430u);r4=p;pc=t;goto out;}
L5643b8:steps+=16;
{u32 x=8104764u,p=r4-4;ST(u32,4,p,x,5653432u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653437u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653438u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653439u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653440u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653441u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653442u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653443u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653444u);r4=p;}
{u32 x=700u,p=r4-4;ST(u32,4,p,x,5653445u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653450u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653451u);r4=p;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653454u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653455u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5653458u,5653456u);r4=p;pc=t;goto out;}
L5643d2:steps+=4;
{u32 x=32512u,p=r4-4;ST(u32,4,p,x,5653458u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653463u);r4=p;}
ST(u32,4,(8546788u),r0,5653464u);
{u32 t=LD(u32,4,(7963500u),5653469u),p=r4-4;ST(u32,4,p,5653475u,5653469u);r4=p;pc=t;goto out;}
L5643e3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653475u);r4=p;}
{u32 t=LD(u32,4,(7963756u),5653476u),p=r4-4;ST(u32,4,p,5653482u,5653476u);r4=p;pc=t;goto out;}
L5643ea:steps+=6;
r1=LD(u32,4,(20u+r4),5653482u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5653486u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653488u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5653489u);r4=p;}
r1=8494900u;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5653500u,5653495u);r4=p;pc=t;goto out;}
L5643fc:steps+=6;
r2=LD(u32,4,(16u+r4),5653500u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5653504u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653506u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5653507u);r4=p;}
r1=8494928u;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5653518u,5653513u);r4=p;pc=t;goto out;}
L56440e:steps+=5;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,5653518u);r4=p;}
ST(u32,4,(56u+r4),r3,5653520u);
ST(u32,4,(64u+r4),r3,5653524u);
ST(u32,4,(68u+r4),r3,5653528u);
{u32 t=LD(u32,4,(7963688u),5653532u),p=r4-4;ST(u32,4,p,5653538u,5653532u);r4=p;pc=t;goto out;}
L564422:steps+=4;
ST(u32,4,(80u+r4),r0,5653538u);
{u32 x=32512u,p=r4-4;ST(u32,4,p,x,5653542u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653547u);r4=p;}
{u32 t=LD(u32,4,(7963500u),5653548u),p=r4-4;ST(u32,4,p,5653554u,5653548u);r4=p;pc=t;goto out;}
L564432:steps+=4;
{u32 x=32513u,p=r4-4;ST(u32,4,p,x,5653554u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653559u);r4=p;}
ST(u32,4,(84u+r4),r0,5653560u);
{u32 t=LD(u32,4,(7963640u),5653564u),p=r4-4;ST(u32,4,p,5653570u,5653564u);r4=p;pc=t;goto out;}
L564442:steps+=9;
ST(u32,4,(72u+r4),r0,5653570u);
r0=LD(u32,4,(8542868u),5653574u);
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5653583u);r4=p;}
ST(u32,4,(72u+r4),r0,5653584u);
ST(u32,4,(60u+r4),5647312u,5653588u);
ST(u32,4,(92u+r4),8109412u,5653596u);
ST(u32,4,(88u+r4),r3,5653604u);
{u32 t=LD(u32,4,(7963772u),5653608u),p=r4-4;ST(u32,4,p,5653614u,5653608u);r4=p;pc=t;goto out;}
L56446e:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653614u);r4=p;}
{u32 x=2194276352u,p=r4-4;ST(u32,4,p,x,5653615u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5653624u);r4=p;}
ST(u32,4,(44u+r4),r3,5653625u);
ST(u32,4,(48u+r4),r3,5653629u);
ST(u32,4,(52u+r4),400u,5653633u);
ST(u32,4,(56u+r4),300u,5653641u);
{u32 t=LD(u32,4,(7963540u),5653649u),p=r4-4;ST(u32,4,p,5653655u,5653649u);r4=p;pc=t;goto out;}
L564497:steps+=18;
r0=LD(u32,4,(8542868u),5653655u);
r1=LD(u32,4,(44u+r4),5653660u);
{u32 x=r1,y=(LD(u32,4,(36u+r4),5653664u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(40u+r4),5653668u);
{u32 x=r2,y=(LD(u32,4,(32u+r4),5653672u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653676u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653677u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653678u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653679u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5653680u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5653681u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5653682u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5653684u);r4=p;}
{u32 x=2194276352u,p=r4-4;ST(u32,4,p,x,5653686u);r4=p;}
{u32 x=8109424u,p=r4-4;ST(u32,4,p,x,5653691u);r4=p;}
{u32 x=8109452u,p=r4-4;ST(u32,4,p,x,5653696u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653701u);r4=p;}
{u32 t=LD(u32,4,(7963684u),5653702u),p=r4-4;ST(u32,4,p,5653708u,5653702u);r4=p;pc=t;goto out;}
L5644cc:steps+=4;
{u32 x=LD(u32,4,(8495036u),5653708u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8495016u),5653715u);
ST(u32,4,(24u+r4),r0,5653721u);
if(!cf)goto L5644e4;
L5644df:steps+=1;
r1=8495016u;
L5644e4:steps+=14;
r2=LD(u32,4,(8542868u),5653732u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653738u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5653739u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653740u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653741u);r4=p;}
{u32 x=84u,p=r4-4;ST(u32,4,p,x,5653742u);r4=p;}
{u32 x=384u,p=r4-4;ST(u32,4,p,x,5653744u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5653749u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5653751u);r4=p;}
{u32 x=1342179332u,p=r4-4;ST(u32,4,p,x,5653753u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5653758u);r4=p;}
{u32 x=8109380u,p=r4-4;ST(u32,4,p,x,5653759u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653764u);r4=p;}
{u32 t=LD(u32,4,(7963684u),5653765u),p=r4-4;ST(u32,4,p,5653771u,5653765u);r4=p;pc=t;goto out;}
L56450b:steps+=5;
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5653771u);r4=p;}
{u32 x=96u,p=r4-4;ST(u32,4,p,x,5653773u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5653775u);r4=p;}
ST(u32,4,(40u+r4),r0,5653777u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5653783u,5653781u);r4=p;pc=t;goto out;}
L564517:steps+=16;
{u32 x=8109392u,p=r4-4;ST(u32,4,p,x,5653783u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653788u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653789u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653790u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653791u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653792u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653793u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653794u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653795u);r4=p;}
{u32 x=700u,p=r4-4;ST(u32,4,p,x,5653796u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653801u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653802u);r4=p;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653805u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653806u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5653809u,5653807u);r4=p;pc=t;goto out;}
L564531:steps+=3;
{u32 x=LD(u8,1,(8486407u),5653809u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5653815u);
if(!zf)goto L56454c;
L56453d:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653821u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653822u);r4=p;}
r0=LD(u32,4,(36u+r4),5653823u);
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5653827u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653829u);r4=p;}
{u32 t=LD(u32,4,(7963812u),5653830u),p=r4-4;ST(u32,4,p,5653836u,5653830u);r4=p;pc=t;goto out;}
L56454c:steps+=3;
r0=LD(u32,4,(16u+r4),5653836u);
{u32 x=LD(u32,4,(24u+r0),5653840u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56455b;
L564556:steps+=2;
r0=LD(u32,4,(4u+r0),5653846u);
goto L56455e;
L56455b:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L56455e:steps+=15;
r1=LD(u32,4,(8542868u),5653854u);
r2=LD(u32,4,(24u+r4),5653860u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653864u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5653865u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653866u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5653867u);r4=p;}
{u32 x=168u,p=r4-4;ST(u32,4,p,x,5653868u);r4=p;}
{u32 x=384u,p=r4-4;ST(u32,4,p,x,5653873u);r4=p;}
{u32 x=92u,p=r4-4;ST(u32,4,p,x,5653878u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5653880u);r4=p;}
{u32 x=1352665092u,p=r4-4;ST(u32,4,p,x,5653882u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653887u);r4=p;}
{u32 x=8108644u,p=r4-4;ST(u32,4,p,x,5653888u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653893u);r4=p;}
{u32 t=LD(u32,4,(7963792u),5653894u),p=r4-4;ST(u32,4,p,5653900u,5653894u);r4=p;pc=t;goto out;}
L56458c:steps+=5;
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5653900u);r4=p;}
{u32 x=96u,p=r4-4;ST(u32,4,p,x,5653902u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5653904u);r4=p;}
ST(u32,4,(40u+r4),r0,5653906u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5653912u,5653910u);r4=p;pc=t;goto out;}
L564598:steps+=16;
{u32 x=8109400u,p=r4-4;ST(u32,4,p,x,5653912u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653917u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653918u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653919u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653920u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653921u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653922u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653923u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653924u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,5653925u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653930u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653931u);r4=p;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653934u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653935u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5653938u,5653936u);r4=p;pc=t;goto out;}
L5645b2:steps+=3;
{u32 x=LD(u8,1,(8486407u),5653938u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,5653944u);
if(!zf)goto L5645cd;
L5645be:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653950u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653951u);r4=p;}
r0=LD(u32,4,(36u+r4),5653952u);
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5653956u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653958u);r4=p;}
{u32 t=LD(u32,4,(7963812u),5653959u),p=r4-4;ST(u32,4,p,5653965u,5653959u);r4=p;pc=t;goto out;}
L5645cd:steps+=3;
{u32 x=LD(u32,4,(8546780u),5653965u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),1342177281u,5653971u);
if(!zf)goto L5645e5;
L5645dd:steps+=1;
ST(u32,4,(16u+r4),1476395009u,5653981u);
L5645e5:steps+=19;
{u32 x=LD(u32,4,(8495060u),5653989u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=49u;
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r7=LD(u32,4,(24u+r4),5654010u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5654028u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5654028u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
r0=8u;
if(zf)goto L564661;
L564619:steps+=15;
r0=LD(u32,4,(8542868u),5654041u);
r1=LD(u32,4,(16u+r4),5654046u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5654050u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654051u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5654052u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5654053u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5654054u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5654056u);r4=p;}
{u32 x=268u,p=r4-4;ST(u32,4,p,x,5654057u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5654062u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5654064u);r4=p;}
{u32 x=8109472u,p=r4-4;ST(u32,4,p,x,5654065u);r4=p;}
{u32 x=8108660u,p=r4-4;ST(u32,4,p,x,5654070u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5654075u);r4=p;}
{u32 t=LD(u32,4,(7963792u),5654076u),p=r4-4;ST(u32,4,p,5654082u,5654076u);r4=p;pc=t;goto out;}
L564642:steps+=3;
{u32 x=LD(u8,1,(8486407u),5654082u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546796u),r0,5654088u);
if(!zf)goto L56465e;
L56464f:steps+=6;
r2=LD(u32,4,(20u+r4),5654095u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5654099u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5654100u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5654101u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654103u);r4=p;}
{u32 t=LD(u32,4,(7963812u),5654104u),p=r4-4;ST(u32,4,p,5654110u,5654104u);r4=p;pc=t;goto out;}
L56465e:steps+=1;
r0=(16u+r6);
L564661:steps+=14;
r1=LD(u32,4,(8542868u),5654113u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5654119u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5654120u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5654121u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5654122u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5654123u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5654125u);r4=p;}
{u32 x=268u,p=r4-4;ST(u32,4,p,x,5654126u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654131u);r4=p;}
{u32 x=1342177281u,p=r4-4;ST(u32,4,p,x,5654132u);r4=p;}
{u32 x=8109492u,p=r4-4;ST(u32,4,p,x,5654137u);r4=p;}
{u32 x=8108660u,p=r4-4;ST(u32,4,p,x,5654142u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5654147u);r4=p;}
{u32 t=LD(u32,4,(7963792u),5654148u),p=r4-4;ST(u32,4,p,5654154u,5654148u);r4=p;pc=t;goto out;}
L56468a:steps+=3;
{u32 x=LD(u8,1,(8486407u),5654154u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546800u),r0,5654160u);
if(!zf)goto L5646a6;
L564697:steps+=6;
r2=LD(u32,4,(20u+r4),5654167u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5654171u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5654172u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5654173u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654175u);r4=p;}
{u32 t=LD(u32,4,(7963812u),5654176u),p=r4-4;ST(u32,4,p,5654182u,5654176u);r4=p;pc=t;goto out;}
L5646a6:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5654182u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5654184u);r4=p;}
{u32 t=LD(u32,4,(7963764u),5654185u),p=r4-4;ST(u32,4,p,5654191u,5654185u);r4=p;pc=t;goto out;}
L5646af:steps+=7;
r6=LD(u32,4,(7963448u),5654191u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5654197u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5654198u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5654199u);r4=p;}
r0=(104u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654204u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5654207u,5654205u);r4=p;pc=t;goto out;}
L5646bf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5646ef;
L5646c3:steps+=2;
{u32 x=LD(u8,1,(8546793u),5654211u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5646ef;
L5646cb:steps+=3;
r1=(92u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5654223u);r4=p;}
{u32 t=LD(u32,4,(7963804u),5654224u),p=r4-4;ST(u32,4,p,5654230u,5654224u);r4=p;pc=t;goto out;}
L5646d6:steps+=3;
r2=(92u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5654234u);r4=p;}
{u32 t=LD(u32,4,(7963776u),5654235u),p=r4-4;ST(u32,4,p,5654241u,5654235u);r4=p;pc=t;goto out;}
L5646e1:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5654241u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5654242u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5654243u);r4=p;}
r0=(104u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654248u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5654251u,5654249u);r4=p;pc=t;goto out;}
L5646eb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5654211u;goto out_flags;}goto L5646c3;}
L5646ef:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5654255u);r4=p;}
{u32 t=LD(u32,4,(7963444u),5654256u),p=r4-4;ST(u32,4,p,5654262u,5654256u);r4=p;pc=t;goto out;}
L5646f6:steps+=4;
r1=LD(u32,4,(8546784u),5654262u);
r6=LD(u32,4,(7962692u),5654268u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5654274u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5654277u,5654275u);r4=p;pc=t;goto out;}
L564705:steps+=3;
r2=LD(u32,4,(8546788u),5654277u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5654283u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5654286u,5654284u);r4=p;pc=t;goto out;}
L56470e:steps+=3;
r0=LD(u32,4,(20u+r4),5654286u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654290u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5654293u,5654291u);r4=p;pc=t;goto out;}
L564715:steps+=3;
r1=LD(u32,4,(48u+r4),5654293u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5654297u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5654300u,5654298u);r4=p;pc=t;goto out;}
L56471c:steps+=6;
r1=LD(u32,4,(276u+r4),5654300u);
{u32 x=LD(u32,4,r4,5654307u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5654308u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5654309u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5654317u,5654312u);r4=p;pc=t;goto out;}
L56472d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5654319u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5654320u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f564740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5654336u:goto L564740;
case 5654470u:goto L5647c6;
case 5654484u:goto L5647d4;
case 5654498u:goto L5647e2;
case 5654505u:goto L5647e9;
case 5654510u:goto L5647ee;
case 5654515u:goto L5647f3;
case 5654549u:goto L564815;
case 5654562u:goto L564822;
case 5654571u:goto L56482b;
case 5654589u:goto L56483d;
case 5654602u:goto L56484a;
case 5654612u:goto L564854;
case 5654621u:goto L56485d;
case 5654639u:goto L56486f;
case 5654652u:goto L56487c;
case 5654678u:goto L564896;
case 5654695u:goto L5648a7;
case 5654705u:goto L5648b1;
case 5654714u:goto L5648ba;
case 5654732u:goto L5648cc;
case 5654746u:goto L5648da;
case 5654758u:goto L5648e6;
case 5654769u:goto L5648f1;
case 5654779u:goto L5648fb;
case 5654799u:goto L56490f;
case 5654816u:goto L564920;
case 5654849u:goto L564941;
case 5654872u:goto L564958;
case 5654895u:goto L56496f;
case 5654918u:goto L564986;
case 5654929u:goto L564991;
case 5654939u:goto L56499b;
case 5654942u:goto L56499e;
case 5654970u:goto L5649ba;
case 5654980u:goto L5649c4;
case 5654983u:goto L5649c7;
case 5655006u:goto L5649de;
case 5655016u:goto L5649e8;
case 5655019u:goto L5649eb;
case 5655053u:goto L564a0d;
case 5655063u:goto L564a17;
case 5655066u:goto L564a1a;
case 5655073u:goto L564a21;
case 5655075u:goto L564a23;
case 5655086u:goto L564a2e;
case 5655096u:goto L564a38;
case 5655116u:goto L564a4c;
case 5655133u:goto L564a5d;
case 5655170u:goto L564a82;
case 5655193u:goto L564a99;
case 5655216u:goto L564ab0;
case 5655239u:goto L564ac7;
case 5655250u:goto L564ad2;
case 5655260u:goto L564adc;
case 5655263u:goto L564adf;
case 5655291u:goto L564afb;
case 5655301u:goto L564b05;
case 5655304u:goto L564b08;
case 5655327u:goto L564b1f;
case 5655337u:goto L564b29;
case 5655340u:goto L564b2c;
case 5655366u:goto L564b46;
case 5655376u:goto L564b50;
case 5655379u:goto L564b53;
case 5655386u:goto L564b5a;
case 5655421u:goto L564b7d;
default:goto out_flags;}
L564740:steps+=31;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5654336u);r4=p;}
{u32 x=7845386u,p=r4-4;ST(u32,4,p,x,5654338u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5654343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654349u);r4=p;}
{u32 x=r4,y=(548u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5654356u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(544u+r4),r0,5654363u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5654370u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5654371u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5654372u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5654373u);r4=p;}
r0=LD(u32,4,(8474856u),5654374u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654381u);r4=p;}
r0=(568u+r4);
ST(u32,4,(0u+X->fs),r0,5654389u);
r5=LD(u32,4,(584u+r4),5654395u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r7,5654404u);
ST(u32,4,(24u+r5),15u,5654408u);
ST(u32,4,(20u+r5),r7,5654415u);
ST(u32,4,(136u+r4),r5,5654418u);
ST(u8,1,(4u+r5),0u,5654425u);
r0=(140u+r4);
ST(u32,4,(576u+r4),r7,5654436u);
r6=1u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654448u);r4=p;}
ST(u32,4,(24u+r4),r6,5654449u);
ST(u32,4,(144u+r4),148u,5654453u);
{u32 t=LD(u32,4,(7963012u),5654464u),p=r4-4;ST(u32,4,p,5654470u,5654464u);r4=p;pc=t;goto out;}
L5647c6:steps+=4;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,5654470u);r4=p;}
{u32 x=8109504u,p=r4-4;ST(u32,4,p,x,5654472u);r4=p;}
r1=r5;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5654484u,5654479u);r4=p;pc=t;goto out;}
L5647d4:steps+=4;
{u32 x=LD(u32,4,(156u+r4),5654484u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5654492u);r4=p;}
r1=r5;
if(!zf)goto L5647e9;
L5647e2:steps+=2;
{u32 x=8109520u,p=r4-4;ST(u32,4,p,x,5654498u);r4=p;}
goto L5647ee;
L5647e9:steps+=1;
{u32 x=8109524u,p=r4-4;ST(u32,4,p,x,5654505u);r4=p;}
L5647ee:steps+=1;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5654515u,5654510u);r4=p;pc=t;goto out;}
L5647f3:steps+=8;
r1=LD(u32,4,(148u+r4),5654515u);
r2=LD(u32,4,(144u+r4),5654522u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5654529u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5654530u);r4=p;}
r0=(296u+r4);
{u32 x=8109528u,p=r4-4;ST(u32,4,p,x,5654538u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654543u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5654549u,5654544u);r4=p;pc=t;goto out;}
L564815:steps+=3;
r0=(304u+r4);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
L564822:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5654562u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5654562u;goto out_flags;}goto L564822;}
L56482b:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654573u);r4=p;}
r1=(292u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5654581u);r4=p;}
r1=r5;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5654589u,5654584u);r4=p;pc=t;goto out;}
L56483d:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5654589u);r4=p;}
{u32 x=8047716u,p=r4-4;ST(u32,4,p,x,5654590u);r4=p;}
r1=r5;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5654602u,5654597u);r4=p;pc=t;goto out;}
L56484a:steps+=2;
r0=(160u+r4);
r1=(1u+r0);
L564854:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5654612u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5654612u;goto out_flags;}goto L564854;}
L56485d:steps+=6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654623u);r4=p;}
r2=(164u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5654631u);r4=p;}
r1=r5;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5654639u,5654634u);r4=p;pc=t;goto out;}
L56486f:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5654639u);r4=p;}
{u32 x=8047716u,p=r4-4;ST(u32,4,p,x,5654640u);r4=p;}
r1=r5;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5654652u,5654647u);r4=p;pc=t;goto out;}
L56487c:steps+=6;
r0=LD(u32,4,(152u+r4),5654652u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654659u);r4=p;}
r1=(292u+r4);
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,5654667u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5654672u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5654678u,5654673u);r4=p;pc=t;goto out;}
L564896:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5654681u);r4=p;}
{u32 x=8109536u,p=r4-4;ST(u32,4,p,x,5654683u);r4=p;}
r1=r5;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5654695u,5654690u);r4=p;pc=t;goto out;}
L5648a7:steps+=2;
r0=(288u+r4);
r1=(1u+r0);
L5648b1:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5654705u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5654705u;goto out_flags;}goto L5648b1;}
L5648ba:steps+=6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654716u);r4=p;}
r2=(292u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5654724u);r4=p;}
r1=r5;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5654732u,5654727u);r4=p;pc=t;goto out;}
L5648cc:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5654732u);r4=p;}
{u32 x=8055656u,p=r4-4;ST(u32,4,p,x,5654734u);r4=p;}
r1=r5;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5654746u,5654741u);r4=p;pc=t;goto out;}
L5648da:steps+=2;
{u32 x=LD(u32,4,(8546780u),5654746u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L564b5a;
L5648e6:steps+=2;
{u32 x=8102468u,p=r4-4;ST(u32,4,p,x,5654758u);r4=p;}
{u32 t=LD(u32,4,(7962948u),5654763u),p=r4-4;ST(u32,4,p,5654769u,5654763u);r4=p;pc=t;goto out;}
L5648f1:steps+=3;
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L564a23;
L5648fb:steps+=5;
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5654779u);r4=p;}
r0=(312u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654791u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5654792u);r4=p;}
{u32 t=LD(u32,4,(7963000u),5654793u),p=r4-4;ST(u32,4,p,5654799u,5654793u);r4=p;pc=t;goto out;}
L56490f:steps+=4;
r1=(308u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5654806u);r4=p;}
r1=(112u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5654816u,5654811u);r4=p;pc=t;goto out;}
L564920:steps+=9;
ST(u32,4,(576u+r4),r6,5654816u);
r1=LD(u32,4,(8546780u),5654823u);
r2=LD(u32,4,(0u+r1),5654829u);
r2=LD(u32,4,(152u+r2),5654831u);
r0=(108u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654841u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654846u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5654849u,5654847u);r4=p;pc=t;goto out;}
L564941:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654849u);r4=p;}
r7=8109544u;
r6=(28u+r4);
ST(u8,1,(580u+r4),2u,5654859u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5654872u,5654867u);r4=p;pc=t;goto out;}
L564958:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654872u);r4=p;}
r7=8055656u;
r6=(88u+r4);
ST(u8,1,(584u+r4),3u,5654882u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5654895u,5654890u);r4=p;pc=t;goto out;}
L56496f:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5654898u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5654900u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654902u);r4=p;}
r1=r5;
ST(u8,1,(588u+r4),4u,5654905u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5654918u,5654913u);r4=p;pc=t;goto out;}
L564986:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(104u+r4),5654923u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56499e;
L564991:steps+=3;
r0=LD(u32,4,(84u+r4),5654929u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654933u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5654939u,5654934u);r4=p;pc=t;goto out;}
L56499b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56499e:steps+=6;
{u32 x=LD(u32,4,(48u+r4),5654942u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(104u+r4),r7,5654951u);
ST(u32,4,(100u+r4),0u,5654955u);
ST(u8,1,(84u+r4),0u,5654963u);
if(cf)goto L5649c7;
L5649ba:steps+=3;
r1=LD(u32,4,(28u+r4),5654970u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5654974u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5654980u,5654975u);r4=p;pc=t;goto out;}
L5649c4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5649c7:steps+=5;
{u32 x=LD(u32,4,(76u+r4),5654983u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,5654987u);
ST(u32,4,(44u+r4),0u,5654991u);
ST(u8,1,(28u+r4),0u,5654999u);
if(cf)goto L5649eb;
L5649de:steps+=3;
r2=LD(u32,4,(56u+r4),5655006u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5655010u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5655016u,5655011u);r4=p;pc=t;goto out;}
L5649e8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5649eb:steps+=6;
ST(u8,1,(576u+r4),0u,5655019u);
{u32 x=LD(u32,4,(132u+r4),5655027u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r7,5655034u);
ST(u32,4,(72u+r4),0u,5655038u);
ST(u8,1,(56u+r4),0u,5655046u);
if(cf)goto L564a1a;
L564a0d:steps+=3;
r0=LD(u32,4,(112u+r4),5655053u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5655057u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5655063u,5655058u);r4=p;pc=t;goto out;}
L564a17:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L564a1a:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5655066u);r4=p;}
{u32 t=LD(u32,4,(7962932u),5655067u),p=r4-4;ST(u32,4,p,5655073u,5655067u);r4=p;pc=t;goto out;}
L564a21:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L564a23:steps+=2;
{u32 x=8102480u,p=r4-4;ST(u32,4,p,x,5655075u);r4=p;}
{u32 t=LD(u32,4,(7962948u),5655080u),p=r4-4;ST(u32,4,p,5655086u,5655080u);r4=p;pc=t;goto out;}
L564a2e:steps+=3;
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L564b5a;
L564a38:steps+=5;
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5655096u);r4=p;}
r1=(312u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5655108u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5655109u);r4=p;}
{u32 t=LD(u32,4,(7963000u),5655110u),p=r4-4;ST(u32,4,p,5655116u,5655110u);r4=p;pc=t;goto out;}
L564a4c:steps+=4;
r2=(308u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5655123u);r4=p;}
r1=(112u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5655133u,5655128u);r4=p;pc=t;goto out;}
L564a5d:steps+=9;
ST(u32,4,(576u+r4),5u,5655133u);
r1=LD(u32,4,(8546780u),5655144u);
r0=LD(u32,4,(0u+r1),5655150u);
r0=LD(u32,4,(152u+r0),5655152u);
r2=(108u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5655162u);r4=p;}
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5655167u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5655170u,5655168u);r4=p;pc=t;goto out;}
L564a82:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5655170u);r4=p;}
r7=8109556u;
r6=(28u+r4);
ST(u8,1,(580u+r4),6u,5655180u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5655193u,5655188u);r4=p;pc=t;goto out;}
L564a99:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5655193u);r4=p;}
r7=8055656u;
r6=(60u+r4);
ST(u8,1,(584u+r4),7u,5655203u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5655216u,5655211u);r4=p;pc=t;goto out;}
L564ab0:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5655219u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5655221u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5655223u);r4=p;}
r1=r5;
ST(u8,1,(588u+r4),8u,5655226u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5655239u,5655234u);r4=p;pc=t;goto out;}
L564ac7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),5655244u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L564adf;
L564ad2:steps+=3;
r1=LD(u32,4,(56u+r4),5655250u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5655254u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5655260u,5655255u);r4=p;pc=t;goto out;}
L564adc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L564adf:steps+=6;
{u32 x=LD(u32,4,(48u+r4),5655263u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(76u+r4),r7,5655272u);
ST(u32,4,(72u+r4),0u,5655276u);
ST(u8,1,(56u+r4),0u,5655284u);
if(cf)goto L564b08;
L564afb:steps+=3;
r2=LD(u32,4,(28u+r4),5655291u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5655295u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5655301u,5655296u);r4=p;pc=t;goto out;}
L564b05:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L564b08:steps+=5;
{u32 x=LD(u32,4,(104u+r4),5655304u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,5655308u);
ST(u32,4,(44u+r4),0u,5655312u);
ST(u8,1,(28u+r4),0u,5655320u);
if(cf)goto L564b2c;
L564b1f:steps+=3;
r0=LD(u32,4,(84u+r4),5655327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5655331u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5655337u,5655332u);r4=p;pc=t;goto out;}
L564b29:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L564b2c:steps+=5;
{u32 x=LD(u32,4,(132u+r4),5655340u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r7,5655347u);
ST(u32,4,(100u+r4),0u,5655351u);
ST(u8,1,(84u+r4),0u,5655359u);
if(cf)goto L564b53;
L564b46:steps+=3;
r1=LD(u32,4,(112u+r4),5655366u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5655370u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5655376u,5655371u);r4=p;pc=t;goto out;}
L564b50:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L564b53:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5655379u);r4=p;}
{u32 t=LD(u32,4,(7962932u),5655380u),p=r4-4;ST(u32,4,p,5655386u,5655380u);r4=p;pc=t;goto out;}
L564b5a:steps+=11;
r0=r5;
r1=LD(u32,4,(568u+r4),5655388u);
ST(u32,4,(0u+X->fs),r1,5655395u);
{u32 x=LD(u32,4,r4,5655402u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5655403u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5655404u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5655405u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5655406u);r4+=4;r3=x;}
r1=LD(u32,4,(544u+r4),5655407u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5655421u,5655416u);r4=p;pc=t;goto out;}
L564b7d:steps+=2;
{u32 x=r4,y=(560u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5655427u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f564b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5655440u:goto L564b90;
default:goto out_flags;}
L564b90:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),8119780u,5655442u);
ST(u32,4,(36u+r0),15u,5655448u);
ST(u32,4,(32u+r0),r1,5655455u);
ST(u8,1,(16u+r0),((r1>>0)&255u),5655458u);
ST(u32,4,(4u+r0),r2,5655461u);
ST(u8,1,(40u+r0),((r1>>0)&255u),5655464u);
ST(u32,4,(8u+r0),r1,5655467u);
{pc=LD(u32,4,r4,5655470u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f564bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5655472u:goto L564bb0;
case 5655480u:goto L564bb8;
case 5655487u:goto L564bbf;
case 5655493u:goto L564bc5;
case 5655496u:goto L564bc8;
default:goto out_flags;}
L564bb0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5655472u);r4=p;}
r6=r1;
{u32 t=5655872u,p=r4-4;ST(u32,4,p,5655480u,5655475u);r4=p;pc=t;goto out;}
L564bb8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5655480u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L564bc8;
L564bbf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5655487u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5655493u,5655488u);r4=p;pc=t;goto out;}
L564bc5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L564bc8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5655498u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5655499u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f564bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5655504u:goto L564bd0;
case 5655552u:goto L564c00;
case 5655564u:goto L564c0c;
case 5655585u:goto L564c21;
case 5655594u:goto L564c2a;
case 5655609u:goto L564c39;
case 5655632u:goto L564c50;
case 5655646u:goto L564c5e;
case 5655656u:goto L564c68;
case 5655659u:goto L564c6b;
case 5655672u:goto L564c78;
case 5655687u:goto L564c87;
case 5655697u:goto L564c91;
case 5655700u:goto L564c94;
case 5655711u:goto L564c9f;
case 5655724u:goto L564cac;
case 5655737u:goto L564cb9;
case 5655742u:goto L564cbe;
case 5655745u:goto L564cc1;
case 5655760u:goto L564cd0;
case 5655780u:goto L564ce4;
case 5655786u:goto L564cea;
case 5655796u:goto L564cf4;
case 5655799u:goto L564cf7;
case 5655826u:goto L564d12;
case 5655836u:goto L564d1c;
case 5655839u:goto L564d1f;
default:goto out_flags;}
L564bd0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5655504u);r4=p;}
{u32 x=7822584u,p=r4-4;ST(u32,4,p,x,5655506u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5655511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5655517u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5655521u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5655522u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5655523u);r4=p;}
r0=LD(u32,4,(8474856u),5655524u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5655531u);r4=p;}
r0=(100u+r4);
ST(u32,4,(0u+X->fs),r0,5655536u);
{u32 x=LD(u8,1,(40u+r7),5655542u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L564d1f;
L564c00:steps+=3;
r0=LD(u32,4,(8u+r7),5655552u);
ST(u8,1,(40u+r7),1u,5655555u);
{u32 t=5637360u,p=r4-4;ST(u32,4,p,5655564u,5655559u);r4=p;pc=t;goto out;}
L564c0c:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5655564u);r4=p;}
r6=r0;
r0=LD(u32,4,(120u+r4),5655568u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5655572u);r4=p;}
r5=(12u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5655577u);r4=p;}
r1=r5;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5655585u,5655580u);r4=p;pc=t;goto out;}
L564c21:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=16u;
if(((sf^of)|zf))goto L564c6b;
L564c2a:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5655594u);r4=p;}
{u32 x=8109572u,p=r4-4;ST(u32,4,p,x,5655595u);r4=p;}
r6=(52u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5655609u,5655604u);r4=p;pc=t;goto out;}
L564c39:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5655612u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5655614u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5655616u);r4=p;}
r1=r5;
ST(u32,4,(120u+r4),0u,5655619u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5655632u,5655627u);r4=p;pc=t;goto out;}
L564c50:steps+=3;
ST(u32,4,(108u+r4),4294967295u,5655632u);
{u32 x=LD(u32,4,(68u+r4),5655640u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L564c6b;
L564c5e:steps+=3;
r1=LD(u32,4,(48u+r4),5655646u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5655650u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5655656u,5655651u);r4=p;pc=t;goto out;}
L564c68:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L564c6b:steps+=4;
r2=LD(u32,4,(8u+r7),5655659u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5655662u);r4=p;}
r6=(48u+r4);
{u32 t=5637376u,p=r4-4;ST(u32,4,p,5655672u,5655667u);r4=p;pc=t;goto out;}
L564c78:steps+=4;
{u32 x=LD(u32,4,(20u+r0),5655672u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(116u+r4),!zf,5655676u);
{u32 x=LD(u32,4,(68u+r4),5655681u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L564c94;
L564c87:steps+=3;
r0=LD(u32,4,(48u+r4),5655687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5655691u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5655697u,5655692u);r4=p;pc=t;goto out;}
L564c91:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L564c94:steps+=2;
{u32 x=LD(u8,1,(116u+r4),5655700u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L564d1f;
L564c9f:steps+=4;
r1=LD(u32,4,(8u+r7),5655711u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5655714u);r4=p;}
r6=(76u+r4);
{u32 t=5637376u,p=r4-4;ST(u32,4,p,5655724u,5655719u);r4=p;pc=t;goto out;}
L564cac:steps+=3;
ST(u32,4,(108u+r4),1u,5655724u);
{u32 x=LD(u32,4,(24u+r0),5655732u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L564cbe;
L564cb9:steps+=2;
r0=LD(u32,4,(4u+r0),5655737u);
goto L564cc1;
L564cbe:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L564cc1:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5655745u);r4=p;}
{u32 x=8109584u,p=r4-4;ST(u32,4,p,x,5655746u);r4=p;}
r6=(24u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5655760u,5655755u);r4=p;pc=t;goto out;}
L564cd0:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5655763u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5655765u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5655767u);r4=p;}
r1=r5;
ST(u8,1,(120u+r4),2u,5655770u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5655780u,5655775u);r4=p;pc=t;goto out;}
L564ce4:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5655780u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L564cf7;
L564cea:steps+=3;
r2=LD(u32,4,(20u+r4),5655786u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5655790u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5655796u,5655791u);r4=p;pc=t;goto out;}
L564cf4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L564cf7:steps+=5;
{u32 x=LD(u32,4,(96u+r4),5655799u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),15u,5655803u);
ST(u32,4,(36u+r4),0u,5655811u);
ST(u8,1,(20u+r4),0u,5655819u);
if(cf)goto L564d1f;
L564d12:steps+=3;
r0=LD(u32,4,(76u+r4),5655826u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5655830u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5655836u,5655831u);r4=p;pc=t;goto out;}
L564d1c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L564d1f:steps+=8;
r1=LD(u32,4,(100u+r4),5655839u);
ST(u32,4,(0u+X->fs),r1,5655843u);
{u32 x=LD(u32,4,r4,5655850u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5655851u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5655852u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5655853u);r4+=4;r3=x;}
{u32 x=r4,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5655857u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f564d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5655872u:goto L564d40;
case 5655887u:goto L564d4f;
case 5655896u:goto L564d58;
case 5655899u:goto L564d5b;
default:goto out_flags;}
L564d40:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5655872u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8119780u,5655875u);
{u32 x=LD(u32,4,(36u+r6),5655881u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L564d5b;
L564d4f:steps+=3;
r0=LD(u32,4,(16u+r6),5655887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5655890u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5655896u,5655891u);r4=p;pc=t;goto out;}
L564d58:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L564d5b:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5655901u);
ST(u32,4,(32u+r6),r0,5655908u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5655911u);
{u32 x=LD(u32,4,r4,5655914u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5655915u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f564d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5655920u:goto L564d70;
case 5656001u:goto L564dc1;
case 5656011u:goto L564dcb;
case 5656031u:goto L564ddf;
case 5656035u:goto L564de3;
case 5656044u:goto L564dec;
case 5656049u:goto L564df1;
case 5656064u:goto L564e00;
case 5656066u:goto L564e02;
case 5656075u:goto L564e0b;
case 5656096u:goto L564e20;
case 5656106u:goto L564e2a;
case 5656126u:goto L564e3e;
case 5656130u:goto L564e42;
case 5656151u:goto L564e57;
case 5656158u:goto L564e5e;
case 5656177u:goto L564e71;
case 5656203u:goto L564e8b;
case 5656222u:goto L564e9e;
case 5656233u:goto L564ea9;
case 5656243u:goto L564eb3;
case 5656246u:goto L564eb6;
case 5656269u:goto L564ecd;
case 5656279u:goto L564ed7;
case 5656282u:goto L564eda;
case 5656315u:goto L564efb;
case 5656319u:goto L564eff;
case 5656340u:goto L564f14;
case 5656342u:goto L564f16;
case 5656375u:goto L564f37;
default:goto out_flags;}
L564d70:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5655920u);r4=p;}
{u32 x=7866803u,p=r4-4;ST(u32,4,p,x,5655922u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5655927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5655933u);r4=p;}
{u32 x=r4,y=(232u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5655940u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(228u+r4),r0,5655947u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5655954u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5655955u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5655956u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5655957u);r4=p;}
r0=LD(u32,4,(8474856u),5655958u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5655965u);r4=p;}
r0=(252u+r4);
ST(u32,4,(0u+X->fs),r0,5655973u);
r5=LD(u32,4,(268u+r4),5655979u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5655988u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5655989u);r4=p;}
r6=r1;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5656001u,5655996u);r4=p;pc=t;goto out;}
L564dc1:steps+=3;
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5656005u);r4=p;}
{u32 t=5656384u,p=r4-4;ST(u32,4,p,5656011u,5656006u);r4=p;pc=t;goto out;}
L564dcb:steps+=5;
ST(u32,4,(260u+r4),r3,5656011u);
r1=LD(u32,4,(8u+r5),5656018u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5656021u);r4=p;}
r1=(84u+r4);
{u32 t=5630992u,p=r4-4;ST(u32,4,p,5656031u,5656026u);r4=p;pc=t;goto out;}
L564ddf:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L564e42;
L564de3:steps+=3;
r0=LD(u32,4,(80u+r4),5656035u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L564e5e;
L564dec:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L564e02;
L564df1:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5656049u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5656051u);r4=p;}
r2=(120u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5656056u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5656064u,5656059u);r4=p;pc=t;goto out;}
L564e00:steps+=1;
goto L564e0b;
L564e02:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L564eff;
L564e0b:steps+=4;
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5656079u);r4=p;}
ST(u32,4,(264u+r4),4294967295u,5656080u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,5656096u,5656091u);r4=p;pc=t;goto out;}
L564e20:steps+=3;
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5656100u);r4=p;}
{u32 t=5656384u,p=r4-4;ST(u32,4,p,5656106u,5656101u);r4=p;pc=t;goto out;}
L564e2a:steps+=5;
ST(u32,4,(260u+r4),r3,5656106u);
r2=LD(u32,4,(8u+r5),5656113u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5656116u);r4=p;}
r1=(84u+r4);
{u32 t=5630992u,p=r4-4;ST(u32,4,p,5656126u,5656121u);r4=p;pc=t;goto out;}
L564e3e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5656035u;goto out_flags;}goto L564de3;}
L564e42:steps+=4;
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5656134u);r4=p;}
ST(u32,4,(264u+r4),4294967295u,5656135u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,5656151u,5656146u);r4=p;pc=t;goto out;}
L564e57:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L564f16;
L564e5e:steps+=5;
r1=(112u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5656162u);r4=p;}
r7=8109600u;
r6=(28u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5656177u,5656172u);r4=p;pc=t;goto out;}
L564e71:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5656180u);r4=p;}
r7=8103680u;
r6=(56u+r4);
ST(u8,1,(264u+r4),1u,5656190u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5656203u,5656198u);r4=p;pc=t;goto out;}
L564e8b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5656206u);r4=p;}
r7=r5;
ST(u8,1,(264u+r4),2u,5656209u);
{u32 t=5655504u,p=r4-4;ST(u32,4,p,5656222u,5656217u);r4=p;pc=t;goto out;}
L564e9e:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),5656227u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L564eb6;
L564ea9:steps+=3;
r2=LD(u32,4,(56u+r4),5656233u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5656237u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5656243u,5656238u);r4=p;pc=t;goto out;}
L564eb3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L564eb6:steps+=6;
{u32 x=LD(u32,4,(48u+r4),5656246u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(76u+r4),r7,5656255u);
ST(u32,4,(72u+r4),r3,5656259u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5656263u);
if(cf)goto L564eda;
L564ecd:steps+=3;
r0=LD(u32,4,(28u+r4),5656269u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5656273u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5656279u,5656274u);r4=p;pc=t;goto out;}
L564ed7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L564eda:steps+=7;
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5656286u);r4=p;}
ST(u32,4,(52u+r4),r7,5656287u);
ST(u32,4,(48u+r4),r3,5656291u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5656295u);
ST(u32,4,(264u+r4),4294967295u,5656299u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,5656315u,5656310u);r4=p;pc=t;goto out;}
L564efb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L564f16;
L564eff:steps+=4;
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5656323u);r4=p;}
ST(u32,4,(264u+r4),4294967295u,5656324u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,5656340u,5656335u);r4=p;pc=t;goto out;}
L564f14:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L564f16:steps+=10;
r1=LD(u32,4,(252u+r4),5656342u);
ST(u32,4,(0u+X->fs),r1,5656349u);
{u32 x=LD(u32,4,r4,5656356u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5656357u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5656358u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5656359u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5656360u);r4+=4;r3=x;}
r1=LD(u32,4,(228u+r4),5656361u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5656375u,5656370u);r4=p;pc=t;goto out;}
L564f37:steps+=2;
{u32 x=r4,y=(244u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5656381u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f564f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5656384u:goto L564f40;
case 5656479u:goto L564f9f;
case 5656516u:goto L564fc4;
case 5656568u:goto L564ff8;
case 5656590u:goto L56500e;
default:goto out_flags;}
L564f40:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5656384u);r4=p;}
{u32 x=7845233u,p=r4-4;ST(u32,4,p,x,5656386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5656391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5656397u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5656398u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5656399u);r4=p;}
r0=LD(u32,4,(8474856u),5656400u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5656407u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5656412u);
r6=LD(u32,4,(28u+r4),5656418u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=15u;
ST(u32,4,(28u+r6),r0,5656429u);
ST(u32,4,(24u+r6),r3,5656432u);
ST(u8,1,(8u+r6),((r3>>0)&255u),5656435u);
ST(u32,4,(20u+r4),r3,5656438u);
ST(u32,4,(56u+r6),r0,5656442u);
ST(u32,4,(52u+r6),r3,5656445u);
ST(u8,1,(36u+r6),((r3>>0)&255u),5656448u);
ST(u32,4,(84u+r6),r0,5656451u);
ST(u32,4,(80u+r6),r3,5656454u);
ST(u8,1,(64u+r6),((r3>>0)&255u),5656457u);
ST(u32,4,(112u+r6),r0,5656460u);
ST(u32,4,(108u+r6),r3,5656463u);
ST(u8,1,(92u+r6),((r3>>0)&255u),5656466u);
ST(u8,1,(20u+r4),3u,5656469u);
{u32 t=4811392u,p=r4-4;ST(u32,4,p,5656479u,5656474u);r4=p;pc=t;goto out;}
L564f9f:steps+=11;
ST(u32,4,(120u+r6),r0,5656479u);
ST(u8,1,(69u+r0),1u,5656482u);
r0=LD(u32,4,(120u+r6),5656486u);
ST(u32,4,(4u+r0),r0,5656489u);
r0=LD(u32,4,(120u+r6),5656492u);
ST(u32,4,(0u+r0),r0,5656495u);
r0=LD(u32,4,(120u+r6),5656497u);
ST(u32,4,(8u+r0),r0,5656500u);
ST(u32,4,(124u+r6),r3,5656503u);
ST(u8,1,(20u+r4),4u,5656506u);
{u32 t=4811392u,p=r4-4;ST(u32,4,p,5656516u,5656511u);r4=p;pc=t;goto out;}
L564fc4:steps+=11;
ST(u32,4,(132u+r6),r0,5656516u);
ST(u8,1,(69u+r0),1u,5656522u);
r0=LD(u32,4,(132u+r6),5656526u);
ST(u32,4,(4u+r0),r0,5656532u);
r0=LD(u32,4,(132u+r6),5656535u);
ST(u32,4,(0u+r0),r0,5656541u);
r0=LD(u32,4,(132u+r6),5656543u);
ST(u32,4,(8u+r0),r0,5656549u);
ST(u32,4,(136u+r6),r3,5656552u);
ST(u8,1,(20u+r4),5u,5656558u);
{u32 t=5779040u,p=r4-4;ST(u32,4,p,5656568u,5656563u);r4=p;pc=t;goto out;}
L564ff8:steps+=4;
ST(u32,4,(144u+r6),r0,5656568u);
ST(u32,4,(148u+r6),r3,5656574u);
ST(u8,1,(20u+r4),6u,5656580u);
{u32 t=5779040u,p=r4-4;ST(u32,4,p,5656590u,5656585u);r4=p;pc=t;goto out;}
L56500e:steps+=10;
ST(u32,4,(156u+r6),r0,5656590u);
ST(u32,4,(160u+r6),r3,5656596u);
r0=r6;
r1=LD(u32,4,(12u+r4),5656604u);
ST(u32,4,(0u+X->fs),r1,5656608u);
{u32 x=LD(u32,4,r4,5656615u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5656616u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5656617u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5656621u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f565030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5656624u:goto L565030;
case 5656683u:goto L56506b;
case 5656692u:goto L565074;
case 5656711u:goto L565087;
case 5656720u:goto L565090;
case 5656737u:goto L5650a1;
case 5656750u:goto L5650ae;
case 5656760u:goto L5650b8;
case 5656769u:goto L5650c1;
case 5656772u:goto L5650c4;
case 5656791u:goto L5650d7;
case 5656800u:goto L5650e0;
case 5656803u:goto L5650e3;
case 5656817u:goto L5650f1;
case 5656826u:goto L5650fa;
case 5656829u:goto L5650fd;
case 5656843u:goto L56510b;
case 5656852u:goto L565114;
case 5656855u:goto L565117;
default:goto out_flags;}
L565030:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5656624u);r4=p;}
{u32 x=7845111u,p=r4-4;ST(u32,4,p,x,5656626u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5656631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5656637u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5656638u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5656639u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5656640u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5656641u);r4=p;}
r0=LD(u32,4,(8474856u),5656642u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5656649u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5656654u);
r7=LD(u32,4,(36u+r4),5656660u);
r6=(152u+r7);
ST(u32,4,(28u+r4),4u,5656670u);
{u32 t=5765312u,p=r4-4;ST(u32,4,p,5656683u,5656678u);r4=p;pc=t;goto out;}
L56506b:steps+=3;
r0=LD(u32,4,(4u+r6),5656683u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5656686u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5656692u,5656687u);r4=p;pc=t;goto out;}
L565074:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4u+r6),r3,5656694u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(140u+r7);
{u32 t=5765312u,p=r4-4;ST(u32,4,p,5656711u,5656706u);r4=p;pc=t;goto out;}
L565087:steps+=3;
r0=LD(u32,4,(4u+r6),5656711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5656714u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5656720u,5656715u);r4=p;pc=t;goto out;}
L565090:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(128u+r7);
ST(u32,4,(4u+r6),r3,5656729u);
{u32 t=4808608u,p=r4-4;ST(u32,4,p,5656737u,5656732u);r4=p;pc=t;goto out;}
L5650a1:steps+=3;
r0=(116u+r7);
ST(u8,1,(28u+r4),3u,5656740u);
{u32 t=4808608u,p=r4-4;ST(u32,4,p,5656750u,5656745u);r4=p;pc=t;goto out;}
L5650ae:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(112u+r7),5656755u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5650c4;
L5650b8:steps+=3;
r0=LD(u32,4,(92u+r7),5656760u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5656763u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5656769u,5656764u);r4=p;pc=t;goto out;}
L5650c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5650c4:steps+=6;
r5=15u;
ST(u32,4,(112u+r7),r5,5656777u);
ST(u32,4,(108u+r7),r3,5656780u);
ST(u8,1,(92u+r7),((r3>>0)&255u),5656783u);
{u32 x=LD(u32,4,(84u+r7),5656786u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5650e3;
L5650d7:steps+=3;
r1=LD(u32,4,(64u+r7),5656791u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5656794u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5656800u,5656795u);r4=p;pc=t;goto out;}
L5650e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5650e3:steps+=5;
ST(u32,4,(84u+r7),r5,5656803u);
ST(u32,4,(80u+r7),r3,5656806u);
ST(u8,1,(64u+r7),((r3>>0)&255u),5656809u);
{u32 x=LD(u32,4,(56u+r7),5656812u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5650fd;
L5650f1:steps+=3;
r2=LD(u32,4,(36u+r7),5656817u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5656820u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5656826u,5656821u);r4=p;pc=t;goto out;}
L5650fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5650fd:steps+=5;
ST(u32,4,(56u+r7),r5,5656829u);
ST(u32,4,(52u+r7),r3,5656832u);
ST(u8,1,(36u+r7),((r3>>0)&255u),5656835u);
{u32 x=LD(u32,4,(28u+r7),5656838u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L565117;
L56510b:steps+=3;
r0=LD(u32,4,(8u+r7),5656843u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5656846u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5656852u,5656847u);r4=p;pc=t;goto out;}
L565114:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L565117:steps+=12;
ST(u32,4,(28u+r7),r5,5656855u);
ST(u32,4,(24u+r7),r3,5656858u);
ST(u8,1,(8u+r7),((r3>>0)&255u),5656861u);
r1=LD(u32,4,(20u+r4),5656864u);
ST(u32,4,(0u+X->fs),r1,5656868u);
{u32 x=LD(u32,4,r4,5656875u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5656876u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5656877u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5656878u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5656879u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5656883u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f565140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5656896u:goto L565140;
case 5656976u:goto L565190;
case 5656981u:goto L565195;
case 5656993u:goto L5651a1;
case 5656998u:goto L5651a6;
case 5657002u:goto L5651aa;
case 5657018u:goto L5651ba;
case 5657028u:goto L5651c4;
case 5657050u:goto L5651da;
case 5657058u:goto L5651e2;
case 5657067u:goto L5651eb;
case 5657095u:goto L565207;
case 5657103u:goto L56520f;
case 5657137u:goto L565231;
case 5657145u:goto L565239;
case 5657155u:goto L565243;
case 5657162u:goto L56524a;
case 5657172u:goto L565254;
case 5657177u:goto L565259;
case 5657186u:goto L565262;
case 5657195u:goto L56526b;
case 5657216u:goto L565280;
case 5657226u:goto L56528a;
case 5657246u:goto L56529e;
case 5657254u:goto L5652a6;
case 5657275u:goto L5652bb;
case 5657282u:goto L5652c2;
case 5657289u:goto L5652c9;
case 5657299u:goto L5652d3;
case 5657302u:goto L5652d6;
case 5657339u:goto L5652fb;
case 5657346u:goto L565302;
case 5657368u:goto L565318;
case 5657394u:goto L565332;
case 5657415u:goto L565347;
case 5657426u:goto L565352;
case 5657436u:goto L56535c;
case 5657439u:goto L56535f;
case 5657465u:goto L565379;
case 5657475u:goto L565383;
case 5657483u:goto L56538b;
case 5657505u:goto L5653a1;
case 5657531u:goto L5653bb;
case 5657552u:goto L5653d0;
case 5657563u:goto L5653db;
case 5657573u:goto L5653e5;
case 5657576u:goto L5653e8;
case 5657599u:goto L5653ff;
case 5657609u:goto L565409;
case 5657612u:goto L56540c;
case 5657645u:goto L56542d;
case 5657649u:goto L565431;
case 5657670u:goto L565446;
case 5657672u:goto L565448;
case 5657704u:goto L565468;
default:goto out_flags;}
L565140:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5656896u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5656902u);r4=p;}
{u32 x=7875764u,p=r4-4;ST(u32,4,p,x,5656904u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5656909u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5656915u);r4=p;}
{u32 x=r4,y=(280u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5656922u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(272u+r4),r0,5656929u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5656936u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5656937u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5656938u);r4=p;}
r0=LD(u32,4,(8474856u),5656939u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5656946u);r4=p;}
r0=(296u+r4);
ST(u32,4,(0u+X->fs),r0,5656954u);
r6=r2;
r3=LD(u32,4,(8u+r6),5656962u);
{u32 x=LD(u32,4,(4u+r6),5656965u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r1;
ST(u32,4,(20u+r4),r7,5656970u);
if((cf|zf))goto L565195;
L565190:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5656981u,5656976u);r4=p;pc=t;goto out;}
L565195:steps+=4;
r0=LD(u32,4,(4u+r6),5656981u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),5656984u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5656987u);
if((cf|zf))goto L5651aa;
L5651a1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5656998u,5656993u);r4=p;pc=t;goto out;}
L5651a6:steps+=1;
r0=LD(u32,4,(24u+r4),5656998u);
L5651aa:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5657002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657003u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5657004u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657005u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5657010u);r4=p;}
r3=r6;
{u32 t=4216880u,p=r4-4;ST(u32,4,p,5657018u,5657013u);r4=p;pc=t;goto out;}
L5651ba:steps+=3;
r1=(116u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5657022u);r4=p;}
{u32 t=5656384u,p=r4-4;ST(u32,4,p,5657028u,5657023u);r4=p;pc=t;goto out;}
L5651c4:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(304u+r4),r3,5657030u);
r2=LD(u32,4,(8u+r7),5657037u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5657040u);r4=p;}
r1=(120u+r4);
{u32 t=5630992u,p=r4-4;ST(u32,4,p,5657050u,5657045u);r4=p;pc=t;goto out;}
L5651da:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5652a6;
L5651e2:steps+=3;
r0=LD(u32,4,(116u+r4),5657058u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L565259;
L5651eb:steps+=7;
r0=LD(u32,4,(168u+r4),5657067u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5657074u);r4=p;}
{u32 x=8109624u,p=r4-4;ST(u32,4,p,x,5657076u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5657081u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5657082u);r4=p;}
r1=(164u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5657095u,5657090u);r4=p;pc=t;goto out;}
L565207:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L565302;
L56520f:steps+=7;
ST(u32,4,(112u+r4),15u,5657103u);
ST(u32,4,(108u+r4),r3,5657111u);
ST(u8,1,(92u+r4),((r3>>0)&255u),5657115u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5657119u);r4=p;}
r1=(92u+r4);
ST(u8,1,(308u+r4),1u,5657124u);
{u32 t=5655920u,p=r4-4;ST(u32,4,p,5657137u,5657132u);r4=p;pc=t;goto out;}
L565231:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5652c2;
L565239:steps+=3;
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5657149u);r4=p;}
{u32 t=4214528u,p=r4-4;ST(u32,4,p,5657155u,5657150u);r4=p;pc=t;goto out;}
L565243:steps+=2;
{u32 x=LD(u32,4,(112u+r4),5657155u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56526b;
L56524a:steps+=3;
r2=LD(u32,4,(92u+r4),5657162u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5657166u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5657172u,5657167u);r4=p;pc=t;goto out;}
L565254:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L56526b;
L565259:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56538b;
L565262:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L565431;
L56526b:steps+=4;
r0=(116u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5657199u);r4=p;}
ST(u32,4,(308u+r4),4294967295u,5657200u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,5657216u,5657211u);r4=p;pc=t;goto out;}
L565280:steps+=3;
r1=(116u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5657220u);r4=p;}
{u32 t=5656384u,p=r4-4;ST(u32,4,p,5657226u,5657221u);r4=p;pc=t;goto out;}
L56528a:steps+=5;
ST(u32,4,(304u+r4),r3,5657226u);
r2=LD(u32,4,(8u+r7),5657233u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5657236u);r4=p;}
r1=(120u+r4);
{u32 t=5630992u,p=r4-4;ST(u32,4,p,5657246u,5657241u);r4=p;pc=t;goto out;}
L56529e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5657058u;goto out_flags;}goto L5651e2;}
L5652a6:steps+=4;
r0=(116u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5657258u);r4=p;}
ST(u32,4,(308u+r4),4294967295u,5657259u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,5657275u,5657270u);r4=p;pc=t;goto out;}
L5652bb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L565448;
L5652c2:steps+=2;
{u32 x=LD(u32,4,(112u+r4),5657282u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5652d6;
L5652c9:steps+=3;
r1=LD(u32,4,(92u+r4),5657289u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5657293u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5657299u,5657294u);r4=p;pc=t;goto out;}
L5652d3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5652d6:steps+=7;
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5657306u);r4=p;}
ST(u32,4,(116u+r4),15u,5657307u);
ST(u32,4,(112u+r4),r3,5657315u);
ST(u8,1,(96u+r4),((r3>>0)&255u),5657319u);
ST(u32,4,(308u+r4),4294967295u,5657323u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,5657339u,5657334u);r4=p;pc=t;goto out;}
L5652fb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L565448;
L565302:steps+=5;
r0=(148u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5657353u);r4=p;}
r7=8109632u;
r6=(36u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5657368u,5657363u);r4=p;pc=t;goto out;}
L565318:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5657371u);r4=p;}
r7=8103680u;
r6=(92u+r4);
ST(u8,1,(308u+r4),2u,5657381u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5657394u,5657389u);r4=p;pc=t;goto out;}
L565332:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=LD(u32,4,(20u+r4),5657397u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5657401u);r4=p;}
ST(u8,1,(308u+r4),3u,5657402u);
{u32 t=5655504u,p=r4-4;ST(u32,4,p,5657415u,5657410u);r4=p;pc=t;goto out;}
L565347:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(112u+r4),5657420u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56535f;
L565352:steps+=3;
r1=LD(u32,4,(92u+r4),5657426u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5657430u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5657436u,5657431u);r4=p;pc=t;goto out;}
L56535c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56535f:steps+=5;
{u32 x=LD(u32,4,(56u+r4),5657439u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),15u,5657443u);
ST(u32,4,(108u+r4),r3,5657451u);
ST(u8,1,(92u+r4),((r3>>0)&255u),5657455u);
if(cf){if(steps>=X->end){pc=5657254u;goto out_flags;}goto L5652a6;}
L565379:steps+=3;
r2=LD(u32,4,(36u+r4),5657465u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5657469u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5657475u,5657470u);r4=p;pc=t;goto out;}
L565383:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5657254u;goto out_flags;}goto L5652a6;}
L56538b:steps+=5;
r1=(148u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5657490u);r4=p;}
r7=8109652u;
r6=(36u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5657505u,5657500u);r4=p;pc=t;goto out;}
L5653a1:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5657508u);r4=p;}
r7=8103680u;
r6=(64u+r4);
ST(u8,1,(308u+r4),4u,5657518u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5657531u,5657526u);r4=p;pc=t;goto out;}
L5653bb:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=LD(u32,4,(20u+r4),5657534u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5657538u);r4=p;}
ST(u8,1,(308u+r4),5u,5657539u);
{u32 t=5655504u,p=r4-4;ST(u32,4,p,5657552u,5657547u);r4=p;pc=t;goto out;}
L5653d0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(84u+r4),5657557u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5653e8;
L5653db:steps+=3;
r2=LD(u32,4,(64u+r4),5657563u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5657567u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5657573u,5657568u);r4=p;pc=t;goto out;}
L5653e5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5653e8:steps+=6;
{u32 x=LD(u32,4,(56u+r4),5657576u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(84u+r4),r7,5657585u);
ST(u32,4,(80u+r4),r3,5657589u);
ST(u8,1,(64u+r4),((r3>>0)&255u),5657593u);
if(cf)goto L56540c;
L5653ff:steps+=3;
r0=LD(u32,4,(36u+r4),5657599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5657603u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5657609u,5657604u);r4=p;pc=t;goto out;}
L565409:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56540c:steps+=7;
r1=(116u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5657616u);r4=p;}
ST(u32,4,(60u+r4),r7,5657617u);
ST(u32,4,(56u+r4),r3,5657621u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5657625u);
ST(u32,4,(308u+r4),4294967295u,5657629u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,5657645u,5657640u);r4=p;pc=t;goto out;}
L56542d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L565448;
L565431:steps+=4;
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5657653u);r4=p;}
ST(u32,4,(308u+r4),4294967295u,5657654u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,5657670u,5657665u);r4=p;pc=t;goto out;}
L565446:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L565448:steps+=9;
r1=LD(u32,4,(296u+r4),5657672u);
ST(u32,4,(0u+X->fs),r1,5657679u);
{u32 x=LD(u32,4,r4,5657686u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5657687u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5657688u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5657689u);r4+=4;r3=x;}
r1=LD(u32,4,(272u+r4),5657690u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5657704u,5657699u);r4=p;pc=t;goto out;}
L565468:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5657706u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5657707u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f565470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5657712u:goto L565470;
case 5657791u:goto L5654bf;
case 5657816u:goto L5654d8;
case 5657824u:goto L5654e0;
case 5657840u:goto L5654f0;
case 5657868u:goto L56550c;
case 5657876u:goto L565514;
case 5657923u:goto L565543;
case 5657931u:goto L56554b;
case 5657971u:goto L565573;
case 5657999u:goto L56558f;
case 5658036u:goto L5655b4;
case 5658058u:goto L5655ca;
case 5658071u:goto L5655d7;
case 5658074u:goto L5655da;
case 5658111u:goto L5655ff;
case 5658138u:goto L56561a;
case 5658145u:goto L565621;
case 5658155u:goto L56562b;
case 5658158u:goto L56562e;
case 5658167u:goto L565637;
case 5658180u:goto L565644;
case 5658183u:goto L565647;
case 5658219u:goto L56566b;
case 5658232u:goto L565678;
case 5658235u:goto L56567b;
case 5658237u:goto L56567d;
case 5658261u:goto L565695;
case 5658274u:goto L5656a2;
case 5658297u:goto L5656b9;
case 5658305u:goto L5656c1;
case 5658329u:goto L5656d9;
case 5658336u:goto L5656e0;
case 5658364u:goto L5656fc;
case 5658372u:goto L565704;
case 5658403u:goto L565723;
case 5658411u:goto L56572b;
case 5658456u:goto L565758;
case 5658484u:goto L565774;
case 5658521u:goto L565799;
case 5658539u:goto L5657ab;
case 5658552u:goto L5657b8;
case 5658555u:goto L5657bb;
case 5658599u:goto L5657e7;
case 5658630u:goto L565806;
case 5658639u:goto L56580f;
case 5658649u:goto L565819;
case 5658662u:goto L565826;
case 5658665u:goto L565829;
case 5658694u:goto L565846;
case 5658708u:goto L565854;
case 5658721u:goto L565861;
case 5658724u:goto L565864;
case 5658741u:goto L565875;
case 5658769u:goto L565891;
case 5658777u:goto L565899;
case 5658824u:goto L5658c8;
case 5658839u:goto L5658d7;
case 5658849u:goto L5658e1;
case 5658876u:goto L5658fc;
case 5658895u:goto L56590f;
case 5658905u:goto L565919;
case 5658908u:goto L56591c;
case 5658936u:goto L565938;
case 5658944u:goto L565940;
case 5658972u:goto L56595c;
case 5658980u:goto L565964;
case 5659008u:goto L565980;
case 5659012u:goto L565984;
case 5659029u:goto L565995;
case 5659033u:goto L565999;
case 5659050u:goto L5659aa;
case 5659054u:goto L5659ae;
case 5659071u:goto L5659bf;
case 5659075u:goto L5659c3;
case 5659092u:goto L5659d4;
case 5659096u:goto L5659d8;
case 5659113u:goto L5659e9;
case 5659121u:goto L5659f1;
case 5659132u:goto L5659fc;
case 5659137u:goto L565a01;
case 5659142u:goto L565a06;
case 5659182u:goto L565a2e;
case 5659210u:goto L565a4a;
case 5659247u:goto L565a6f;
case 5659264u:goto L565a80;
case 5659277u:goto L565a8d;
case 5659280u:goto L565a90;
case 5659323u:goto L565abb;
case 5659332u:goto L565ac4;
case 5659345u:goto L565ad1;
case 5659348u:goto L565ad4;
case 5659382u:goto L565af6;
case 5659395u:goto L565b03;
case 5659403u:goto L565b0b;
case 5659431u:goto L565b27;
case 5659439u:goto L565b2f;
case 5659486u:goto L565b5e;
case 5659494u:goto L565b66;
case 5659532u:goto L565b8c;
case 5659537u:goto L565b91;
case 5659548u:goto L565b9c;
case 5659565u:goto L565bad;
case 5659593u:goto L565bc9;
case 5659630u:goto L565bee;
case 5659652u:goto L565c04;
case 5659665u:goto L565c11;
case 5659668u:goto L565c14;
case 5659711u:goto L565c3f;
case 5659720u:goto L565c48;
case 5659733u:goto L565c55;
case 5659736u:goto L565c58;
case 5659770u:goto L565c7a;
case 5659783u:goto L565c87;
case 5659791u:goto L565c8f;
case 5659819u:goto L565cab;
case 5659827u:goto L565cb3;
case 5659874u:goto L565ce2;
case 5659882u:goto L565cea;
case 5659920u:goto L565d10;
case 5659925u:goto L565d15;
case 5659936u:goto L565d20;
case 5659950u:goto L565d2e;
case 5659975u:goto L565d47;
case 5659988u:goto L565d54;
case 5660005u:goto L565d65;
case 5660032u:goto L565d80;
case 5660044u:goto L565d8c;
case 5660056u:goto L565d98;
case 5660061u:goto L565d9d;
case 5660070u:goto L565da6;
case 5660079u:goto L565daf;
case 5660103u:goto L565dc7;
case 5660105u:goto L565dc9;
case 5660138u:goto L565dea;
case 5660147u:goto L565df3;
case 5660159u:goto L565dff;
case 5660183u:goto L565e17;
case 5660187u:goto L565e1b;
case 5660196u:goto L565e24;
case 5660220u:goto L565e3c;
case 5660224u:goto L565e40;
case 5660249u:goto L565e59;
case 5660275u:goto L565e73;
case 5660294u:goto L565e86;
case 5660301u:goto L565e8d;
case 5660313u:goto L565e99;
case 5660320u:goto L565ea0;
case 5660325u:goto L565ea5;
case 5660349u:goto L565ebd;
case 5660356u:goto L565ec4;
case 5660363u:goto L565ecb;
case 5660368u:goto L565ed0;
case 5660373u:goto L565ed5;
case 5660398u:goto L565eee;
case 5660424u:goto L565f08;
case 5660443u:goto L565f1b;
case 5660450u:goto L565f22;
case 5660462u:goto L565f2e;
case 5660474u:goto L565f3a;
case 5660486u:goto L565f46;
case 5660491u:goto L565f4b;
case 5660516u:goto L565f64;
case 5660542u:goto L565f7e;
case 5660561u:goto L565f91;
case 5660568u:goto L565f98;
case 5660580u:goto L565fa4;
case 5660592u:goto L565fb0;
case 5660617u:goto L565fc9;
case 5660643u:goto L565fe3;
case 5660662u:goto L565ff6;
case 5660669u:goto L565ffd;
case 5660681u:goto L566009;
case 5660705u:goto L566021;
case 5660712u:goto L566028;
case 5660734u:goto L56603e;
case 5660763u:goto L56605b;
case 5660782u:goto L56606e;
case 5660789u:goto L566075;
case 5660798u:goto L56607e;
default:goto out_flags;}
L565470:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5657712u);r4=p;}
{u32 x=7889905u,p=r4-4;ST(u32,4,p,x,5657714u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5657719u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5657725u);r4=p;}
{u32 x=r4,y=(408u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5657732u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(400u+r4),r0,5657739u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5657746u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5657747u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657748u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5657749u);r4=p;}
r0=LD(u32,4,(8474856u),5657750u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5657757u);r4=p;}
r0=(428u+r4);
ST(u32,4,(0u+X->fs),r0,5657765u);
r5=LD(u32,4,(444u+r4),5657771u);
r0=(252u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5657785u);r4=p;}
{u32 t=5656384u,p=r4-4;ST(u32,4,p,5657791u,5657786u);r4=p;pc=t;goto out;}
L5654bf:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(436u+r4),r3,5657793u);
r1=LD(u32,4,(8u+r5),5657800u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5657803u);r4=p;}
r1=(256u+r4);
{u32 t=5630992u,p=r4-4;ST(u32,4,p,5657816u,5657811u);r4=p;pc=t;goto out;}
L5654d8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5656c1;
L5654e0:steps+=3;
r0=LD(u32,4,(252u+r4),5657824u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L565d9d;
L5654f0:steps+=7;
r2=LD(u32,4,(304u+r4),5657840u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5657847u);r4=p;}
{u32 x=8109624u,p=r4-4;ST(u32,4,p,x,5657849u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5657854u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5657855u);r4=p;}
r1=(300u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5657868u,5657863u);r4=p;pc=t;goto out;}
L56550c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5656e0;
L565514:steps+=8;
r6=15u;
ST(u32,4,(248u+r4),r6,5657881u);
ST(u32,4,(244u+r4),r3,5657888u);
ST(u8,1,(228u+r4),((r3>>0)&255u),5657895u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5657902u);r4=p;}
r1=(228u+r4);
ST(u8,1,(440u+r4),1u,5657910u);
{u32 t=5655920u,p=r4-4;ST(u32,4,p,5657923u,5657918u);r4=p;pc=t;goto out;}
L565543:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L565df3;
L56554b:steps+=7;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5657931u);r4=p;}
{u32 x=8109676u,p=r4-4;ST(u32,4,p,x,5657933u);r4=p;}
r1=(176u+r4);
ST(u32,4,(200u+r4),r6,5657945u);
ST(u32,4,(196u+r4),r3,5657952u);
ST(u8,1,(180u+r4),((r3>>0)&255u),5657959u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5657971u,5657966u);r4=p;pc=t;goto out;}
L565573:steps+=5;
r0=(168u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5657978u);r4=p;}
r1=(372u+r4);
ST(u8,1,(440u+r4),2u,5657986u);
{u32 t=4807152u,p=r4-4;ST(u32,4,p,5657999u,5657994u);r4=p;pc=t;goto out;}
L56558f:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5657999u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5658001u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5658002u);r4=p;}
r1=(208u+r4);
ST(u32,4,(232u+r4),r6,5658010u);
ST(u32,4,(228u+r4),r3,5658017u);
ST(u8,1,(212u+r4),((r3>>0)&255u),5658024u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5658036u,5658031u);r4=p;pc=t;goto out;}
L5655b4:steps+=4;
r7=16u;
ST(u8,1,(436u+r4),4u,5658041u);
{u32 x=LD(u32,4,(192u+r4),5658049u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5655da;
L5655ca:steps+=3;
r1=LD(u32,4,(172u+r4),5658058u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5658065u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5658071u,5658066u);r4=p;pc=t;goto out;}
L5655d7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5655da:steps+=6;
ST(u32,4,(192u+r4),r6,5658074u);
ST(u32,4,(188u+r4),r3,5658081u);
ST(u8,1,(172u+r4),((r3>>0)&255u),5658088u);
r3=(224u+r4);
r6=(44u+r4);
{u32 t=5689696u,p=r4-4;ST(u32,4,p,5658111u,5658106u);r4=p;pc=t;goto out;}
L5655ff:steps+=7;
r2=(196u+r4);
ST(u8,1,(436u+r4),5u,5658118u);
r1=LD(u32,4,(4u+r5),5658126u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5658129u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5658130u);r4=p;}
r6=r0;
{u32 t=5549792u,p=r4-4;ST(u32,4,p,5658138u,5658133u);r4=p;pc=t;goto out;}
L56561a:steps+=2;
{u32 x=LD(u32,4,(68u+r4),5658138u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56562e;
L565621:steps+=3;
r2=LD(u32,4,(48u+r4),5658145u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5658149u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5658155u,5658150u);r4=p;pc=t;goto out;}
L56562b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56562e:steps+=2;
{u32 x=LD(u32,4,(220u+r4),5658158u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L565647;
L565637:steps+=3;
r0=LD(u32,4,(200u+r4),5658167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5658174u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5658180u,5658175u);r4=p;pc=t;goto out;}
L565644:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L565647:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(248u+r4),5658185u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),15u,5658192u);
ST(u32,4,(216u+r4),r0,5658203u);
ST(u8,1,(200u+r4),((r0>>0)&255u),5658210u);
if(cf)goto L56567b;
L56566b:steps+=3;
r1=LD(u32,4,(228u+r4),5658219u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5658226u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5658232u,5658227u);r4=p;pc=t;goto out;}
L565678:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56567b:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L56567d:steps+=4;
r0=(252u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5658244u);r4=p;}
ST(u32,4,(440u+r4),4294967295u,5658245u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,5658261u,5658256u);r4=p;pc=t;goto out;}
L565695:steps+=3;
r1=(252u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5658268u);r4=p;}
{u32 t=5656384u,p=r4-4;ST(u32,4,p,5658274u,5658269u);r4=p;pc=t;goto out;}
L5656a2:steps+=5;
ST(u32,4,(436u+r4),r3,5658274u);
r2=LD(u32,4,(8u+r5),5658281u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5658284u);r4=p;}
r1=(256u+r4);
{u32 t=5630992u,p=r4-4;ST(u32,4,p,5658297u,5658292u);r4=p;pc=t;goto out;}
L5656b9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5657824u;goto out_flags;}goto L5654e0;}
L5656c1:steps+=4;
r0=(252u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5658312u);r4=p;}
ST(u32,4,(440u+r4),4294967295u,5658313u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,5658329u,5658324u);r4=p;pc=t;goto out;}
L5656d9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L565dc9;
L5656e0:steps+=7;
r2=LD(u32,4,(304u+r4),5658336u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5658343u);r4=p;}
{u32 x=8109680u,p=r4-4;ST(u32,4,p,x,5658345u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5658350u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5658351u);r4=p;}
r1=(300u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5658364u,5658359u);r4=p;pc=t;goto out;}
L5656fc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L565875;
L565704:steps+=7;
ST(u32,4,(32u+r4),r3,5658372u);
ST(u32,4,(36u+r4),r3,5658376u);
ST(u32,4,(40u+r4),r3,5658380u);
r2=(28u+r4);
r1=r5;
ST(u8,1,(436u+r4),6u,5658390u);
{u32 t=5656896u,p=r4-4;ST(u32,4,p,5658403u,5658398u);r4=p;pc=t;goto out;}
L565723:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L565e1b;
L56572b:steps+=8;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5658411u);r4=p;}
r7=15u;
{u32 x=8109676u,p=r4-4;ST(u32,4,p,x,5658418u);r4=p;}
r1=(204u+r4);
ST(u32,4,(228u+r4),r7,5658430u);
ST(u32,4,(224u+r4),r3,5658437u);
ST(u8,1,(208u+r4),((r3>>0)&255u),5658444u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5658456u,5658451u);r4=p;pc=t;goto out;}
L565758:steps+=5;
r0=(196u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5658463u);r4=p;}
r1=(372u+r4);
ST(u8,1,(440u+r4),7u,5658471u);
{u32 t=4807152u,p=r4-4;ST(u32,4,p,5658484u,5658479u);r4=p;pc=t;goto out;}
L565774:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5658484u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5658486u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5658487u);r4=p;}
r1=(180u+r4);
ST(u32,4,(204u+r4),r7,5658495u);
ST(u32,4,(200u+r4),r3,5658502u);
ST(u8,1,(184u+r4),((r3>>0)&255u),5658509u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5658521u,5658516u);r4=p;pc=t;goto out;}
L565799:steps+=3;
ST(u8,1,(436u+r4),9u,5658521u);
{u32 x=LD(u32,4,(220u+r4),5658529u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5657bb;
L5657ab:steps+=3;
r1=LD(u32,4,(200u+r4),5658539u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5658546u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5658552u,5658547u);r4=p;pc=t;goto out;}
L5657b8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5657bb:steps+=10;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5658559u);r4=p;}
r0=(172u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5658567u);r4=p;}
r1=(92u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5658572u);r4=p;}
ST(u32,4,(232u+r4),r7,5658573u);
ST(u32,4,(228u+r4),r3,5658580u);
ST(u8,1,(212u+r4),((r3>>0)&255u),5658587u);
{u32 t=5767856u,p=r4-4;ST(u32,4,p,5658599u,5658594u);r4=p;pc=t;goto out;}
L5657e7:steps+=7;
ST(u8,1,(436u+r4),10u,5658599u);
r1=LD(u32,4,(4u+r5),5658607u);
r2=(128u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5658617u);r4=p;}
{u32 x=r1,y=(1576u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5658624u);r4=p;}
{u32 t=5766368u,p=r4-4;ST(u32,4,p,5658630u,5658625u);r4=p;pc=t;goto out;}
L565806:steps+=2;
r6=(84u+r4);
{u32 t=5624416u,p=r4-4;ST(u32,4,p,5658639u,5658634u);r4=p;pc=t;goto out;}
L56580f:steps+=2;
{u32 x=LD(u32,4,(192u+r4),5658639u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L565829;
L565819:steps+=3;
r2=LD(u32,4,(172u+r4),5658649u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5658656u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5658662u,5658657u);r4=p;pc=t;goto out;}
L565826:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L565829:steps+=6;
r0=LD(u32,4,(32u+r4),5658665u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(192u+r4),r7,5658671u);
ST(u32,4,(188u+r4),r3,5658678u);
ST(u8,1,(172u+r4),((r3>>0)&255u),5658685u);
if(zf)goto L565864;
L565846:steps+=4;
r1=LD(u32,4,(20u+r4),5658694u);
r7=LD(u32,4,(36u+r4),5658698u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5658702u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,5658708u,5658703u);r4=p;pc=t;goto out;}
L565854:steps+=4;
r2=LD(u32,4,(36u+r4),5658708u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5658715u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5658721u,5658716u);r4=p;pc=t;goto out;}
L565861:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L565864:steps+=4;
ST(u32,4,(32u+r4),r3,5658724u);
ST(u32,4,(36u+r4),r3,5658728u);
ST(u32,4,(40u+r4),r3,5658732u);
{if(steps>=X->end){pc=5658237u;goto out_flags;}goto L56567d;}
L565875:steps+=7;
r0=LD(u32,4,(304u+r4),5658741u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5658748u);r4=p;}
{u32 x=8109692u,p=r4-4;ST(u32,4,p,x,5658750u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5658755u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5658756u);r4=p;}
r1=(300u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5658769u,5658764u);r4=p;pc=t;goto out;}
L565891:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L565b0b;
L565899:steps+=8;
r7=15u;
ST(u32,4,(192u+r4),r7,5658782u);
ST(u32,4,(188u+r4),r3,5658789u);
ST(u8,1,(172u+r4),((r3>>0)&255u),5658796u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5658803u);r4=p;}
r1=(172u+r4);
ST(u8,1,(440u+r4),11u,5658811u);
{u32 t=5655920u,p=r4-4;ST(u32,4,p,5658824u,5658819u);r4=p;pc=t;goto out;}
L5658c8:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(168u+r4);
if(zf)goto L565ecb;
L5658d7:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5658839u);r4=p;}
r6=(48u+r4);
{u32 t=5700720u,p=r4-4;ST(u32,4,p,5658849u,5658844u);r4=p;pc=t;goto out;}
L5658e1:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5658852u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5658854u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5658855u);r4=p;}
r1=(180u+r4);
ST(u8,1,(448u+r4),12u,5658863u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5658876u,5658871u);r4=p;pc=t;goto out;}
L5658fc:steps+=4;
r6=16u;
ST(u8,1,(436u+r4),11u,5658881u);
{u32 x=LD(u32,4,(68u+r4),5658889u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56591c;
L56590f:steps+=3;
r2=LD(u32,4,(48u+r4),5658895u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5658899u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5658905u,5658900u);r4=p;pc=t;goto out;}
L565919:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56591c:steps+=7;
r0=LD(u32,4,(188u+r4),5658908u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5658915u);r4=p;}
{u32 x=8109700u,p=r4-4;ST(u32,4,p,x,5658917u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5658922u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5658923u);r4=p;}
r1=(184u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5658936u,5658931u);r4=p;pc=t;goto out;}
L565938:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L565a01;
L565940:steps+=7;
r1=LD(u32,4,(188u+r4),5658944u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5658951u);r4=p;}
{u32 x=8095992u,p=r4-4;ST(u32,4,p,x,5658953u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5658958u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5658959u);r4=p;}
r1=(184u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5658972u,5658967u);r4=p;pc=t;goto out;}
L56595c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L565a01;
L565964:steps+=7;
r2=LD(u32,4,(188u+r4),5658980u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5658987u);r4=p;}
{u32 x=8105356u,p=r4-4;ST(u32,4,p,x,5658989u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5658994u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5658995u);r4=p;}
r1=(184u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5659008u,5659003u);r4=p;pc=t;goto out;}
L565980:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L565a01;
L565984:steps+=3;
r6=8087240u;
r1=(168u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5659029u,5659024u);r4=p;pc=t;goto out;}
L565995:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5659fc;
L565999:steps+=3;
r6=8050012u;
r1=(168u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5659050u,5659045u);r4=p;pc=t;goto out;}
L5659aa:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5659f1;
L5659ae:steps+=3;
r6=8095996u;
r1=(168u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5659071u,5659066u);r4=p;pc=t;goto out;}
L5659bf:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5659f1;
L5659c3:steps+=3;
r6=8105360u;
r1=(168u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5659092u,5659087u);r4=p;pc=t;goto out;}
L5659d4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5659f1;
L5659d8:steps+=3;
r6=8109704u;
r1=(168u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5659113u,5659108u);r4=p;pc=t;goto out;}
L5659e9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L565e40;
L5659f1:steps+=3;
ST(u8,1,(24u+r4),((r3>>0)&255u),5659121u);
r6=16u;
goto L565a06;
L5659fc:steps+=1;
r6=16u;
L565a01:steps+=1;
ST(u8,1,(24u+r4),1u,5659137u);
L565a06:steps+=7;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5659142u);r4=p;}
{u32 x=8109676u,p=r4-4;ST(u32,4,p,x,5659144u);r4=p;}
r1=(204u+r4);
ST(u32,4,(228u+r4),r7,5659156u);
ST(u32,4,(224u+r4),r3,5659163u);
ST(u8,1,(208u+r4),((r3>>0)&255u),5659170u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5659182u,5659177u);r4=p;pc=t;goto out;}
L565a2e:steps+=5;
r0=(196u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5659189u);r4=p;}
r1=(372u+r4);
ST(u8,1,(440u+r4),15u,5659197u);
{u32 t=4807152u,p=r4-4;ST(u32,4,p,5659210u,5659205u);r4=p;pc=t;goto out;}
L565a4a:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5659210u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5659212u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5659213u);r4=p;}
r1=(236u+r4);
ST(u32,4,(260u+r4),r7,5659221u);
ST(u32,4,(256u+r4),r3,5659228u);
ST(u8,1,(240u+r4),((r3>>0)&255u),5659235u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5659247u,5659242u);r4=p;pc=t;goto out;}
L565a6f:steps+=3;
ST(u8,1,(436u+r4),17u,5659247u);
{u32 x=LD(u32,4,(220u+r4),5659255u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L565a90;
L565a80:steps+=3;
r1=LD(u32,4,(200u+r4),5659264u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5659271u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5659277u,5659272u);r4=p;pc=t;goto out;}
L565a8d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L565a90:steps+=10;
r2=LD(u32,4,(24u+r4),5659280u);
r1=LD(u32,4,(4u+r5),5659284u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5659287u);r4=p;}
r0=(228u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5659295u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5659296u);r4=p;}
ST(u32,4,(232u+r4),r7,5659297u);
ST(u32,4,(228u+r4),r3,5659304u);
ST(u8,1,(212u+r4),((r3>>0)&255u),5659311u);
{u32 t=5550112u,p=r4-4;ST(u32,4,p,5659323u,5659318u);r4=p;pc=t;goto out;}
L565abb:steps+=2;
{u32 x=LD(u32,4,(248u+r4),5659323u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L565ad4;
L565ac4:steps+=3;
r2=LD(u32,4,(228u+r4),5659332u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5659339u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5659345u,5659340u);r4=p;pc=t;goto out;}
L565ad1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L565ad4:steps+=5;
{u32 x=LD(u32,4,(192u+r4),5659348u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(248u+r4),r7,5659355u);
ST(u32,4,(244u+r4),r3,5659362u);
ST(u8,1,(228u+r4),((r3>>0)&255u),5659369u);
if(cf){if(steps>=X->end){pc=5658237u;goto out_flags;}goto L56567d;}
L565af6:steps+=3;
r0=LD(u32,4,(172u+r4),5659382u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5659389u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5659395u,5659390u);r4=p;pc=t;goto out;}
L565b03:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5658237u;goto out_flags;}goto L56567d;}
L565b0b:steps+=7;
r1=LD(u32,4,(304u+r4),5659403u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5659410u);r4=p;}
{u32 x=8109740u,p=r4-4;ST(u32,4,p,x,5659412u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5659417u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5659418u);r4=p;}
r1=(300u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5659431u,5659426u);r4=p;pc=t;goto out;}
L565b27:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L565c8f;
L565b2f:steps+=8;
r7=15u;
ST(u32,4,(220u+r4),r7,5659444u);
ST(u32,4,(216u+r4),r3,5659451u);
ST(u8,1,(200u+r4),((r3>>0)&255u),5659458u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5659465u);r4=p;}
r1=(200u+r4);
ST(u8,1,(440u+r4),18u,5659473u);
{u32 t=5655920u,p=r4-4;ST(u32,4,p,5659486u,5659481u);r4=p;pc=t;goto out;}
L565b5e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L565ec4;
L565b66:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(100u+r4),r4,5659499u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5659503u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5659505u);r4=p;}
r2=(232u+r4);
ST(u32,4,(24u+r1),r7,5659513u);
ST(u32,4,(20u+r1),r3,5659516u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5659519u);r4=p;}
r6=(60u+r4);
ST(u8,1,(4u+r1),((r3>>0)&255u),5659524u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5659532u,5659527u);r4=p;pc=t;goto out;}
L565b8c:steps+=1;
{u32 t=5690992u,p=r4-4;ST(u32,4,p,5659537u,5659532u);r4=p;pc=t;goto out;}
L565b91:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L565ed5;
L565b9c:steps+=3;
{u32 x=8109676u,p=r4-4;ST(u32,4,p,x,5659548u);r4=p;}
r1=(172u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5659565u,5659560u);r4=p;pc=t;goto out;}
L565bad:steps+=5;
r0=(168u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5659572u);r4=p;}
r1=(372u+r4);
ST(u8,1,(440u+r4),21u,5659580u);
{u32 t=4807152u,p=r4-4;ST(u32,4,p,5659593u,5659588u);r4=p;pc=t;goto out;}
L565bc9:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5659593u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5659595u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5659596u);r4=p;}
r1=(236u+r4);
ST(u32,4,(260u+r4),r7,5659604u);
ST(u32,4,(256u+r4),r3,5659611u);
ST(u8,1,(240u+r4),((r3>>0)&255u),5659618u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5659630u,5659625u);r4=p;pc=t;goto out;}
L565bee:steps+=4;
r6=16u;
ST(u8,1,(436u+r4),23u,5659635u);
{u32 x=LD(u32,4,(192u+r4),5659643u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L565c14;
L565c04:steps+=3;
r1=LD(u32,4,(172u+r4),5659652u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5659659u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5659665u,5659660u);r4=p;pc=t;goto out;}
L565c11:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L565c14:steps+=10;
r2=LD(u32,4,(20u+r4),5659668u);
r1=LD(u32,4,(4u+r5),5659672u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5659675u);r4=p;}
r0=(228u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5659683u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5659684u);r4=p;}
ST(u32,4,(204u+r4),r7,5659685u);
ST(u32,4,(200u+r4),r3,5659692u);
ST(u8,1,(184u+r4),((r3>>0)&255u),5659699u);
{u32 t=5550368u,p=r4-4;ST(u32,4,p,5659711u,5659706u);r4=p;pc=t;goto out;}
L565c3f:steps+=2;
{u32 x=LD(u32,4,(248u+r4),5659711u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L565c58;
L565c48:steps+=3;
r2=LD(u32,4,(228u+r4),5659720u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5659727u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5659733u,5659728u);r4=p;pc=t;goto out;}
L565c55:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L565c58:steps+=5;
{u32 x=LD(u32,4,(220u+r4),5659736u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(248u+r4),r7,5659743u);
ST(u32,4,(244u+r4),r3,5659750u);
ST(u8,1,(228u+r4),((r3>>0)&255u),5659757u);
if(cf){if(steps>=X->end){pc=5658237u;goto out_flags;}goto L56567d;}
L565c7a:steps+=3;
r0=LD(u32,4,(200u+r4),5659770u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5659777u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5659783u,5659778u);r4=p;pc=t;goto out;}
L565c87:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5658237u;goto out_flags;}goto L56567d;}
L565c8f:steps+=7;
r1=LD(u32,4,(304u+r4),5659791u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5659798u);r4=p;}
{u32 x=8109776u,p=r4-4;ST(u32,4,p,x,5659800u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5659805u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5659806u);r4=p;}
r1=(300u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5659819u,5659814u);r4=p;pc=t;goto out;}
L565cab:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L565fb0;
L565cb3:steps+=8;
r6=15u;
ST(u32,4,(248u+r4),r6,5659832u);
ST(u32,4,(244u+r4),r3,5659839u);
ST(u8,1,(228u+r4),((r3>>0)&255u),5659846u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5659853u);r4=p;}
r1=(228u+r4);
ST(u8,1,(440u+r4),24u,5659861u);
{u32 t=5655920u,p=r4-4;ST(u32,4,p,5659874u,5659869u);r4=p;pc=t;goto out;}
L565ce2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L565f3a;
L565cea:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(100u+r4),r4,5659887u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5659891u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5659893u);r4=p;}
r2=(260u+r4);
ST(u32,4,(24u+r1),r6,5659901u);
ST(u32,4,(20u+r1),r3,5659904u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5659907u);r4=p;}
r7=(116u+r4);
ST(u8,1,(4u+r1),((r3>>0)&255u),5659912u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5659920u,5659915u);r4=p;pc=t;goto out;}
L565d10:steps+=1;
{u32 t=5691712u,p=r4-4;ST(u32,4,p,5659925u,5659920u);r4=p;pc=t;goto out;}
L565d15:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L565f4b;
L565d20:steps+=3;
{u32 x=8109676u,p=r4-4;ST(u32,4,p,x,5659936u);r4=p;}
r1=(48u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5659950u,5659945u);r4=p;pc=t;goto out;}
L565d2e:steps+=5;
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5659954u);r4=p;}
r1=(372u+r4);
ST(u8,1,(440u+r4),27u,5659962u);
{u32 t=4807152u,p=r4-4;ST(u32,4,p,5659975u,5659970u);r4=p;pc=t;goto out;}
L565d47:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5659975u);r4=p;}
r1=(200u+r4);
{u32 t=4201104u,p=r4-4;ST(u32,4,p,5659988u,5659983u);r4=p;pc=t;goto out;}
L565d54:steps+=3;
r1=(44u+r4);
ST(u8,1,(436u+r4),29u,5659992u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5660005u,5660000u);r4=p;pc=t;goto out;}
L565d65:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5660005u;if(X->exec(X->cpu,4,67216238182476ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5660005u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(4u+r5),5660009u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5660015u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5660015u;}LOAD_REGS;LOAD_FLAGS;
r1=(204u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5660025u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5660026u);r4=p;}
{u32 t=5550576u,p=r4-4;ST(u32,4,p,5660032u,5660027u);r4=p;pc=t;goto out;}
L565d80:steps+=2;
r1=(196u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5660044u,5660039u);r4=p;pc=t;goto out;}
L565d8c:steps+=2;
r1=(224u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5660056u,5660051u);r4=p;pc=t;goto out;}
L565d98:steps+=1;
{if(steps>=X->end){pc=5658237u;goto out_flags;}goto L56567d;}
L565d9d:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L566028;
L565da6:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5658237u;goto out_flags;}goto L56567d;}
L565daf:steps+=4;
r1=(252u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5660086u);r4=p;}
ST(u32,4,(440u+r4),4294967295u,5660087u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,5660103u,5660098u);r4=p;pc=t;goto out;}
L565dc7:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L565dc9:steps+=10;
r1=LD(u32,4,(428u+r4),5660105u);
ST(u32,4,(0u+X->fs),r1,5660112u);
{u32 x=LD(u32,4,r4,5660119u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5660120u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5660121u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5660122u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5660123u);r4+=4;r3=x;}
r1=LD(u32,4,(400u+r4),5660124u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5660138u,5660133u);r4=p;pc=t;goto out;}
L565dea:steps+=2;
{u32 x=r4,y=(420u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5660144u);r4+=8;goto out;}
L565df3:steps+=2;
r1=(224u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5660159u,5660154u);r4=p;pc=t;goto out;}
L565dff:steps+=4;
r1=(252u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5660166u);r4=p;}
ST(u32,4,(440u+r4),4294967295u,5660167u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,5660183u,5660178u);r4=p;pc=t;goto out;}
L565e17:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{if(steps>=X->end){pc=5660105u;goto out_flags;}goto L565dc9;}
L565e1b:steps+=2;
r1=(28u+r4);
{u32 t=4214352u,p=r4-4;ST(u32,4,p,5660196u,5660191u);r4=p;pc=t;goto out;}
L565e24:steps+=4;
r2=(252u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5660203u);r4=p;}
ST(u32,4,(440u+r4),4294967295u,5660204u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,5660220u,5660215u);r4=p;pc=t;goto out;}
L565e3c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{if(steps>=X->end){pc=5660105u;goto out_flags;}goto L565dc9;}
L565e40:steps+=5;
r1=(168u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5660231u);r4=p;}
r7=8109712u;
r6=(200u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5660249u,5660244u);r4=p;pc=t;goto out;}
L565e59:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5660252u);r4=p;}
r7=8103680u;
r6=(48u+r4);
ST(u8,1,(440u+r4),13u,5660262u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5660275u,5660270u);r4=p;pc=t;goto out;}
L565e73:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5660278u);r4=p;}
r7=r5;
ST(u8,1,(440u+r4),14u,5660281u);
{u32 t=5655504u,p=r4-4;ST(u32,4,p,5660294u,5660289u);r4=p;pc=t;goto out;}
L565e86:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5660301u,5660296u);r4=p;pc=t;goto out;}
L565e8d:steps+=2;
r1=(196u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5660313u,5660308u);r4=p;pc=t;goto out;}
L565e99:steps+=1;
r1=(168u+r4);
L565ea0:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5660325u,5660320u);r4=p;pc=t;goto out;}
L565ea5:steps+=4;
r2=(252u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5660332u);r4=p;}
ST(u32,4,(440u+r4),4294967295u,5660333u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,5660349u,5660344u);r4=p;pc=t;goto out;}
L565ebd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{if(steps>=X->end){pc=5660105u;goto out_flags;}goto L565dc9;}
L565ec4:steps+=1;
r1=(196u+r4);
L565ecb:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5660368u,5660363u);r4=p;pc=t;goto out;}
L565ed0:steps+=1;
{if(steps>=X->end){pc=5658305u;goto out_flags;}goto L5656c1;}
L565ed5:steps+=5;
r1=(196u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5660380u);r4=p;}
r7=8109748u;
r6=(172u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5660398u,5660393u);r4=p;pc=t;goto out;}
L565eee:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5660401u);r4=p;}
r7=8103680u;
r6=(48u+r4);
ST(u8,1,(440u+r4),19u,5660411u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5660424u,5660419u);r4=p;pc=t;goto out;}
L565f08:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5660427u);r4=p;}
r7=r5;
ST(u8,1,(440u+r4),20u,5660430u);
{u32 t=5655504u,p=r4-4;ST(u32,4,p,5660443u,5660438u);r4=p;pc=t;goto out;}
L565f1b:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5660450u,5660445u);r4=p;pc=t;goto out;}
L565f22:steps+=2;
r1=(168u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5660462u,5660457u);r4=p;pc=t;goto out;}
L565f2e:steps+=2;
r1=(196u+r4);
{if(steps>=X->end){pc=5660320u;goto out_flags;}goto L565ea0;}
L565f3a:steps+=2;
r1=(224u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5660486u,5660481u);r4=p;pc=t;goto out;}
L565f46:steps+=1;
{if(steps>=X->end){pc=5658305u;goto out_flags;}goto L5656c1;}
L565f4b:steps+=5;
r1=(224u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5660498u);r4=p;}
r7=8109784u;
r6=(172u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5660516u,5660511u);r4=p;pc=t;goto out;}
L565f64:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5660519u);r4=p;}
r7=8103680u;
r6=(48u+r4);
ST(u8,1,(440u+r4),25u,5660529u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5660542u,5660537u);r4=p;pc=t;goto out;}
L565f7e:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5660545u);r4=p;}
r7=r5;
ST(u8,1,(440u+r4),26u,5660548u);
{u32 t=5655504u,p=r4-4;ST(u32,4,p,5660561u,5660556u);r4=p;pc=t;goto out;}
L565f91:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5660568u,5660563u);r4=p;pc=t;goto out;}
L565f98:steps+=2;
r1=(168u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5660580u,5660575u);r4=p;pc=t;goto out;}
L565fa4:steps+=2;
r1=(224u+r4);
{if(steps>=X->end){pc=5660320u;goto out_flags;}goto L565ea0;}
L565fb0:steps+=5;
r0=(284u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5660599u);r4=p;}
r7=8109632u;
r6=(228u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5660617u,5660612u);r4=p;pc=t;goto out;}
L565fc9:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5660620u);r4=p;}
r7=8103680u;
r6=(48u+r4);
ST(u8,1,(440u+r4),30u,5660630u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5660643u,5660638u);r4=p;pc=t;goto out;}
L565fe3:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5660646u);r4=p;}
r7=r5;
ST(u8,1,(440u+r4),31u,5660649u);
{u32 t=5655504u,p=r4-4;ST(u32,4,p,5660662u,5660657u);r4=p;pc=t;goto out;}
L565ff6:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5660669u,5660664u);r4=p;pc=t;goto out;}
L565ffd:steps+=2;
r1=(224u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5660681u,5660676u);r4=p;pc=t;goto out;}
L566009:steps+=4;
r1=(252u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5660688u);r4=p;}
ST(u32,4,(440u+r4),4294967295u,5660689u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,5660705u,5660700u);r4=p;pc=t;goto out;}
L566021:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{if(steps>=X->end){pc=5660105u;goto out_flags;}goto L565dc9;}
L566028:steps+=5;
r2=(284u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5660719u);r4=p;}
r7=8109652u;
r6=(88u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5660734u,5660729u);r4=p;pc=t;goto out;}
L56603e:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5660737u);r4=p;}
r7=8103680u;
r6=(144u+r4);
ST(u8,1,(440u+r4),32u,5660750u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5660763u,5660758u);r4=p;pc=t;goto out;}
L56605b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5660766u);r4=p;}
r7=r5;
ST(u8,1,(440u+r4),33u,5660769u);
{u32 t=5655504u,p=r4-4;ST(u32,4,p,5660782u,5660777u);r4=p;pc=t;goto out;}
L56606e:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5660789u,5660784u);r4=p;pc=t;goto out;}
L566075:steps+=2;
r1=(84u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5660798u,5660793u);r4=p;pc=t;goto out;}
L56607e:steps+=1;
{if(steps>=X->end){pc=5658305u;goto out_flags;}goto L5656c1;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f566090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5660816u:goto L566090;
case 5660890u:goto L5660da;
case 5660901u:goto L5660e5;
case 5660911u:goto L5660ef;
case 5660933u:goto L566105;
case 5660941u:goto L56610d;
case 5660944u:goto L566110;
case 5660953u:goto L566119;
case 5660981u:goto L566135;
case 5660985u:goto L566139;
case 5660991u:goto L56613f;
case 5660995u:goto L566143;
case 5661005u:goto L56614d;
case 5661014u:goto L566156;
case 5661031u:goto L566167;
case 5661041u:goto L566171;
case 5661061u:goto L566185;
case 5661065u:goto L566189;
case 5661075u:goto L566193;
case 5661097u:goto L5661a9;
case 5661123u:goto L5661c3;
case 5661142u:goto L5661d6;
case 5661149u:goto L5661dd;
case 5661158u:goto L5661e6;
case 5661165u:goto L5661ed;
case 5661187u:goto L566203;
case 5661213u:goto L56621d;
case 5661232u:goto L566230;
case 5661239u:goto L566237;
case 5661248u:goto L566240;
case 5661253u:goto L566245;
case 5661265u:goto L566251;
case 5661275u:goto L56625b;
case 5661279u:goto L56625f;
case 5661289u:goto L566269;
case 5661308u:goto L56627c;
case 5661322u:goto L56628a;
case 5661332u:goto L566294;
case 5661335u:goto L566297;
case 5661356u:goto L5662ac;
case 5661363u:goto L5662b3;
case 5661371u:goto L5662bb;
case 5661419u:goto L5662eb;
default:goto out_flags;}
L566090:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5660816u);r4=p;}
{u32 x=7896852u,p=r4-4;ST(u32,4,p,x,5660818u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5660823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5660829u);r4=p;}
{u32 x=r4,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5660836u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(252u+r4),r0,5660843u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5660850u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5660851u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5660852u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5660853u);r4=p;}
r0=LD(u32,4,(8474856u),5660854u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5660861u);r4=p;}
r0=(276u+r4);
ST(u32,4,(0u+X->fs),r0,5660869u);
r5=LD(u32,4,(292u+r4),5660875u);
r0=LD(u32,4,(8u+r5),5660882u);
{u32 t=5637296u,p=r4-4;ST(u32,4,p,5660890u,5660885u);r4=p;pc=t;goto out;}
L5660da:steps+=3;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L566251;
L5660e5:steps+=3;
r0=(104u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5660905u);r4=p;}
{u32 t=5656384u,p=r4-4;ST(u32,4,p,5660911u,5660906u);r4=p;pc=t;goto out;}
L5660ef:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(284u+r4),r6,5660913u);
r1=LD(u32,4,(8u+r5),5660920u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5660923u);r4=p;}
r1=(108u+r4);
{u32 t=5630992u,p=r4-4;ST(u32,4,p,5660933u,5660928u);r4=p;pc=t;goto out;}
L566105:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L566189;
L56610d:steps+=1;
r1=(0u+r1);
L566110:steps+=3;
r0=LD(u32,4,(104u+r4),5660944u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56614d;
L566119:steps+=7;
r2=LD(u32,4,(156u+r4),5660953u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5660960u);r4=p;}
{u32 x=8109808u,p=r4-4;ST(u32,4,p,x,5660962u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5660967u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5660968u);r4=p;}
r1=(152u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5660981u,5660976u);r4=p;pc=t;goto out;}
L566135:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L566193;
L566139:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5660985u);r4=p;}
{u32 t=5657712u,p=r4-4;ST(u32,4,p,5660991u,5660986u);r4=p;pc=t;goto out;}
L56613f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L566156;
L566143:steps+=3;
r1=(104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5660999u);r4=p;}
goto L566245;
L56614d:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5661ed;
L566156:steps+=4;
r0=(104u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661018u);r4=p;}
ST(u32,4,(288u+r4),r3,5661019u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,5661031u,5661026u);r4=p;pc=t;goto out;}
L566167:steps+=3;
r1=(104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5661035u);r4=p;}
{u32 t=5656384u,p=r4-4;ST(u32,4,p,5661041u,5661036u);r4=p;pc=t;goto out;}
L566171:steps+=5;
ST(u32,4,(284u+r4),r6,5661041u);
r2=LD(u32,4,(8u+r5),5661048u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5661051u);r4=p;}
r1=(108u+r4);
{u32 t=5630992u,p=r4-4;ST(u32,4,p,5661061u,5661056u);r4=p;pc=t;goto out;}
L566185:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5660944u;goto out_flags;}goto L566110;}
L566189:steps+=3;
r0=(104u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661069u);r4=p;}
goto L566245;
L566193:steps+=5;
r2=(136u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5661082u);r4=p;}
r7=8109632u;
r6=(80u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5661097u,5661092u);r4=p;pc=t;goto out;}
L5661a9:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661100u);r4=p;}
r7=8103680u;
r6=(52u+r4);
ST(u8,1,(288u+r4),1u,5661110u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5661123u,5661118u);r4=p;pc=t;goto out;}
L5661c3:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661126u);r4=p;}
r7=r5;
ST(u8,1,(288u+r4),2u,5661129u);
{u32 t=5655504u,p=r4-4;ST(u32,4,p,5661142u,5661137u);r4=p;pc=t;goto out;}
L5661d6:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5661149u,5661144u);r4=p;pc=t;goto out;}
L5661dd:steps+=2;
r1=(76u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5661158u,5661153u);r4=p;pc=t;goto out;}
L5661e6:steps+=3;
r0=(104u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661162u);r4=p;}
goto L566245;
L5661ed:steps+=5;
r1=(136u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5661172u);r4=p;}
r7=8109652u;
r6=(52u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5661187u,5661182u);r4=p;pc=t;goto out;}
L566203:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661190u);r4=p;}
r7=8103680u;
r6=(80u+r4);
ST(u8,1,(288u+r4),3u,5661200u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5661213u,5661208u);r4=p;pc=t;goto out;}
L56621d:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661216u);r4=p;}
r7=r5;
ST(u8,1,(288u+r4),4u,5661219u);
{u32 t=5655504u,p=r4-4;ST(u32,4,p,5661232u,5661227u);r4=p;pc=t;goto out;}
L566230:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5661239u,5661234u);r4=p;pc=t;goto out;}
L566237:steps+=2;
r1=(48u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5661248u,5661243u);r4=p;pc=t;goto out;}
L566240:steps+=2;
r2=(104u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5661252u);r4=p;}
L566245:steps+=2;
ST(u32,4,(288u+r4),r3,5661253u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,5661265u,5661260u);r4=p;pc=t;goto out;}
L566251:steps+=3;
r1=LD(u32,4,(8u+r5),5661265u);
r0=r1;
{u32 t=5637296u,p=r4-4;ST(u32,4,p,5661275u,5661270u);r4=p;pc=t;goto out;}
L56625b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5662ac;
L56625f:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5661279u);r4=p;}
r6=(24u+r4);
{u32 t=5637312u,p=r4-4;ST(u32,4,p,5661289u,5661284u);r4=p;pc=t;goto out;}
L566269:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661289u);r4=p;}
r7=r5;
ST(u32,4,(288u+r4),5u,5661292u);
{u32 t=5655504u,p=r4-4;ST(u32,4,p,5661308u,5661303u);r4=p;pc=t;goto out;}
L56627c:steps+=3;
ST(u32,4,(284u+r4),r3,5661308u);
{u32 x=LD(u32,4,(44u+r4),5661315u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L566297;
L56628a:steps+=3;
r0=LD(u32,4,(24u+r4),5661322u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661326u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5661332u,5661327u);r4=p;pc=t;goto out;}
L566294:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L566297:steps+=3;
ST(u32,4,(44u+r4),15u,5661335u);
ST(u32,4,(40u+r4),0u,5661343u);
ST(u8,1,(24u+r4),0u,5661351u);
L5662ac:steps+=3;
r1=LD(u32,4,(8u+r5),5661356u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5662bb;
L5662b3:steps+=4;
r2=LD(u32,4,(0u+r1),5661363u);
r0=LD(u32,4,(0u+r2),5661365u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5661367u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5661371u,5661369u);r4=p;pc=t;goto out;}
L5662bb:steps+=14;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(40u+r5),5661373u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),0u,5661376u);
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
r1=LD(u32,4,(276u+r4),5661386u);
ST(u32,4,(0u+X->fs),r1,5661393u);
{u32 x=LD(u32,4,r4,5661400u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5661401u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5661402u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5661403u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5661404u);r4+=4;r3=x;}
r1=LD(u32,4,(252u+r4),5661405u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5661419u,5661414u);r4=p;pc=t;goto out;}
L5662eb:steps+=2;
{u32 x=r4,y=(268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5661425u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f566300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5661440u:goto L566300;
case 5661483u:goto L56632b;
case 5661502u:goto L56633e;
case 5661508u:goto L566344;
case 5661510u:goto L566346;
case 5661512u:goto L566348;
case 5661536u:goto L566360;
case 5661554u:goto L566372;
case 5661569u:goto L566381;
case 5661579u:goto L56638b;
case 5661582u:goto L56638e;
case 5661611u:goto L5663ab;
default:goto out_flags;}
L566300:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5661440u);r4=p;}
{u32 x=7899379u,p=r4-4;ST(u32,4,p,x,5661442u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5661447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661453u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5661457u);r4=p;}
r0=LD(u32,4,(8474856u),5661458u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661465u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,5661470u);
{u32 x=124u,p=r4-4;ST(u32,4,p,x,5661476u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5661483u,5661478u);r4=p;pc=t;goto out;}
L56632b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,5661486u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),0u,5661492u);
if(zf)goto L566346;
L56633e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661502u);r4=p;}
{u32 t=5627808u,p=r4-4;ST(u32,4,p,5661508u,5661503u);r4=p;pc=t;goto out;}
L566344:steps+=1;
goto L566348;
L566346:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L566348:steps+=5;
r1=LD(u32,4,(60u+r4),5661512u);
ST(u32,4,(52u+r4),4294967295u,5661516u);
r7=(16u+r4);
ST(u32,4,(8u+r6),r0,5661528u);
{u32 t=5702992u,p=r4-4;ST(u32,4,p,5661536u,5661531u);r4=p;pc=t;goto out;}
L566360:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661536u);r4=p;}
ST(u32,4,(56u+r4),1u,5661537u);
r0=LD(u32,4,(8u+r6),5661545u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661548u);r4=p;}
{u32 t=5630736u,p=r4-4;ST(u32,4,p,5661554u,5661549u);r4=p;pc=t;goto out;}
L566372:steps+=3;
ST(u32,4,(52u+r4),4294967295u,5661554u);
{u32 x=LD(u32,4,(40u+r4),5661562u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56638e;
L566381:steps+=3;
r1=LD(u32,4,(20u+r4),5661569u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5661573u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5661579u,5661574u);r4=p;pc=t;goto out;}
L56638b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56638e:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5661582u);r4=p;}
ST(u32,4,(44u+r4),7u,5661583u);
ST(u32,4,(40u+r4),0u,5661591u);
ST(u16,2,(24u+r4),0u,5661599u);
{u32 t=5660816u,p=r4-4;ST(u32,4,p,5661611u,5661606u);r4=p;pc=t;goto out;}
L5663ab:steps+=6;
r1=LD(u32,4,(44u+r4),5661611u);
ST(u32,4,(0u+X->fs),r1,5661615u);
{u32 x=LD(u32,4,r4,5661622u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5661623u);r4+=4;r7=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5661627u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5663c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5661632u:goto L5663c0;
case 5661672u:goto L5663e8;
case 5661691u:goto L5663fb;
case 5661697u:goto L566401;
case 5661699u:goto L566403;
case 5661701u:goto L566405;
case 5661723u:goto L56641b;
case 5661729u:goto L566421;
default:goto out_flags;}
L5663c0:steps+=12;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5661632u);r4=p;}
{u32 x=7899323u,p=r4-4;ST(u32,4,p,x,5661634u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5661639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661645u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5661646u);r4=p;}
r0=LD(u32,4,(8474856u),5661647u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661654u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,5661659u);
{u32 x=124u,p=r4-4;ST(u32,4,p,x,5661665u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5661672u,5661667u);r4=p;pc=t;goto out;}
L5663e8:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r4),r0,5661675u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,5661681u);
if(zf)goto L566403;
L5663fb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661691u);r4=p;}
{u32 t=5627808u,p=r4-4;ST(u32,4,p,5661697u,5661692u);r4=p;pc=t;goto out;}
L566401:steps+=1;
goto L566405;
L566403:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L566405:steps+=6;
r1=LD(u32,4,(24u+r4),5661701u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5661705u);r4=p;}
ST(u32,4,(20u+r4),4294967295u,5661706u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661714u);r4=p;}
ST(u32,4,(8u+r6),r0,5661715u);
{u32 t=5630208u,p=r4-4;ST(u32,4,p,5661723u,5661718u);r4=p;pc=t;goto out;}
L56641b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5661723u);r4=p;}
{u32 t=5660816u,p=r4-4;ST(u32,4,p,5661729u,5661724u);r4=p;pc=t;goto out;}
L566421:steps+=5;
r1=LD(u32,4,(8u+r4),5661729u);
ST(u32,4,(0u+X->fs),r1,5661733u);
{u32 x=LD(u32,4,r4,5661740u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5661744u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f566440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5661760u:goto L566440;
case 5661798u:goto L566466;
default:goto out_flags;}
L566440:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5661760u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,5661763u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5661766u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661768u);r4=p;}
ST(u32,4,(8u+r4),r0,5661769u);
ST(u32,4,(24u+r6),15u,5661773u);
ST(u8,1,(4u+r6),((r0>>0)&255u),5661780u);
r0=LD(u32,4,(16u+r4),5661783u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661790u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5661798u,5661793u);r4=p;pc=t;goto out;}
L566466:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5661800u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5661801u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5664b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5661872u:goto L5664b0;
case 5661887u:goto L5664bf;
case 5661894u:goto L5664c6;
case 5661900u:goto L5664cc;
case 5661907u:goto L5664d3;
case 5661918u:goto L5664de;
case 5661922u:goto L5664e2;
case 5661932u:goto L5664ec;
case 5661945u:goto L5664f9;
case 5661964u:goto L56650c;
case 5661991u:goto L566527;
case 5661998u:goto L56652e;
case 5662008u:goto L566538;
case 5662010u:goto L56653a;
case 5662020u:goto L566544;
case 5662047u:goto L56655f;
case 5662054u:goto L566566;
case 5662073u:goto L566579;
case 5662096u:goto L566590;
default:goto out_flags;}
L5664b0:steps+=7;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5661875u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5661876u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5661877u);r4=p;}
r6=LD(u32,4,(7962864u),5661878u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5661884u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5661887u,5661885u);r4=p;pc=t;goto out;}
L5664bf:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661887u);r4=p;}
{u32 t=LD(u32,4,(7963048u),5661888u),p=r4-4;ST(u32,4,p,5661894u,5661888u);r4=p;pc=t;goto out;}
L5664c6:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5661894u);r4=p;}
r5=r0;
{u32 t=r6,p=r4-4;ST(u32,4,p,5661900u,5661898u);r4=p;pc=t;goto out;}
L5664cc:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661900u);r4=p;}
{u32 t=LD(u32,4,(7962852u),5661901u),p=r4-4;ST(u32,4,p,5661907u,5661901u);r4=p;pc=t;goto out;}
L5664d3:steps+=3;
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661911u);r4=p;}
{u32 t=LD(u32,4,(7963056u),5661912u),p=r4-4;ST(u32,4,p,5661918u,5661912u);r4=p;pc=t;goto out;}
L5664de:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5664ec;
L5664e2:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,5661924u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5661925u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5661926u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5661927u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5661931u);r4+=4;goto out;}
L5664ec:steps+=4;
r7=LD(u32,4,(7963036u),5661932u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5661942u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5661945u,5661943u);r4=p;pc=t;goto out;}
L5664f9:steps+=7;
r2=LD(u32,4,(52u+r4),5661945u);
r0=LD(u32,4,(48u+r4),5661949u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5661953u);r4=p;}
{u32 x=100u,p=r4-4;ST(u32,4,p,x,5661955u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5661957u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661958u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5661964u,5661959u);r4=p;pc=t;goto out;}
L56650c:steps+=8;
{u32 x=LD(u32,4,(24u+r4),5661964u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5661964u);}
r1=(32u+r4);
ST(u32,4,(20u+r4),r1,5661972u);
{u32 x=LD(u32,4,(28u+r4),5661976u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5661976u);}
r3=LD(u32,4,(20u+r4),5661980u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5661984u;if(X->exec(X->cpu,90,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661984u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r3),r0,5661986u);
ST(u32,4,(4u+r3),r2,5661988u);
L566527:steps+=3;
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5661995u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5661998u,5661996u);r4=p;pc=t;goto out;}
L56652e:steps+=3;
r0=LD(u32,4,(44u+r4),5661998u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),5662002u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5661991u;goto out_flags;}goto L566527;}
L566538:steps+=1;
if(!((sf^of)|zf))goto L566544;
L56653a:steps+=3;
r1=LD(u32,4,(40u+r4),5662010u);
{u32 x=r1,y=(LD(u32,4,(24u+r4),5662014u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5661991u;goto out_flags;}goto L566527;}
L566544:steps+=10;
r2=(32u+r4);
ST(u32,4,(20u+r4),r2,5662024u);
r3=LD(u32,4,(20u+r4),5662028u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5662032u;if(X->exec(X->cpu,90,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5662032u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(0u+r3),5662034u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(4u+r3),5662036u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r3),r0,5662039u);
ST(u32,4,(4u+r3),r2,5662041u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5662044u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5662047u,5662045u);r4=p;pc=t;goto out;}
L56655f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662047u);r4=p;}
{u32 t=LD(u32,4,(7962852u),5662048u),p=r4-4;ST(u32,4,p,5662054u,5662048u);r4=p;pc=t;goto out;}
L566566:steps+=7;
r0=LD(u32,4,(36u+r4),5662054u);
r1=LD(u32,4,(32u+r4),5662058u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5662062u);r4=p;}
{u32 x=100u,p=r4-4;ST(u32,4,p,x,5662064u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662066u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5662067u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5662073u,5662068u);r4=p;pc=t;goto out;}
L566579:steps+=6;
{u32 x=LD(u32,4,r4,5662073u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5662074u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5662075u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5662076u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5662080u);r4+=4;goto out;}
L566590:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5662096u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5662096u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5662100u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5662100u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),r1,5662103u);
ST(u32,4,(4u+r0),r1,5662105u);
ST(u8,1,(16u+r0),((r1>>0)&255u),5662108u);
{pc=LD(u32,4,r4,5662111u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
