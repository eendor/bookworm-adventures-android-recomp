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
u32 a1_f6b3240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7025216u:goto L6b3240;
case 7025243u:goto L6b325b;
case 7025253u:goto L6b3265;
case 7025280u:goto L6b3280;
case 7025281u:goto L6b3281;
default:goto out_flags;}
L6b3240:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7025216u);r4=p;}
r1=LD(u32,4,(8u+r4),7025217u);
ST(u8,1,(0u+r4),0u,7025221u);
r0=LD(u32,4,(0u+r4),7025225u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7025228u);r4=p;}
r0=LD(u32,4,(16u+r4),7025229u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7025233u);r4=p;}
r1=LD(u32,4,(16u+r4),7025234u);
{u32 t=7025376u,p=r4-4;ST(u32,4,p,7025243u,7025238u);r4=p;pc=t;goto out;}
L6b325b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7025246u);r4+=4;goto out;}
L6b3265:steps+=10;
r6=LD(u32,4,(4294967284u+r1),7025253u);
{u32 x=r1,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),r6,7025264u);
r6=LD(u32,4,(4u+r1),7025266u);
ST(u32,4,(4u+r0),r6,7025269u);
r6=LD(u32,4,(8u+r1),7025272u);
ST(u32,4,(8u+r0),r6,7025275u);
if(!zf){if(steps>=X->end){pc=7025253u;goto out_flags;}goto L6b3265;}
L6b3280:steps+=1;
{u32 x=LD(u32,4,r4,7025280u);r4+=4;r6=x;}
L6b3281:steps+=1;
{pc=LD(u32,4,r4,7025281u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b3290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7025296u:goto L6b3290;
case 7025323u:goto L6b32ab;
case 7025333u:goto L6b32b5;
case 7025366u:goto L6b32d6;
case 7025367u:goto L6b32d7;
default:goto out_flags;}
L6b3290:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7025296u);r4=p;}
r1=LD(u32,4,(8u+r4),7025297u);
ST(u8,1,(0u+r4),0u,7025301u);
r0=LD(u32,4,(0u+r4),7025305u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7025308u);r4=p;}
r0=LD(u32,4,(16u+r4),7025309u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7025313u);r4=p;}
r1=LD(u32,4,(16u+r4),7025314u);
{u32 t=7025424u,p=r4-4;ST(u32,4,p,7025323u,7025318u);r4=p;pc=t;goto out;}
L6b32ab:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7025326u);r4+=4;goto out;}
L6b32b5:steps+=12;
r6=LD(u32,4,(4294967280u+r1),7025333u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),r6,7025344u);
r6=LD(u32,4,(4u+r1),7025346u);
ST(u32,4,(4u+r0),r6,7025349u);
r6=LD(u32,4,(8u+r1),7025352u);
ST(u32,4,(8u+r0),r6,7025355u);
r6=LD(u32,4,(12u+r1),7025358u);
ST(u32,4,(12u+r0),r6,7025361u);
if(!zf){if(steps>=X->end){pc=7025333u;goto out_flags;}goto L6b32b5;}
L6b32d6:steps+=1;
{u32 x=LD(u32,4,r4,7025366u);r4+=4;r6=x;}
L6b32d7:steps+=1;
{pc=LD(u32,4,r4,7025367u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b32e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7025376u:goto L6b32e0;
case 7025380u:goto L6b32e4;
case 7025381u:goto L6b32e5;
case 7025385u:goto L6b32e9;
case 7025401u:goto L6b32f9;
case 7025411u:goto L6b3303;
case 7025412u:goto L6b3304;
default:goto out_flags;}
L6b32e0:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b3304;
L6b32e4:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7025380u);r4=p;}
L6b32e5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b32f9;
L6b32e9:steps+=6;
r6=LD(u32,4,(0u+r1),7025385u);
ST(u32,4,(0u+r0),r6,7025387u);
r6=LD(u32,4,(4u+r1),7025389u);
ST(u32,4,(4u+r0),r6,7025392u);
r6=LD(u32,4,(8u+r1),7025395u);
ST(u32,4,(8u+r0),r6,7025398u);
L6b32f9:steps+=4;
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7025381u;goto out_flags;}goto L6b32e5;}
L6b3303:steps+=1;
{u32 x=LD(u32,4,r4,7025411u);r4+=4;r6=x;}
L6b3304:steps+=1;
{pc=LD(u32,4,r4,7025412u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b3310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7025424u:goto L6b3310;
case 7025428u:goto L6b3314;
case 7025429u:goto L6b3315;
case 7025433u:goto L6b3319;
case 7025455u:goto L6b332f;
case 7025465u:goto L6b3339;
case 7025466u:goto L6b333a;
default:goto out_flags;}
L6b3310:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b333a;
L6b3314:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7025428u);r4=p;}
L6b3315:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b332f;
L6b3319:steps+=8;
r6=LD(u32,4,(0u+r1),7025433u);
ST(u32,4,(0u+r0),r6,7025435u);
r6=LD(u32,4,(4u+r1),7025437u);
ST(u32,4,(4u+r0),r6,7025440u);
r6=LD(u32,4,(8u+r1),7025443u);
ST(u32,4,(8u+r0),r6,7025446u);
r6=LD(u32,4,(12u+r1),7025449u);
ST(u32,4,(12u+r0),r6,7025452u);
L6b332f:steps+=4;
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7025429u;goto out_flags;}goto L6b3315;}
L6b3339:steps+=1;
{u32 x=LD(u32,4,r4,7025465u);r4+=4;r6=x;}
L6b333a:steps+=1;
{pc=LD(u32,4,r4,7025466u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b3340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7025472u:goto L6b3340;
case 7025554u:goto L6b3392;
case 7025591u:goto L6b33b7;
case 7025628u:goto L6b33dc;
case 7025665u:goto L6b3401;
case 7025702u:goto L6b3426;
case 7025760u:goto L6b3460;
case 7025766u:goto L6b3466;
case 7025776u:goto L6b3470;
case 7025782u:goto L6b3476;
case 7025792u:goto L6b3480;
case 7025798u:goto L6b3486;
case 7025808u:goto L6b3490;
case 7025814u:goto L6b3496;
default:goto out_flags;}
L6b3340:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7025472u);r4=p;}
{u32 x=7841391u,p=r4-4;ST(u32,4,p,x,7025474u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7025479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7025485u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7025486u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7025487u);r4=p;}
r0=LD(u32,4,(8474856u),7025488u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7025495u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,7025500u);
r6=LD(u32,4,(28u+r4),7025506u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r6),15u,7025512u);
ST(u32,4,(20u+r6),r3,7025519u);
ST(u8,1,(4u+r6),((r3>>0)&255u),7025522u);
ST(u32,4,(20u+r4),r3,7025525u);
ST(u32,4,(32u+r6),r3,7025529u);
ST(u32,4,(36u+r6),r3,7025532u);
ST(u32,4,(40u+r6),r3,7025535u);
ST(u8,1,(20u+r4),1u,7025538u);
ST(u32,4,(44u+r6),r3,7025543u);
ST(u32,4,(48u+r6),r3,7025546u);
{u32 t=7055648u,p=r4-4;ST(u32,4,p,7025554u,7025549u);r4=p;pc=t;goto out;}
L6b3392:steps+=11;
ST(u32,4,(56u+r6),r0,7025554u);
ST(u8,1,(45u+r0),1u,7025557u);
r0=LD(u32,4,(56u+r6),7025561u);
ST(u32,4,(4u+r0),r0,7025564u);
r0=LD(u32,4,(56u+r6),7025567u);
ST(u32,4,(0u+r0),r0,7025570u);
r0=LD(u32,4,(56u+r6),7025572u);
ST(u32,4,(8u+r0),r0,7025575u);
ST(u32,4,(60u+r6),r3,7025578u);
ST(u8,1,(20u+r4),2u,7025581u);
{u32 t=7057056u,p=r4-4;ST(u32,4,p,7025591u,7025586u);r4=p;pc=t;goto out;}
L6b33b7:steps+=11;
ST(u32,4,(68u+r6),r0,7025591u);
ST(u8,1,(45u+r0),1u,7025594u);
r0=LD(u32,4,(68u+r6),7025598u);
ST(u32,4,(4u+r0),r0,7025601u);
r0=LD(u32,4,(68u+r6),7025604u);
ST(u32,4,(0u+r0),r0,7025607u);
r0=LD(u32,4,(68u+r6),7025609u);
ST(u32,4,(8u+r0),r0,7025612u);
ST(u32,4,(72u+r6),r3,7025615u);
ST(u8,1,(20u+r4),3u,7025618u);
{u32 t=7058464u,p=r4-4;ST(u32,4,p,7025628u,7025623u);r4=p;pc=t;goto out;}
L6b33dc:steps+=11;
ST(u32,4,(80u+r6),r0,7025628u);
ST(u8,1,(45u+r0),1u,7025631u);
r0=LD(u32,4,(80u+r6),7025635u);
ST(u32,4,(4u+r0),r0,7025638u);
r0=LD(u32,4,(80u+r6),7025641u);
ST(u32,4,(0u+r0),r0,7025644u);
r0=LD(u32,4,(80u+r6),7025646u);
ST(u32,4,(8u+r0),r0,7025649u);
ST(u32,4,(84u+r6),r3,7025652u);
ST(u8,1,(20u+r4),4u,7025655u);
{u32 t=7059872u,p=r4-4;ST(u32,4,p,7025665u,7025660u);r4=p;pc=t;goto out;}
L6b3401:steps+=11;
ST(u32,4,(92u+r6),r0,7025665u);
ST(u8,1,(45u+r0),1u,7025668u);
r0=LD(u32,4,(92u+r6),7025672u);
ST(u32,4,(4u+r0),r0,7025675u);
r0=LD(u32,4,(92u+r6),7025678u);
ST(u32,4,(0u+r0),r0,7025681u);
r0=LD(u32,4,(92u+r6),7025683u);
ST(u32,4,(8u+r0),r0,7025686u);
ST(u32,4,(96u+r6),r3,7025689u);
ST(u8,1,(20u+r4),5u,7025692u);
{u32 t=7061280u,p=r4-4;ST(u32,4,p,7025702u,7025697u);r4=p;pc=t;goto out;}
L6b3426:steps+=19;
ST(u32,4,(104u+r6),r0,7025702u);
ST(u8,1,(49u+r0),1u,7025705u);
r0=LD(u32,4,(104u+r6),7025709u);
ST(u32,4,(4u+r0),r0,7025712u);
r0=LD(u32,4,(104u+r6),7025715u);
ST(u32,4,(0u+r0),r0,7025718u);
r0=LD(u32,4,(104u+r6),7025720u);
ST(u32,4,(8u+r0),r0,7025723u);
ST(u32,4,(108u+r6),r3,7025726u);
ST(u32,4,(48u+r6),r3,7025729u);
ST(u32,4,(44u+r6),r3,7025732u);
r0=r6;
r1=LD(u32,4,(12u+r4),7025737u);
ST(u32,4,(0u+X->fs),r1,7025741u);
{u32 x=LD(u32,4,r4,7025748u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7025749u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7025750u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7025754u);r4+=8;goto out;}
L6b3460:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7025760u);r4=p;}
{u32 t=7036336u,p=r4-4;ST(u32,4,p,7025766u,7025761u);r4=p;pc=t;goto out;}
L6b3466:steps+=2;
{u32 x=LD(u32,4,r4,7025766u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7025767u);r4+=4;goto out;}
L6b3470:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7025776u);r4=p;}
{u32 t=7037040u,p=r4-4;ST(u32,4,p,7025782u,7025777u);r4=p;pc=t;goto out;}
L6b3476:steps+=2;
{u32 x=LD(u32,4,r4,7025782u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7025783u);r4+=4;goto out;}
L6b3480:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7025792u);r4=p;}
{u32 t=7037744u,p=r4-4;ST(u32,4,p,7025798u,7025793u);r4=p;pc=t;goto out;}
L6b3486:steps+=2;
{u32 x=LD(u32,4,r4,7025798u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7025799u);r4+=4;goto out;}
L6b3490:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7025808u);r4=p;}
{u32 t=7038448u,p=r4-4;ST(u32,4,p,7025814u,7025809u);r4=p;pc=t;goto out;}
L6b3496:steps+=2;
{u32 x=LD(u32,4,r4,7025814u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7025815u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b34b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7025840u:goto L6b34b0;
case 7025952u:goto L6b3520;
default:goto out_flags;}
L6b34b0:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7025840u);r4=p;}
{u32 x=7854835u,p=r4-4;ST(u32,4,p,x,7025842u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7025847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7025853u);r4=p;}
r0=LD(u32,4,(8474856u),7025854u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7025861u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,7025866u);
r0=LD(u32,4,(20u+r4),7025872u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r0),15u,7025878u);
ST(u32,4,(20u+r0),r1,7025885u);
ST(u8,1,(4u+r0),((r1>>0)&255u),7025888u);
ST(u32,4,(32u+r0),r1,7025891u);
ST(u32,4,(36u+r0),r1,7025894u);
ST(u32,4,(40u+r0),r1,7025897u);
ST(u32,4,(48u+r0),r1,7025900u);
ST(u32,4,(52u+r0),r1,7025903u);
ST(u32,4,(56u+r0),r1,7025906u);
ST(u32,4,(64u+r0),r1,7025909u);
ST(u32,4,(60u+r0),r1,7025912u);
ST(u32,4,(72u+r0),r1,7025915u);
ST(u32,4,(68u+r0),r1,7025918u);
r1=LD(u32,4,(4u+r4),7025921u);
ST(u32,4,(0u+X->fs),r1,7025925u);
{u32 x=LD(u32,4,r4,7025932u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7025936u);r4+=8;goto out;}
L6b3520:steps+=1;
{pc=LD(u32,4,r4,7025952u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b3530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7025968u:goto L6b3530;
case 7026026u:goto L6b356a;
case 7026041u:goto L6b3579;
case 7026045u:goto L6b357d;
case 7026050u:goto L6b3582;
case 7026060u:goto L6b358c;
case 7026070u:goto L6b3596;
case 7026075u:goto L6b359b;
case 7026078u:goto L6b359e;
case 7026082u:goto L6b35a2;
case 7026087u:goto L6b35a7;
case 7026092u:goto L6b35ac;
case 7026097u:goto L6b35b1;
case 7026103u:goto L6b35b7;
case 7026116u:goto L6b35c4;
case 7026131u:goto L6b35d3;
case 7026146u:goto L6b35e2;
case 7026150u:goto L6b35e6;
case 7026155u:goto L6b35eb;
case 7026165u:goto L6b35f5;
case 7026175u:goto L6b35ff;
case 7026180u:goto L6b3604;
case 7026183u:goto L6b3607;
case 7026187u:goto L6b360b;
case 7026192u:goto L6b3610;
case 7026197u:goto L6b3615;
case 7026202u:goto L6b361a;
case 7026208u:goto L6b3620;
case 7026229u:goto L6b3635;
case 7026244u:goto L6b3644;
case 7026259u:goto L6b3653;
case 7026263u:goto L6b3657;
case 7026268u:goto L6b365c;
case 7026278u:goto L6b3666;
case 7026291u:goto L6b3673;
case 7026319u:goto L6b368f;
case 7026328u:goto L6b3698;
case 7026333u:goto L6b369d;
case 7026342u:goto L6b36a6;
case 7026347u:goto L6b36ab;
case 7026361u:goto L6b36b9;
case 7026366u:goto L6b36be;
case 7026381u:goto L6b36cd;
case 7026392u:goto L6b36d8;
case 7026396u:goto L6b36dc;
case 7026401u:goto L6b36e1;
case 7026407u:goto L6b36e7;
case 7026416u:goto L6b36f0;
case 7026435u:goto L6b3703;
case 7026437u:goto L6b3705;
case 7026452u:goto L6b3714;
case 7026463u:goto L6b371f;
case 7026467u:goto L6b3723;
case 7026472u:goto L6b3728;
case 7026478u:goto L6b372e;
case 7026487u:goto L6b3737;
case 7026503u:goto L6b3747;
default:goto out_flags;}
L6b3530:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7025968u);r4=p;}
{u32 x=7816680u,p=r4-4;ST(u32,4,p,x,7025970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7025975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7025981u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7025985u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7025986u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7025987u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7025988u);r4=p;}
r0=LD(u32,4,(8474856u),7025989u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7025996u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,7026001u);
r7=r1;
r6=r2;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7026015u);r4=p;}
r3=(52u+r6);
r0=r7;
{u32 t=7031488u,p=r4-4;ST(u32,4,p,7026026u,7026021u);r4=p;pc=t;goto out;}
L6b356a:steps+=5;
r5=LD(u32,4,(20u+r4),7026026u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),7026032u);
ST(u32,4,(32u+r4),r1,7026035u);
if(zf)goto L6b357d;
L6b3579:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b3582;
L6b357d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7026050u,7026045u);r4=p;pc=t;goto out;}
L6b3582:steps+=3;
r3=LD(u32,4,(24u+r4),7026050u);
{u32 x=r3,y=(LD(u32,4,(32u+r4),7026054u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b35c4;
L6b358c:steps+=3;
r0=LD(u32,4,(84u+r4),7026060u);
{u32 x=LD(u32,4,(24u+r0),7026064u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b359b;
L6b3596:steps+=2;
r6=LD(u32,4,(4u+r0),7026070u);
goto L6b359e;
L6b359b:steps+=1;
r6=(4u+r0);
L6b359e:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b35a7;
L6b35a2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7026087u,7026082u);r4=p;pc=t;goto out;}
L6b35a7:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r5),7026087u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b35b1;
L6b35ac:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7026097u,7026092u);r4=p;pc=t;goto out;}
L6b35b1:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7026097u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,7026103u,7026098u);r4=p;pc=t;goto out;}
L6b35b7:steps+=4;
r2=LD(u32,4,(40u+r3),7026103u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r2),r0,7026109u);
goto L6b3747;
L6b35c4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7026120u);r4=p;}
r3=(64u+r6);
r0=r7;
{u32 t=7031952u,p=r4-4;ST(u32,4,p,7026131u,7026126u);r4=p;pc=t;goto out;}
L6b35d3:steps+=5;
r5=LD(u32,4,(20u+r4),7026131u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),7026137u);
ST(u32,4,(32u+r4),r1,7026140u);
if(zf)goto L6b35e6;
L6b35e2:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b35eb;
L6b35e6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7026155u,7026150u);r4=p;pc=t;goto out;}
L6b35eb:steps+=3;
r3=LD(u32,4,(24u+r4),7026155u);
{u32 x=r3,y=(LD(u32,4,(32u+r4),7026159u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b3635;
L6b35f5:steps+=3;
r0=LD(u32,4,(84u+r4),7026165u);
{u32 x=LD(u32,4,(24u+r0),7026169u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b3604;
L6b35ff:steps+=2;
r6=LD(u32,4,(4u+r0),7026175u);
goto L6b3607;
L6b3604:steps+=1;
r6=(4u+r0);
L6b3607:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b3610;
L6b360b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7026192u,7026187u);r4=p;pc=t;goto out;}
L6b3610:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r5),7026192u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b361a;
L6b3615:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7026202u,7026197u);r4=p;pc=t;goto out;}
L6b361a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7026202u);r4=p;}
{u32 t=7563519u,p=r4-4;ST(u32,4,p,7026208u,7026203u);r4=p;pc=t;goto out;}
L6b3620:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7026208u;if(X->exec(X->cpu,5,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7026208u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7026212u;if(X->exec(X->cpu,4,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7026212u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(40u+r3),7026216u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7026219u;if(X->exec(X->cpu,5,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7026219u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6b3747;
L6b3635:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7026233u);r4=p;}
r3=(76u+r6);
r0=r7;
{u32 t=7032416u,p=r4-4;ST(u32,4,p,7026244u,7026239u);r4=p;pc=t;goto out;}
L6b3644:steps+=5;
r5=LD(u32,4,(20u+r4),7026244u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),7026250u);
ST(u32,4,(32u+r4),r1,7026253u);
if(zf)goto L6b3657;
L6b3653:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b365c;
L6b3657:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7026268u,7026263u);r4=p;pc=t;goto out;}
L6b365c:steps+=3;
r2=LD(u32,4,(32u+r4),7026268u);
{u32 x=LD(u32,4,(24u+r4),7026272u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b36be;
L6b3666:steps+=3;
r3=LD(u32,4,(84u+r4),7026278u);
r7=(36u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,7026291u,7026286u);r4=p;pc=t;goto out;}
L6b3673:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7026291u);r4=p;}
ST(u32,4,(80u+r4),0u,7026293u);
r1=LD(u32,4,(20u+r0),7026301u);
{u32 x=8087240u,p=r4-4;ST(u32,4,p,x,7026304u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7026309u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7026310u);r4=p;}
r1=r0;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7026319u,7026314u);r4=p;pc=t;goto out;}
L6b368f:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b369d;
L6b3698:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7026333u,7026328u);r4=p;pc=t;goto out;}
L6b369d:steps+=3;
r6=LD(u32,4,(24u+r4),7026333u);
{u32 x=r6,y=(LD(u32,4,(4u+r5),7026337u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b36ab;
L6b36a6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7026347u,7026342u);r4=p;pc=t;goto out;}
L6b36ab:steps+=4;
r2=LD(u32,4,(40u+r6),7026347u);
r1=(36u+r4);
ST(u8,1,(0u+r2),((r3>>0)&255u),7026354u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7026361u,7026356u);r4=p;pc=t;goto out;}
L6b36b9:steps+=1;
goto L6b3747;
L6b36be:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7026370u);r4=p;}
r3=(88u+r6);
r0=r7;
{u32 t=7032880u,p=r4-4;ST(u32,4,p,7026381u,7026376u);r4=p;pc=t;goto out;}
L6b36cd:steps+=4;
r0=LD(u32,4,(20u+r4),7026381u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r3),7026387u);
if(zf)goto L6b36dc;
L6b36d8:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b36e1;
L6b36dc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7026401u,7026396u);r4=p;pc=t;goto out;}
L6b36e1:steps+=2;
{u32 x=LD(u32,4,(24u+r4),7026401u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b3705;
L6b36e7:steps+=2;
r6=(20u+r4);
{u32 t=7034832u,p=r4-4;ST(u32,4,p,7026416u,7026411u);r4=p;pc=t;goto out;}
L6b36f0:steps+=7;
r1=LD(u32,4,(84u+r4),7026416u);
r0=LD(u32,4,(28u+r0),7026420u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7026423u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7026425u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7026427u);r4=p;}
r1=r0;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7026435u,7026430u);r4=p;pc=t;goto out;}
L6b3703:steps+=1;
goto L6b3747;
L6b3705:steps+=5;
r2=(20u+r4);
r3=(100u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7026444u);r4=p;}
r0=r7;
{u32 t=7033344u,p=r4-4;ST(u32,4,p,7026452u,7026447u);r4=p;pc=t;goto out;}
L6b3714:steps+=4;
r0=LD(u32,4,(20u+r4),7026452u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),7026458u);
if(zf)goto L6b3723;
L6b371f:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b3728;
L6b3723:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7026472u,7026467u);r4=p;pc=t;goto out;}
L6b3728:steps+=2;
{u32 x=LD(u32,4,(24u+r4),7026472u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b3747;
L6b372e:steps+=2;
r6=(20u+r4);
{u32 t=7034896u,p=r4-4;ST(u32,4,p,7026487u,7026482u);r4=p;pc=t;goto out;}
L6b3737:steps+=7;
r1=LD(u32,4,(84u+r4),7026487u);
r2=LD(u32,4,(32u+r0),7026491u);
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7026497u);r4=p;}
r1=LD(u32,4,(0u+r0),7026498u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7026500u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7026503u,7026501u);r4=p;pc=t;goto out;}
L6b3747:steps+=9;
r1=LD(u32,4,(68u+r4),7026503u);
ST(u32,4,(0u+X->fs),r1,7026507u);
{u32 x=LD(u32,4,r4,7026514u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7026515u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7026516u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7026517u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7026518u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7026522u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b3760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7026528u:goto L6b3760;
case 7026581u:goto L6b3795;
default:goto out_flags;}
L6b3760:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7026528u);r4=p;}
{u32 x=7865101u,p=r4-4;ST(u32,4,p,x,7026530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7026535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7026541u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7026542u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7026543u);r4=p;}
r0=LD(u32,4,(8474856u),7026544u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7026551u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,7026556u);
r6=LD(u32,4,(28u+r4),7026562u);
r0=(4u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7026569u);r4=p;}
ST(u32,4,(0u+r6),8151992u,7026570u);
{u32 t=7025840u,p=r4-4;ST(u32,4,p,7026581u,7026576u);r4=p;pc=t;goto out;}
L6b3795:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r6),r0,7026583u);
ST(u32,4,(88u+r6),r0,7026586u);
ST(u32,4,(92u+r6),r0,7026589u);
ST(u8,1,(8542845u),((r0>>0)&255u),7026592u);
r0=r6;
r1=LD(u32,4,(12u+r4),7026599u);
ST(u32,4,(0u+X->fs),r1,7026603u);
{u32 x=LD(u32,4,r4,7026610u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7026611u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7026615u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b37c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7026624u:goto L6b37c0;
case 7026632u:goto L6b37c8;
case 7026639u:goto L6b37cf;
case 7026645u:goto L6b37d5;
case 7026648u:goto L6b37d8;
default:goto out_flags;}
L6b37c0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7026624u);r4=p;}
r6=r1;
{u32 t=7026816u,p=r4-4;ST(u32,4,p,7026632u,7026627u);r4=p;pc=t;goto out;}
L6b37c8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7026632u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b37d8;
L6b37cf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7026639u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7026645u,7026640u);r4=p;pc=t;goto out;}
L6b37d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b37d8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7026650u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7026651u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b37e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7026656u:goto L6b37e0;
case 7026716u:goto L6b381c;
case 7026728u:goto L6b3828;
case 7026737u:goto L6b3831;
case 7026740u:goto L6b3834;
case 7026761u:goto L6b3849;
case 7026767u:goto L6b384f;
case 7026776u:goto L6b3858;
case 7026779u:goto L6b385b;
default:goto out_flags;}
L6b37e0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7026656u);r4=p;}
{u32 x=7854787u,p=r4-4;ST(u32,4,p,x,7026658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7026663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7026669u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7026670u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7026671u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7026672u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7026673u);r4=p;}
r0=LD(u32,4,(8474856u),7026674u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7026681u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,7026686u);
r7=LD(u32,4,(36u+r4),7026692u);
r6=(44u+r7);
ST(u32,4,(28u+r4),1u,7026699u);
r0=LD(u32,4,(4u+r6),7026707u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b3834;
L6b381c:steps+=5;
r1=LD(u32,4,(8u+r6),7026716u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7026719u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7026720u);r4=p;}
r1=r6;
{u32 t=7049968u,p=r4-4;ST(u32,4,p,7026728u,7026723u);r4=p;pc=t;goto out;}
L6b3828:steps+=3;
r0=LD(u32,4,(4u+r6),7026728u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7026731u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7026737u,7026732u);r4=p;pc=t;goto out;}
L6b3831:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b3834:steps+=6;
ST(u32,4,(4u+r6),r3,7026740u);
ST(u32,4,(8u+r6),r3,7026743u);
ST(u32,4,(12u+r6),r3,7026746u);
ST(u8,1,(28u+r4),((r3>>0)&255u),7026749u);
r3=(28u+r7);
{u32 t=7039568u,p=r4-4;ST(u32,4,p,7026761u,7026756u);r4=p;pc=t;goto out;}
L6b3849:steps+=2;
{u32 x=LD(u32,4,(24u+r7),7026761u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b385b;
L6b384f:steps+=3;
r2=LD(u32,4,(4u+r7),7026767u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7026770u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7026776u,7026771u);r4=p;pc=t;goto out;}
L6b3858:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b385b:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r7),15u,7026781u);
ST(u32,4,(20u+r7),r0,7026788u);
ST(u8,1,(4u+r7),((r0>>0)&255u),7026791u);
r1=LD(u32,4,(20u+r4),7026794u);
ST(u32,4,(0u+X->fs),r1,7026798u);
{u32 x=LD(u32,4,r4,7026805u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7026806u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7026807u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7026808u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7026812u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b3880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7026816u:goto L6b3880;
case 7026887u:goto L6b38c7;
case 7026891u:goto L6b38cb;
case 7026905u:goto L6b38d9;
case 7026910u:goto L6b38de;
case 7026918u:goto L6b38e6;
case 7026928u:goto L6b38f0;
case 7026933u:goto L6b38f5;
case 7026939u:goto L6b38fb;
case 7026963u:goto L6b3913;
case 7026967u:goto L6b3917;
case 7026972u:goto L6b391c;
case 7026983u:goto L6b3927;
case 7026985u:goto L6b3929;
case 7026992u:goto L6b3930;
case 7027005u:goto L6b393d;
case 7027017u:goto L6b3949;
case 7027020u:goto L6b394c;
case 7027046u:goto L6b3966;
default:goto out_flags;}
L6b3880:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7026816u);r4=p;}
{u32 x=7865048u,p=r4-4;ST(u32,4,p,x,7026818u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7026823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7026829u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7026833u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7026834u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7026835u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7026836u);r4=p;}
r0=LD(u32,4,(8474856u),7026837u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7026844u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,7026849u);
r3=r1;
ST(u32,4,(20u+r4),r3,7026857u);
ST(u32,4,(0u+r3),8151992u,7026861u);
ST(u32,4,(40u+r4),1u,7026867u);
r1=LD(u32,4,(8765080u),7026875u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6b38c7:steps+=2;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b3929;
L6b38cb:steps+=5;
r0=LD(u32,4,(8765084u),7026891u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b3929;
L6b38d9:steps+=2;
{u32 x=LD(u32,4,(0u+r7+(r1<<0)),7026905u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b38e6;
L6b38de:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=7026887u;goto out_flags;}goto L6b38c7;}
L6b38e6:steps+=3;
{u32 x=r1,y=(LD(u32,4,(8765084u),7026918u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r1;
if((cf|zf))goto L6b38fb;
L6b38f0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7026933u,7026928u);r4=p;pc=t;goto out;}
L6b38f5:steps+=1;
r1=LD(u32,4,(8765080u),7026933u);
L6b38fb:steps+=7;
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8765084u),7026944u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=8765076u;
r5=r0;
ST(u32,4,(28u+r4),r7,7026957u);
if(!(cf|zf))goto L6b3917;
L6b3913:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b391c;
L6b3917:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7026972u,7026967u);r4=p;pc=t;goto out;}
L6b391c:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7026972u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7026973u);r4=p;}
r6=(32u+r4);
{u32 t=7034528u,p=r4-4;ST(u32,4,p,7026983u,7026978u);r4=p;pc=t;goto out;}
L6b3927:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L6b3929:steps+=3;
r0=LD(u32,4,(84u+r3),7026985u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b394c;
L6b3930:steps+=4;
r1=LD(u32,4,(20u+r4),7026992u);
r7=LD(u32,4,(88u+r3),7026996u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7026999u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,7027005u,7027000u);r4=p;pc=t;goto out;}
L6b393d:steps+=4;
r0=LD(u32,4,(84u+r3),7027005u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7027011u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7027017u,7027012u);r4=p;pc=t;goto out;}
L6b3949:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b394c:steps+=7;
ST(u32,4,(84u+r3),r5,7027020u);
ST(u32,4,(88u+r3),r5,7027023u);
ST(u32,4,(92u+r3),r5,7027026u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7027032u);r4=p;}
ST(u32,4,(44u+r4),4294967295u,7027033u);
{u32 t=7026656u,p=r4-4;ST(u32,4,p,7027046u,7027041u);r4=p;pc=t;goto out;}
L6b3966:steps+=9;
r1=LD(u32,4,(32u+r4),7027046u);
ST(u32,4,(0u+X->fs),r1,7027050u);
{u32 x=LD(u32,4,r4,7027057u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7027058u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7027059u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7027060u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7027061u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7027065u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b3980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7027072u:goto L6b3980;
case 7027081u:goto L6b3989;
case 7027086u:goto L6b398e;
case 7027089u:goto L6b3991;
case 7027104u:goto L6b39a0;
case 7027108u:goto L6b39a4;
case 7027111u:goto L6b39a7;
case 7027120u:goto L6b39b0;
case 7027127u:goto L6b39b7;
case 7027155u:goto L6b39d3;
case 7027162u:goto L6b39da;
case 7027190u:goto L6b39f6;
case 7027195u:goto L6b39fb;
case 7027209u:goto L6b3a09;
case 7027214u:goto L6b3a0e;
case 7027217u:goto L6b3a11;
case 7027230u:goto L6b3a1e;
case 7027234u:goto L6b3a22;
case 7027242u:goto L6b3a2a;
case 7027247u:goto L6b3a2f;
case 7027274u:goto L6b3a4a;
case 7027284u:goto L6b3a54;
default:goto out_flags;}
L6b3980:steps+=3;
{u32 x=LD(u32,4,(28u+r6),7027072u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(24u+r6),7027076u);
if(cf)goto L6b398e;
L6b3989:steps+=2;
r0=LD(u32,4,(8u+r6),7027081u);
goto L6b3991;
L6b398e:steps+=1;
r0=(8u+r6);
L6b3991:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7027089u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7027090u);r4=p;}
r0=LD(u32,4,(20u+r3),7027091u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7027094u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7027095u);r4=p;}
r1=r3;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7027104u,7027099u);r4=p;pc=t;goto out;}
L6b39a0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b39a7;
L6b39a4:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,7027110u);r4+=4;goto out;}
L6b39a7:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7027111u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7027112u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=(0u+r1);
L6b39b0:steps+=3;
r0=LD(u32,4,(84u+r6),7027120u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b3a2f;
L6b39b7:steps+=11;
r1=LD(u32,4,(88u+r6),7027127u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7027137u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7027137u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b3a2f;
L6b39d3:steps+=3;
r0=LD(u32,4,(84u+r6),7027155u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b39f6;
L6b39da:steps+=11;
r1=LD(u32,4,(88u+r6),7027162u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7027172u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7027172u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b39fb;
L6b39f6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7027195u,7027190u);r4=p;pc=t;goto out;}
L6b39fb:steps+=5;
r1=LD(u32,4,(84u+r6),7027195u);
r2=LD(u32,4,(20u+r3),7027198u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(24u+r3),7027203u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b3a0e;
L6b3a09:steps+=2;
r0=LD(u32,4,(4u+r3),7027209u);
goto L6b3a11;
L6b3a0e:steps+=1;
r0=(4u+r3);
L6b3a11:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7027217u);r4=p;}
r2=LD(u32,4,(20u+r1),7027218u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7027221u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7027222u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7027223u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7027230u,7027225u);r4=p;pc=t;goto out;}
L6b3a1e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b3a2a;
L6b3a22:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=7027120u;goto out_flags;}goto L6b39b0;}
L6b3a2a:steps+=4;
{u32 x=LD(u32,4,r4,7027242u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,7027245u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7027246u);r4+=4;goto out;}
L6b3a2f:steps+=4;
{u32 x=LD(u32,4,r4,7027247u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,7027250u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7027251u);r4+=4;goto out;}
L6b3a4a:steps+=4;
r2=(4u+r1);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7027277u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7027278u);r4=p;}
{u32 t=7027296u,p=r4-4;ST(u32,4,p,7027284u,7027279u);r4=p;pc=t;goto out;}
L6b3a54:steps+=1;
{pc=LD(u32,4,r4,7027284u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b3a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7027296u:goto L6b3a60;
case 7027316u:goto L6b3a74;
case 7027321u:goto L6b3a79;
case 7027324u:goto L6b3a7c;
case 7027343u:goto L6b3a8f;
case 7027347u:goto L6b3a93;
case 7027355u:goto L6b3a9b;
case 7027361u:goto L6b3aa1;
case 7027372u:goto L6b3aac;
case 7027402u:goto L6b3aca;
case 7027409u:goto L6b3ad1;
case 7027435u:goto L6b3aeb;
case 7027440u:goto L6b3af0;
case 7027454u:goto L6b3afe;
case 7027459u:goto L6b3b03;
case 7027462u:goto L6b3b06;
case 7027475u:goto L6b3b13;
case 7027479u:goto L6b3b17;
case 7027487u:goto L6b3b1f;
case 7027494u:goto L6b3b26;
case 7027520u:goto L6b3b40;
case 7027525u:goto L6b3b45;
case 7027541u:goto L6b3b55;
case 7027552u:goto L6b3b60;
case 7027559u:goto L6b3b67;
case 7027585u:goto L6b3b81;
case 7027592u:goto L6b3b88;
case 7027618u:goto L6b3ba2;
case 7027623u:goto L6b3ba7;
case 7027639u:goto L6b3bb7;
case 7027643u:goto L6b3bbb;
case 7027651u:goto L6b3bc3;
case 7027653u:goto L6b3bc5;
default:goto out_flags;}
L6b3a60:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7027296u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7027297u);r4=p;}
r5=LD(u32,4,(12u+r4),7027298u);
{u32 x=LD(u32,4,(24u+r5),7027302u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r4),r1,7027306u);
r1=LD(u32,4,(20u+r5),7027310u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7027313u);r4=p;}
if(cf)goto L6b3a79;
L6b3a74:steps+=2;
r0=LD(u32,4,(4u+r5),7027316u);
goto L6b3a7c;
L6b3a79:steps+=1;
r0=(4u+r5);
L6b3a7c:steps+=8;
r6=LD(u32,4,(20u+r4),7027324u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7027328u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7027329u);r4=p;}
r0=LD(u32,4,(20u+r6),7027330u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7027333u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7027334u);r4=p;}
r1=r6;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7027343u,7027338u);r4=p;pc=t;goto out;}
L6b3a8f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b3a9b;
L6b3a93:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,7027349u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7027350u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7027351u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7027352u);r4+=12;goto out;}
L6b3a9b:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7027355u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7027356u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6b3aa1:steps+=3;
r0=LD(u32,4,(48u+r6),7027361u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b3b55;
L6b3aac:steps+=10;
r1=LD(u32,4,(52u+r6),7027372u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7027382u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7027382u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b3b55;
L6b3aca:steps+=3;
r0=LD(u32,4,(48u+r6),7027402u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b3aeb;
L6b3ad1:steps+=10;
r1=LD(u32,4,(52u+r6),7027409u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7027419u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7027419u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b3af0;
L6b3aeb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7027440u,7027435u);r4=p;pc=t;goto out;}
L6b3af0:steps+=5;
r1=LD(u32,4,(48u+r6),7027440u);
r2=LD(u32,4,(20u+r5),7027443u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(24u+r5),7027448u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b3b03;
L6b3afe:steps+=2;
r0=LD(u32,4,(4u+r5),7027454u);
goto L6b3b06;
L6b3b03:steps+=1;
r0=(4u+r5);
L6b3b06:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7027462u);r4=p;}
r2=LD(u32,4,(20u+r1),7027463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7027466u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7027467u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7027468u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7027475u,7027470u);r4=p;pc=t;goto out;}
L6b3b13:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b3b1f;
L6b3b17:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=7027361u;goto out_flags;}goto L6b3aa1;}
L6b3b1f:steps+=3;
r0=LD(u32,4,(48u+r6),7027487u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b3b40;
L6b3b26:steps+=10;
r1=LD(u32,4,(52u+r6),7027494u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7027504u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7027504u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b3b45;
L6b3b40:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7027525u,7027520u);r4=p;pc=t;goto out;}
L6b3b45:steps+=9;
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(48u+r6),7027530u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7027533u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7027534u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7027535u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7027536u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7027537u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7027538u);r4+=12;goto out;}
L6b3b55:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r4=(0u+r4);
L6b3b60:steps+=3;
r0=LD(u32,4,(48u+r6),7027552u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b3bc3;
L6b3b67:steps+=10;
r1=LD(u32,4,(52u+r6),7027559u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7027569u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7027569u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b3bc3;
L6b3b81:steps+=3;
r0=LD(u32,4,(48u+r6),7027585u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b3ba2;
L6b3b88:steps+=10;
r1=LD(u32,4,(52u+r6),7027592u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7027602u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7027602u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b3ba7;
L6b3ba2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7027623u,7027618u);r4=p;pc=t;goto out;}
L6b3ba7:steps+=6;
r0=LD(u32,4,(48u+r6),7027623u);
r1=LD(u32,4,(16u+r4),7027626u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7027632u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7027633u);r4=p;}
{u32 t=7027296u,p=r4-4;ST(u32,4,p,7027639u,7027634u);r4=p;pc=t;goto out;}
L6b3bb7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b3bc5;
L6b3bbb:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=7027552u;goto out_flags;}goto L6b3b60;}
L6b3bc3:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b3bc5:steps+=6;
{u32 x=LD(u32,4,r4,7027653u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7027654u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7027655u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7027656u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7027657u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7027658u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b3bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7027664u:goto L6b3bd0;
case 7027680u:goto L6b3be0;
case 7027691u:goto L6b3beb;
case 7027723u:goto L6b3c0b;
case 7027730u:goto L6b3c12;
case 7027758u:goto L6b3c2e;
case 7027763u:goto L6b3c33;
case 7027777u:goto L6b3c41;
case 7027782u:goto L6b3c46;
case 7027785u:goto L6b3c49;
case 7027798u:goto L6b3c56;
case 7027802u:goto L6b3c5a;
case 7027813u:goto L6b3c65;
case 7027820u:goto L6b3c6c;
case 7027848u:goto L6b3c88;
case 7027853u:goto L6b3c8d;
case 7027864u:goto L6b3c98;
default:goto out_flags;}
L6b3bd0:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7027664u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7027665u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L6b3be0;
L6b3be0:steps+=3;
r0=LD(u32,4,(32u+r6),7027680u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b3c98;
L6b3beb:steps+=11;
r1=LD(u32,4,(36u+r6),7027691u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7027701u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7027701u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b3c98;
L6b3c0b:steps+=3;
r0=LD(u32,4,(32u+r6),7027723u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b3c2e;
L6b3c12:steps+=11;
r1=LD(u32,4,(36u+r6),7027730u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7027740u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7027740u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b3c33;
L6b3c2e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7027763u,7027758u);r4=p;pc=t;goto out;}
L6b3c33:steps+=5;
r1=LD(u32,4,(32u+r6),7027763u);
r2=LD(u32,4,(20u+r3),7027766u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(24u+r3),7027771u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b3c46;
L6b3c41:steps+=2;
r0=LD(u32,4,(4u+r3),7027777u);
goto L6b3c49;
L6b3c46:steps+=1;
r0=(4u+r3);
L6b3c49:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7027785u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7027786u);r4=p;}
r0=LD(u32,4,(20u+r1),7027787u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7027790u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7027791u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7027798u,7027793u);r4=p;pc=t;goto out;}
L6b3c56:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b3c65;
L6b3c5a:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=7027680u;goto out_flags;}goto L6b3be0;}
L6b3c65:steps+=3;
r0=LD(u32,4,(32u+r6),7027813u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b3c88;
L6b3c6c:steps+=11;
r1=LD(u32,4,(36u+r6),7027820u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7027830u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7027830u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b3c8d;
L6b3c88:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7027853u,7027848u);r4=p;pc=t;goto out;}
L6b3c8d:steps+=6;
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(32u+r6),7027858u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7027861u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7027862u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7027863u);r4+=4;goto out;}
L6b3c98:steps+=4;
{u32 x=LD(u32,4,r4,7027864u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7027867u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7027868u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b3ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7027872u:goto L6b3ca0;
case 7027947u:goto L6b3ceb;
case 7027953u:goto L6b3cf1;
case 7027985u:goto L6b3d11;
case 7027998u:goto L6b3d1e;
case 7028003u:goto L6b3d23;
case 7028019u:goto L6b3d33;
case 7028021u:goto L6b3d35;
case 7028039u:goto L6b3d47;
case 7028049u:goto L6b3d51;
case 7028052u:goto L6b3d54;
case 7028069u:goto L6b3d65;
case 7028079u:goto L6b3d6f;
case 7028107u:goto L6b3d8b;
case 7028148u:goto L6b3db4;
case 7028155u:goto L6b3dbb;
case 7028177u:goto L6b3dd1;
case 7028187u:goto L6b3ddb;
case 7028213u:goto L6b3df5;
case 7028218u:goto L6b3dfa;
case 7028245u:goto L6b3e15;
case 7028275u:goto L6b3e33;
default:goto out_flags;}
L6b3ca0:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7027872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7027878u);r4=p;}
{u32 x=7898885u,p=r4-4;ST(u32,4,p,x,7027880u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7027885u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7027891u);r4=p;}
{u32 x=r4,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7027895u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r0,7027902u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7027906u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7027907u);r4=p;}
r0=LD(u32,4,(8474856u),7027908u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7027915u);r4=p;}
r0=(136u+r4);
ST(u32,4,(0u+X->fs),r0,7027923u);
r0=LD(u32,4,(8u+r5),7027929u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7027932u);r4=p;}
r6=(80u+r3);
ST(u32,4,(16u+r4),r0,7027936u);
r7=r1;
{u32 t=4214528u,p=r4-4;ST(u32,4,p,7027947u,7027942u);r4=p;pc=t;goto out;}
L6b3ceb:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b3d65;
L6b3cf1:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7027953u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7027954u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,7027963u);
ST(u32,4,(44u+r4),r6,7027971u);
ST(u8,1,(28u+r4),0u,7027975u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7027985u,7027980u);r4=p;pc=t;goto out;}
L6b3d11:steps+=3;
ST(u32,4,(144u+r4),r6,7027985u);
{u32 x=LD(u32,4,(36u+r4),7027992u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b3d23;
L6b3d1e:steps+=2;
r7=(4u+r3);
goto L6b3d35;
L6b3d23:steps+=6;
r0=(4u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7028006u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7028011u);r4=p;}
r1=r3;
{u32 t=7027296u,p=r4-4;ST(u32,4,p,7028019u,7028014u);r4=p;pc=t;goto out;}
L6b3d33:steps+=1;
r7=r0;
L6b3d35:steps+=3;
ST(u32,4,(144u+r4),4294967295u,7028021u);
{u32 x=LD(u32,4,(40u+r4),7028032u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b3d54;
L6b3d47:steps+=3;
r2=LD(u32,4,(20u+r4),7028039u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7028043u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7028049u,7028044u);r4=p;pc=t;goto out;}
L6b3d51:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b3d54:steps+=3;
ST(u32,4,(40u+r4),15u,7028052u);
ST(u32,4,(36u+r4),r6,7028060u);
ST(u8,1,(20u+r4),0u,7028064u);
L6b3d65:steps+=3;
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7028073u);r4=p;}
{u32 t=7025840u,p=r4-4;ST(u32,4,p,7028079u,7028074u);r4=p;pc=t;goto out;}
L6b3d6f:steps+=7;
r1=LD(u32,4,(12u+r4),7028079u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7028083u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7028085u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7028086u);r4=p;}
r1=(56u+r4);
ST(u32,4,(156u+r4),1u,7028091u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7028107u,7028102u);r4=p;pc=t;goto out;}
L6b3d8b:steps+=12;
r0=LD(u32,4,(12u+r5),7028107u);
r2=LD(u32,4,(16u+r5),7028110u);
r1=LD(u32,4,(24u+r5),7028113u);
ST(u32,4,(112u+r4),r0,7028116u);
ST(u32,4,(116u+r4),r2,7028120u);
r2=LD(u32,4,(20u+r5),7028124u);
r0=(44u+r4);
r6=(44u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7028134u);r4=p;}
ST(u32,4,(112u+r4),r1,7028135u);
ST(u32,4,(108u+r4),r2,7028139u);
{u32 t=7033952u,p=r4-4;ST(u32,4,p,7028148u,7028143u);r4=p;pc=t;goto out;}
L6b3db4:steps+=3;
r0=LD(u32,4,(4u+r6),7028148u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b3dd1;
L6b3dbb:steps+=8;
r1=LD(u32,4,(8u+r6),7028155u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7028165u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7028165u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b3dd1:steps+=4;
r7=(4294967295u+r0);
r0=LD(u32,4,(4u+r6),7028180u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b3df5;
L6b3ddb:steps+=10;
r1=LD(u32,4,(8u+r6),7028187u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7028197u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7028197u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b3dfa;
L6b3df5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7028218u,7028213u);r4=p;pc=t;goto out;}
L6b3dfa:steps+=6;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(LD(u32,4,(4u+r6),7028221u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7028228u);r4=p;}
ST(u32,4,(148u+r4),4294967295u,7028229u);
{u32 t=7026656u,p=r4-4;ST(u32,4,p,7028245u,7028240u);r4=p;pc=t;goto out;}
L6b3e15:steps+=9;
r0=r7;
r1=LD(u32,4,(136u+r4),7028247u);
ST(u32,4,(0u+X->fs),r1,7028254u);
{u32 x=LD(u32,4,r4,7028261u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7028262u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7028263u);r4+=4;r6=x;}
r1=LD(u32,4,(116u+r4),7028264u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7028275u,7028270u);r4=p;pc=t;goto out;}
L6b3e33:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7028277u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7028278u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b3e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7028288u:goto L6b3e40;
case 7028359u:goto L6b3e87;
case 7028384u:goto L6b3ea0;
case 7028411u:goto L6b3ebb;
case 7028418u:goto L6b3ec2;
case 7028442u:goto L6b3eda;
case 7028452u:goto L6b3ee4;
case 7028480u:goto L6b3f00;
case 7028485u:goto L6b3f05;
case 7028512u:goto L6b3f20;
case 7028542u:goto L6b3f3e;
default:goto out_flags;}
L6b3e40:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7028288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7028294u);r4=p;}
{u32 x=7874637u,p=r4-4;ST(u32,4,p,x,7028296u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7028301u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7028307u);r4=p;}
{u32 x=r4,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7028311u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r0,7028318u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7028322u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7028323u);r4=p;}
r0=LD(u32,4,(8474856u),7028324u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7028331u);r4=p;}
r0=(136u+r4);
ST(u32,4,(0u+X->fs),r0,7028339u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7028349u);r4=p;}
r6=r1;
r7=r2;
{u32 t=7025472u,p=r4-4;ST(u32,4,p,7028359u,7028354u);r4=p;pc=t;goto out;}
L6b3e87:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7028359u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7028361u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7028363u);r4=p;}
r1=(24u+r4);
ST(u32,4,(156u+r4),0u,7028368u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7028384u,7028379u);r4=p;pc=t;goto out;}
L6b3ea0:steps+=8;
r1=LD(u32,4,(12u+r5),7028384u);
r2=LD(u32,4,(8u+r5),7028387u);
r0=(12u+r4);
r6=(28u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7028397u);r4=p;}
ST(u32,4,(64u+r4),r1,7028398u);
ST(u32,4,(60u+r4),r2,7028402u);
{u32 t=7033616u,p=r4-4;ST(u32,4,p,7028411u,7028406u);r4=p;pc=t;goto out;}
L6b3ebb:steps+=3;
r0=LD(u32,4,(4u+r6),7028411u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b3eda;
L6b3ec2:steps+=9;
r1=LD(u32,4,(8u+r6),7028418u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7028428u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7028428u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b3eda:steps+=4;
r7=(4294967295u+r0);
r0=LD(u32,4,(4u+r6),7028445u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b3f00;
L6b3ee4:steps+=11;
r1=LD(u32,4,(8u+r6),7028452u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7028462u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7028462u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b3f05;
L6b3f00:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7028485u,7028480u);r4=p;pc=t;goto out;}
L6b3f05:steps+=6;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(LD(u32,4,(4u+r6),7028488u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7028495u);r4=p;}
ST(u32,4,(148u+r4),4294967295u,7028496u);
{u32 t=7028560u,p=r4-4;ST(u32,4,p,7028512u,7028507u);r4=p;pc=t;goto out;}
L6b3f20:steps+=9;
r0=r7;
r1=LD(u32,4,(136u+r4),7028514u);
ST(u32,4,(0u+X->fs),r1,7028521u);
{u32 x=LD(u32,4,r4,7028528u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7028529u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7028530u);r4+=4;r6=x;}
r1=LD(u32,4,(116u+r4),7028531u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7028542u,7028537u);r4=p;pc=t;goto out;}
L6b3f3e:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7028544u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7028545u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b3f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7028560u:goto L6b3f50;
case 7028616u:goto L6b3f88;
case 7028629u:goto L6b3f95;
case 7028642u:goto L6b3fa2;
case 7028655u:goto L6b3faf;
case 7028668u:goto L6b3fbc;
case 7028677u:goto L6b3fc5;
case 7028690u:goto L6b3fd2;
case 7028702u:goto L6b3fde;
case 7028705u:goto L6b3fe1;
case 7028720u:goto L6b3ff0;
case 7028729u:goto L6b3ff9;
case 7028732u:goto L6b3ffc;
default:goto out_flags;}
L6b3f50:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7028560u);r4=p;}
{u32 x=7841295u,p=r4-4;ST(u32,4,p,x,7028562u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7028567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7028573u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7028574u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7028575u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7028576u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7028577u);r4=p;}
r0=LD(u32,4,(8474856u),7028578u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7028585u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,7028590u);
r6=LD(u32,4,(36u+r4),7028596u);
r0=(100u+r6);
ST(u32,4,(28u+r4),5u,7028603u);
{u32 t=7039152u,p=r4-4;ST(u32,4,p,7028616u,7028611u);r4=p;pc=t;goto out;}
L6b3f88:steps+=3;
r0=(88u+r6);
ST(u8,1,(28u+r4),4u,7028619u);
{u32 t=7038448u,p=r4-4;ST(u32,4,p,7028629u,7028624u);r4=p;pc=t;goto out;}
L6b3f95:steps+=3;
r0=(76u+r6);
ST(u8,1,(28u+r4),3u,7028632u);
{u32 t=7037744u,p=r4-4;ST(u32,4,p,7028642u,7028637u);r4=p;pc=t;goto out;}
L6b3fa2:steps+=3;
r0=(64u+r6);
ST(u8,1,(28u+r4),2u,7028645u);
{u32 t=7037040u,p=r4-4;ST(u32,4,p,7028655u,7028650u);r4=p;pc=t;goto out;}
L6b3faf:steps+=3;
r0=(52u+r6);
ST(u8,1,(28u+r4),1u,7028658u);
{u32 t=7036336u,p=r4-4;ST(u32,4,p,7028668u,7028663u);r4=p;pc=t;goto out;}
L6b3fbc:steps+=4;
r0=LD(u32,4,(32u+r6),7028668u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b3fe1;
L6b3fc5:steps+=4;
r1=LD(u32,4,(36u+r4),7028677u);
r7=LD(u32,4,(36u+r6),7028681u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7028684u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,7028690u,7028685u);r4=p;pc=t;goto out;}
L6b3fd2:steps+=4;
r2=LD(u32,4,(32u+r6),7028690u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7028696u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7028702u,7028697u);r4=p;pc=t;goto out;}
L6b3fde:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b3fe1:steps+=5;
ST(u32,4,(32u+r6),r3,7028705u);
ST(u32,4,(36u+r6),r3,7028708u);
ST(u32,4,(40u+r6),r3,7028711u);
{u32 x=LD(u32,4,(24u+r6),7028714u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b3ffc;
L6b3ff0:steps+=3;
r0=LD(u32,4,(4u+r6),7028720u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7028723u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7028729u,7028724u);r4=p;pc=t;goto out;}
L6b3ff9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b3ffc:steps+=11;
ST(u32,4,(24u+r6),15u,7028732u);
ST(u32,4,(20u+r6),r3,7028739u);
ST(u8,1,(4u+r6),((r3>>0)&255u),7028742u);
r1=LD(u32,4,(20u+r4),7028745u);
ST(u32,4,(0u+X->fs),r1,7028749u);
{u32 x=LD(u32,4,r4,7028756u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7028757u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7028758u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7028759u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7028763u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b4020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7028768u:goto L6b4020;
case 7028781u:goto L6b402d;
case 7028792u:goto L6b4038;
default:goto out_flags;}
L6b4020:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7028768u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7028769u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7028772u);r4=p;}
r6=(28u+r3);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,7028781u,7028776u);r4=p;pc=t;goto out;}
L6b402d:steps+=4;
{u32 x=r3,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7028784u);r4=p;}
r1=r7;
{u32 t=7031200u,p=r4-4;ST(u32,4,p,7028792u,7028787u);r4=p;pc=t;goto out;}
L6b4038:steps+=5;
r1=LD(u32,4,(12u+r4),7028792u);
{u32 x=LD(u32,4,r4,7028796u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r1,7028797u);
{u32 x=LD(u32,4,r4,7028799u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7028800u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b4050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7028816u:goto L6b4050;
case 7028829u:goto L6b405d;
case 7028840u:goto L6b4068;
default:goto out_flags;}
L6b4050:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7028816u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7028817u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7028820u);r4=p;}
r6=(28u+r3);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,7028829u,7028824u);r4=p;pc=t;goto out;}
L6b405d:steps+=4;
{u32 x=r3,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7028832u);r4=p;}
r1=r7;
{u32 t=7031664u,p=r4-4;ST(u32,4,p,7028840u,7028835u);r4=p;pc=t;goto out;}
L6b4068:steps+=5;
r1=LD(u32,4,(12u+r4),7028840u);
{u32 x=LD(u32,4,r4,7028844u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r1,7028845u);
{u32 x=LD(u32,4,r4,7028847u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7028848u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b4080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7028864u:goto L6b4080;
case 7028877u:goto L6b408d;
case 7028888u:goto L6b4098;
default:goto out_flags;}
L6b4080:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7028864u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7028865u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7028868u);r4=p;}
r6=(28u+r3);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,7028877u,7028872u);r4=p;pc=t;goto out;}
L6b408d:steps+=4;
{u32 x=r3,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7028880u);r4=p;}
r1=r7;
{u32 t=7032128u,p=r4-4;ST(u32,4,p,7028888u,7028883u);r4=p;pc=t;goto out;}
L6b4098:steps+=5;
r1=LD(u32,4,(12u+r4),7028888u);
{u32 x=LD(u32,4,r4,7028892u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r1,7028893u);
{u32 x=LD(u32,4,r4,7028895u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7028896u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b40b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7028912u:goto L6b40b0;
case 7028925u:goto L6b40bd;
case 7028936u:goto L6b40c8;
default:goto out_flags;}
L6b40b0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7028912u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7028913u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7028916u);r4=p;}
r6=(28u+r3);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,7028925u,7028920u);r4=p;pc=t;goto out;}
L6b40bd:steps+=4;
{u32 x=r3,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7028928u);r4=p;}
r1=r7;
{u32 t=7032592u,p=r4-4;ST(u32,4,p,7028936u,7028931u);r4=p;pc=t;goto out;}
L6b40c8:steps+=5;
r1=LD(u32,4,(12u+r4),7028936u);
{u32 x=LD(u32,4,r4,7028940u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r1,7028941u);
{u32 x=LD(u32,4,r4,7028943u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7028944u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b40e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7028960u:goto L6b40e0;
case 7028973u:goto L6b40ed;
case 7028984u:goto L6b40f8;
default:goto out_flags;}
L6b40e0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7028960u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7028961u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7028964u);r4=p;}
r6=(28u+r3);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,7028973u,7028968u);r4=p;pc=t;goto out;}
L6b40ed:steps+=4;
{u32 x=r3,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7028976u);r4=p;}
r1=r7;
{u32 t=7033056u,p=r4-4;ST(u32,4,p,7028984u,7028979u);r4=p;pc=t;goto out;}
L6b40f8:steps+=7;
r1=LD(u32,4,(16u+r4),7028984u);
r2=LD(u32,4,(12u+r4),7028988u);
{u32 x=LD(u32,4,r4,7028992u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r1,7028993u);
ST(u32,4,(0u+r0),r2,7028996u);
{u32 x=LD(u32,4,r4,7028998u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7028999u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b4110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7029008u:goto L6b4110;
case 7029080u:goto L6b4158;
case 7029084u:goto L6b415c;
case 7029095u:goto L6b4167;
case 7029100u:goto L6b416c;
case 7029108u:goto L6b4174;
case 7029112u:goto L6b4178;
case 7029121u:goto L6b4181;
case 7029126u:goto L6b4186;
case 7029132u:goto L6b418c;
case 7029149u:goto L6b419d;
case 7029151u:goto L6b419f;
case 7029190u:goto L6b41c6;
case 7029199u:goto L6b41cf;
case 7029206u:goto L6b41d6;
case 7029216u:goto L6b41e0;
case 7029219u:goto L6b41e3;
case 7029246u:goto L6b41fe;
case 7029264u:goto L6b4210;
case 7029270u:goto L6b4216;
case 7029279u:goto L6b421f;
case 7029282u:goto L6b4222;
default:goto out_flags;}
L6b4110:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7029008u);r4=p;}
{u32 x=7816632u,p=r4-4;ST(u32,4,p,x,7029010u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7029015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7029021u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7029025u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,7029032u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7029036u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7029037u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7029038u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7029039u);r4=p;}
r0=LD(u32,4,(8474856u),7029040u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7029047u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,7029052u);
r5=LD(u32,4,(76u+r4),7029058u);
r2=LD(u32,4,(8765084u),7029062u);
r3=r1;
r1=LD(u32,4,(8765080u),7029070u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6b4158:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b419f;
L6b415c:steps+=5;
r0=r2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b419f;
L6b4167:steps+=2;
{u32 x=LD(u32,4,(0u+r7+(r1<<0)),7029095u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b4174;
L6b416c:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=7029080u;goto out_flags;}goto L6b4158;}
L6b4174:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b4181;
L6b4178:steps+=4;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b418c;
L6b4181:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7029126u,7029121u);r4=p;pc=t;goto out;}
L6b4186:steps+=1;
r1=LD(u32,4,(8765080u),7029126u);
L6b418c:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7029132u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7029134u);r4=p;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7029139u);r4=p;}
r1=(4u+r6+(r1<<0));
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7029149u,7029144u);r4=p;pc=t;goto out;}
L6b419d:steps+=1;
goto L6b41e3;
L6b419f:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),15u,7029153u);
ST(u32,4,(44u+r4),r0,7029161u);
ST(u8,1,(28u+r4),((r0>>0)&255u),7029165u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7029169u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7029171u);r4=p;}
ST(u32,4,(76u+r4),r0,7029172u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7029176u);r4=p;}
r1=(36u+r4);
ST(u32,4,(32u+r4),r5,7029181u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7029190u,7029185u);r4=p;pc=t;goto out;}
L6b41c6:steps+=2;
r3=(20u+r4);
{u32 t=7034400u,p=r4-4;ST(u32,4,p,7029199u,7029194u);r4=p;pc=t;goto out;}
L6b41cf:steps+=2;
{u32 x=LD(u32,4,(48u+r4),7029199u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b41e3;
L6b41d6:steps+=3;
r0=LD(u32,4,(28u+r4),7029206u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7029210u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7029216u,7029211u);r4=p;pc=t;goto out;}
L6b41e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b41e3:steps+=10;
r1=LD(u32,4,(60u+r4),7029219u);
ST(u32,4,(0u+X->fs),r1,7029223u);
{u32 x=LD(u32,4,r4,7029230u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7029231u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7029232u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7029233u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7029234u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),7029235u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7029246u,7029241u);r4=p;pc=t;goto out;}
L6b41fe:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7029249u);r4+=8;goto out;}
L6b4210:steps+=2;
{u32 x=LD(u32,4,(28u+r6),7029264u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b4222;
L6b4216:steps+=3;
r0=LD(u32,4,(8u+r6),7029270u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7029273u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7029279u,7029274u);r4=p;pc=t;goto out;}
L6b421f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b4222:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r6),15u,7029284u);
ST(u32,4,(24u+r6),r0,7029291u);
ST(u8,1,(8u+r6),((r0>>0)&255u),7029294u);
{pc=LD(u32,4,r4,7029297u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b4240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7029312u:goto L6b4240;
case 7029397u:goto L6b4295;
case 7029419u:goto L6b42ab;
case 7029453u:goto L6b42cd;
case 7029457u:goto L6b42d1;
case 7029465u:goto L6b42d9;
case 7029471u:goto L6b42df;
case 7029474u:goto L6b42e2;
case 7029505u:goto L6b4301;
case 7029529u:goto L6b4319;
case 7029536u:goto L6b4320;
case 7029544u:goto L6b4328;
case 7029552u:goto L6b4330;
case 7029572u:goto L6b4344;
case 7029580u:goto L6b434c;
case 7029584u:goto L6b4350;
case 7029596u:goto L6b435c;
case 7029604u:goto L6b4364;
case 7029620u:goto L6b4374;
case 7029629u:goto L6b437d;
case 7029645u:goto L6b438d;
case 7029650u:goto L6b4392;
case 7029653u:goto L6b4395;
case 7029676u:goto L6b43ac;
case 7029680u:goto L6b43b0;
case 7029697u:goto L6b43c1;
case 7029707u:goto L6b43cb;
case 7029717u:goto L6b43d5;
case 7029728u:goto L6b43e0;
case 7029733u:goto L6b43e5;
case 7029749u:goto L6b43f5;
case 7029757u:goto L6b43fd;
case 7029765u:goto L6b4405;
case 7029769u:goto L6b4409;
case 7029776u:goto L6b4410;
case 7029783u:goto L6b4417;
case 7029792u:goto L6b4420;
case 7029797u:goto L6b4425;
case 7029801u:goto L6b4429;
case 7029822u:goto L6b443e;
case 7029841u:goto L6b4451;
case 7029847u:goto L6b4457;
case 7029857u:goto L6b4461;
case 7029866u:goto L6b446a;
case 7029871u:goto L6b446f;
case 7029879u:goto L6b4477;
case 7029883u:goto L6b447b;
case 7029890u:goto L6b4482;
case 7029897u:goto L6b4489;
case 7029906u:goto L6b4492;
case 7029911u:goto L6b4497;
case 7029915u:goto L6b449b;
case 7029930u:goto L6b44aa;
case 7029940u:goto L6b44b4;
case 7029952u:goto L6b44c0;
case 7029960u:goto L6b44c8;
case 7030016u:goto L6b4500;
case 7030027u:goto L6b450b;
case 7030038u:goto L6b4516;
case 7030043u:goto L6b451b;
case 7030051u:goto L6b4523;
case 7030097u:goto L6b4551;
case 7030102u:goto L6b4556;
case 7030107u:goto L6b455b;
case 7030112u:goto L6b4560;
case 7030129u:goto L6b4571;
case 7030134u:goto L6b4576;
case 7030139u:goto L6b457b;
case 7030156u:goto L6b458c;
case 7030170u:goto L6b459a;
case 7030187u:goto L6b45ab;
case 7030196u:goto L6b45b4;
case 7030209u:goto L6b45c1;
case 7030227u:goto L6b45d3;
case 7030244u:goto L6b45e4;
case 7030249u:goto L6b45e9;
case 7030273u:goto L6b4601;
case 7030284u:goto L6b460c;
case 7030295u:goto L6b4617;
case 7030300u:goto L6b461c;
case 7030308u:goto L6b4624;
case 7030320u:goto L6b4630;
case 7030331u:goto L6b463b;
case 7030363u:goto L6b465b;
case 7030370u:goto L6b4662;
case 7030375u:goto L6b4667;
case 7030384u:goto L6b4670;
case 7030389u:goto L6b4675;
case 7030396u:goto L6b467c;
case 7030424u:goto L6b4698;
case 7030429u:goto L6b469d;
case 7030445u:goto L6b46ad;
case 7030450u:goto L6b46b2;
case 7030453u:goto L6b46b5;
case 7030466u:goto L6b46c2;
case 7030470u:goto L6b46c6;
case 7030483u:goto L6b46d3;
case 7030492u:goto L6b46dc;
case 7030497u:goto L6b46e1;
case 7030509u:goto L6b46ed;
case 7030514u:goto L6b46f2;
case 7030527u:goto L6b46ff;
case 7030536u:goto L6b4708;
case 7030549u:goto L6b4715;
case 7030558u:goto L6b471e;
case 7030574u:goto L6b472e;
case 7030578u:goto L6b4732;
case 7030590u:goto L6b473e;
case 7030594u:goto L6b4742;
case 7030601u:goto L6b4749;
case 7030608u:goto L6b4750;
case 7030619u:goto L6b475b;
case 7030624u:goto L6b4760;
case 7030628u:goto L6b4764;
case 7030637u:goto L6b476d;
case 7030643u:goto L6b4773;
case 7030652u:goto L6b477c;
case 7030656u:goto L6b4780;
case 7030660u:goto L6b4784;
case 7030671u:goto L6b478f;
case 7030676u:goto L6b4794;
case 7030678u:goto L6b4796;
case 7030698u:goto L6b47aa;
case 7030706u:goto L6b47b2;
case 7030714u:goto L6b47ba;
case 7030720u:goto L6b47c0;
case 7030723u:goto L6b47c3;
case 7030754u:goto L6b47e2;
case 7030778u:goto L6b47fa;
case 7030780u:goto L6b47fc;
case 7030812u:goto L6b481c;
case 7030816u:goto L6b4820;
case 7030824u:goto L6b4828;
case 7030830u:goto L6b482e;
case 7030833u:goto L6b4831;
case 7030864u:goto L6b4850;
case 7030888u:goto L6b4868;
default:goto out_flags;}
L6b4240:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7029312u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7029318u);r4=p;}
{u32 x=7864969u,p=r4-4;ST(u32,4,p,x,7029320u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7029325u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7029331u);r4=p;}
{u32 x=r4,y=(424u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7029338u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(416u+r4),r0,7029345u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7029352u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7029353u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7029354u);r4=p;}
r0=LD(u32,4,(8474856u),7029355u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7029362u);r4=p;}
r0=(440u+r4);
ST(u32,4,(0u+X->fs),r0,7029370u);
r0=(132u+r4);
r7=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7029385u);r4=p;}
ST(u32,4,(44u+r4),r7,7029386u);
r6=r2;
{u32 t=5656384u,p=r4-4;ST(u32,4,p,7029397u,7029392u);r4=p;pc=t;goto out;}
L6b4295:steps+=5;
r1=(300u+r4);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7029406u);r4=p;}
ST(u32,4,(452u+r4),r3,7029407u);
{u32 t=5627808u,p=r4-4;ST(u32,4,p,7029419u,7029414u);r4=p;pc=t;goto out;}
L6b42ab:steps+=8;
ST(u32,4,(28u+r4),r3,7029419u);
ST(u32,4,(32u+r4),r3,7029423u);
ST(u32,4,(36u+r4),r3,7029427u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7029431u);r4=p;}
r2=(304u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7029439u);r4=p;}
ST(u8,1,(456u+r4),2u,7029440u);
{u32 t=5630208u,p=r4-4;ST(u32,4,p,7029453u,7029448u);r4=p;pc=t;goto out;}
L6b42cd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b4320;
L6b42d1:steps+=3;
r0=LD(u32,4,(28u+r4),7029457u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b42e2;
L6b42d9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7029465u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7029471u,7029466u);r4=p;pc=t;goto out;}
L6b42df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b42e2:steps+=6;
r1=(300u+r4);
ST(u32,4,(28u+r4),r3,7029481u);
ST(u32,4,(32u+r4),r3,7029485u);
ST(u32,4,(36u+r4),r3,7029489u);
ST(u8,1,(448u+r4),((r3>>0)&255u),7029493u);
{u32 t=5627968u,p=r4-4;ST(u32,4,p,7029505u,7029500u);r4=p;pc=t;goto out;}
L6b4301:steps+=4;
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7029512u);r4=p;}
ST(u32,4,(452u+r4),4294967295u,7029513u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,7029529u,7029524u);r4=p;pc=t;goto out;}
L6b4319:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L6b47fc;
L6b4320:steps+=2;
{u32 x=LD(u8,1,(8542845u),7029536u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b4330;
L6b4328:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7029544u);r4=p;}
r1=r6;
{u32 t=7029008u,p=r4-4;ST(u32,4,p,7029552u,7029547u);r4=p;pc=t;goto out;}
L6b4330:steps+=4;
r1=(300u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7029559u);r4=p;}
r1=(136u+r4);
{u32 t=5630992u,p=r4-4;ST(u32,4,p,7029572u,7029567u);r4=p;pc=t;goto out;}
L6b4344:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b47b2;
L6b434c:steps+=1;
r4=(0u+r4);
L6b4350:steps+=2;
r0=(300u+r4);
{u32 t=5637296u,p=r4-4;ST(u32,4,p,7029596u,7029591u);r4=p;pc=t;goto out;}
L6b435c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b4820;
L6b4364:steps+=3;
r0=LD(u32,4,(132u+r4),7029604u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b4715;
L6b4374:steps+=2;
{u32 x=LD(u32,4,(156u+r4),7029620u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b43e5;
L6b437d:steps+=5;
r7=LD(u32,4,(40u+r4),7029629u);
r1=LD(u32,4,(24u+r7),7029633u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(24u+r7),7029639u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b4392;
L6b438d:steps+=2;
r0=LD(u32,4,(4u+r7),7029645u);
goto L6b4395;
L6b4392:steps+=1;
r0=(4u+r7);
L6b4395:steps+=7;
r2=LD(u32,4,(184u+r4),7029653u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7029660u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7029661u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7029662u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7029663u);r4=p;}
r1=(180u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7029676u,7029671u);r4=p;pc=t;goto out;}
L6b43ac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b43e5;
L6b43b0:steps+=4;
r3=(20u+r4);
r6=(24u+r4);
ST(u32,4,(20u+r4),r7,7029688u);
{u32 t=7035216u,p=r4-4;ST(u32,4,p,7029697u,7029692u);r4=p;pc=t;goto out;}
L6b43c1:steps+=3;
r0=LD(u32,4,(40u+r4),7029697u);
{u32 x=LD(u32,4,(72u+r0),7029701u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b43d5;
L6b43cb:steps+=2;
{u32 x=LD(u32,4,(76u+r0),7029707u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b4794;
L6b43d5:steps+=5;
r2=LD(u32,4,(76u+r0),7029717u);
r0=LD(u32,4,(72u+r0),7029720u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7029723u);r4=p;}
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,7029728u,7029726u);r4=p;pc=t;goto out;}
L6b43e0:steps+=1;
goto L6b4794;
L6b43e5:steps+=3;
r6=LD(u32,4,(40u+r4),7029733u);
r3=(164u+r4);
{u32 t=7027072u,p=r4-4;ST(u32,4,p,7029749u,7029744u);r4=p;pc=t;goto out;}
L6b43f5:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(32u+r4),7029751u);
if(zf)goto L6b446f;
L6b43fd:steps+=3;
r0=LD(u32,4,(28u+r4),7029757u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b4409;
L6b4405:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6b4410;
L6b4409:steps+=3;
r1=r2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6b4410:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294967295u+r1);
if(zf)goto L6b4420;
L6b4417:steps+=4;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b4429;
L6b4420:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7029797u,7029792u);r4=p;pc=t;goto out;}
L6b4425:steps+=1;
r0=LD(u32,4,(28u+r4),7029797u);
L6b4429:steps+=6;
r0=LD(u32,4,(0u+r0+(r6<<2)),7029801u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7029804u);r4=p;}
r1=(168u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7029812u);r4=p;}
r1=LD(u32,4,(48u+r4),7029813u);
{u32 t=7027296u,p=r4-4;ST(u32,4,p,7029822u,7029817u);r4=p;pc=t;goto out;}
L6b443e:steps+=5;
r7=r0;
r3=(20u+r4);
r6=(24u+r4);
ST(u32,4,(20u+r4),r7,7029832u);
{u32 t=7035216u,p=r4-4;ST(u32,4,p,7029841u,7029836u);r4=p;pc=t;goto out;}
L6b4451:steps+=2;
{u32 x=LD(u32,4,(68u+r7),7029841u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b4461;
L6b4457:steps+=2;
{u32 x=LD(u32,4,(72u+r7),7029847u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b4794;
L6b4461:steps+=4;
r0=LD(u32,4,(72u+r7),7029857u);
r1=LD(u32,4,(68u+r7),7029860u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7029863u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7029866u,7029864u);r4=p;pc=t;goto out;}
L6b446a:steps+=1;
goto L6b4794;
L6b446f:steps+=3;
r1=LD(u32,4,(28u+r4),7029871u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b447b;
L6b4477:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6b4482;
L6b447b:steps+=3;
r0=r2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L6b4482:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294967295u+r0);
if(zf)goto L6b4492;
L6b4489:steps+=4;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b449b;
L6b4492:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7029911u,7029906u);r4=p;pc=t;goto out;}
L6b4497:steps+=1;
r1=LD(u32,4,(28u+r4),7029911u);
L6b449b:steps+=3;
r6=LD(u32,4,(0u+r1+(r6<<2)),7029915u);
r3=(164u+r4);
{u32 t=7027664u,p=r4-4;ST(u32,4,p,7029930u,7029925u);r4=p;pc=t;goto out;}
L6b44aa:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b4794;
L6b44b4:steps+=3;
r0=(44u+r3);
ST(u32,4,(20u+r4),r0,7029943u);
{u32 t=7031104u,p=r4-4;ST(u32,4,p,7029952u,7029947u);r4=p;pc=t;goto out;}
L6b44c0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b45e9;
L6b44c8:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,7029962u);
ST(u32,4,(68u+r4),r0,7029966u);
ST(u32,4,(72u+r4),r0,7029970u);
ST(u8,1,(448u+r4),3u,7029974u);
r2=LD(u32,4,(252u+r4),7029982u);
r6=LD(u32,4,(0u+r2),7029989u);
r3=(248u+r4);
ST(u32,4,(56u+r4),r6,7029998u);
ST(u32,4,(52u+r4),r3,7030002u);
goto L6b4500;
L6b4500:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(252u+r4),7030018u);
if(zf)goto L6b4516;
L6b450b:steps+=3;
r0=(248u+r4);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b451b;
L6b4516:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7030043u,7030038u);r4=p;pc=t;goto out;}
L6b451b:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b45c1;
L6b4523:steps+=11;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=15u;
ST(u32,4,(100u+r4),r0,7030058u);
ST(u32,4,(96u+r4),r1,7030062u);
ST(u8,1,(80u+r4),((r1>>0)&255u),7030066u);
ST(u32,4,(128u+r4),r0,7030070u);
ST(u32,4,(124u+r4),r1,7030077u);
ST(u8,1,(108u+r4),((r1>>0)&255u),7030081u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(448u+r4),4u,7030087u);
if(!zf)goto L6b4556;
L6b4551:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7030102u,7030097u);r4=p;pc=t;goto out;}
L6b4556:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),7030102u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b4560;
L6b455b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7030112u,7030107u);r4=p;pc=t;goto out;}
L6b4560:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7030112u);r4=p;}
r0=(12u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7030117u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7030119u);r4=p;}
r1=(88u+r4);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7030129u,7030124u);r4=p;pc=t;goto out;}
L6b4571:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),7030129u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b457b;
L6b4576:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7030139u,7030134u);r4=p;pc=t;goto out;}
L6b457b:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7030139u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7030141u);r4=p;}
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7030146u);r4=p;}
r1=(116u+r4);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7030156u,7030151u);r4=p;pc=t;goto out;}
L6b458c:steps+=4;
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7030160u);r4=p;}
r6=(64u+r4);
{u32 t=4532400u,p=r4-4;ST(u32,4,p,7030170u,7030165u);r4=p;pc=t;goto out;}
L6b459a:steps+=3;
r6=(76u+r4);
ST(u8,1,(448u+r4),3u,7030174u);
{u32 t=4484224u,p=r4-4;ST(u32,4,p,7030187u,7030182u);r4=p;pc=t;goto out;}
L6b45ab:steps+=2;
r6=(52u+r4);
{u32 t=4812240u,p=r4-4;ST(u32,4,p,7030196u,7030191u);r4=p;pc=t;goto out;}
L6b45b4:steps+=3;
r6=LD(u32,4,(56u+r4),7030196u);
r3=LD(u32,4,(52u+r4),7030200u);
{if(steps>=X->end){pc=7030016u;goto out_flags;}goto L6b4500;}
L6b45c1:steps+=7;
r0=LD(u32,4,(20u+r4),7030209u);
r2=LD(u32,4,(4u+r0),7030213u);
r0=LD(u32,4,(0u+r0),7030216u);
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7030222u);r4=p;}
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,7030227u,7030225u);r4=p;pc=t;goto out;}
L6b45d3:steps+=3;
r6=(60u+r4);
ST(u8,1,(448u+r4),2u,7030231u);
{u32 t=4532272u,p=r4-4;ST(u32,4,p,7030244u,7030239u);r4=p;pc=t;goto out;}
L6b45e4:steps+=1;
goto L6b4794;
L6b45e9:steps+=5;
r2=LD(u32,4,(252u+r4),7030249u);
r7=LD(u32,4,(0u+r2),7030256u);
r0=(248u+r4);
ST(u32,4,(48u+r4),r7,7030265u);
ST(u32,4,(44u+r4),r0,7030269u);
L6b4601:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(252u+r4),7030275u);
if(zf)goto L6b4617;
L6b460c:steps+=3;
r1=(248u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b461c;
L6b4617:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7030300u,7030295u);r4=p;pc=t;goto out;}
L6b461c:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b4794;
L6b4624:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,7030310u);
r3=(0u+r3);
L6b4630:steps+=3;
r0=LD(u32,4,(32u+r3),7030320u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b46ff;
L6b463b:steps+=11;
r1=LD(u32,4,(36u+r3),7030331u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7030341u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7030341u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b46ff;
L6b465b:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7030363u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b4667;
L6b4662:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7030375u,7030370u);r4=p;pc=t;goto out;}
L6b4667:steps+=3;
r2=LD(u32,4,(44u+r4),7030375u);
{u32 x=r7,y=(LD(u32,4,(4u+r2),7030379u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b4675;
L6b4670:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7030389u,7030384u);r4=p;pc=t;goto out;}
L6b4675:steps+=3;
r0=LD(u32,4,(32u+r3),7030389u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b4698;
L6b467c:steps+=11;
r1=LD(u32,4,(36u+r3),7030396u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7030406u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7030406u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b469d;
L6b4698:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7030429u,7030424u);r4=p;pc=t;goto out;}
L6b469d:steps+=5;
r1=LD(u32,4,(32u+r3),7030429u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),7030432u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(36u+r7),7030436u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(32u+r7),7030440u);
if(cf)goto L6b46b2;
L6b46ad:steps+=2;
r0=LD(u32,4,(16u+r7),7030445u);
goto L6b46b5;
L6b46b2:steps+=1;
r0=(16u+r7);
L6b46b5:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7030453u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7030454u);r4=p;}
r0=LD(u32,4,(20u+r1),7030455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7030458u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7030459u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7030466u,7030461u);r4=p;pc=t;goto out;}
L6b46c2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b46d3;
L6b46c6:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r4),7030473u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7030473u);}
{if(steps>=X->end){pc=7030320u;goto out_flags;}goto L6b4630;}
L6b46d3:steps+=3;
r1=LD(u32,4,(44u+r4),7030483u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),7030487u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b46e1;
L6b46dc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7030497u,7030492u);r4=p;pc=t;goto out;}
L6b46e1:steps+=4;
r2=LD(u32,4,(44u+r4),7030497u);
{u32 x=r7,y=(LD(u32,4,(4u+r2),7030501u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(12u+r7);
if(!zf)goto L6b46f2;
L6b46ed:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7030514u,7030509u);r4=p;pc=t;goto out;}
L6b46f2:steps+=5;
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7030517u);r4=p;}
r1=r6;
r2=r3;
{u32 t=7025968u,p=r4-4;ST(u32,4,p,7030527u,7030522u);r4=p;pc=t;goto out;}
L6b46ff:steps+=2;
r6=(44u+r4);
{u32 t=4812240u,p=r4-4;ST(u32,4,p,7030536u,7030531u);r4=p;pc=t;goto out;}
L6b4708:steps+=3;
r7=LD(u32,4,(48u+r4),7030536u);
r0=LD(u32,4,(44u+r4),7030540u);
{if(steps>=X->end){pc=7030273u;goto out_flags;}goto L6b4601;}
L6b4715:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b4796;
L6b471e:steps+=3;
r6=LD(u32,4,(40u+r4),7030558u);
r3=(164u+r4);
{u32 t=7027072u,p=r4-4;ST(u32,4,p,7030574u,7030569u);r4=p;pc=t;goto out;}
L6b472e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b4794;
L6b4732:steps+=4;
r1=LD(u32,4,(28u+r4),7030578u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(32u+r4),7030584u);
if(!zf)goto L6b4742;
L6b473e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6b4749;
L6b4742:steps+=3;
r0=r2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L6b4749:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294967295u+r0);
if(zf)goto L6b475b;
L6b4750:steps+=5;
r0=r2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b4764;
L6b475b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7030624u,7030619u);r4=p;pc=t;goto out;}
L6b4760:steps+=1;
r1=LD(u32,4,(28u+r4),7030624u);
L6b4764:steps+=3;
r0=LD(u32,4,(0u+r1+(r6<<2)),7030628u);
{u32 x=LD(u32,4,(60u+r0),7030631u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b4773;
L6b476d:steps+=2;
{u32 x=LD(u32,4,(64u+r0),7030637u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b4780;
L6b4773:steps+=4;
r2=LD(u32,4,(64u+r0),7030643u);
r1=LD(u32,4,(60u+r0),7030646u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7030649u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7030652u,7030650u);r4=p;pc=t;goto out;}
L6b477c:steps+=1;
r1=LD(u32,4,(28u+r4),7030652u);
L6b4780:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b4794;
L6b4784:steps+=4;
r2=LD(u32,4,(32u+r4),7030660u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L6b4794;
L6b478f:steps+=1;
{u32 x=LD(u32,4,(32u+r4),7030671u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,7030671u);}
L6b4794:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6b4796:steps+=4;
r0=(300u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7030685u);r4=p;}
r1=(136u+r4);
{u32 t=5630992u,p=r4-4;ST(u32,4,p,7030698u,7030693u);r4=p;pc=t;goto out;}
L6b47aa:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7029584u;goto out_flags;}goto L6b4350;}
L6b47b2:steps+=3;
r0=LD(u32,4,(28u+r4),7030706u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b47c3;
L6b47ba:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7030714u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7030720u,7030715u);r4=p;pc=t;goto out;}
L6b47c0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b47c3:steps+=6;
r1=(300u+r4);
ST(u32,4,(28u+r4),r3,7030730u);
ST(u32,4,(32u+r4),r3,7030734u);
ST(u32,4,(36u+r4),r3,7030738u);
ST(u8,1,(448u+r4),((r3>>0)&255u),7030742u);
{u32 t=5627968u,p=r4-4;ST(u32,4,p,7030754u,7030749u);r4=p;pc=t;goto out;}
L6b47e2:steps+=4;
r2=(132u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7030761u);r4=p;}
ST(u32,4,(452u+r4),4294967295u,7030762u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,7030778u,7030773u);r4=p;pc=t;goto out;}
L6b47fa:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L6b47fc:steps+=9;
r1=LD(u32,4,(440u+r4),7030780u);
ST(u32,4,(0u+X->fs),r1,7030787u);
{u32 x=LD(u32,4,r4,7030794u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7030795u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7030796u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7030797u);r4+=4;r3=x;}
r1=LD(u32,4,(416u+r4),7030798u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7030812u,7030807u);r4=p;pc=t;goto out;}
L6b481c:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7030814u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7030815u);r4+=4;goto out;}
L6b4820:steps+=3;
r0=LD(u32,4,(28u+r4),7030816u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b4831;
L6b4828:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7030824u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7030830u,7030825u);r4=p;pc=t;goto out;}
L6b482e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b4831:steps+=6;
r1=(300u+r4);
ST(u32,4,(28u+r4),r3,7030840u);
ST(u32,4,(32u+r4),r3,7030844u);
ST(u32,4,(36u+r4),r3,7030848u);
ST(u8,1,(448u+r4),((r3>>0)&255u),7030852u);
{u32 t=5627968u,p=r4-4;ST(u32,4,p,7030864u,7030859u);r4=p;pc=t;goto out;}
L6b4850:steps+=4;
r1=(132u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7030871u);r4=p;}
ST(u32,4,(452u+r4),4294967295u,7030872u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,7030888u,7030883u);r4=p;pc=t;goto out;}
L6b4868:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{if(steps>=X->end){pc=7030780u;goto out_flags;}goto L6b47fc;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b4870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7030896u:goto L6b4870;
case 7030918u:goto L6b4886;
case 7030928u:goto L6b4890;
case 7030942u:goto L6b489e;
case 7030953u:goto L6b48a9;
case 7030962u:goto L6b48b2;
case 7030977u:goto L6b48c1;
case 7030982u:goto L6b48c6;
case 7030987u:goto L6b48cb;
case 7030998u:goto L6b48d6;
case 7031009u:goto L6b48e1;
case 7031017u:goto L6b48e9;
default:goto out_flags;}
L6b4870:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7030896u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7030902u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7030903u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7030904u);r4=p;}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7030907u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u8,1,(8542845u),((r3>>0)&255u),7030910u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6b4886:steps+=3;
r1=LD(u32,4,(8765080u),7030918u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b48e9;
L6b4890:steps+=5;
r0=LD(u32,4,(8765084u),7030928u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b48e9;
L6b489e:steps+=5;
r6=LD(u32,4,(0u+r7+(r1<<0)),7030942u);
r0=LD(u32,4,(0u+r6),7030945u);
r2=LD(u32,4,(0u+r0),7030947u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7030953u,7030951u);r4=p;pc=t;goto out;}
L6b48a9:steps+=3;
r0=LD(u32,4,(8765080u),7030953u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b48c1;
L6b48b2:steps+=5;
r1=LD(u32,4,(8765084u),7030962u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b48cb;
L6b48c1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7030982u,7030977u);r4=p;pc=t;goto out;}
L6b48c6:steps+=1;
r0=LD(u32,4,(8765080u),7030982u);
L6b48cb:steps+=3;
r2=(4u+r7+(r0<<0));
r1=r6;
{u32 t=7029312u,p=r4-4;ST(u32,4,p,7030998u,7030993u);r4=p;pc=t;goto out;}
L6b48d6:steps+=5;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r0=LD(u32,4,(0u+r6),7031000u);
r2=LD(u32,4,(4u+r0),7031002u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7031009u,7031007u);r4=p;pc=t;goto out;}
L6b48e1:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=7030918u;goto out_flags;}goto L6b4886;}
L6b48e9:steps+=9;
{u32 x=LD(u32,4,r4,7031017u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
ST(u8,1,(8542845u),0u,7031020u);
{u32 x=LD(u32,4,r4,7031027u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7031028u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7031029u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7031032u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7031033u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b4900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7031040u:goto L6b4900;
default:goto out_flags;}
L6b4900:steps+=3;
ST(u32,4,(0u+r0),0u,7031040u);
ST(u32,4,(4u+r0),0u,7031046u);
{pc=LD(u32,4,r4,7031053u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b4910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7031056u:goto L6b4910;
default:goto out_flags;}
L6b4910:steps+=5;
r2=LD(u32,4,(4u+r0),7031056u);
ST(u32,4,(4u+r1),r2,7031059u);
r0=LD(u32,4,(0u+r0),7031062u);
ST(u32,4,(0u+r1),r0,7031064u);
{pc=LD(u32,4,r4,7031066u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b4920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7031072u:goto L6b4920;
default:goto out_flags;}
L6b4920:steps+=3;
ST(u32,4,(4u+r0),0u,7031072u);
ST(u32,4,(0u+r0),0u,7031079u);
{pc=LD(u32,4,r4,7031085u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b4940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7031104u:goto L6b4940;
case 7031109u:goto L6b4945;
case 7031115u:goto L6b494b;
case 7031127u:goto L6b4957;
default:goto out_flags;}
L6b4940:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7031104u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b4957;
L6b4945:steps+=2;
{u32 x=LD(u32,4,(4u+r0),7031109u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b4957;
L6b494b:steps+=6;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7031126u);r4+=4;goto out;}
L6b4957:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7031138u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b49a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7031200u:goto L6b49a0;
case 7031252u:goto L6b49d4;
case 7031260u:goto L6b49dc;
case 7031265u:goto L6b49e1;
case 7031272u:goto L6b49e8;
case 7031281u:goto L6b49f1;
case 7031286u:goto L6b49f6;
case 7031289u:goto L6b49f9;
case 7031303u:goto L6b4a07;
case 7031307u:goto L6b4a0b;
case 7031336u:goto L6b4a28;
case 7031363u:goto L6b4a43;
case 7031375u:goto L6b4a4f;
case 7031385u:goto L6b4a59;
case 7031388u:goto L6b4a5c;
case 7031408u:goto L6b4a70;
case 7031412u:goto L6b4a74;
case 7031417u:goto L6b4a79;
case 7031422u:goto L6b4a7e;
case 7031427u:goto L6b4a83;
default:goto out_flags;}
L6b49a0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7031200u);r4=p;}
{u32 x=7816584u,p=r4-4;ST(u32,4,p,x,7031202u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7031207u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7031213u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7031217u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7031218u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7031219u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7031220u);r4=p;}
r0=LD(u32,4,(8474856u),7031221u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7031228u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,7031233u);
r7=r1;
r5=LD(u32,4,(76u+r4),7031241u);
r0=r5;
{u32 t=7043392u,p=r4-4;ST(u32,4,p,7031252u,7031247u);r4=p;pc=t;goto out;}
L6b49d4:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L6b49e1;
L6b49dc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7031265u,7031260u);r4=p;pc=t;goto out;}
L6b49e1:steps+=3;
r0=LD(u32,4,(4u+r5),7031265u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b4a0b;
L6b49e8:steps+=3;
{u32 x=LD(u32,4,(36u+r6),7031272u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),7031276u);
if(cf)goto L6b49f6;
L6b49f1:steps+=2;
r0=LD(u32,4,(16u+r6),7031281u);
goto L6b49f9;
L6b49f6:steps+=1;
r0=(16u+r6);
L6b49f9:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7031289u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7031290u);r4=p;}
r0=LD(u32,4,(20u+r7),7031291u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7031294u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7031295u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7031303u,7031298u);r4=p;pc=t;goto out;}
L6b4a07:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b4a70;
L6b4a0b:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7031307u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7031309u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7031310u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),15u,7031315u);
ST(u32,4,(60u+r4),r3,7031323u);
ST(u8,1,(44u+r4),((r3>>0)&255u),7031327u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7031336u,7031331u);r4=p;pc=t;goto out;}
L6b4a28:steps+=10;
ST(u32,4,(56u+r4),r3,7031336u);
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7031344u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7031345u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7031346u);r4=p;}
r2=(32u+r4);
ST(u32,4,(80u+r4),r3,7031351u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7031355u);r4=p;}
r3=r5;
{u32 t=7035776u,p=r4-4;ST(u32,4,p,7031363u,7031358u);r4=p;pc=t;goto out;}
L6b4a43:steps+=4;
{u32 x=LD(u32,4,(52u+r4),7031363u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r0),7031368u);
r6=LD(u32,4,(4u+r0),7031370u);
if(cf)goto L6b4a5c;
L6b4a4f:steps+=3;
r0=LD(u32,4,(32u+r4),7031375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7031379u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7031385u,7031380u);r4=p;pc=t;goto out;}
L6b4a59:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b4a5c:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),15u,7031390u);
ST(u32,4,(48u+r4),r0,7031398u);
ST(u8,1,(32u+r4),((r0>>0)&255u),7031402u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6b4a70:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b4a79;
L6b4a74:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7031417u,7031412u);r4=p;pc=t;goto out;}
L6b4a79:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),7031417u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b4a83;
L6b4a7e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7031427u,7031422u);r4=p;pc=t;goto out;}
L6b4a83:steps+=10;
r0=(40u+r6);
r1=LD(u32,4,(60u+r4),7031430u);
ST(u32,4,(0u+X->fs),r1,7031434u);
{u32 x=LD(u32,4,r4,7031441u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7031442u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7031443u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7031444u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7031445u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7031449u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b4aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7031456u:goto L6b4aa0;
default:goto out_flags;}
L6b4aa0:steps+=1;
{pc=7036336u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b4ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7031472u:goto L6b4ab0;
default:goto out_flags;}
L6b4ab0:steps+=4;
r2=LD(u32,4,(4u+r1),7031472u);
ST(u32,4,(4u+r0),r2,7031475u);
ST(u32,4,(0u+r0),r1,7031478u);
{pc=LD(u32,4,r4,7031480u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b4ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7031488u:goto L6b4ac0;
case 7031507u:goto L6b4ad3;
case 7031517u:goto L6b4add;
case 7031522u:goto L6b4ae2;
case 7031531u:goto L6b4aeb;
case 7031540u:goto L6b4af4;
case 7031545u:goto L6b4af9;
case 7031548u:goto L6b4afc;
case 7031563u:goto L6b4b0b;
case 7031567u:goto L6b4b0f;
case 7031573u:goto L6b4b15;
case 7031588u:goto L6b4b24;
default:goto out_flags;}
L6b4ac0:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7031491u);r4=p;}
r5=LD(u32,4,(28u+r4),7031492u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7031496u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7031497u);r4=p;}
r7=r0;
r0=r3;
{u32 t=7043392u,p=r4-4;ST(u32,4,p,7031507u,7031502u);r4=p;pc=t;goto out;}
L6b4ad3:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(20u+r4),r6,7031511u);
if(!zf)goto L6b4ae2;
L6b4add:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7031522u,7031517u);r4=p;pc=t;goto out;}
L6b4ae2:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),7031522u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,7031525u);
if(zf)goto L6b4b15;
L6b4aeb:steps+=3;
{u32 x=LD(u32,4,(36u+r6),7031531u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),7031535u);
if(cf)goto L6b4af9;
L6b4af4:steps+=2;
r6=LD(u32,4,(16u+r6),7031540u);
goto L6b4afc;
L6b4af9:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6b4afc:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7031548u);r4=p;}
r0=LD(u32,4,(20u+r7),7031549u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7031552u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7031553u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7031554u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7031563u,7031558u);r4=p;pc=t;goto out;}
L6b4b0b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6b4b15;
L6b4b0f:steps+=2;
r0=(16u+r4);
goto L6b4b24;
L6b4b15:steps+=4;
r1=LD(u32,4,(4u+r3),7031573u);
ST(u32,4,(28u+r4),r1,7031576u);
ST(u32,4,(24u+r4),r3,7031580u);
r0=(24u+r4);
L6b4b24:steps+=10;
r2=LD(u32,4,(0u+r0),7031588u);
r0=LD(u32,4,(4u+r0),7031590u);
{u32 x=LD(u32,4,r4,7031593u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,7031594u);
{u32 x=LD(u32,4,r4,7031597u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,7031598u);
r0=r5;
{u32 x=LD(u32,4,r4,7031603u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7031607u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b4b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7031664u:goto L6b4b70;
case 7031716u:goto L6b4ba4;
case 7031724u:goto L6b4bac;
case 7031729u:goto L6b4bb1;
case 7031736u:goto L6b4bb8;
case 7031745u:goto L6b4bc1;
case 7031750u:goto L6b4bc6;
case 7031753u:goto L6b4bc9;
case 7031767u:goto L6b4bd7;
case 7031771u:goto L6b4bdb;
case 7031800u:goto L6b4bf8;
case 7031827u:goto L6b4c13;
case 7031839u:goto L6b4c1f;
case 7031849u:goto L6b4c29;
case 7031852u:goto L6b4c2c;
case 7031872u:goto L6b4c40;
case 7031876u:goto L6b4c44;
case 7031881u:goto L6b4c49;
case 7031886u:goto L6b4c4e;
case 7031891u:goto L6b4c53;
default:goto out_flags;}
L6b4b70:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7031664u);r4=p;}
{u32 x=7816536u,p=r4-4;ST(u32,4,p,x,7031666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7031671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7031677u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7031681u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7031682u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7031683u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7031684u);r4=p;}
r0=LD(u32,4,(8474856u),7031685u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7031692u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,7031697u);
r7=r1;
r5=LD(u32,4,(76u+r4),7031705u);
r0=r5;
{u32 t=7044688u,p=r4-4;ST(u32,4,p,7031716u,7031711u);r4=p;pc=t;goto out;}
L6b4ba4:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L6b4bb1;
L6b4bac:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7031729u,7031724u);r4=p;pc=t;goto out;}
L6b4bb1:steps+=3;
r0=LD(u32,4,(4u+r5),7031729u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b4bdb;
L6b4bb8:steps+=3;
{u32 x=LD(u32,4,(36u+r6),7031736u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),7031740u);
if(cf)goto L6b4bc6;
L6b4bc1:steps+=2;
r0=LD(u32,4,(16u+r6),7031745u);
goto L6b4bc9;
L6b4bc6:steps+=1;
r0=(16u+r6);
L6b4bc9:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7031753u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7031754u);r4=p;}
r0=LD(u32,4,(20u+r7),7031755u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7031758u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7031759u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7031767u,7031762u);r4=p;pc=t;goto out;}
L6b4bd7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b4c40;
L6b4bdb:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7031771u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7031773u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7031774u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),15u,7031779u);
ST(u32,4,(60u+r4),r3,7031787u);
ST(u8,1,(44u+r4),((r3>>0)&255u),7031791u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7031800u,7031795u);r4=p;pc=t;goto out;}
L6b4bf8:steps+=10;
ST(u32,4,(56u+r4),r3,7031800u);
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7031808u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7031809u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7031810u);r4=p;}
r2=(32u+r4);
ST(u32,4,(80u+r4),r3,7031815u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7031819u);r4=p;}
r3=r5;
{u32 t=7036480u,p=r4-4;ST(u32,4,p,7031827u,7031822u);r4=p;pc=t;goto out;}
L6b4c13:steps+=4;
{u32 x=LD(u32,4,(52u+r4),7031827u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r0),7031832u);
r6=LD(u32,4,(4u+r0),7031834u);
if(cf)goto L6b4c2c;
L6b4c1f:steps+=3;
r0=LD(u32,4,(32u+r4),7031839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7031843u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7031849u,7031844u);r4=p;pc=t;goto out;}
L6b4c29:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b4c2c:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),15u,7031854u);
ST(u32,4,(48u+r4),r0,7031862u);
ST(u8,1,(32u+r4),((r0>>0)&255u),7031866u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6b4c40:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b4c49;
L6b4c44:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7031881u,7031876u);r4=p;pc=t;goto out;}
L6b4c49:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),7031881u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b4c53;
L6b4c4e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7031891u,7031886u);r4=p;pc=t;goto out;}
L6b4c53:steps+=10;
r0=(40u+r6);
r1=LD(u32,4,(60u+r4),7031894u);
ST(u32,4,(0u+X->fs),r1,7031898u);
{u32 x=LD(u32,4,r4,7031905u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7031906u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7031907u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7031908u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7031909u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7031913u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b4c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7031920u:goto L6b4c70;
default:goto out_flags;}
L6b4c70:steps+=1;
{pc=7037040u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b4c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7031936u:goto L6b4c80;
default:goto out_flags;}
L6b4c80:steps+=4;
r2=LD(u32,4,(4u+r1),7031936u);
ST(u32,4,(4u+r0),r2,7031939u);
ST(u32,4,(0u+r0),r1,7031942u);
{pc=LD(u32,4,r4,7031944u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b4c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7031952u:goto L6b4c90;
case 7031971u:goto L6b4ca3;
case 7031981u:goto L6b4cad;
case 7031986u:goto L6b4cb2;
case 7031995u:goto L6b4cbb;
case 7032004u:goto L6b4cc4;
case 7032009u:goto L6b4cc9;
case 7032012u:goto L6b4ccc;
case 7032027u:goto L6b4cdb;
case 7032031u:goto L6b4cdf;
case 7032037u:goto L6b4ce5;
case 7032052u:goto L6b4cf4;
default:goto out_flags;}
L6b4c90:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7031955u);r4=p;}
r5=LD(u32,4,(28u+r4),7031956u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7031960u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7031961u);r4=p;}
r7=r0;
r0=r3;
{u32 t=7044688u,p=r4-4;ST(u32,4,p,7031971u,7031966u);r4=p;pc=t;goto out;}
L6b4ca3:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(20u+r4),r6,7031975u);
if(!zf)goto L6b4cb2;
L6b4cad:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7031986u,7031981u);r4=p;pc=t;goto out;}
L6b4cb2:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),7031986u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,7031989u);
if(zf)goto L6b4ce5;
L6b4cbb:steps+=3;
{u32 x=LD(u32,4,(36u+r6),7031995u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),7031999u);
if(cf)goto L6b4cc9;
L6b4cc4:steps+=2;
r6=LD(u32,4,(16u+r6),7032004u);
goto L6b4ccc;
L6b4cc9:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6b4ccc:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7032012u);r4=p;}
r0=LD(u32,4,(20u+r7),7032013u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7032016u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7032017u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7032018u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7032027u,7032022u);r4=p;pc=t;goto out;}
L6b4cdb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6b4ce5;
L6b4cdf:steps+=2;
r0=(16u+r4);
goto L6b4cf4;
L6b4ce5:steps+=4;
r1=LD(u32,4,(4u+r3),7032037u);
ST(u32,4,(28u+r4),r1,7032040u);
ST(u32,4,(24u+r4),r3,7032044u);
r0=(24u+r4);
L6b4cf4:steps+=10;
r2=LD(u32,4,(0u+r0),7032052u);
r0=LD(u32,4,(4u+r0),7032054u);
{u32 x=LD(u32,4,r4,7032057u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,7032058u);
{u32 x=LD(u32,4,r4,7032061u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,7032062u);
r0=r5;
{u32 x=LD(u32,4,r4,7032067u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7032071u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b4d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7032128u:goto L6b4d40;
case 7032180u:goto L6b4d74;
case 7032188u:goto L6b4d7c;
case 7032193u:goto L6b4d81;
case 7032200u:goto L6b4d88;
case 7032209u:goto L6b4d91;
case 7032214u:goto L6b4d96;
case 7032217u:goto L6b4d99;
case 7032231u:goto L6b4da7;
case 7032235u:goto L6b4dab;
case 7032264u:goto L6b4dc8;
case 7032291u:goto L6b4de3;
case 7032303u:goto L6b4def;
case 7032313u:goto L6b4df9;
case 7032316u:goto L6b4dfc;
case 7032336u:goto L6b4e10;
case 7032340u:goto L6b4e14;
case 7032345u:goto L6b4e19;
case 7032350u:goto L6b4e1e;
case 7032355u:goto L6b4e23;
default:goto out_flags;}
L6b4d40:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7032128u);r4=p;}
{u32 x=7816488u,p=r4-4;ST(u32,4,p,x,7032130u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7032135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7032141u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7032145u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7032146u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7032147u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7032148u);r4=p;}
r0=LD(u32,4,(8474856u),7032149u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7032156u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,7032161u);
r7=r1;
r5=LD(u32,4,(76u+r4),7032169u);
r0=r5;
{u32 t=7045984u,p=r4-4;ST(u32,4,p,7032180u,7032175u);r4=p;pc=t;goto out;}
L6b4d74:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L6b4d81;
L6b4d7c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7032193u,7032188u);r4=p;pc=t;goto out;}
L6b4d81:steps+=3;
r0=LD(u32,4,(4u+r5),7032193u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b4dab;
L6b4d88:steps+=3;
{u32 x=LD(u32,4,(36u+r6),7032200u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),7032204u);
if(cf)goto L6b4d96;
L6b4d91:steps+=2;
r0=LD(u32,4,(16u+r6),7032209u);
goto L6b4d99;
L6b4d96:steps+=1;
r0=(16u+r6);
L6b4d99:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7032217u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7032218u);r4=p;}
r0=LD(u32,4,(20u+r7),7032219u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7032222u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7032223u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7032231u,7032226u);r4=p;pc=t;goto out;}
L6b4da7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b4e10;
L6b4dab:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7032235u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7032237u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7032238u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),15u,7032243u);
ST(u32,4,(60u+r4),r3,7032251u);
ST(u8,1,(44u+r4),((r3>>0)&255u),7032255u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7032264u,7032259u);r4=p;pc=t;goto out;}
L6b4dc8:steps+=10;
ST(u32,4,(56u+r4),r3,7032264u);
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7032272u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7032273u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7032274u);r4=p;}
r2=(32u+r4);
ST(u32,4,(80u+r4),r3,7032279u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7032283u);r4=p;}
r3=r5;
{u32 t=7037184u,p=r4-4;ST(u32,4,p,7032291u,7032286u);r4=p;pc=t;goto out;}
L6b4de3:steps+=4;
{u32 x=LD(u32,4,(52u+r4),7032291u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r0),7032296u);
r6=LD(u32,4,(4u+r0),7032298u);
if(cf)goto L6b4dfc;
L6b4def:steps+=3;
r0=LD(u32,4,(32u+r4),7032303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7032307u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7032313u,7032308u);r4=p;pc=t;goto out;}
L6b4df9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b4dfc:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),15u,7032318u);
ST(u32,4,(48u+r4),r0,7032326u);
ST(u8,1,(32u+r4),((r0>>0)&255u),7032330u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6b4e10:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b4e19;
L6b4e14:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7032345u,7032340u);r4=p;pc=t;goto out;}
L6b4e19:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),7032345u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b4e23;
L6b4e1e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7032355u,7032350u);r4=p;pc=t;goto out;}
L6b4e23:steps+=10;
r0=(40u+r6);
r1=LD(u32,4,(60u+r4),7032358u);
ST(u32,4,(0u+X->fs),r1,7032362u);
{u32 x=LD(u32,4,r4,7032369u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7032370u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7032371u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7032372u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7032373u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7032377u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b4e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7032384u:goto L6b4e40;
default:goto out_flags;}
L6b4e40:steps+=1;
{pc=7037744u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b4e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7032400u:goto L6b4e50;
default:goto out_flags;}
L6b4e50:steps+=4;
r2=LD(u32,4,(4u+r1),7032400u);
ST(u32,4,(4u+r0),r2,7032403u);
ST(u32,4,(0u+r0),r1,7032406u);
{pc=LD(u32,4,r4,7032408u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b4e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7032416u:goto L6b4e60;
case 7032435u:goto L6b4e73;
case 7032445u:goto L6b4e7d;
case 7032450u:goto L6b4e82;
case 7032459u:goto L6b4e8b;
case 7032468u:goto L6b4e94;
case 7032473u:goto L6b4e99;
case 7032476u:goto L6b4e9c;
case 7032491u:goto L6b4eab;
case 7032495u:goto L6b4eaf;
case 7032501u:goto L6b4eb5;
case 7032516u:goto L6b4ec4;
default:goto out_flags;}
L6b4e60:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7032419u);r4=p;}
r5=LD(u32,4,(28u+r4),7032420u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7032424u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7032425u);r4=p;}
r7=r0;
r0=r3;
{u32 t=7045984u,p=r4-4;ST(u32,4,p,7032435u,7032430u);r4=p;pc=t;goto out;}
L6b4e73:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(20u+r4),r6,7032439u);
if(!zf)goto L6b4e82;
L6b4e7d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7032450u,7032445u);r4=p;pc=t;goto out;}
L6b4e82:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),7032450u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,7032453u);
if(zf)goto L6b4eb5;
L6b4e8b:steps+=3;
{u32 x=LD(u32,4,(36u+r6),7032459u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),7032463u);
if(cf)goto L6b4e99;
L6b4e94:steps+=2;
r6=LD(u32,4,(16u+r6),7032468u);
goto L6b4e9c;
L6b4e99:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6b4e9c:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7032476u);r4=p;}
r0=LD(u32,4,(20u+r7),7032477u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7032480u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7032481u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7032482u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7032491u,7032486u);r4=p;pc=t;goto out;}
L6b4eab:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6b4eb5;
L6b4eaf:steps+=2;
r0=(16u+r4);
goto L6b4ec4;
L6b4eb5:steps+=4;
r1=LD(u32,4,(4u+r3),7032501u);
ST(u32,4,(28u+r4),r1,7032504u);
ST(u32,4,(24u+r4),r3,7032508u);
r0=(24u+r4);
L6b4ec4:steps+=10;
r2=LD(u32,4,(0u+r0),7032516u);
r0=LD(u32,4,(4u+r0),7032518u);
{u32 x=LD(u32,4,r4,7032521u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,7032522u);
{u32 x=LD(u32,4,r4,7032525u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,7032526u);
r0=r5;
{u32 x=LD(u32,4,r4,7032531u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7032535u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b4f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7032592u:goto L6b4f10;
case 7032644u:goto L6b4f44;
case 7032652u:goto L6b4f4c;
case 7032657u:goto L6b4f51;
case 7032664u:goto L6b4f58;
case 7032673u:goto L6b4f61;
case 7032678u:goto L6b4f66;
case 7032681u:goto L6b4f69;
case 7032695u:goto L6b4f77;
case 7032699u:goto L6b4f7b;
case 7032728u:goto L6b4f98;
case 7032755u:goto L6b4fb3;
case 7032767u:goto L6b4fbf;
case 7032777u:goto L6b4fc9;
case 7032780u:goto L6b4fcc;
case 7032800u:goto L6b4fe0;
case 7032804u:goto L6b4fe4;
case 7032809u:goto L6b4fe9;
case 7032814u:goto L6b4fee;
case 7032819u:goto L6b4ff3;
default:goto out_flags;}
L6b4f10:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7032592u);r4=p;}
{u32 x=7816440u,p=r4-4;ST(u32,4,p,x,7032594u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7032599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7032605u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7032609u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7032610u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7032611u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7032612u);r4=p;}
r0=LD(u32,4,(8474856u),7032613u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7032620u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,7032625u);
r7=r1;
r5=LD(u32,4,(76u+r4),7032633u);
r0=r5;
{u32 t=7047280u,p=r4-4;ST(u32,4,p,7032644u,7032639u);r4=p;pc=t;goto out;}
L6b4f44:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L6b4f51;
L6b4f4c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7032657u,7032652u);r4=p;pc=t;goto out;}
L6b4f51:steps+=3;
r0=LD(u32,4,(4u+r5),7032657u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b4f7b;
L6b4f58:steps+=3;
{u32 x=LD(u32,4,(36u+r6),7032664u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),7032668u);
if(cf)goto L6b4f66;
L6b4f61:steps+=2;
r0=LD(u32,4,(16u+r6),7032673u);
goto L6b4f69;
L6b4f66:steps+=1;
r0=(16u+r6);
L6b4f69:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7032681u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7032682u);r4=p;}
r0=LD(u32,4,(20u+r7),7032683u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7032686u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7032687u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7032695u,7032690u);r4=p;pc=t;goto out;}
L6b4f77:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b4fe0;
L6b4f7b:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7032699u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7032701u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7032702u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),15u,7032707u);
ST(u32,4,(60u+r4),r3,7032715u);
ST(u8,1,(44u+r4),((r3>>0)&255u),7032719u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7032728u,7032723u);r4=p;pc=t;goto out;}
L6b4f98:steps+=10;
ST(u32,4,(56u+r4),r3,7032728u);
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7032736u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7032737u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7032738u);r4=p;}
r2=(32u+r4);
ST(u32,4,(80u+r4),r3,7032743u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7032747u);r4=p;}
r3=r5;
{u32 t=7037888u,p=r4-4;ST(u32,4,p,7032755u,7032750u);r4=p;pc=t;goto out;}
L6b4fb3:steps+=4;
{u32 x=LD(u32,4,(52u+r4),7032755u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r0),7032760u);
r6=LD(u32,4,(4u+r0),7032762u);
if(cf)goto L6b4fcc;
L6b4fbf:steps+=3;
r0=LD(u32,4,(32u+r4),7032767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7032771u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7032777u,7032772u);r4=p;pc=t;goto out;}
L6b4fc9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b4fcc:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),15u,7032782u);
ST(u32,4,(48u+r4),r0,7032790u);
ST(u8,1,(32u+r4),((r0>>0)&255u),7032794u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6b4fe0:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b4fe9;
L6b4fe4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7032809u,7032804u);r4=p;pc=t;goto out;}
L6b4fe9:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),7032809u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b4ff3;
L6b4fee:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7032819u,7032814u);r4=p;pc=t;goto out;}
L6b4ff3:steps+=10;
r0=(40u+r6);
r1=LD(u32,4,(60u+r4),7032822u);
ST(u32,4,(0u+X->fs),r1,7032826u);
{u32 x=LD(u32,4,r4,7032833u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7032834u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7032835u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7032836u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7032837u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7032841u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b5010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7032848u:goto L6b5010;
default:goto out_flags;}
L6b5010:steps+=1;
{pc=7038448u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b5020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7032864u:goto L6b5020;
default:goto out_flags;}
L6b5020:steps+=4;
r2=LD(u32,4,(4u+r1),7032864u);
ST(u32,4,(4u+r0),r2,7032867u);
ST(u32,4,(0u+r0),r1,7032870u);
{pc=LD(u32,4,r4,7032872u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b5030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7032880u:goto L6b5030;
case 7032899u:goto L6b5043;
case 7032909u:goto L6b504d;
case 7032914u:goto L6b5052;
case 7032923u:goto L6b505b;
case 7032932u:goto L6b5064;
case 7032937u:goto L6b5069;
case 7032940u:goto L6b506c;
case 7032955u:goto L6b507b;
case 7032959u:goto L6b507f;
case 7032965u:goto L6b5085;
case 7032980u:goto L6b5094;
default:goto out_flags;}
L6b5030:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7032883u);r4=p;}
r5=LD(u32,4,(28u+r4),7032884u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7032888u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7032889u);r4=p;}
r7=r0;
r0=r3;
{u32 t=7047280u,p=r4-4;ST(u32,4,p,7032899u,7032894u);r4=p;pc=t;goto out;}
L6b5043:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(20u+r4),r6,7032903u);
if(!zf)goto L6b5052;
L6b504d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7032914u,7032909u);r4=p;pc=t;goto out;}
L6b5052:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),7032914u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,7032917u);
if(zf)goto L6b5085;
L6b505b:steps+=3;
{u32 x=LD(u32,4,(36u+r6),7032923u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),7032927u);
if(cf)goto L6b5069;
L6b5064:steps+=2;
r6=LD(u32,4,(16u+r6),7032932u);
goto L6b506c;
L6b5069:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6b506c:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7032940u);r4=p;}
r0=LD(u32,4,(20u+r7),7032941u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7032944u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7032945u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7032946u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7032955u,7032950u);r4=p;pc=t;goto out;}
L6b507b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6b5085;
L6b507f:steps+=2;
r0=(16u+r4);
goto L6b5094;
L6b5085:steps+=4;
r1=LD(u32,4,(4u+r3),7032965u);
ST(u32,4,(28u+r4),r1,7032968u);
ST(u32,4,(24u+r4),r3,7032972u);
r0=(24u+r4);
L6b5094:steps+=10;
r2=LD(u32,4,(0u+r0),7032980u);
r0=LD(u32,4,(4u+r0),7032982u);
{u32 x=LD(u32,4,r4,7032985u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,7032986u);
{u32 x=LD(u32,4,r4,7032989u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,7032990u);
r0=r5;
{u32 x=LD(u32,4,r4,7032995u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7032999u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b50e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7033056u:goto L6b50e0;
case 7033108u:goto L6b5114;
case 7033116u:goto L6b511c;
case 7033121u:goto L6b5121;
case 7033128u:goto L6b5128;
case 7033137u:goto L6b5131;
case 7033142u:goto L6b5136;
case 7033145u:goto L6b5139;
case 7033159u:goto L6b5147;
case 7033163u:goto L6b514b;
case 7033192u:goto L6b5168;
case 7033223u:goto L6b5187;
case 7033235u:goto L6b5193;
case 7033245u:goto L6b519d;
case 7033248u:goto L6b51a0;
case 7033268u:goto L6b51b4;
case 7033272u:goto L6b51b8;
case 7033277u:goto L6b51bd;
case 7033282u:goto L6b51c2;
case 7033287u:goto L6b51c7;
default:goto out_flags;}
L6b50e0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7033056u);r4=p;}
{u32 x=7816392u,p=r4-4;ST(u32,4,p,x,7033058u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7033063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7033069u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7033073u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7033074u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7033075u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7033076u);r4=p;}
r0=LD(u32,4,(8474856u),7033077u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7033084u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,7033089u);
r7=r1;
r5=LD(u32,4,(80u+r4),7033097u);
r0=r5;
{u32 t=7048576u,p=r4-4;ST(u32,4,p,7033108u,7033103u);r4=p;pc=t;goto out;}
L6b5114:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L6b5121;
L6b511c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7033121u,7033116u);r4=p;pc=t;goto out;}
L6b5121:steps+=3;
r0=LD(u32,4,(4u+r5),7033121u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b514b;
L6b5128:steps+=3;
{u32 x=LD(u32,4,(36u+r6),7033128u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),7033132u);
if(cf)goto L6b5136;
L6b5131:steps+=2;
r0=LD(u32,4,(16u+r6),7033137u);
goto L6b5139;
L6b5136:steps+=1;
r0=(16u+r6);
L6b5139:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7033145u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7033146u);r4=p;}
r0=LD(u32,4,(20u+r7),7033147u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7033150u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7033151u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7033159u,7033154u);r4=p;pc=t;goto out;}
L6b5147:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b51b4;
L6b514b:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7033163u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7033165u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7033166u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),15u,7033171u);
ST(u32,4,(60u+r4),r3,7033179u);
ST(u8,1,(44u+r4),((r3>>0)&255u),7033183u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7033192u,7033187u);r4=p;pc=t;goto out;}
L6b5168:steps+=11;
ST(u32,4,(60u+r4),r3,7033192u);
ST(u32,4,(56u+r4),r3,7033196u);
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7033204u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7033205u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7033206u);r4=p;}
r2=(32u+r4);
ST(u32,4,(84u+r4),r3,7033211u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7033215u);r4=p;}
r3=r5;
{u32 t=7038592u,p=r4-4;ST(u32,4,p,7033223u,7033218u);r4=p;pc=t;goto out;}
L6b5187:steps+=4;
{u32 x=LD(u32,4,(52u+r4),7033223u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r0),7033228u);
r6=LD(u32,4,(4u+r0),7033230u);
if(cf)goto L6b51a0;
L6b5193:steps+=3;
r0=LD(u32,4,(32u+r4),7033235u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7033239u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7033245u,7033240u);r4=p;pc=t;goto out;}
L6b519d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b51a0:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),15u,7033250u);
ST(u32,4,(48u+r4),r0,7033258u);
ST(u8,1,(32u+r4),((r0>>0)&255u),7033262u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6b51b4:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b51bd;
L6b51b8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7033277u,7033272u);r4=p;pc=t;goto out;}
L6b51bd:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),7033277u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b51c7;
L6b51c2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7033287u,7033282u);r4=p;pc=t;goto out;}
L6b51c7:steps+=10;
r0=(40u+r6);
r1=LD(u32,4,(64u+r4),7033290u);
ST(u32,4,(0u+X->fs),r1,7033294u);
{u32 x=LD(u32,4,r4,7033301u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7033302u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7033303u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7033304u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7033305u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7033309u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b51e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7033312u:goto L6b51e0;
default:goto out_flags;}
L6b51e0:steps+=1;
{pc=7039152u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b51f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7033328u:goto L6b51f0;
default:goto out_flags;}
L6b51f0:steps+=4;
r2=LD(u32,4,(4u+r1),7033328u);
ST(u32,4,(4u+r0),r2,7033331u);
ST(u32,4,(0u+r0),r1,7033334u);
{pc=LD(u32,4,r4,7033336u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b5200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7033344u:goto L6b5200;
case 7033363u:goto L6b5213;
case 7033373u:goto L6b521d;
case 7033378u:goto L6b5222;
case 7033387u:goto L6b522b;
case 7033396u:goto L6b5234;
case 7033401u:goto L6b5239;
case 7033404u:goto L6b523c;
case 7033419u:goto L6b524b;
case 7033423u:goto L6b524f;
case 7033429u:goto L6b5255;
case 7033444u:goto L6b5264;
default:goto out_flags;}
L6b5200:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7033347u);r4=p;}
r5=LD(u32,4,(28u+r4),7033348u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7033352u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7033353u);r4=p;}
r7=r0;
r0=r3;
{u32 t=7048576u,p=r4-4;ST(u32,4,p,7033363u,7033358u);r4=p;pc=t;goto out;}
L6b5213:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(20u+r4),r6,7033367u);
if(!zf)goto L6b5222;
L6b521d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7033378u,7033373u);r4=p;pc=t;goto out;}
L6b5222:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),7033378u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,7033381u);
if(zf)goto L6b5255;
L6b522b:steps+=3;
{u32 x=LD(u32,4,(36u+r6),7033387u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),7033391u);
if(cf)goto L6b5239;
L6b5234:steps+=2;
r6=LD(u32,4,(16u+r6),7033396u);
goto L6b523c;
L6b5239:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6b523c:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7033404u);r4=p;}
r0=LD(u32,4,(20u+r7),7033405u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7033408u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7033409u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7033410u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7033419u,7033414u);r4=p;pc=t;goto out;}
L6b524b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6b5255;
L6b524f:steps+=2;
r0=(16u+r4);
goto L6b5264;
L6b5255:steps+=4;
r1=LD(u32,4,(4u+r3),7033429u);
ST(u32,4,(28u+r4),r1,7033432u);
ST(u32,4,(24u+r4),r3,7033436u);
r0=(24u+r4);
L6b5264:steps+=10;
r2=LD(u32,4,(0u+r0),7033444u);
r0=LD(u32,4,(4u+r0),7033446u);
{u32 x=LD(u32,4,r4,7033449u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,7033450u);
{u32 x=LD(u32,4,r4,7033453u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,7033454u);
r0=r5;
{u32 x=LD(u32,4,r4,7033459u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7033463u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b5280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7033472u:goto L6b5280;
case 7033488u:goto L6b5290;
case 7033494u:goto L6b5296;
default:goto out_flags;}
L6b5280:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,7033474u);
ST(u32,4,(8u+r0),r1,7033477u);
ST(u32,4,(12u+r0),r1,7033480u);
{pc=LD(u32,4,r4,7033483u);r4+=4;goto out;}
L6b5290:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7033488u);r4=p;}
{u32 t=7039568u,p=r4-4;ST(u32,4,p,7033494u,7033489u);r4=p;pc=t;goto out;}
L6b5296:steps+=2;
{u32 x=LD(u32,4,r4,7033494u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7033495u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b52a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7033504u:goto L6b52a0;
case 7033511u:goto L6b52a7;
case 7033512u:goto L6b52a8;
case 7033587u:goto L6b52f3;
case 7033592u:goto L6b52f8;
default:goto out_flags;}
L6b52a0:steps+=3;
r0=LD(u32,4,(4u+r1),7033504u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b52a8;
L6b52a7:steps+=1;
{pc=LD(u32,4,r4,7033511u);r4+=4;goto out;}
L6b52a8:steps+=10;
r1=LD(u32,4,(8u+r1),7033512u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7033522u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7033522u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7033536u);r4+=4;goto out;}
L6b52f3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7033592u,7033587u);r4=p;pc=t;goto out;}
L6b52f8:steps+=4;
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7033597u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7033600u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b5310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7033616u:goto L6b5310;
case 7033633u:goto L6b5321;
case 7033637u:goto L6b5325;
case 7033661u:goto L6b533d;
case 7033665u:goto L6b5341;
case 7033693u:goto L6b535d;
case 7033723u:goto L6b537b;
case 7033741u:goto L6b538d;
case 7033748u:goto L6b5394;
case 7033753u:goto L6b5399;
case 7033768u:goto L6b53a8;
default:goto out_flags;}
L6b5310:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7033619u);r4=p;}
r3=LD(u32,4,(4u+r6),7033620u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7033625u);r4=p;}
r5=LD(u32,4,(24u+r4),7033626u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7033630u);r4=p;}
if(!zf)goto L6b5325;
L6b5321:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6b533d;
L6b5325:steps+=9;
r1=LD(u32,4,(8u+r6),7033637u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7033647u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7033647u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6b533d:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b538d;
L6b5341:steps+=11;
r1=LD(u32,4,(12u+r6),7033665u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7033675u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7033675u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b538d;
L6b535d:steps+=10;
r7=LD(u32,4,(8u+r6),7033693u);
ST(u8,1,(28u+r4),0u,7033696u);
r0=LD(u32,4,(28u+r4),7033701u);
r1=LD(u32,4,(28u+r4),7033705u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7033709u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7033710u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7033711u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7033712u);r4=p;}
r1=1u;
{u32 t=7071424u,p=r4-4;ST(u32,4,p,7033723u,7033718u);r4=p;pc=t;goto out;}
L6b537b:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,7033729u);
{u32 x=LD(u32,4,r4,7033732u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7033733u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7033734u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7033738u);r4+=8;goto out;}
L6b538d:steps+=3;
r7=LD(u32,4,(8u+r6),7033741u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6b5399;
L6b5394:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7033753u,7033748u);r4=p;pc=t;goto out;}
L6b5399:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7033753u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7033754u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7033755u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7033760u);r4=p;}
r0=r6;
{u32 t=7039312u,p=r4-4;ST(u32,4,p,7033768u,7033763u);r4=p;pc=t;goto out;}
L6b53a8:steps+=5;
{u32 x=LD(u32,4,r4,7033768u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7033769u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7033770u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7033774u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b53c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7033792u:goto L6b53c0;
case 7033839u:goto L6b53ef;
default:goto out_flags;}
L6b53c0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,7033794u);
ST(u32,4,(8u+r0),r1,7033797u);
ST(u32,4,(12u+r0),r1,7033800u);
{pc=LD(u32,4,r4,7033803u);r4+=4;goto out;}
L6b53ef:steps+=4;
ST(u32,4,(4u+r6),0u,7033839u);
ST(u32,4,(8u+r6),0u,7033846u);
ST(u32,4,(12u+r6),0u,7033853u);
{pc=LD(u32,4,r4,7033860u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b5410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7033872u:goto L6b5410;
case 7033879u:goto L6b5417;
case 7033880u:goto L6b5418;
case 7033937u:goto L6b5451;
case 7033942u:goto L6b5456;
default:goto out_flags;}
L6b5410:steps+=3;
r0=LD(u32,4,(4u+r1),7033872u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b5418;
L6b5417:steps+=1;
{pc=LD(u32,4,r4,7033879u);r4+=4;goto out;}
L6b5418:steps+=9;
r1=LD(u32,4,(8u+r1),7033880u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7033890u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7033890u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7033902u);r4+=4;goto out;}
L6b5451:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7033942u,7033937u);r4=p;pc=t;goto out;}
L6b5456:steps+=4;
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7033947u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7033950u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b5460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7033952u:goto L6b5460;
case 7033969u:goto L6b5471;
case 7033973u:goto L6b5475;
case 7033995u:goto L6b548b;
case 7033999u:goto L6b548f;
case 7034025u:goto L6b54a9;
case 7034057u:goto L6b54c9;
case 7034075u:goto L6b54db;
case 7034082u:goto L6b54e2;
case 7034087u:goto L6b54e7;
case 7034102u:goto L6b54f6;
default:goto out_flags;}
L6b5460:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7033955u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7033956u);r4=p;}
r5=LD(u32,4,(24u+r4),7033957u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7033961u);r4=p;}
r7=LD(u32,4,(4u+r6),7033962u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b5475;
L6b5471:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6b548b;
L6b5475:steps+=8;
r1=LD(u32,4,(8u+r6),7033973u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7033983u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7033983u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6b548b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b54db;
L6b548f:steps+=10;
r2=LD(u32,4,(12u+r6),7033999u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7034009u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7034009u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b54db;
L6b54a9:steps+=11;
r7=LD(u32,4,(8u+r6),7034025u);
ST(u8,1,(28u+r4),0u,7034028u);
r0=LD(u32,4,(28u+r4),7034033u);
r1=LD(u32,4,(28u+r4),7034037u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7034041u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7034042u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7034043u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7034044u);r4=p;}
r1=r6;
r2=1u;
{u32 t=7071600u,p=r4-4;ST(u32,4,p,7034057u,7034052u);r4=p;pc=t;goto out;}
L6b54c9:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,7034063u);
{u32 x=LD(u32,4,r4,7034066u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7034067u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7034068u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7034072u);r4+=8;goto out;}
L6b54db:steps+=3;
r3=LD(u32,4,(8u+r6),7034075u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6b54e7;
L6b54e2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7034087u,7034082u);r4=p;pc=t;goto out;}
L6b54e7:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7034087u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7034088u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7034089u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7034094u);r4=p;}
r0=r6;
{u32 t=7039792u,p=r4-4;ST(u32,4,p,7034102u,7034097u);r4=p;pc=t;goto out;}
L6b54f6:steps+=5;
{u32 x=LD(u32,4,r4,7034102u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7034103u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7034104u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7034108u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b5500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7034112u:goto L6b5500;
default:goto out_flags;}
L6b5500:steps+=3;
ST(u32,4,(0u+r0),0u,7034112u);
ST(u32,4,(4u+r0),0u,7034118u);
{pc=LD(u32,4,r4,7034125u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b5510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7034128u:goto L6b5510;
default:goto out_flags;}
L6b5510:steps+=5;
r2=LD(u32,4,(4u+r0),7034128u);
ST(u32,4,(4u+r1),r2,7034131u);
r0=LD(u32,4,(0u+r0),7034134u);
ST(u32,4,(0u+r1),r0,7034136u);
{pc=LD(u32,4,r4,7034138u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b5520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7034144u:goto L6b5520;
case 7034199u:goto L6b5557;
default:goto out_flags;}
L6b5520:steps+=3;
ST(u32,4,(4u+r0),0u,7034144u);
ST(u32,4,(0u+r0),0u,7034151u);
{pc=LD(u32,4,r4,7034157u);r4+=4;goto out;}
L6b5557:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7034210u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b5570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7034224u:goto L6b5570;
case 7034299u:goto L6b55bb;
default:goto out_flags;}
L6b5570:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8765080u),r0,7034226u);
ST(u32,4,(8765084u),r0,7034231u);
ST(u32,4,(8765088u),r0,7034236u);
r0=8765076u;
{pc=LD(u32,4,r4,7034246u);r4+=4;goto out;}
L6b55bb:steps+=5;
ST(u32,4,(4u+r6),r7,7034299u);
ST(u32,4,(0u+r6),8765076u,7034302u);
r0=r6;
{u32 x=LD(u32,4,r4,7034310u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7034311u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b55d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7034320u:goto L6b55d0;
case 7034330u:goto L6b55da;
case 7034333u:goto L6b55dd;
case 7034376u:goto L6b5608;
case 7034381u:goto L6b560d;
case 7034387u:goto L6b5613;
default:goto out_flags;}
L6b55d0:steps+=3;
r1=LD(u32,4,(8765080u),7034320u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b55dd;
L6b55da:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7034332u);r4+=4;goto out;}
L6b55dd:steps+=4;
r0=LD(u32,4,(8765084u),7034333u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7034343u);r4+=4;goto out;}
L6b5608:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7034381u,7034376u);r4=p;pc=t;goto out;}
L6b560d:steps+=1;
r1=LD(u32,4,(8765080u),7034381u);
L6b5613:steps+=4;
r0=r6;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7034394u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b5620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7034400u:goto L6b5620;
case 7034421u:goto L6b5635;
case 7034443u:goto L6b564b;
case 7034473u:goto L6b5669;
case 7034491u:goto L6b567b;
case 7034497u:goto L6b5681;
case 7034502u:goto L6b5686;
case 7034520u:goto L6b5698;
default:goto out_flags;}
L6b5620:steps+=7;
r2=LD(u32,4,(8765084u),7034400u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7034409u);r4=p;}
r6=LD(u32,4,(8765080u),7034410u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7034418u);r4=p;}
if(zf)goto L6b567b;
L6b5635:steps+=8;
r1=LD(u32,4,(8765088u),7034421u);
r0=r2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b567b;
L6b564b:steps+=10;
ST(u8,1,(8u+r4),0u,7034443u);
r0=LD(u32,4,(8u+r4),7034448u);
r1=LD(u32,4,(8u+r4),7034452u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7034456u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7034457u);r4=p;}
r6=r2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7034460u);r4=p;}
r1=r3;
r2=1u;
{u32 t=7071840u,p=r4-4;ST(u32,4,p,7034473u,7034468u);r4=p;pc=t;goto out;}
L6b5669:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8765084u),r6,7034479u);
{u32 x=LD(u32,4,r4,7034485u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7034486u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7034490u);r4+=4;goto out;}
L6b567b:steps+=3;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
if((cf|zf))goto L6b5686;
L6b5681:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7034502u,7034497u);r4=p;pc=t;goto out;}
L6b5686:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7034502u);r4=p;}
r0=8765076u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7034508u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7034509u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7034514u);r4=p;}
{u32 t=7040368u,p=r4-4;ST(u32,4,p,7034520u,7034515u);r4=p;pc=t;goto out;}
L6b5698:steps+=4;
{u32 x=LD(u32,4,r4,7034520u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7034521u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7034525u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b56a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7034528u:goto L6b56a0;
case 7034578u:goto L6b56d2;
case 7034597u:goto L6b56e5;
case 7034650u:goto L6b571a;
case 7034660u:goto L6b5724;
case 7034665u:goto L6b5729;
case 7034682u:goto L6b573a;
case 7034687u:goto L6b573f;
case 7034714u:goto L6b575a;
case 7034724u:goto L6b5764;
case 7034729u:goto L6b5769;
case 7034746u:goto L6b577a;
case 7034751u:goto L6b577f;
case 7034778u:goto L6b579a;
case 7034788u:goto L6b57a4;
case 7034793u:goto L6b57a9;
case 7034810u:goto L6b57ba;
case 7034815u:goto L6b57bf;
default:goto out_flags;}
L6b56a0:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r4),7034531u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7034537u);r4=p;}
r3=LD(u32,4,(8765084u),7034538u);
ST(u8,1,(8u+r4),((r0>>0)&255u),7034544u);
r1=LD(u32,4,(8u+r4),7034548u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7034552u);r4=p;}
r7=LD(u32,4,(24u+r4),7034553u);
ST(u8,1,(8u+r4),((r0>>0)&255u),7034557u);
r0=LD(u32,4,(8u+r4),7034561u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7034565u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7034566u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7034567u);r4=p;}
r1=(32u+r7);
r0=r7;
{u32 t=7075280u,p=r4-4;ST(u32,4,p,7034578u,7034573u);r4=p;pc=t;goto out;}
L6b56d2:steps+=6;
r0=LD(u32,4,(32u+r4),7034578u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7034582u);r4=p;}
r0=LD(u32,4,(8765084u),7034583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7034588u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7071776u,p=r4-4;ST(u32,4,p,7034597u,7034592u);r4=p;pc=t;goto out;}
L6b56e5:steps+=10;
r1=LD(u32,4,(40u+r4),7034597u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8765084u),7034604u),y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8765084u),z,7034604u);}
ST(u32,4,(4u+r6),r7,7034611u);
{u32 x=LD(u32,4,r4,7034614u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),r1,7034615u);
r0=r6;
{u32 x=LD(u32,4,r4,7034619u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7034623u);r4+=12;goto out;}
L6b571a:steps+=4;
r0=LD(u32,4,(0u+r6),7034650u);
r1=LD(u32,4,(4u+r6),7034652u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7034655u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b5729;
L6b5724:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7034665u,7034660u);r4=p;pc=t;goto out;}
L6b5729:steps+=3;
r0=LD(u32,4,(4u+r6),7034665u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7034671u);r4+=4;goto out;}
L6b573a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7034687u,7034682u);r4=p;pc=t;goto out;}
L6b573f:steps+=6;
r0=LD(u32,4,(4u+r7),7034687u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7034692u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7034700u);r4+=4;goto out;}
L6b575a:steps+=4;
r0=LD(u32,4,(0u+r6),7034714u);
r1=LD(u32,4,(4u+r6),7034716u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7034719u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b5769;
L6b5764:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7034729u,7034724u);r4=p;pc=t;goto out;}
L6b5769:steps+=3;
r0=LD(u32,4,(4u+r6),7034729u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7034735u);r4+=4;goto out;}
L6b577a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7034751u,7034746u);r4=p;pc=t;goto out;}
L6b577f:steps+=6;
r0=LD(u32,4,(4u+r7),7034751u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7034756u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7034764u);r4+=4;goto out;}
L6b579a:steps+=4;
r0=LD(u32,4,(0u+r6),7034778u);
r1=LD(u32,4,(4u+r6),7034780u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7034783u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b57a9;
L6b57a4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7034793u,7034788u);r4=p;pc=t;goto out;}
L6b57a9:steps+=3;
r0=LD(u32,4,(4u+r6),7034793u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7034799u);r4+=4;goto out;}
L6b57ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7034815u,7034810u);r4=p;pc=t;goto out;}
L6b57bf:steps+=6;
r0=LD(u32,4,(4u+r7),7034815u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7034820u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7034828u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b57d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7034832u:goto L6b57d0;
case 7034837u:goto L6b57d5;
case 7034842u:goto L6b57da;
case 7034852u:goto L6b57e4;
case 7034857u:goto L6b57e9;
case 7034874u:goto L6b57fa;
case 7034879u:goto L6b57ff;
default:goto out_flags;}
L6b57d0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7034832u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b57da;
L6b57d5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7034842u,7034837u);r4=p;pc=t;goto out;}
L6b57da:steps+=4;
r0=LD(u32,4,(0u+r6),7034842u);
r1=LD(u32,4,(4u+r6),7034844u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7034847u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b57e9;
L6b57e4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7034857u,7034852u);r4=p;pc=t;goto out;}
L6b57e9:steps+=3;
r0=LD(u32,4,(4u+r6),7034857u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7034863u);r4+=4;goto out;}
L6b57fa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7034879u,7034874u);r4=p;pc=t;goto out;}
L6b57ff:steps+=6;
r0=LD(u32,4,(4u+r7),7034879u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7034884u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7034892u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b5810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7034896u:goto L6b5810;
case 7034901u:goto L6b5815;
case 7034906u:goto L6b581a;
case 7034916u:goto L6b5824;
case 7034921u:goto L6b5829;
case 7034938u:goto L6b583a;
case 7034943u:goto L6b583f;
default:goto out_flags;}
L6b5810:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7034896u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b581a;
L6b5815:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7034906u,7034901u);r4=p;pc=t;goto out;}
L6b581a:steps+=4;
r0=LD(u32,4,(0u+r6),7034906u);
r1=LD(u32,4,(4u+r6),7034908u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7034911u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b5829;
L6b5824:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7034921u,7034916u);r4=p;pc=t;goto out;}
L6b5829:steps+=3;
r0=LD(u32,4,(4u+r6),7034921u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7034927u);r4+=4;goto out;}
L6b583a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7034943u,7034938u);r4=p;pc=t;goto out;}
L6b583f:steps+=6;
r0=LD(u32,4,(4u+r7),7034943u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7034948u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7034956u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b5850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7034960u:goto L6b5850;
default:goto out_flags;}
L6b5850:steps+=5;
r2=LD(u32,4,(4u+r0),7034960u);
ST(u32,4,(4u+r1),r2,7034963u);
r0=LD(u32,4,(0u+r0),7034966u);
ST(u32,4,(0u+r1),r0,7034968u);
{pc=LD(u32,4,r4,7034970u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b5870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7034992u:goto L6b5870;
default:goto out_flags;}
L6b5870:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,7034994u);
ST(u32,4,(28u+r0),15u,7034996u);
ST(u32,4,(24u+r0),r1,7035003u);
ST(u8,1,(8u+r0),((r1>>0)&255u),7035006u);
{pc=LD(u32,4,r4,7035009u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b5890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7035024u:goto L6b5890;
case 7035043u:goto L6b58a3;
case 7035048u:goto L6b58a8;
case 7035058u:goto L6b58b2;
case 7035063u:goto L6b58b7;
case 7035068u:goto L6b58bc;
default:goto out_flags;}
L6b5890:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7035024u);r4=p;}
r3=LD(u32,4,(4u+r0),7035025u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7035028u);r4=p;}
r5=LD(u32,4,(12u+r4),7035029u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7035033u);r4=p;}
r6=LD(u32,4,(0u+r0),7035034u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7035038u);r4=p;}
r7=r1;
if(!zf)goto L6b58a8;
L6b58a3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7035048u,7035043u);r4=p;pc=t;goto out;}
L6b58a8:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),7035053u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b58b7;
L6b58b2:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),7035058u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b58bc;
L6b58b7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7035068u,7035063u);r4=p;pc=t;goto out;}
L6b58bc:steps+=8;
ST(u32,4,(4u+r5),r7,7035068u);
{u32 x=LD(u32,4,r4,7035071u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,7035072u);
{u32 x=LD(u32,4,r4,7035075u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7035078u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7035079u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7035080u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b58d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7035088u:goto L6b58d0;
case 7035104u:goto L6b58e0;
case 7035111u:goto L6b58e7;
case 7035117u:goto L6b58ed;
case 7035120u:goto L6b58f0;
case 7035162u:goto L6b591a;
case 7035203u:goto L6b5943;
case 7035208u:goto L6b5948;
default:goto out_flags;}
L6b58d0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,7035090u);
ST(u32,4,(8u+r0),r1,7035093u);
ST(u32,4,(12u+r0),r1,7035096u);
{pc=LD(u32,4,r4,7035099u);r4+=4;goto out;}
L6b58e0:steps+=3;
r0=LD(u32,4,(4u+r6),7035104u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b58f0;
L6b58e7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7035111u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7035117u,7035112u);r4=p;pc=t;goto out;}
L6b58ed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b58f0:steps+=4;
ST(u32,4,(4u+r6),0u,7035120u);
ST(u32,4,(8u+r6),0u,7035127u);
ST(u32,4,(12u+r6),0u,7035134u);
{pc=LD(u32,4,r4,7035141u);r4+=4;goto out;}
L6b591a:steps+=4;
r0=LD(u32,4,(8u+r0),7035162u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7035170u);r4+=4;goto out;}
L6b5943:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7035208u,7035203u);r4=p;pc=t;goto out;}
L6b5948:steps+=3;
r0=LD(u32,4,(4u+r6),7035208u);
r0=(0u+r0+(r7<<2));
{pc=LD(u32,4,r4,7035214u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b5950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7035216u:goto L6b5950;
case 7035227u:goto L6b595b;
case 7035231u:goto L6b595f;
case 7035239u:goto L6b5967;
case 7035243u:goto L6b596b;
case 7035255u:goto L6b5977;
case 7035273u:goto L6b5989;
case 7035280u:goto L6b5990;
case 7035285u:goto L6b5995;
case 7035300u:goto L6b59a4;
case 7035340u:goto L6b59cc;
default:goto out_flags;}
L6b5950:steps+=5;
r1=LD(u32,4,(4u+r6),7035216u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7035224u);r4=p;}
if(!zf)goto L6b595f;
L6b595b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6b5967;
L6b595f:steps+=3;
r2=LD(u32,4,(8u+r6),7035231u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L6b5967:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b5989;
L6b596b:steps+=5;
r0=LD(u32,4,(12u+r6),7035243u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b5989;
L6b5977:steps+=8;
r0=LD(u32,4,(8u+r6),7035255u);
r1=LD(u32,4,(0u+r3),7035258u);
ST(u32,4,(0u+r0),r1,7035260u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7035265u);
{u32 x=LD(u32,4,r4,7035268u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7035272u);r4+=4;goto out;}
L6b5989:steps+=3;
r7=LD(u32,4,(8u+r6),7035273u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6b5995;
L6b5990:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7035285u,7035280u);r4=p;pc=t;goto out;}
L6b5995:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7035285u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7035286u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7035287u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7035292u);r4=p;}
r0=r6;
{u32 t=7041856u,p=r4-4;ST(u32,4,p,7035300u,7035295u);r4=p;pc=t;goto out;}
L6b59a4:steps+=3;
{u32 x=LD(u32,4,r4,7035300u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7035304u);r4+=4;goto out;}
L6b59cc:steps+=2;
{u32 x=LD(u32,4,r4,7035340u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7035341u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b59d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7035344u:goto L6b59d0;
case 7035376u:goto L6b59f0;
case 7035382u:goto L6b59f6;
case 7035391u:goto L6b59ff;
case 7035394u:goto L6b5a02;
case 7035424u:goto L6b5a20;
case 7035430u:goto L6b5a26;
case 7035439u:goto L6b5a2f;
case 7035442u:goto L6b5a32;
case 7035472u:goto L6b5a50;
case 7035478u:goto L6b5a56;
case 7035487u:goto L6b5a5f;
case 7035490u:goto L6b5a62;
case 7035520u:goto L6b5a80;
case 7035526u:goto L6b5a86;
case 7035535u:goto L6b5a8f;
case 7035538u:goto L6b5a92;
case 7035568u:goto L6b5ab0;
case 7035574u:goto L6b5ab6;
case 7035583u:goto L6b5abf;
case 7035586u:goto L6b5ac2;
default:goto out_flags;}
L6b59d0:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=15u;
ST(u32,4,(24u+r0),r2,7035351u);
ST(u32,4,(20u+r0),r1,7035354u);
ST(u8,1,(4u+r0),((r1>>0)&255u),7035357u);
ST(u32,4,(52u+r0),r2,7035360u);
ST(u32,4,(48u+r0),r1,7035363u);
ST(u8,1,(32u+r0),((r1>>0)&255u),7035366u);
{pc=LD(u32,4,r4,7035369u);r4+=4;goto out;}
L6b59f0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7035376u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b5a02;
L6b59f6:steps+=3;
r0=LD(u32,4,(4u+r6),7035382u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7035385u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7035391u,7035386u);r4=p;pc=t;goto out;}
L6b59ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b5a02:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,7035396u);
ST(u32,4,(20u+r6),r0,7035403u);
ST(u8,1,(4u+r6),((r0>>0)&255u),7035406u);
{pc=LD(u32,4,r4,7035409u);r4+=4;goto out;}
L6b5a20:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7035424u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b5a32;
L6b5a26:steps+=3;
r0=LD(u32,4,(4u+r6),7035430u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7035433u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7035439u,7035434u);r4=p;pc=t;goto out;}
L6b5a2f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b5a32:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,7035444u);
ST(u32,4,(20u+r6),r0,7035451u);
ST(u8,1,(4u+r6),((r0>>0)&255u),7035454u);
{pc=LD(u32,4,r4,7035457u);r4+=4;goto out;}
L6b5a50:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7035472u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b5a62;
L6b5a56:steps+=3;
r0=LD(u32,4,(4u+r6),7035478u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7035481u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7035487u,7035482u);r4=p;pc=t;goto out;}
L6b5a5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b5a62:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,7035492u);
ST(u32,4,(20u+r6),r0,7035499u);
ST(u8,1,(4u+r6),((r0>>0)&255u),7035502u);
{pc=LD(u32,4,r4,7035505u);r4+=4;goto out;}
L6b5a80:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7035520u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b5a92;
L6b5a86:steps+=3;
r0=LD(u32,4,(4u+r6),7035526u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7035529u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7035535u,7035530u);r4=p;pc=t;goto out;}
L6b5a8f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b5a92:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,7035540u);
ST(u32,4,(20u+r6),r0,7035547u);
ST(u8,1,(4u+r6),((r0>>0)&255u),7035550u);
{pc=LD(u32,4,r4,7035553u);r4+=4;goto out;}
L6b5ab0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7035568u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b5ac2;
L6b5ab6:steps+=3;
r0=LD(u32,4,(4u+r6),7035574u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7035577u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7035583u,7035578u);r4=p;pc=t;goto out;}
L6b5abf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b5ac2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,7035588u);
ST(u32,4,(20u+r6),r0,7035595u);
ST(u8,1,(4u+r6),((r0>>0)&255u),7035598u);
{pc=LD(u32,4,r4,7035601u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b5ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7035616u:goto L6b5ae0;
default:goto out_flags;}
L6b5ae0:steps+=3;
ST(u32,4,(4u+r0),0u,7035616u);
ST(u32,4,(0u+r0),0u,7035623u);
{pc=LD(u32,4,r4,7035629u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b5af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7035632u:goto L6b5af0;
default:goto out_flags;}
L6b5af0:steps+=3;
ST(u32,4,(0u+r0),0u,7035632u);
ST(u32,4,(4u+r0),0u,7035638u);
{pc=LD(u32,4,r4,7035645u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b5b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7035648u:goto L6b5b00;
default:goto out_flags;}
L6b5b00:steps+=2;
r0=LD(u32,4,(0u+r0),7035648u);
{pc=LD(u32,4,r4,7035650u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b5b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7035664u:goto L6b5b10;
case 7035697u:goto L6b5b31;
default:goto out_flags;}
L6b5b10:steps+=2;
r0=LD(u32,4,(4u+r0),7035664u);
{pc=LD(u32,4,r4,7035667u);r4+=4;goto out;}
L6b5b31:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7035699u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b5b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7035712u:goto L6b5b40;
default:goto out_flags;}
L6b5b40:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7035715u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b5b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7035776u:goto L6b5b80;
case 7035794u:goto L6b5b92;
case 7035809u:goto L6b5ba1;
case 7035819u:goto L6b5bab;
case 7035833u:goto L6b5bb9;
case 7035837u:goto L6b5bbd;
case 7035842u:goto L6b5bc2;
case 7035853u:goto L6b5bcd;
case 7035867u:goto L6b5bdb;
case 7035875u:goto L6b5be3;
case 7035888u:goto L6b5bf0;
case 7035899u:goto L6b5bfb;
case 7035910u:goto L6b5c06;
case 7035914u:goto L6b5c0a;
case 7035919u:goto L6b5c0f;
case 7035925u:goto L6b5c15;
case 7035943u:goto L6b5c27;
case 7035951u:goto L6b5c2f;
case 7035972u:goto L6b5c44;
case 7035983u:goto L6b5c4f;
case 7036001u:goto L6b5c61;
case 7036005u:goto L6b5c65;
case 7036026u:goto L6b5c7a;
case 7036040u:goto L6b5c88;
case 7036044u:goto L6b5c8c;
case 7036056u:goto L6b5c98;
case 7036066u:goto L6b5ca2;
case 7036077u:goto L6b5cad;
case 7036089u:goto L6b5cb9;
case 7036100u:goto L6b5cc4;
case 7036104u:goto L6b5cc8;
case 7036115u:goto L6b5cd3;
case 7036123u:goto L6b5cdb;
case 7036155u:goto L6b5cfb;
case 7036168u:goto L6b5d08;
case 7036176u:goto L6b5d10;
case 7036188u:goto L6b5d1c;
case 7036192u:goto L6b5d20;
case 7036207u:goto L6b5d2f;
case 7036220u:goto L6b5d3c;
case 7036231u:goto L6b5d47;
case 7036246u:goto L6b5d56;
case 7036257u:goto L6b5d61;
case 7036261u:goto L6b5d65;
case 7036274u:goto L6b5d72;
case 7036329u:goto L6b5da9;
default:goto out_flags;}
L6b5b80:steps+=7;
r1=LD(u32,4,(4u+r3),7035776u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),7035782u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7035786u);r4=p;}
r5=LD(u32,4,(28u+r4),7035787u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7035791u);r4=p;}
if(!zf)goto L6b5bab;
L6b5b92:steps+=6;
r0=LD(u32,4,(44u+r4),7035794u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7035798u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7035799u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7035801u);r4=p;}
r7=r3;
{u32 t=7042944u,p=r4-4;ST(u32,4,p,7035809u,7035804u);r4=p;pc=t;goto out;}
L6b5ba1:steps+=5;
{u32 x=LD(u32,4,r4,7035809u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7035812u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7035816u);r4+=20;goto out;}
L6b5bab:steps+=5;
r7=LD(u32,4,(36u+r4),7035819u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),7035825u);
ST(u32,4,(20u+r4),r2,7035827u);
if(zf)goto L6b5bbd;
L6b5bb9:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b5bc2;
L6b5bbd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7035842u,7035837u);r4=p;pc=t;goto out;}
L6b5bc2:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7035842u);r4=p;}
r6=LD(u32,4,(44u+r4),7035843u);
{u32 x=r6,y=(LD(u32,4,(24u+r4),7035847u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b5bfb;
L6b5bcd:steps+=4;
r7=LD(u32,4,(48u+r4),7035853u);
r0=(12u+r6);
r1=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7035867u,7035862u);r4=p;pc=t;goto out;}
L6b5bdb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b5d65;
L6b5be3:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7035875u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7035876u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7035878u);r4=p;}
r1=r6;
r7=r3;
{u32 t=7042944u,p=r4-4;ST(u32,4,p,7035888u,7035883u);r4=p;pc=t;goto out;}
L6b5bf0:steps+=6;
{u32 x=LD(u32,4,r4,7035888u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7035889u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7035892u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7035896u);r4+=20;goto out;}
L6b5bfb:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),7035901u);
ST(u32,4,(24u+r4),r0,7035904u);
if(zf)goto L6b5c0a;
L6b5c06:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b5c0f;
L6b5c0a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7035919u,7035914u);r4=p;pc=t;goto out;}
L6b5c0f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),7035919u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b5c4f;
L6b5c15:steps+=5;
r1=LD(u32,4,(4u+r3),7035925u);
r1=LD(u32,4,(8u+r1),7035928u);
r0=LD(u32,4,(48u+r4),7035931u);
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7035943u,7035938u);r4=p;pc=t;goto out;}
L6b5c27:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b5d61;
L6b5c2f:steps+=8;
r2=LD(u32,4,(48u+r4),7035951u);
r0=LD(u32,4,(4u+r3),7035955u);
r1=LD(u32,4,(8u+r0),7035958u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7035961u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7035962u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7035964u);r4=p;}
r7=r3;
{u32 t=7042944u,p=r4-4;ST(u32,4,p,7035972u,7035967u);r4=p;pc=t;goto out;}
L6b5c44:steps+=6;
{u32 x=LD(u32,4,r4,7035972u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7035973u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7035976u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7035980u);r4+=20;goto out;}
L6b5c4f:steps+=5;
r7=LD(u32,4,(48u+r4),7035983u);
r0=(12u+r6);
r1=r7;
ST(u32,4,(36u+r4),r0,7035992u);
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7036001u,7035996u);r4=p;pc=t;goto out;}
L6b5c61:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b5cc8;
L6b5c65:steps+=5;
r1=LD(u32,4,(40u+r4),7036005u);
ST(u32,4,(16u+r4),r6,7036009u);
r6=(12u+r4);
ST(u32,4,(12u+r4),r1,7036017u);
{u32 t=7065376u,p=r4-4;ST(u32,4,p,7036026u,7036021u);r4=p;pc=t;goto out;}
L6b5c7a:steps+=4;
r6=LD(u32,4,(16u+r4),7036026u);
r1=(12u+r6);
r0=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7036040u,7036035u);r4=p;pc=t;goto out;}
L6b5c88:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b5cc4;
L6b5c8c:steps+=5;
r2=LD(u32,4,(8u+r6),7036044u);
{u32 x=LD(u8,1,(45u+r2),7036047u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7036051u);r4=p;}
r7=r3;
if(zf)goto L6b5cad;
L6b5c98:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7036056u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7036058u);r4=p;}
r1=r6;
{u32 t=7042944u,p=r4-4;ST(u32,4,p,7036066u,7036061u);r4=p;pc=t;goto out;}
L6b5ca2:steps+=6;
{u32 x=LD(u32,4,r4,7036066u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7036067u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7036070u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7036074u);r4+=20;goto out;}
L6b5cad:steps+=4;
r1=LD(u32,4,(48u+r4),7036077u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7036081u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7036083u);r4=p;}
{u32 t=7042944u,p=r4-4;ST(u32,4,p,7036089u,7036084u);r4=p;pc=t;goto out;}
L6b5cb9:steps+=6;
{u32 x=LD(u32,4,r4,7036089u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7036090u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7036093u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7036097u);r4+=20;goto out;}
L6b5cc4:steps+=1;
r6=LD(u32,4,(44u+r4),7036100u);
L6b5cc8:steps+=3;
r1=LD(u32,4,(36u+r4),7036104u);
r0=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7036115u,7036110u);r4=p;pc=t;goto out;}
L6b5cd3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b5d61;
L6b5cdb:steps+=8;
r0=LD(u32,4,(40u+r4),7036123u);
r1=LD(u32,4,(4u+r3),7036127u);
ST(u32,4,(16u+r4),r6,7036130u);
r6=(12u+r4);
ST(u32,4,(12u+r4),r0,7036138u);
ST(u32,4,(24u+r4),r1,7036142u);
ST(u32,4,(20u+r4),r3,7036146u);
{u32 t=7065504u,p=r4-4;ST(u32,4,p,7036155u,7036150u);r4=p;pc=t;goto out;}
L6b5cfb:steps+=3;
r6=(20u+r4);
r7=(12u+r4);
{u32 t=7040864u,p=r4-4;ST(u32,4,p,7036168u,7036163u);r4=p;pc=t;goto out;}
L6b5d08:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r4),7036170u);
if(!zf)goto L6b5d20;
L6b5d10:steps+=3;
r1=LD(u32,4,(48u+r4),7036176u);
r0=(12u+r6);
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7036188u,7036183u);r4=p;pc=t;goto out;}
L6b5d1c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b5d61;
L6b5d20:steps+=5;
r1=LD(u32,4,(44u+r4),7036192u);
r2=LD(u32,4,(8u+r1),7036196u);
{u32 x=LD(u8,1,(45u+r2),7036199u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L6b5d47;
L6b5d2f:steps+=5;
r0=LD(u32,4,(48u+r4),7036207u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7036211u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7036212u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7036214u);r4=p;}
{u32 t=7042944u,p=r4-4;ST(u32,4,p,7036220u,7036215u);r4=p;pc=t;goto out;}
L6b5d3c:steps+=6;
{u32 x=LD(u32,4,r4,7036220u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7036221u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7036224u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7036228u);r4+=20;goto out;}
L6b5d47:steps+=6;
r1=LD(u32,4,(48u+r4),7036231u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7036235u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7036236u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7036238u);r4=p;}
r1=r6;
{u32 t=7042944u,p=r4-4;ST(u32,4,p,7036246u,7036241u);r4=p;pc=t;goto out;}
L6b5d56:steps+=6;
{u32 x=LD(u32,4,r4,7036246u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7036247u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7036250u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7036254u);r4+=20;goto out;}
L6b5d61:steps+=1;
r7=LD(u32,4,(48u+r4),7036257u);
L6b5d65:steps+=5;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7036265u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7036266u);r4=p;}
r0=r7;
{u32 t=7042384u,p=r4-4;ST(u32,4,p,7036274u,7036269u);r4=p;pc=t;goto out;}
L6b5d72:steps+=10;
r1=LD(u32,4,(0u+r0),7036274u);
ST(u32,4,(0u+r5),r1,7036276u);
r2=LD(u32,4,(4u+r0),7036279u);
{u32 x=LD(u32,4,r4,7036282u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7036283u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r2,7036284u);
r0=r5;
{u32 x=LD(u32,4,r4,7036289u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7036293u);r4+=20;goto out;}
L6b5da9:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r3,7036331u);
{pc=LD(u32,4,r4,7036333u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b5db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7036336u:goto L6b5db0;
case 7036367u:goto L6b5dcf;
case 7036376u:goto L6b5dd8;
default:goto out_flags;}
L6b5db0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7036336u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7036345u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),7036348u);
r1=LD(u32,4,(0u+r0),7036351u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7036353u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7036354u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7036355u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7036356u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7036361u);r4=p;}
{u32 t=7042688u,p=r4-4;ST(u32,4,p,7036367u,7036362u);r4=p;pc=t;goto out;}
L6b5dcf:steps+=3;
r1=LD(u32,4,(4u+r7),7036367u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7036370u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7036376u,7036371u);r4=p;pc=t;goto out;}
L6b5dd8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,7036381u);
ST(u32,4,(8u+r7),r0,7036384u);
{u32 x=LD(u32,4,r4,7036387u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7036390u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7036391u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b5e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7036416u:goto L6b5e00;
default:goto out_flags;}
L6b5e00:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7036419u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b5e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7036480u:goto L6b5e40;
case 7036498u:goto L6b5e52;
case 7036513u:goto L6b5e61;
case 7036523u:goto L6b5e6b;
case 7036537u:goto L6b5e79;
case 7036541u:goto L6b5e7d;
case 7036546u:goto L6b5e82;
case 7036557u:goto L6b5e8d;
case 7036571u:goto L6b5e9b;
case 7036579u:goto L6b5ea3;
case 7036592u:goto L6b5eb0;
case 7036603u:goto L6b5ebb;
case 7036614u:goto L6b5ec6;
case 7036618u:goto L6b5eca;
case 7036623u:goto L6b5ecf;
case 7036629u:goto L6b5ed5;
case 7036647u:goto L6b5ee7;
case 7036655u:goto L6b5eef;
case 7036676u:goto L6b5f04;
case 7036687u:goto L6b5f0f;
case 7036705u:goto L6b5f21;
case 7036709u:goto L6b5f25;
case 7036730u:goto L6b5f3a;
case 7036744u:goto L6b5f48;
case 7036748u:goto L6b5f4c;
case 7036760u:goto L6b5f58;
case 7036770u:goto L6b5f62;
case 7036781u:goto L6b5f6d;
case 7036793u:goto L6b5f79;
case 7036804u:goto L6b5f84;
case 7036808u:goto L6b5f88;
case 7036819u:goto L6b5f93;
case 7036827u:goto L6b5f9b;
case 7036859u:goto L6b5fbb;
case 7036872u:goto L6b5fc8;
case 7036880u:goto L6b5fd0;
case 7036892u:goto L6b5fdc;
case 7036896u:goto L6b5fe0;
case 7036911u:goto L6b5fef;
case 7036924u:goto L6b5ffc;
case 7036935u:goto L6b6007;
case 7036950u:goto L6b6016;
case 7036961u:goto L6b6021;
case 7036965u:goto L6b6025;
case 7036978u:goto L6b6032;
case 7037033u:goto L6b6069;
default:goto out_flags;}
L6b5e40:steps+=7;
r1=LD(u32,4,(4u+r3),7036480u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),7036486u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7036490u);r4=p;}
r5=LD(u32,4,(28u+r4),7036491u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7036495u);r4=p;}
if(!zf)goto L6b5e6b;
L6b5e52:steps+=6;
r0=LD(u32,4,(44u+r4),7036498u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7036502u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7036503u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7036505u);r4=p;}
r7=r3;
{u32 t=7044240u,p=r4-4;ST(u32,4,p,7036513u,7036508u);r4=p;pc=t;goto out;}
L6b5e61:steps+=5;
{u32 x=LD(u32,4,r4,7036513u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7036516u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7036520u);r4+=20;goto out;}
L6b5e6b:steps+=5;
r7=LD(u32,4,(36u+r4),7036523u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),7036529u);
ST(u32,4,(20u+r4),r2,7036531u);
if(zf)goto L6b5e7d;
L6b5e79:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b5e82;
L6b5e7d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7036546u,7036541u);r4=p;pc=t;goto out;}
L6b5e82:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7036546u);r4=p;}
r6=LD(u32,4,(44u+r4),7036547u);
{u32 x=r6,y=(LD(u32,4,(24u+r4),7036551u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b5ebb;
L6b5e8d:steps+=4;
r7=LD(u32,4,(48u+r4),7036557u);
r0=(12u+r6);
r1=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7036571u,7036566u);r4=p;pc=t;goto out;}
L6b5e9b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b6025;
L6b5ea3:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7036579u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7036580u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7036582u);r4=p;}
r1=r6;
r7=r3;
{u32 t=7044240u,p=r4-4;ST(u32,4,p,7036592u,7036587u);r4=p;pc=t;goto out;}
L6b5eb0:steps+=6;
{u32 x=LD(u32,4,r4,7036592u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7036593u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7036596u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7036600u);r4+=20;goto out;}
L6b5ebb:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),7036605u);
ST(u32,4,(24u+r4),r0,7036608u);
if(zf)goto L6b5eca;
L6b5ec6:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b5ecf;
L6b5eca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7036623u,7036618u);r4=p;pc=t;goto out;}
L6b5ecf:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),7036623u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b5f0f;
L6b5ed5:steps+=5;
r1=LD(u32,4,(4u+r3),7036629u);
r1=LD(u32,4,(8u+r1),7036632u);
r0=LD(u32,4,(48u+r4),7036635u);
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7036647u,7036642u);r4=p;pc=t;goto out;}
L6b5ee7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b6021;
L6b5eef:steps+=8;
r2=LD(u32,4,(48u+r4),7036655u);
r0=LD(u32,4,(4u+r3),7036659u);
r1=LD(u32,4,(8u+r0),7036662u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7036665u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7036666u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7036668u);r4=p;}
r7=r3;
{u32 t=7044240u,p=r4-4;ST(u32,4,p,7036676u,7036671u);r4=p;pc=t;goto out;}
L6b5f04:steps+=6;
{u32 x=LD(u32,4,r4,7036676u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7036677u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7036680u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7036684u);r4+=20;goto out;}
L6b5f0f:steps+=5;
r7=LD(u32,4,(48u+r4),7036687u);
r0=(12u+r6);
r1=r7;
ST(u32,4,(36u+r4),r0,7036696u);
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7036705u,7036700u);r4=p;pc=t;goto out;}
L6b5f21:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b5f88;
L6b5f25:steps+=5;
r1=LD(u32,4,(40u+r4),7036709u);
ST(u32,4,(16u+r4),r6,7036713u);
r6=(12u+r4);
ST(u32,4,(12u+r4),r1,7036721u);
{u32 t=7065616u,p=r4-4;ST(u32,4,p,7036730u,7036725u);r4=p;pc=t;goto out;}
L6b5f3a:steps+=4;
r6=LD(u32,4,(16u+r4),7036730u);
r1=(12u+r6);
r0=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7036744u,7036739u);r4=p;pc=t;goto out;}
L6b5f48:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b5f84;
L6b5f4c:steps+=5;
r2=LD(u32,4,(8u+r6),7036748u);
{u32 x=LD(u8,1,(45u+r2),7036751u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7036755u);r4=p;}
r7=r3;
if(zf)goto L6b5f6d;
L6b5f58:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7036760u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7036762u);r4=p;}
r1=r6;
{u32 t=7044240u,p=r4-4;ST(u32,4,p,7036770u,7036765u);r4=p;pc=t;goto out;}
L6b5f62:steps+=6;
{u32 x=LD(u32,4,r4,7036770u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7036771u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7036774u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7036778u);r4+=20;goto out;}
L6b5f6d:steps+=4;
r1=LD(u32,4,(48u+r4),7036781u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7036785u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7036787u);r4=p;}
{u32 t=7044240u,p=r4-4;ST(u32,4,p,7036793u,7036788u);r4=p;pc=t;goto out;}
L6b5f79:steps+=6;
{u32 x=LD(u32,4,r4,7036793u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7036794u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7036797u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7036801u);r4+=20;goto out;}
L6b5f84:steps+=1;
r6=LD(u32,4,(44u+r4),7036804u);
L6b5f88:steps+=3;
r1=LD(u32,4,(36u+r4),7036808u);
r0=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7036819u,7036814u);r4=p;pc=t;goto out;}
L6b5f93:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b6021;
L6b5f9b:steps+=8;
r0=LD(u32,4,(40u+r4),7036827u);
r1=LD(u32,4,(4u+r3),7036831u);
ST(u32,4,(16u+r4),r6,7036834u);
r6=(12u+r4);
ST(u32,4,(12u+r4),r0,7036842u);
ST(u32,4,(24u+r4),r1,7036846u);
ST(u32,4,(20u+r4),r3,7036850u);
{u32 t=7065744u,p=r4-4;ST(u32,4,p,7036859u,7036854u);r4=p;pc=t;goto out;}
L6b5fbb:steps+=3;
r6=(20u+r4);
r7=(12u+r4);
{u32 t=7041024u,p=r4-4;ST(u32,4,p,7036872u,7036867u);r4=p;pc=t;goto out;}
L6b5fc8:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r4),7036874u);
if(!zf)goto L6b5fe0;
L6b5fd0:steps+=3;
r1=LD(u32,4,(48u+r4),7036880u);
r0=(12u+r6);
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7036892u,7036887u);r4=p;pc=t;goto out;}
L6b5fdc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b6021;
L6b5fe0:steps+=5;
r1=LD(u32,4,(44u+r4),7036896u);
r2=LD(u32,4,(8u+r1),7036900u);
{u32 x=LD(u8,1,(45u+r2),7036903u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L6b6007;
L6b5fef:steps+=5;
r0=LD(u32,4,(48u+r4),7036911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7036915u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7036916u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7036918u);r4=p;}
{u32 t=7044240u,p=r4-4;ST(u32,4,p,7036924u,7036919u);r4=p;pc=t;goto out;}
L6b5ffc:steps+=6;
{u32 x=LD(u32,4,r4,7036924u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7036925u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7036928u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7036932u);r4+=20;goto out;}
L6b6007:steps+=6;
r1=LD(u32,4,(48u+r4),7036935u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7036939u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7036940u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7036942u);r4=p;}
r1=r6;
{u32 t=7044240u,p=r4-4;ST(u32,4,p,7036950u,7036945u);r4=p;pc=t;goto out;}
L6b6016:steps+=6;
{u32 x=LD(u32,4,r4,7036950u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7036951u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7036954u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7036958u);r4+=20;goto out;}
L6b6021:steps+=1;
r7=LD(u32,4,(48u+r4),7036961u);
L6b6025:steps+=5;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7036969u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7036970u);r4=p;}
r0=r7;
{u32 t=7043680u,p=r4-4;ST(u32,4,p,7036978u,7036973u);r4=p;pc=t;goto out;}
L6b6032:steps+=10;
r1=LD(u32,4,(0u+r0),7036978u);
ST(u32,4,(0u+r5),r1,7036980u);
r2=LD(u32,4,(4u+r0),7036983u);
{u32 x=LD(u32,4,r4,7036986u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7036987u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r2,7036988u);
r0=r5;
{u32 x=LD(u32,4,r4,7036993u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7036997u);r4+=20;goto out;}
L6b6069:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r3,7037035u);
{pc=LD(u32,4,r4,7037037u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b6070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7037040u:goto L6b6070;
case 7037071u:goto L6b608f;
case 7037080u:goto L6b6098;
default:goto out_flags;}
L6b6070:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7037040u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7037049u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),7037052u);
r1=LD(u32,4,(0u+r0),7037055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7037057u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7037058u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7037059u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7037060u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7037065u);r4=p;}
{u32 t=7043984u,p=r4-4;ST(u32,4,p,7037071u,7037066u);r4=p;pc=t;goto out;}
L6b608f:steps+=3;
r1=LD(u32,4,(4u+r7),7037071u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7037074u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7037080u,7037075u);r4=p;pc=t;goto out;}
L6b6098:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,7037085u);
ST(u32,4,(8u+r7),r0,7037088u);
{u32 x=LD(u32,4,r4,7037091u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7037094u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7037095u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b60c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7037120u:goto L6b60c0;
default:goto out_flags;}
L6b60c0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7037123u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b6100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7037184u:goto L6b6100;
case 7037202u:goto L6b6112;
case 7037217u:goto L6b6121;
case 7037227u:goto L6b612b;
case 7037241u:goto L6b6139;
case 7037245u:goto L6b613d;
case 7037250u:goto L6b6142;
case 7037261u:goto L6b614d;
case 7037275u:goto L6b615b;
case 7037283u:goto L6b6163;
case 7037296u:goto L6b6170;
case 7037307u:goto L6b617b;
case 7037318u:goto L6b6186;
case 7037322u:goto L6b618a;
case 7037327u:goto L6b618f;
case 7037333u:goto L6b6195;
case 7037351u:goto L6b61a7;
case 7037359u:goto L6b61af;
case 7037380u:goto L6b61c4;
case 7037391u:goto L6b61cf;
case 7037409u:goto L6b61e1;
case 7037413u:goto L6b61e5;
case 7037434u:goto L6b61fa;
case 7037448u:goto L6b6208;
case 7037452u:goto L6b620c;
case 7037464u:goto L6b6218;
case 7037474u:goto L6b6222;
case 7037485u:goto L6b622d;
case 7037497u:goto L6b6239;
case 7037508u:goto L6b6244;
case 7037512u:goto L6b6248;
case 7037523u:goto L6b6253;
case 7037531u:goto L6b625b;
case 7037563u:goto L6b627b;
case 7037576u:goto L6b6288;
case 7037584u:goto L6b6290;
case 7037596u:goto L6b629c;
case 7037600u:goto L6b62a0;
case 7037615u:goto L6b62af;
case 7037628u:goto L6b62bc;
case 7037639u:goto L6b62c7;
case 7037654u:goto L6b62d6;
case 7037665u:goto L6b62e1;
case 7037669u:goto L6b62e5;
case 7037682u:goto L6b62f2;
case 7037737u:goto L6b6329;
default:goto out_flags;}
L6b6100:steps+=7;
r1=LD(u32,4,(4u+r3),7037184u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),7037190u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7037194u);r4=p;}
r5=LD(u32,4,(28u+r4),7037195u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7037199u);r4=p;}
if(!zf)goto L6b612b;
L6b6112:steps+=6;
r0=LD(u32,4,(44u+r4),7037202u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7037206u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7037207u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7037209u);r4=p;}
r7=r3;
{u32 t=7045536u,p=r4-4;ST(u32,4,p,7037217u,7037212u);r4=p;pc=t;goto out;}
L6b6121:steps+=5;
{u32 x=LD(u32,4,r4,7037217u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7037220u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7037224u);r4+=20;goto out;}
L6b612b:steps+=5;
r7=LD(u32,4,(36u+r4),7037227u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),7037233u);
ST(u32,4,(20u+r4),r2,7037235u);
if(zf)goto L6b613d;
L6b6139:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b6142;
L6b613d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7037250u,7037245u);r4=p;pc=t;goto out;}
L6b6142:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7037250u);r4=p;}
r6=LD(u32,4,(44u+r4),7037251u);
{u32 x=r6,y=(LD(u32,4,(24u+r4),7037255u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b617b;
L6b614d:steps+=4;
r7=LD(u32,4,(48u+r4),7037261u);
r0=(12u+r6);
r1=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7037275u,7037270u);r4=p;pc=t;goto out;}
L6b615b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b62e5;
L6b6163:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7037283u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7037284u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7037286u);r4=p;}
r1=r6;
r7=r3;
{u32 t=7045536u,p=r4-4;ST(u32,4,p,7037296u,7037291u);r4=p;pc=t;goto out;}
L6b6170:steps+=6;
{u32 x=LD(u32,4,r4,7037296u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7037297u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7037300u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7037304u);r4+=20;goto out;}
L6b617b:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),7037309u);
ST(u32,4,(24u+r4),r0,7037312u);
if(zf)goto L6b618a;
L6b6186:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b618f;
L6b618a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7037327u,7037322u);r4=p;pc=t;goto out;}
L6b618f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),7037327u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b61cf;
L6b6195:steps+=5;
r1=LD(u32,4,(4u+r3),7037333u);
r1=LD(u32,4,(8u+r1),7037336u);
r0=LD(u32,4,(48u+r4),7037339u);
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7037351u,7037346u);r4=p;pc=t;goto out;}
L6b61a7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b62e1;
L6b61af:steps+=8;
r2=LD(u32,4,(48u+r4),7037359u);
r0=LD(u32,4,(4u+r3),7037363u);
r1=LD(u32,4,(8u+r0),7037366u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7037369u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7037370u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7037372u);r4=p;}
r7=r3;
{u32 t=7045536u,p=r4-4;ST(u32,4,p,7037380u,7037375u);r4=p;pc=t;goto out;}
L6b61c4:steps+=6;
{u32 x=LD(u32,4,r4,7037380u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7037381u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7037384u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7037388u);r4+=20;goto out;}
L6b61cf:steps+=5;
r7=LD(u32,4,(48u+r4),7037391u);
r0=(12u+r6);
r1=r7;
ST(u32,4,(36u+r4),r0,7037400u);
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7037409u,7037404u);r4=p;pc=t;goto out;}
L6b61e1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b6248;
L6b61e5:steps+=5;
r1=LD(u32,4,(40u+r4),7037413u);
ST(u32,4,(16u+r4),r6,7037417u);
r6=(12u+r4);
ST(u32,4,(12u+r4),r1,7037425u);
{u32 t=7065856u,p=r4-4;ST(u32,4,p,7037434u,7037429u);r4=p;pc=t;goto out;}
L6b61fa:steps+=4;
r6=LD(u32,4,(16u+r4),7037434u);
r1=(12u+r6);
r0=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7037448u,7037443u);r4=p;pc=t;goto out;}
L6b6208:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b6244;
L6b620c:steps+=5;
r2=LD(u32,4,(8u+r6),7037452u);
{u32 x=LD(u8,1,(45u+r2),7037455u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7037459u);r4=p;}
r7=r3;
if(zf)goto L6b622d;
L6b6218:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7037464u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7037466u);r4=p;}
r1=r6;
{u32 t=7045536u,p=r4-4;ST(u32,4,p,7037474u,7037469u);r4=p;pc=t;goto out;}
L6b6222:steps+=6;
{u32 x=LD(u32,4,r4,7037474u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7037475u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7037478u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7037482u);r4+=20;goto out;}
L6b622d:steps+=4;
r1=LD(u32,4,(48u+r4),7037485u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7037489u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7037491u);r4=p;}
{u32 t=7045536u,p=r4-4;ST(u32,4,p,7037497u,7037492u);r4=p;pc=t;goto out;}
L6b6239:steps+=6;
{u32 x=LD(u32,4,r4,7037497u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7037498u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7037501u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7037505u);r4+=20;goto out;}
L6b6244:steps+=1;
r6=LD(u32,4,(44u+r4),7037508u);
L6b6248:steps+=3;
r1=LD(u32,4,(36u+r4),7037512u);
r0=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7037523u,7037518u);r4=p;pc=t;goto out;}
L6b6253:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b62e1;
L6b625b:steps+=8;
r0=LD(u32,4,(40u+r4),7037531u);
r1=LD(u32,4,(4u+r3),7037535u);
ST(u32,4,(16u+r4),r6,7037538u);
r6=(12u+r4);
ST(u32,4,(12u+r4),r0,7037546u);
ST(u32,4,(24u+r4),r1,7037550u);
ST(u32,4,(20u+r4),r3,7037554u);
{u32 t=7065984u,p=r4-4;ST(u32,4,p,7037563u,7037558u);r4=p;pc=t;goto out;}
L6b627b:steps+=3;
r6=(20u+r4);
r7=(12u+r4);
{u32 t=7041184u,p=r4-4;ST(u32,4,p,7037576u,7037571u);r4=p;pc=t;goto out;}
L6b6288:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r4),7037578u);
if(!zf)goto L6b62a0;
L6b6290:steps+=3;
r1=LD(u32,4,(48u+r4),7037584u);
r0=(12u+r6);
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7037596u,7037591u);r4=p;pc=t;goto out;}
L6b629c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b62e1;
L6b62a0:steps+=5;
r1=LD(u32,4,(44u+r4),7037600u);
r2=LD(u32,4,(8u+r1),7037604u);
{u32 x=LD(u8,1,(45u+r2),7037607u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L6b62c7;
L6b62af:steps+=5;
r0=LD(u32,4,(48u+r4),7037615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7037619u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7037620u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7037622u);r4=p;}
{u32 t=7045536u,p=r4-4;ST(u32,4,p,7037628u,7037623u);r4=p;pc=t;goto out;}
L6b62bc:steps+=6;
{u32 x=LD(u32,4,r4,7037628u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7037629u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7037632u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7037636u);r4+=20;goto out;}
L6b62c7:steps+=6;
r1=LD(u32,4,(48u+r4),7037639u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7037643u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7037644u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7037646u);r4=p;}
r1=r6;
{u32 t=7045536u,p=r4-4;ST(u32,4,p,7037654u,7037649u);r4=p;pc=t;goto out;}
L6b62d6:steps+=6;
{u32 x=LD(u32,4,r4,7037654u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7037655u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7037658u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7037662u);r4+=20;goto out;}
L6b62e1:steps+=1;
r7=LD(u32,4,(48u+r4),7037665u);
L6b62e5:steps+=5;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7037673u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7037674u);r4=p;}
r0=r7;
{u32 t=7044976u,p=r4-4;ST(u32,4,p,7037682u,7037677u);r4=p;pc=t;goto out;}
L6b62f2:steps+=10;
r1=LD(u32,4,(0u+r0),7037682u);
ST(u32,4,(0u+r5),r1,7037684u);
r2=LD(u32,4,(4u+r0),7037687u);
{u32 x=LD(u32,4,r4,7037690u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7037691u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r2,7037692u);
r0=r5;
{u32 x=LD(u32,4,r4,7037697u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7037701u);r4+=20;goto out;}
L6b6329:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r3,7037739u);
{pc=LD(u32,4,r4,7037741u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b6330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7037744u:goto L6b6330;
case 7037775u:goto L6b634f;
case 7037784u:goto L6b6358;
case 7037793u:goto L6b6361;
case 7037799u:goto L6b6367;
default:goto out_flags;}
L6b6330:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7037744u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7037753u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),7037756u);
r1=LD(u32,4,(0u+r0),7037759u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7037761u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7037762u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7037763u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7037764u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7037769u);r4=p;}
{u32 t=7045280u,p=r4-4;ST(u32,4,p,7037775u,7037770u);r4=p;pc=t;goto out;}
L6b634f:steps+=3;
r1=LD(u32,4,(4u+r7),7037775u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7037778u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7037784u,7037779u);r4=p;pc=t;goto out;}
L6b6358:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,7037789u);
ST(u32,4,(8u+r7),r0,7037792u);
{u32 x=LD(u32,4,r4,7037795u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7037798u);r4+=4;r5=x;}
goto L6b6367;
L6b6361:steps+=3;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(4294967179u+r7),7037794u),y=(((r3>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967179u+r7),z,7037794u);}
X->fpc=7037797u;X->fault=2;goto fault;
L6b6367:steps+=1;
{pc=LD(u32,4,r4,7037799u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b6380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7037824u:goto L6b6380;
default:goto out_flags;}
L6b6380:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7037827u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b63c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7037888u:goto L6b63c0;
case 7037906u:goto L6b63d2;
case 7037921u:goto L6b63e1;
case 7037931u:goto L6b63eb;
case 7037945u:goto L6b63f9;
case 7037949u:goto L6b63fd;
case 7037954u:goto L6b6402;
case 7037965u:goto L6b640d;
case 7037979u:goto L6b641b;
case 7037987u:goto L6b6423;
case 7038000u:goto L6b6430;
case 7038011u:goto L6b643b;
case 7038022u:goto L6b6446;
case 7038026u:goto L6b644a;
case 7038031u:goto L6b644f;
case 7038037u:goto L6b6455;
case 7038055u:goto L6b6467;
case 7038063u:goto L6b646f;
case 7038084u:goto L6b6484;
case 7038095u:goto L6b648f;
case 7038113u:goto L6b64a1;
case 7038117u:goto L6b64a5;
case 7038138u:goto L6b64ba;
case 7038152u:goto L6b64c8;
case 7038156u:goto L6b64cc;
case 7038168u:goto L6b64d8;
case 7038178u:goto L6b64e2;
case 7038189u:goto L6b64ed;
case 7038201u:goto L6b64f9;
case 7038212u:goto L6b6504;
case 7038216u:goto L6b6508;
case 7038227u:goto L6b6513;
case 7038235u:goto L6b651b;
case 7038267u:goto L6b653b;
case 7038280u:goto L6b6548;
case 7038288u:goto L6b6550;
case 7038300u:goto L6b655c;
case 7038304u:goto L6b6560;
case 7038319u:goto L6b656f;
case 7038324u:goto L6b6574;
case 7038332u:goto L6b657c;
case 7038343u:goto L6b6587;
case 7038358u:goto L6b6596;
case 7038369u:goto L6b65a1;
case 7038373u:goto L6b65a5;
case 7038386u:goto L6b65b2;
case 7038441u:goto L6b65e9;
default:goto out_flags;}
L6b63c0:steps+=7;
r1=LD(u32,4,(4u+r3),7037888u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),7037894u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7037898u);r4=p;}
r5=LD(u32,4,(28u+r4),7037899u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7037903u);r4=p;}
if(!zf)goto L6b63eb;
L6b63d2:steps+=6;
r0=LD(u32,4,(44u+r4),7037906u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7037910u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7037911u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7037913u);r4=p;}
r7=r3;
{u32 t=7046832u,p=r4-4;ST(u32,4,p,7037921u,7037916u);r4=p;pc=t;goto out;}
L6b63e1:steps+=5;
{u32 x=LD(u32,4,r4,7037921u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7037924u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7037928u);r4+=20;goto out;}
L6b63eb:steps+=5;
r7=LD(u32,4,(36u+r4),7037931u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),7037937u);
ST(u32,4,(20u+r4),r2,7037939u);
if(zf)goto L6b63fd;
L6b63f9:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b6402;
L6b63fd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7037954u,7037949u);r4=p;pc=t;goto out;}
L6b6402:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7037954u);r4=p;}
r6=LD(u32,4,(44u+r4),7037955u);
{u32 x=r6,y=(LD(u32,4,(24u+r4),7037959u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b643b;
L6b640d:steps+=4;
r7=LD(u32,4,(48u+r4),7037965u);
r0=(12u+r6);
r1=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7037979u,7037974u);r4=p;pc=t;goto out;}
L6b641b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b65a5;
L6b6423:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7037987u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7037988u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7037990u);r4=p;}
r1=r6;
r7=r3;
{u32 t=7046832u,p=r4-4;ST(u32,4,p,7038000u,7037995u);r4=p;pc=t;goto out;}
L6b6430:steps+=6;
{u32 x=LD(u32,4,r4,7038000u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7038001u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7038004u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7038008u);r4+=20;goto out;}
L6b643b:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),7038013u);
ST(u32,4,(24u+r4),r0,7038016u);
if(zf)goto L6b644a;
L6b6446:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b644f;
L6b644a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7038031u,7038026u);r4=p;pc=t;goto out;}
L6b644f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),7038031u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b648f;
L6b6455:steps+=5;
r1=LD(u32,4,(4u+r3),7038037u);
r1=LD(u32,4,(8u+r1),7038040u);
r0=LD(u32,4,(48u+r4),7038043u);
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7038055u,7038050u);r4=p;pc=t;goto out;}
L6b6467:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b65a1;
L6b646f:steps+=8;
r2=LD(u32,4,(48u+r4),7038063u);
r0=LD(u32,4,(4u+r3),7038067u);
r1=LD(u32,4,(8u+r0),7038070u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7038073u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7038074u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7038076u);r4=p;}
r7=r3;
{u32 t=7046832u,p=r4-4;ST(u32,4,p,7038084u,7038079u);r4=p;pc=t;goto out;}
L6b6484:steps+=6;
{u32 x=LD(u32,4,r4,7038084u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7038085u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7038088u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7038092u);r4+=20;goto out;}
L6b648f:steps+=5;
r7=LD(u32,4,(48u+r4),7038095u);
r0=(12u+r6);
r1=r7;
ST(u32,4,(36u+r4),r0,7038104u);
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7038113u,7038108u);r4=p;pc=t;goto out;}
L6b64a1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b6508;
L6b64a5:steps+=5;
r1=LD(u32,4,(40u+r4),7038117u);
ST(u32,4,(16u+r4),r6,7038121u);
r6=(12u+r4);
ST(u32,4,(12u+r4),r1,7038129u);
{u32 t=7066096u,p=r4-4;ST(u32,4,p,7038138u,7038133u);r4=p;pc=t;goto out;}
L6b64ba:steps+=4;
r6=LD(u32,4,(16u+r4),7038138u);
r1=(12u+r6);
r0=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7038152u,7038147u);r4=p;pc=t;goto out;}
L6b64c8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b6504;
L6b64cc:steps+=5;
r2=LD(u32,4,(8u+r6),7038156u);
{u32 x=LD(u8,1,(45u+r2),7038159u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7038163u);r4=p;}
r7=r3;
if(zf)goto L6b64ed;
L6b64d8:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7038168u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7038170u);r4=p;}
r1=r6;
{u32 t=7046832u,p=r4-4;ST(u32,4,p,7038178u,7038173u);r4=p;pc=t;goto out;}
L6b64e2:steps+=6;
{u32 x=LD(u32,4,r4,7038178u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7038179u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7038182u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7038186u);r4+=20;goto out;}
L6b64ed:steps+=4;
r1=LD(u32,4,(48u+r4),7038189u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7038193u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7038195u);r4=p;}
{u32 t=7046832u,p=r4-4;ST(u32,4,p,7038201u,7038196u);r4=p;pc=t;goto out;}
L6b64f9:steps+=6;
{u32 x=LD(u32,4,r4,7038201u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7038202u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7038205u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7038209u);r4+=20;goto out;}
L6b6504:steps+=1;
r6=LD(u32,4,(44u+r4),7038212u);
L6b6508:steps+=3;
r1=LD(u32,4,(36u+r4),7038216u);
r0=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7038227u,7038222u);r4=p;pc=t;goto out;}
L6b6513:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b65a1;
L6b651b:steps+=8;
r0=LD(u32,4,(40u+r4),7038235u);
r1=LD(u32,4,(4u+r3),7038239u);
ST(u32,4,(16u+r4),r6,7038242u);
r6=(12u+r4);
ST(u32,4,(12u+r4),r0,7038250u);
ST(u32,4,(24u+r4),r1,7038254u);
ST(u32,4,(20u+r4),r3,7038258u);
{u32 t=7066224u,p=r4-4;ST(u32,4,p,7038267u,7038262u);r4=p;pc=t;goto out;}
L6b653b:steps+=3;
r6=(20u+r4);
r7=(12u+r4);
{u32 t=7041344u,p=r4-4;ST(u32,4,p,7038280u,7038275u);r4=p;pc=t;goto out;}
L6b6548:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r4),7038282u);
if(!zf)goto L6b6560;
L6b6550:steps+=3;
r1=LD(u32,4,(48u+r4),7038288u);
r0=(12u+r6);
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7038300u,7038295u);r4=p;pc=t;goto out;}
L6b655c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b65a1;
L6b6560:steps+=5;
r1=LD(u32,4,(44u+r4),7038304u);
r2=LD(u32,4,(8u+r1),7038308u);
{u32 x=LD(u8,1,(45u+r2),7038311u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L6b6587;
L6b656f:steps+=2;
r0=LD(u32,4,(48u+r4),7038319u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7038323u);r4=p;}
L6b6574:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7038324u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7038326u);r4=p;}
{u32 t=7046832u,p=r4-4;ST(u32,4,p,7038332u,7038327u);r4=p;pc=t;goto out;}
L6b657c:steps+=6;
{u32 x=LD(u32,4,r4,7038332u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7038333u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7038336u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7038340u);r4+=20;goto out;}
L6b6587:steps+=6;
r1=LD(u32,4,(48u+r4),7038343u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7038347u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7038348u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7038350u);r4=p;}
r1=r6;
{u32 t=7046832u,p=r4-4;ST(u32,4,p,7038358u,7038353u);r4=p;pc=t;goto out;}
L6b6596:steps+=6;
{u32 x=LD(u32,4,r4,7038358u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7038359u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7038362u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7038366u);r4+=20;goto out;}
L6b65a1:steps+=1;
r7=LD(u32,4,(48u+r4),7038369u);
L6b65a5:steps+=5;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7038377u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7038378u);r4=p;}
r0=r7;
{u32 t=7046272u,p=r4-4;ST(u32,4,p,7038386u,7038381u);r4=p;pc=t;goto out;}
L6b65b2:steps+=10;
r1=LD(u32,4,(0u+r0),7038386u);
ST(u32,4,(0u+r5),r1,7038388u);
r2=LD(u32,4,(4u+r0),7038391u);
{u32 x=LD(u32,4,r4,7038394u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7038395u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r2,7038396u);
r0=r5;
{u32 x=LD(u32,4,r4,7038401u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7038405u);r4+=20;goto out;}
L6b65e9:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r3,7038443u);
{pc=LD(u32,4,r4,7038445u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b65f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7038448u:goto L6b65f0;
case 7038479u:goto L6b660f;
case 7038488u:goto L6b6618;
default:goto out_flags;}
L6b65f0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7038448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7038457u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),7038460u);
r1=LD(u32,4,(0u+r0),7038463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7038465u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7038466u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7038467u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7038468u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7038473u);r4=p;}
{u32 t=7046576u,p=r4-4;ST(u32,4,p,7038479u,7038474u);r4=p;pc=t;goto out;}
L6b660f:steps+=3;
r1=LD(u32,4,(4u+r7),7038479u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7038482u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7038488u,7038483u);r4=p;pc=t;goto out;}
L6b6618:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,7038493u);
ST(u32,4,(8u+r7),r0,7038496u);
{u32 x=LD(u32,4,r4,7038499u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7038502u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7038503u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b6640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7038528u:goto L6b6640;
default:goto out_flags;}
L6b6640:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7038531u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b6680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7038592u:goto L6b6680;
case 7038610u:goto L6b6692;
case 7038625u:goto L6b66a1;
case 7038635u:goto L6b66ab;
case 7038649u:goto L6b66b9;
case 7038653u:goto L6b66bd;
case 7038658u:goto L6b66c2;
case 7038669u:goto L6b66cd;
case 7038683u:goto L6b66db;
case 7038691u:goto L6b66e3;
case 7038704u:goto L6b66f0;
case 7038715u:goto L6b66fb;
case 7038726u:goto L6b6706;
case 7038730u:goto L6b670a;
case 7038735u:goto L6b670f;
case 7038741u:goto L6b6715;
case 7038759u:goto L6b6727;
case 7038767u:goto L6b672f;
case 7038788u:goto L6b6744;
case 7038799u:goto L6b674f;
case 7038817u:goto L6b6761;
case 7038821u:goto L6b6765;
case 7038842u:goto L6b677a;
case 7038856u:goto L6b6788;
case 7038860u:goto L6b678c;
case 7038872u:goto L6b6798;
case 7038882u:goto L6b67a2;
case 7038893u:goto L6b67ad;
case 7038905u:goto L6b67b9;
case 7038916u:goto L6b67c4;
case 7038920u:goto L6b67c8;
case 7038931u:goto L6b67d3;
case 7038939u:goto L6b67db;
case 7038971u:goto L6b67fb;
case 7038984u:goto L6b6808;
case 7038992u:goto L6b6810;
case 7039004u:goto L6b681c;
case 7039008u:goto L6b6820;
case 7039023u:goto L6b682f;
case 7039036u:goto L6b683c;
case 7039047u:goto L6b6847;
case 7039062u:goto L6b6856;
case 7039073u:goto L6b6861;
case 7039077u:goto L6b6865;
case 7039090u:goto L6b6872;
case 7039145u:goto L6b68a9;
default:goto out_flags;}
L6b6680:steps+=7;
r1=LD(u32,4,(4u+r3),7038592u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),7038598u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7038602u);r4=p;}
r5=LD(u32,4,(28u+r4),7038603u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7038607u);r4=p;}
if(!zf)goto L6b66ab;
L6b6692:steps+=6;
r0=LD(u32,4,(44u+r4),7038610u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7038614u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7038615u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7038617u);r4=p;}
r7=r3;
{u32 t=7048128u,p=r4-4;ST(u32,4,p,7038625u,7038620u);r4=p;pc=t;goto out;}
L6b66a1:steps+=5;
{u32 x=LD(u32,4,r4,7038625u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7038628u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7038632u);r4+=20;goto out;}
L6b66ab:steps+=5;
r7=LD(u32,4,(36u+r4),7038635u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),7038641u);
ST(u32,4,(20u+r4),r2,7038643u);
if(zf)goto L6b66bd;
L6b66b9:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b66c2;
L6b66bd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7038658u,7038653u);r4=p;pc=t;goto out;}
L6b66c2:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7038658u);r4=p;}
r6=LD(u32,4,(44u+r4),7038659u);
{u32 x=r6,y=(LD(u32,4,(24u+r4),7038663u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b66fb;
L6b66cd:steps+=4;
r7=LD(u32,4,(48u+r4),7038669u);
r0=(12u+r6);
r1=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7038683u,7038678u);r4=p;pc=t;goto out;}
L6b66db:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b6865;
L6b66e3:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7038691u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7038692u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7038694u);r4=p;}
r1=r6;
r7=r3;
{u32 t=7048128u,p=r4-4;ST(u32,4,p,7038704u,7038699u);r4=p;pc=t;goto out;}
L6b66f0:steps+=6;
{u32 x=LD(u32,4,r4,7038704u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7038705u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7038708u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7038712u);r4+=20;goto out;}
L6b66fb:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),7038717u);
ST(u32,4,(24u+r4),r0,7038720u);
if(zf)goto L6b670a;
L6b6706:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b670f;
L6b670a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7038735u,7038730u);r4=p;pc=t;goto out;}
L6b670f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),7038735u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b674f;
L6b6715:steps+=5;
r1=LD(u32,4,(4u+r3),7038741u);
r1=LD(u32,4,(8u+r1),7038744u);
r0=LD(u32,4,(48u+r4),7038747u);
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7038759u,7038754u);r4=p;pc=t;goto out;}
L6b6727:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b6861;
L6b672f:steps+=8;
r2=LD(u32,4,(48u+r4),7038767u);
r0=LD(u32,4,(4u+r3),7038771u);
r1=LD(u32,4,(8u+r0),7038774u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7038777u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7038778u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7038780u);r4=p;}
r7=r3;
{u32 t=7048128u,p=r4-4;ST(u32,4,p,7038788u,7038783u);r4=p;pc=t;goto out;}
L6b6744:steps+=6;
{u32 x=LD(u32,4,r4,7038788u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7038789u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7038792u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7038796u);r4+=20;goto out;}
L6b674f:steps+=5;
r7=LD(u32,4,(48u+r4),7038799u);
r0=(12u+r6);
r1=r7;
ST(u32,4,(36u+r4),r0,7038808u);
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7038817u,7038812u);r4=p;pc=t;goto out;}
L6b6761:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b67c8;
L6b6765:steps+=5;
r1=LD(u32,4,(40u+r4),7038821u);
ST(u32,4,(16u+r4),r6,7038825u);
r6=(12u+r4);
ST(u32,4,(12u+r4),r1,7038833u);
{u32 t=7066336u,p=r4-4;ST(u32,4,p,7038842u,7038837u);r4=p;pc=t;goto out;}
L6b677a:steps+=4;
r6=LD(u32,4,(16u+r4),7038842u);
r1=(12u+r6);
r0=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7038856u,7038851u);r4=p;pc=t;goto out;}
L6b6788:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b67c4;
L6b678c:steps+=5;
r2=LD(u32,4,(8u+r6),7038860u);
{u32 x=LD(u8,1,(49u+r2),7038863u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7038867u);r4=p;}
r7=r3;
if(zf)goto L6b67ad;
L6b6798:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7038872u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7038874u);r4=p;}
r1=r6;
{u32 t=7048128u,p=r4-4;ST(u32,4,p,7038882u,7038877u);r4=p;pc=t;goto out;}
L6b67a2:steps+=6;
{u32 x=LD(u32,4,r4,7038882u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7038883u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7038886u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7038890u);r4+=20;goto out;}
L6b67ad:steps+=4;
r1=LD(u32,4,(48u+r4),7038893u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7038897u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7038899u);r4=p;}
{u32 t=7048128u,p=r4-4;ST(u32,4,p,7038905u,7038900u);r4=p;pc=t;goto out;}
L6b67b9:steps+=6;
{u32 x=LD(u32,4,r4,7038905u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7038906u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7038909u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7038913u);r4+=20;goto out;}
L6b67c4:steps+=1;
r6=LD(u32,4,(44u+r4),7038916u);
L6b67c8:steps+=3;
r1=LD(u32,4,(36u+r4),7038920u);
r0=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7038931u,7038926u);r4=p;pc=t;goto out;}
L6b67d3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b6861;
L6b67db:steps+=8;
r0=LD(u32,4,(40u+r4),7038939u);
r1=LD(u32,4,(4u+r3),7038943u);
ST(u32,4,(16u+r4),r6,7038946u);
r6=(12u+r4);
ST(u32,4,(12u+r4),r0,7038954u);
ST(u32,4,(24u+r4),r1,7038958u);
ST(u32,4,(20u+r4),r3,7038962u);
{u32 t=7066464u,p=r4-4;ST(u32,4,p,7038971u,7038966u);r4=p;pc=t;goto out;}
L6b67fb:steps+=3;
r6=(20u+r4);
r7=(12u+r4);
{u32 t=7041504u,p=r4-4;ST(u32,4,p,7038984u,7038979u);r4=p;pc=t;goto out;}
L6b6808:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r4),7038986u);
if(!zf)goto L6b6820;
L6b6810:steps+=3;
r1=LD(u32,4,(48u+r4),7038992u);
r0=(12u+r6);
{u32 t=4216512u,p=r4-4;ST(u32,4,p,7039004u,7038999u);r4=p;pc=t;goto out;}
L6b681c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b6861;
L6b6820:steps+=5;
r1=LD(u32,4,(44u+r4),7039008u);
r2=LD(u32,4,(8u+r1),7039012u);
{u32 x=LD(u8,1,(49u+r2),7039015u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L6b6847;
L6b682f:steps+=5;
r0=LD(u32,4,(48u+r4),7039023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7039027u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7039028u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7039030u);r4=p;}
{u32 t=7048128u,p=r4-4;ST(u32,4,p,7039036u,7039031u);r4=p;pc=t;goto out;}
L6b683c:steps+=6;
{u32 x=LD(u32,4,r4,7039036u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7039037u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7039040u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7039044u);r4+=20;goto out;}
L6b6847:steps+=6;
r1=LD(u32,4,(48u+r4),7039047u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7039051u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7039052u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7039054u);r4=p;}
r1=r6;
{u32 t=7048128u,p=r4-4;ST(u32,4,p,7039062u,7039057u);r4=p;pc=t;goto out;}
L6b6856:steps+=6;
{u32 x=LD(u32,4,r4,7039062u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7039063u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7039066u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7039070u);r4+=20;goto out;}
L6b6861:steps+=1;
r7=LD(u32,4,(48u+r4),7039073u);
L6b6865:steps+=5;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7039081u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7039082u);r4=p;}
r0=r7;
{u32 t=7047568u,p=r4-4;ST(u32,4,p,7039090u,7039085u);r4=p;pc=t;goto out;}
L6b6872:steps+=10;
r1=LD(u32,4,(0u+r0),7039090u);
ST(u32,4,(0u+r5),r1,7039092u);
r2=LD(u32,4,(4u+r0),7039095u);
{u32 x=LD(u32,4,r4,7039098u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7039099u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r2,7039100u);
r0=r5;
{u32 x=LD(u32,4,r4,7039105u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7039109u);r4+=20;goto out;}
L6b68a9:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r3,7039147u);
{pc=LD(u32,4,r4,7039149u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b68b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7039152u:goto L6b68b0;
case 7039183u:goto L6b68cf;
case 7039192u:goto L6b68d8;
case 7039240u:goto L6b6908;
default:goto out_flags;}
L6b68b0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7039152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7039161u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),7039164u);
r1=LD(u32,4,(0u+r0),7039167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7039169u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7039170u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7039171u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7039172u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7039177u);r4=p;}
{u32 t=7047872u,p=r4-4;ST(u32,4,p,7039183u,7039178u);r4=p;pc=t;goto out;}
L6b68cf:steps+=3;
r1=LD(u32,4,(4u+r7),7039183u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7039186u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7039192u,7039187u);r4=p;pc=t;goto out;}
L6b68d8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,7039197u);
ST(u32,4,(8u+r7),r0,7039200u);
{u32 x=LD(u32,4,r4,7039203u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7039206u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7039207u);r4+=4;goto out;}
L6b6908:steps+=10;
r1=LD(u32,4,(12u+r1),7039240u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7039250u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7039250u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7039264u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b6930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7039280u:goto L6b6930;
case 7039295u:goto L6b693f;
case 7039300u:goto L6b6944;
default:goto out_flags;}
L6b6930:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7039280u);r4=p;}
r3=LD(u32,4,(8u+r7),7039281u);
{u32 x=LD(u32,4,(4u+r7),7039284u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7039287u);
if((cf|zf))goto L6b6944;
L6b693f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7039300u,7039295u);r4=p;pc=t;goto out;}
L6b6944:steps+=5;
ST(u32,4,(4u+r6),r3,7039300u);
ST(u32,4,(0u+r6),r7,7039303u);
r0=r6;
{u32 x=LD(u32,4,r4,7039307u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7039308u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b6950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7039312u:goto L6b6950;
case 7039330u:goto L6b6962;
case 7039358u:goto L6b697e;
case 7039366u:goto L6b6986;
case 7039370u:goto L6b698a;
case 7039375u:goto L6b698f;
case 7039383u:goto L6b6997;
case 7039387u:goto L6b699b;
case 7039392u:goto L6b69a0;
case 7039415u:goto L6b69b7;
case 7039428u:goto L6b69c4;
case 7039436u:goto L6b69cc;
case 7039441u:goto L6b69d1;
case 7039455u:goto L6b69df;
case 7039460u:goto L6b69e4;
case 7039465u:goto L6b69e9;
default:goto out_flags;}
L6b6950:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7039312u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7039313u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7039314u);r4=p;}
r5=LD(u32,4,(28u+r4),7039315u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7039319u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7039320u);r4=p;}
r7=r0;
r6=LD(u32,4,(4u+r7),7039323u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b697e;
L6b6962:steps+=11;
r3=LD(u32,4,(8u+r7),7039330u);
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7039342u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7039342u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6b6986;
L6b697e:steps+=3;
r3=LD(u32,4,(32u+r4),7039358u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6b69b7;
L6b6986:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6b698f;
L6b698a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7039375u,7039370u);r4=p;pc=t;goto out;}
L6b698f:steps+=3;
r3=LD(u32,4,(32u+r4),7039375u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b699b;
L6b6997:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b69a0;
L6b699b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7039392u,7039387u);r4=p;pc=t;goto out;}
L6b69a0:steps+=9;
r1=r5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7039401u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7039401u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6b69b7:steps+=5;
r1=LD(u32,4,(28u+r4),7039415u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7039419u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7039420u);r4=p;}
r2=r7;
{u32 t=7048832u,p=r4-4;ST(u32,4,p,7039428u,7039423u);r4=p;pc=t;goto out;}
L6b69c4:steps+=3;
r3=LD(u32,4,(4u+r7),7039428u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),7039431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6b69d1;
L6b69cc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7039441u,7039436u);r4=p;pc=t;goto out;}
L6b69d1:steps+=5;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),7039446u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,7039449u);
if(!(cf|zf))goto L6b69e4;
L6b69df:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),7039455u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b69e9;
L6b69e4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7039465u,7039460u);r4=p;pc=t;goto out;}
L6b69e9:steps+=9;
r0=LD(u32,4,(24u+r4),7039465u);
ST(u32,4,(0u+r0),r7,7039469u);
{u32 x=LD(u32,4,r4,7039471u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,7039472u);
{u32 x=LD(u32,4,r4,7039475u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7039476u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7039477u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7039478u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7039479u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b6a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7039488u:goto L6b6a00;
case 7039499u:goto L6b6a0b;
case 7039504u:goto L6b6a10;
case 7039508u:goto L6b6a14;
case 7039515u:goto L6b6a1b;
case 7039536u:goto L6b6a30;
case 7039543u:goto L6b6a37;
default:goto out_flags;}
L6b6a00:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7039488u);r4=p;}
r6=r0;
{u32 x=r6,y=(38347922u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6b6a10;
L6b6a0b:steps+=1;
{pc=7049728u;goto out_flags;}
L6b6a10:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b6a30;
L6b6a14:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7039508u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7039515u,7039510u);r4=p;pc=t;goto out;}
L6b6a1b:steps+=9;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,7039523u);
ST(u32,4,(8u+r7),r0,7039526u);
ST(u32,4,(12u+r7),r6,7039529u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,7039534u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7039535u);r4+=4;goto out;}
L6b6a30:steps+=2;
r1=r6;
{u32 t=7069056u,p=r4-4;ST(u32,4,p,7039543u,7039538u);r4=p;pc=t;goto out;}
L6b6a37:steps+=8;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,7039548u);
ST(u32,4,(8u+r7),r0,7039551u);
ST(u32,4,(12u+r7),r6,7039554u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,7039559u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7039560u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b6a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7039568u:goto L6b6a50;
case 7039578u:goto L6b6a5a;
case 7039585u:goto L6b6a61;
case 7039591u:goto L6b6a67;
case 7039598u:goto L6b6a6e;
case 7039607u:goto L6b6a77;
case 7039610u:goto L6b6a7a;
default:goto out_flags;}
L6b6a50:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7039568u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7039569u);r4=p;}
r6=LD(u32,4,(4u+r3),7039570u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7039575u);r4=p;}
if(zf)goto L6b6a7a;
L6b6a5a:steps+=3;
r7=LD(u32,4,(8u+r3),7039578u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b6a6e;
L6b6a61:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7039585u);r4=p;}
{u32 t=7028560u,p=r4-4;ST(u32,4,p,7039591u,7039586u);r4=p;pc=t;goto out;}
L6b6a67:steps+=3;
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7039585u;goto out_flags;}goto L6b6a61;}
L6b6a6e:steps+=3;
r0=LD(u32,4,(4u+r3),7039598u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7039601u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7039607u,7039602u);r4=p;pc=t;goto out;}
L6b6a77:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b6a7a:steps+=7;
{u32 x=LD(u32,4,r4,7039610u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),0u,7039611u);
ST(u32,4,(8u+r3),0u,7039618u);
ST(u32,4,(12u+r3),0u,7039625u);
{u32 x=LD(u32,4,r4,7039632u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7039633u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7039634u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b6aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7039648u:goto L6b6aa0;
case 7039670u:goto L6b6ab6;
case 7039736u:goto L6b6af8;
default:goto out_flags;}
L6b6aa0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7039648u);r4=p;}
ST(u8,1,(0u+r4),0u,7039649u);
r0=LD(u32,4,(0u+r4),7039653u);
r1=LD(u32,4,(0u+r4),7039656u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7039659u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7039660u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7039661u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7039662u);r4=p;}
r1=r6;
{u32 t=7071424u,p=r4-4;ST(u32,4,p,7039670u,7039665u);r4=p;pc=t;goto out;}
L6b6ab6:steps+=5;
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7039680u);r4+=4;goto out;}
L6b6af8:steps+=9;
r1=LD(u32,4,(12u+r1),7039736u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7039746u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7039746u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7039758u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b6b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7039760u:goto L6b6b10;
case 7039775u:goto L6b6b1f;
case 7039780u:goto L6b6b24;
default:goto out_flags;}
L6b6b10:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7039760u);r4=p;}
r3=LD(u32,4,(8u+r7),7039761u);
{u32 x=LD(u32,4,(4u+r7),7039764u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7039767u);
if((cf|zf))goto L6b6b24;
L6b6b1f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7039780u,7039775u);r4=p;pc=t;goto out;}
L6b6b24:steps+=5;
ST(u32,4,(4u+r6),r3,7039780u);
ST(u32,4,(0u+r6),r7,7039783u);
r0=r6;
{u32 x=LD(u32,4,r4,7039787u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7039788u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b6b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7039792u:goto L6b6b30;
case 7039810u:goto L6b6b42;
case 7039836u:goto L6b6b5c;
case 7039844u:goto L6b6b64;
case 7039848u:goto L6b6b68;
case 7039853u:goto L6b6b6d;
case 7039861u:goto L6b6b75;
case 7039865u:goto L6b6b79;
case 7039870u:goto L6b6b7e;
case 7039891u:goto L6b6b93;
case 7039904u:goto L6b6ba0;
case 7039912u:goto L6b6ba8;
case 7039917u:goto L6b6bad;
case 7039931u:goto L6b6bbb;
case 7039936u:goto L6b6bc0;
case 7039941u:goto L6b6bc5;
default:goto out_flags;}
L6b6b30:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7039792u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7039793u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7039794u);r4=p;}
r5=LD(u32,4,(28u+r4),7039795u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7039799u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7039800u);r4=p;}
r7=r0;
r6=LD(u32,4,(4u+r7),7039803u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b6b5c;
L6b6b42:steps+=10;
r3=LD(u32,4,(8u+r7),7039810u);
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7039822u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7039822u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6b6b64;
L6b6b5c:steps+=3;
r3=LD(u32,4,(32u+r4),7039836u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6b6b93;
L6b6b64:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6b6b6d;
L6b6b68:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7039853u,7039848u);r4=p;pc=t;goto out;}
L6b6b6d:steps+=3;
r3=LD(u32,4,(32u+r4),7039853u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b6b79;
L6b6b75:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b6b7e;
L6b6b79:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7039870u,7039865u);r4=p;pc=t;goto out;}
L6b6b7e:steps+=8;
r1=r5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7039879u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7039879u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6b6b93:steps+=5;
r2=LD(u32,4,(28u+r4),7039891u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7039895u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7039896u);r4=p;}
r1=r7;
{u32 t=7050016u,p=r4-4;ST(u32,4,p,7039904u,7039899u);r4=p;pc=t;goto out;}
L6b6ba0:steps+=3;
r3=LD(u32,4,(4u+r7),7039904u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),7039907u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6b6bad;
L6b6ba8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7039917u,7039912u);r4=p;pc=t;goto out;}
L6b6bad:steps+=5;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),7039922u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,7039925u);
if(!(cf|zf))goto L6b6bc0;
L6b6bbb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),7039931u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b6bc5;
L6b6bc0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7039941u,7039936u);r4=p;pc=t;goto out;}
L6b6bc5:steps+=9;
r0=LD(u32,4,(24u+r4),7039941u);
ST(u32,4,(0u+r0),r7,7039945u);
{u32 x=LD(u32,4,r4,7039947u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,7039948u);
{u32 x=LD(u32,4,r4,7039951u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7039952u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7039953u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7039954u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7039955u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b6be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7039968u:goto L6b6be0;
case 7039979u:goto L6b6beb;
case 7039984u:goto L6b6bf0;
case 7039988u:goto L6b6bf4;
case 7039995u:goto L6b6bfb;
case 7040016u:goto L6b6c10;
case 7040023u:goto L6b6c17;
default:goto out_flags;}
L6b6be0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7039968u);r4=p;}
r6=r0;
{u32 x=r6,y=(56512727u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6b6bf0;
L6b6beb:steps+=1;
{pc=7050736u;goto out_flags;}
L6b6bf0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b6c10;
L6b6bf4:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7039988u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7039995u,7039990u);r4=p;pc=t;goto out;}
L6b6bfb:steps+=9;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,7040003u);
ST(u32,4,(8u+r7),r0,7040006u);
ST(u32,4,(12u+r7),r6,7040009u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,7040014u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7040015u);r4+=4;goto out;}
L6b6c10:steps+=2;
r1=r6;
{u32 t=7069312u,p=r4-4;ST(u32,4,p,7040023u,7040018u);r4=p;pc=t;goto out;}
L6b6c17:steps+=8;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,7040028u);
ST(u32,4,(8u+r7),r0,7040031u);
ST(u32,4,(12u+r7),r6,7040034u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,7040039u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7040040u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b6c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7040048u:goto L6b6c30;
case 7040055u:goto L6b6c37;
case 7040067u:goto L6b6c43;
case 7040076u:goto L6b6c4c;
case 7040079u:goto L6b6c4f;
default:goto out_flags;}
L6b6c30:steps+=3;
r0=LD(u32,4,(4u+r6),7040048u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b6c4f;
L6b6c37:steps+=5;
r1=LD(u32,4,(8u+r6),7040055u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7040058u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7040059u);r4=p;}
r1=r6;
{u32 t=7049968u,p=r4-4;ST(u32,4,p,7040067u,7040062u);r4=p;pc=t;goto out;}
L6b6c43:steps+=3;
r2=LD(u32,4,(4u+r6),7040067u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7040070u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7040076u,7040071u);r4=p;pc=t;goto out;}
L6b6c4c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b6c4f:steps+=4;
ST(u32,4,(4u+r6),0u,7040079u);
ST(u32,4,(8u+r6),0u,7040086u);
ST(u32,4,(12u+r6),0u,7040093u);
{pc=LD(u32,4,r4,7040100u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b6c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7040112u:goto L6b6c70;
case 7040143u:goto L6b6c8f;
default:goto out_flags;}
L6b6c70:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(12u+r4),7040115u);
ST(u8,1,(4u+r4),0u,7040119u);
r0=LD(u32,4,(4u+r4),7040124u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7040128u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7040129u);r4=p;}
r1=LD(u32,4,(20u+r4),7040130u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7040134u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7040135u);r4=p;}
r2=r6;
{u32 t=7071600u,p=r4-4;ST(u32,4,p,7040143u,7040138u);r4=p;pc=t;goto out;}
L6b6c8f:steps+=5;
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7040153u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b6cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7040192u:goto L6b6cc0;
default:goto out_flags;}
L6b6cc0:steps+=3;
ST(u32,4,(4u+r0),0u,7040192u);
ST(u32,4,(0u+r0),0u,7040199u);
{pc=LD(u32,4,r4,7040205u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b6cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7040208u:goto L6b6cd0;
default:goto out_flags;}
L6b6cd0:steps+=3;
ST(u32,4,(0u+r0),0u,7040208u);
ST(u32,4,(4u+r0),0u,7040214u);
{pc=LD(u32,4,r4,7040221u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b6ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7040224u:goto L6b6ce0;
default:goto out_flags;}
L6b6ce0:steps+=2;
r0=LD(u32,4,(0u+r0),7040224u);
{pc=LD(u32,4,r4,7040226u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b6cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7040240u:goto L6b6cf0;
case 7040273u:goto L6b6d11;
case 7040301u:goto L6b6d2d;
case 7040347u:goto L6b6d5b;
default:goto out_flags;}
L6b6cf0:steps+=2;
r0=LD(u32,4,(4u+r0),7040240u);
{pc=LD(u32,4,r4,7040243u);r4+=4;goto out;}
L6b6d11:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7040275u);r4+=4;goto out;}
L6b6d2d:steps+=4;
r0=LD(u32,4,(8765088u),7040301u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7040311u);r4+=4;goto out;}
L6b6d5b:steps+=5;
ST(u32,4,(4u+r6),r7,7040347u);
ST(u32,4,(0u+r6),8765076u,7040350u);
r0=r6;
{u32 x=LD(u32,4,r4,7040358u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7040359u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b6d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7040368u:goto L6b6d70;
case 7040390u:goto L6b6d86;
case 7040405u:goto L6b6d95;
case 7040409u:goto L6b6d99;
case 7040415u:goto L6b6d9f;
case 7040420u:goto L6b6da4;
case 7040424u:goto L6b6da8;
case 7040432u:goto L6b6db0;
case 7040437u:goto L6b6db5;
case 7040444u:goto L6b6dbc;
case 7040456u:goto L6b6dc8;
case 7040472u:goto L6b6dd8;
case 7040477u:goto L6b6ddd;
case 7040483u:goto L6b6de3;
case 7040507u:goto L6b6dfb;
case 7040511u:goto L6b6dff;
case 7040516u:goto L6b6e04;
case 7040560u:goto L6b6e30;
case 7040564u:goto L6b6e34;
case 7040571u:goto L6b6e3b;
case 7040576u:goto L6b6e40;
case 7040583u:goto L6b6e47;
default:goto out_flags;}
L6b6d70:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7040368u);r4=p;}
r0=LD(u32,4,(8765080u),7040369u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7040376u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7040377u);r4=p;}
r5=LD(u32,4,(28u+r4),7040378u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7040382u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7040383u);r4=p;}
r7=LD(u32,4,(32u+r4),7040384u);
if(zf)goto L6b6d95;
L6b6d86:steps+=5;
r1=LD(u32,4,(8765084u),7040390u);
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(!zf)goto L6b6d99;
L6b6d95:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6b6dbc;
L6b6d99:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if((cf|zf))goto L6b6da4;
L6b6d9f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7040420u,7040415u);r4=p;pc=t;goto out;}
L6b6da4:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b6db0;
L6b6da8:steps+=2;
{u32 x=r7,y=(8765076u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b6db5;
L6b6db0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7040437u,7040432u);r4=p;pc=t;goto out;}
L6b6db5:steps+=3;
r6=r5;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L6b6dbc:steps+=5;
r0=LD(u32,4,(28u+r4),7040444u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7040448u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7040449u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7040450u);r4=p;}
{u32 t=7050976u,p=r4-4;ST(u32,4,p,7040456u,7040451u);r4=p;pc=t;goto out;}
L6b6dc8:steps+=4;
r1=LD(u32,4,(8765080u),7040456u);
{u32 x=r1,y=(LD(u32,4,(8765084u),7040462u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r1;
if((cf|zf))goto L6b6de3;
L6b6dd8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7040477u,7040472u);r4=p;pc=t;goto out;}
L6b6ddd:steps+=1;
r1=LD(u32,4,(8765080u),7040477u);
L6b6de3:steps+=7;
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8765084u),7040488u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=8765076u;
r3=r0;
ST(u32,4,(36u+r4),r7,7040501u);
if(!(cf|zf))goto L6b6dff;
L6b6dfb:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b6e04;
L6b6dff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7040516u,7040511u);r4=p;pc=t;goto out;}
L6b6e04:steps+=9;
r0=LD(u32,4,(24u+r4),7040516u);
{u32 x=LD(u32,4,r4,7040520u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,7040521u);
{u32 x=LD(u32,4,r4,7040524u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7040525u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,7040526u);
{u32 x=LD(u32,4,r4,7040528u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7040529u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7040530u);r4+=20;goto out;}
L6b6e30:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b6e40;
L6b6e34:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7040564u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7040571u,7040566u);r4=p;pc=t;goto out;}
L6b6e3b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6b6e47;
L6b6e40:steps+=2;
r1=r6;
{u32 t=7069536u,p=r4-4;ST(u32,4,p,7040583u,7040578u);r4=p;pc=t;goto out;}
L6b6e47:steps+=8;
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8765080u),r0,7040588u);
ST(u32,4,(8765084u),r0,7040593u);
ST(u32,4,(8765088u),r6,7040598u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,7040606u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7040607u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b6e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7040608u:goto L6b6e60;
case 7040623u:goto L6b6e6f;
default:goto out_flags;}
L6b6e60:steps+=5;
r0=LD(u32,4,(4u+r4),7040608u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7040612u);r4=p;}
r0=LD(u32,4,(8u+r4),7040613u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7040617u);r4=p;}
{u32 t=7071776u,p=r4-4;ST(u32,4,p,7040623u,7040618u);r4=p;pc=t;goto out;}
L6b6e6f:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7040626u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b6e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7040640u:goto L6b6e80;
case 7040650u:goto L6b6e8a;
case 7040666u:goto L6b6e9a;
case 7040677u:goto L6b6ea5;
case 7040680u:goto L6b6ea8;
default:goto out_flags;}
L6b6e80:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7040640u);r4=p;}
r0=LD(u32,4,(8765080u),7040641u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b6ea8;
L6b6e8a:steps+=5;
r1=LD(u32,4,(0u+r4),7040650u);
r2=LD(u32,4,(8765084u),7040653u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7040659u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7040660u);r4=p;}
{u32 t=7071776u,p=r4-4;ST(u32,4,p,7040666u,7040661u);r4=p;pc=t;goto out;}
L6b6e9a:steps+=3;
r0=LD(u32,4,(8765080u),7040666u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7040671u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7040677u,7040672u);r4=p;pc=t;goto out;}
L6b6ea5:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b6ea8:steps+=5;
ST(u32,4,(8765080u),0u,7040680u);
ST(u32,4,(8765084u),0u,7040690u);
ST(u32,4,(8765088u),0u,7040700u);
{u32 x=LD(u32,4,r4,7040710u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7040711u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b6ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7040720u:goto L6b6ed0;
case 7040746u:goto L6b6eea;
default:goto out_flags;}
L6b6ed0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7040720u);r4=p;}
r1=LD(u32,4,(8u+r4),7040721u);
ST(u8,1,(0u+r4),0u,7040725u);
r0=LD(u32,4,(0u+r4),7040729u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7040732u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7040733u);r4=p;}
r1=LD(u32,4,(16u+r4),7040734u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7040738u);r4=p;}
r2=r6;
{u32 t=7071840u,p=r4-4;ST(u32,4,p,7040746u,7040741u);r4=p;pc=t;goto out;}
L6b6eea:steps+=5;
r0=r6;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7040756u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b6f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7040768u:goto L6b6f00;
case 7040818u:goto L6b6f32;
case 7040842u:goto L6b6f4a;
case 7040852u:goto L6b6f54;
case 7040857u:goto L6b6f59;
default:goto out_flags;}
L6b6f00:steps+=2;
r0=8765076u;
{pc=LD(u32,4,r4,7040773u);r4+=8;goto out;}
L6b6f32:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7040820u);
{pc=LD(u32,4,r4,7040822u);r4+=4;goto out;}
L6b6f4a:steps+=4;
r0=LD(u32,4,(0u+r6),7040842u);
r1=LD(u32,4,(4u+r6),7040844u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7040847u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b6f59;
L6b6f54:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7040857u,7040852u);r4=p;pc=t;goto out;}
L6b6f59:steps+=3;
r0=LD(u32,4,(4u+r6),7040857u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7040863u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b6f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7040864u:goto L6b6f60;
case 7040870u:goto L6b6f66;
case 7040874u:goto L6b6f6a;
case 7040879u:goto L6b6f6f;
default:goto out_flags;}
L6b6f60:steps+=3;
r0=LD(u32,4,(0u+r7),7040864u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b6f6a;
L6b6f66:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),7040870u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b6f6f;
L6b6f6a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7040879u,7040874u);r4=p;pc=t;goto out;}
L6b6f6f:steps+=6;
r0=LD(u32,4,(4u+r7),7040879u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7040884u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7040892u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b6f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7040896u:goto L6b6f80;
case 7040978u:goto L6b6fd2;
case 7041002u:goto L6b6fea;
case 7041012u:goto L6b6ff4;
case 7041017u:goto L6b6ff9;
default:goto out_flags;}
L6b6f80:steps+=2;
r0=LD(u32,4,(4u+r0),7040896u);
{pc=LD(u32,4,r4,7040899u);r4+=4;goto out;}
L6b6fd2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7040980u);
{pc=LD(u32,4,r4,7040982u);r4+=4;goto out;}
L6b6fea:steps+=4;
r0=LD(u32,4,(0u+r6),7041002u);
r1=LD(u32,4,(4u+r6),7041004u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7041007u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b6ff9;
L6b6ff4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7041017u,7041012u);r4=p;pc=t;goto out;}
L6b6ff9:steps+=3;
r0=LD(u32,4,(4u+r6),7041017u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7041023u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7041024u:goto L6b7000;
case 7041030u:goto L6b7006;
case 7041034u:goto L6b700a;
case 7041039u:goto L6b700f;
default:goto out_flags;}
L6b7000:steps+=3;
r0=LD(u32,4,(0u+r7),7041024u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b700a;
L6b7006:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),7041030u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b700f;
L6b700a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7041039u,7041034u);r4=p;pc=t;goto out;}
L6b700f:steps+=6;
r0=LD(u32,4,(4u+r7),7041039u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7041044u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7041052u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7041056u:goto L6b7020;
case 7041138u:goto L6b7072;
case 7041162u:goto L6b708a;
case 7041172u:goto L6b7094;
case 7041177u:goto L6b7099;
default:goto out_flags;}
L6b7020:steps+=2;
r0=LD(u32,4,(4u+r0),7041056u);
{pc=LD(u32,4,r4,7041059u);r4+=4;goto out;}
L6b7072:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7041140u);
{pc=LD(u32,4,r4,7041142u);r4+=4;goto out;}
L6b708a:steps+=4;
r0=LD(u32,4,(0u+r6),7041162u);
r1=LD(u32,4,(4u+r6),7041164u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7041167u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b7099;
L6b7094:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7041177u,7041172u);r4=p;pc=t;goto out;}
L6b7099:steps+=3;
r0=LD(u32,4,(4u+r6),7041177u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7041183u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b70a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7041184u:goto L6b70a0;
case 7041190u:goto L6b70a6;
case 7041194u:goto L6b70aa;
case 7041199u:goto L6b70af;
default:goto out_flags;}
L6b70a0:steps+=3;
r0=LD(u32,4,(0u+r7),7041184u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b70aa;
L6b70a6:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),7041190u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b70af;
L6b70aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7041199u,7041194u);r4=p;pc=t;goto out;}
L6b70af:steps+=6;
r0=LD(u32,4,(4u+r7),7041199u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7041204u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7041212u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b70c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7041216u:goto L6b70c0;
case 7041298u:goto L6b7112;
case 7041322u:goto L6b712a;
case 7041332u:goto L6b7134;
case 7041337u:goto L6b7139;
default:goto out_flags;}
L6b70c0:steps+=2;
r0=LD(u32,4,(4u+r0),7041216u);
{pc=LD(u32,4,r4,7041219u);r4+=4;goto out;}
L6b7112:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7041300u);
{pc=LD(u32,4,r4,7041302u);r4+=4;goto out;}
L6b712a:steps+=4;
r0=LD(u32,4,(0u+r6),7041322u);
r1=LD(u32,4,(4u+r6),7041324u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7041327u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b7139;
L6b7134:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7041337u,7041332u);r4=p;pc=t;goto out;}
L6b7139:steps+=3;
r0=LD(u32,4,(4u+r6),7041337u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7041343u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7041344u:goto L6b7140;
case 7041350u:goto L6b7146;
case 7041354u:goto L6b714a;
case 7041359u:goto L6b714f;
default:goto out_flags;}
L6b7140:steps+=3;
r0=LD(u32,4,(0u+r7),7041344u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b714a;
L6b7146:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),7041350u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b714f;
L6b714a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7041359u,7041354u);r4=p;pc=t;goto out;}
L6b714f:steps+=6;
r0=LD(u32,4,(4u+r7),7041359u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7041364u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7041372u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7041376u:goto L6b7160;
case 7041458u:goto L6b71b2;
case 7041482u:goto L6b71ca;
case 7041492u:goto L6b71d4;
case 7041497u:goto L6b71d9;
default:goto out_flags;}
L6b7160:steps+=2;
r0=LD(u32,4,(4u+r0),7041376u);
{pc=LD(u32,4,r4,7041379u);r4+=4;goto out;}
L6b71b2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7041460u);
{pc=LD(u32,4,r4,7041462u);r4+=4;goto out;}
L6b71ca:steps+=4;
r0=LD(u32,4,(0u+r6),7041482u);
r1=LD(u32,4,(4u+r6),7041484u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7041487u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b71d9;
L6b71d4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7041497u,7041492u);r4=p;pc=t;goto out;}
L6b71d9:steps+=3;
r0=LD(u32,4,(4u+r6),7041497u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7041503u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b71e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7041504u:goto L6b71e0;
case 7041510u:goto L6b71e6;
case 7041514u:goto L6b71ea;
case 7041519u:goto L6b71ef;
default:goto out_flags;}
L6b71e0:steps+=3;
r0=LD(u32,4,(0u+r7),7041504u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b71ea;
L6b71e6:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),7041510u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b71ef;
L6b71ea:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7041519u,7041514u);r4=p;pc=t;goto out;}
L6b71ef:steps+=6;
r0=LD(u32,4,(4u+r7),7041519u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7041524u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7041532u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7041536u:goto L6b7200;
default:goto out_flags;}
L6b7200:steps+=2;
r0=LD(u32,4,(4u+r0),7041536u);
{pc=LD(u32,4,r4,7041539u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7041552u:goto L6b7210;
case 7041579u:goto L6b722b;
default:goto out_flags;}
L6b7210:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7041552u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7041555u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7041557u);r4=p;}
ST(u32,4,(24u+r6),15u,7041558u);
ST(u32,4,(20u+r6),r3,7041565u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7041568u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),7041571u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7041579u,7041574u);r4=p;pc=t;goto out;}
L6b722b:steps+=9;
ST(u32,4,(28u+r6),r3,7041579u);
ST(u32,4,(32u+r6),r3,7041582u);
r1=LD(u32,4,(4u+r7),7041585u);
ST(u32,4,(32u+r6),r1,7041588u);
r2=LD(u32,4,(0u+r7),7041591u);
ST(u32,4,(28u+r6),r2,7041593u);
r0=r6;
{u32 x=LD(u32,4,r4,7041598u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7041599u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7041600u:goto L6b7240;
default:goto out_flags;}
L6b7240:steps+=3;
ST(u32,4,(0u+r0),0u,7041600u);
ST(u32,4,(4u+r0),0u,7041606u);
{pc=LD(u32,4,r4,7041613u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7041616u:goto L6b7250;
default:goto out_flags;}
L6b7250:steps+=2;
r0=LD(u32,4,(0u+r0),7041616u);
{pc=LD(u32,4,r4,7041618u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7041632u:goto L6b7260;
case 7041670u:goto L6b7286;
case 7041675u:goto L6b728b;
case 7041709u:goto L6b72ad;
case 7041724u:goto L6b72bc;
case 7041729u:goto L6b72c1;
case 7041734u:goto L6b72c6;
case 7041754u:goto L6b72da;
default:goto out_flags;}
L6b7260:steps+=2;
r0=LD(u32,4,(4u+r0),7041632u);
{pc=LD(u32,4,r4,7041635u);r4+=4;goto out;}
L6b7286:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7041675u,7041670u);r4=p;pc=t;goto out;}
L6b728b:steps+=4;
ST(u32,4,(0u+r6),8765076u,7041675u);
ST(u32,4,(4u+r6),r7,7041681u);
r0=r6;
{pc=LD(u32,4,r4,7041686u);r4+=4;goto out;}
L6b72ad:steps+=6;
r0=LD(u32,4,(4u+r6),7041709u);
r1=LD(u32,4,(0u+r6),7041712u);
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7041719u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b72c1;
L6b72bc:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7041724u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b72c6;
L6b72c1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7041734u,7041729u);r4=p;pc=t;goto out;}
L6b72c6:steps+=4;
{u32 x=LD(u32,4,(4u+r6),7041734u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7041734u);}
r0=r6;
{u32 x=LD(u32,4,r4,7041739u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7041740u);r4+=4;goto out;}
L6b72da:steps+=4;
r0=LD(u32,4,(12u+r0),7041754u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7041762u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b72f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7041776u:goto L6b72f0;
case 7041791u:goto L6b72ff;
case 7041796u:goto L6b7304;
case 7041825u:goto L6b7321;
default:goto out_flags;}
L6b72f0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7041776u);r4=p;}
r3=LD(u32,4,(8u+r7),7041777u);
{u32 x=LD(u32,4,(4u+r7),7041780u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7041783u);
if((cf|zf))goto L6b7304;
L6b72ff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7041796u,7041791u);r4=p;pc=t;goto out;}
L6b7304:steps+=5;
ST(u32,4,(4u+r6),r3,7041796u);
ST(u32,4,(0u+r6),r7,7041799u);
r0=r6;
{u32 x=LD(u32,4,r4,7041803u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7041804u);r4+=4;goto out;}
L6b7321:steps+=8;
r0=LD(u32,4,(8u+r0),7041825u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7041842u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7041856u:goto L6b7340;
case 7041874u:goto L6b7352;
case 7041886u:goto L6b735e;
case 7041890u:goto L6b7362;
case 7041894u:goto L6b7366;
case 7041899u:goto L6b736b;
case 7041903u:goto L6b736f;
case 7041907u:goto L6b7373;
case 7041912u:goto L6b7378;
case 7041921u:goto L6b7381;
case 7041937u:goto L6b7391;
case 7041945u:goto L6b7399;
case 7041950u:goto L6b739e;
case 7041962u:goto L6b73aa;
case 7041967u:goto L6b73af;
case 7041972u:goto L6b73b4;
case 7042014u:goto L6b73de;
case 7042018u:goto L6b73e2;
case 7042025u:goto L6b73e9;
case 7042044u:goto L6b73fc;
case 7042051u:goto L6b7403;
case 7042112u:goto L6b7440;
default:goto out_flags;}
L6b7340:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7041856u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7041857u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7041858u);r4=p;}
r5=LD(u32,4,(24u+r4),7041859u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7041863u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7041866u);r4=p;}
r7=LD(u32,4,(4u+r6),7041867u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b735e;
L6b7352:steps+=5;
r0=LD(u32,4,(8u+r6),7041874u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L6b7362;
L6b735e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6b7381;
L6b7362:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6b736b;
L6b7366:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7041899u,7041894u);r4=p;pc=t;goto out;}
L6b736b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b7373;
L6b736f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b7378;
L6b7373:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7041912u,7041907u);r4=p;pc=t;goto out;}
L6b7378:steps+=3;
r3=LD(u32,4,(36u+r4),7041912u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L6b7381:steps+=6;
r2=LD(u32,4,(36u+r4),7041921u);
r0=LD(u32,4,(28u+r4),7041925u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7041929u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7041930u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7041931u);r4=p;}
{u32 t=7052656u,p=r4-4;ST(u32,4,p,7041937u,7041932u);r4=p;pc=t;goto out;}
L6b7391:steps+=3;
r7=LD(u32,4,(4u+r6),7041937u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),7041940u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6b739e;
L6b7399:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7041950u,7041945u);r4=p;pc=t;goto out;}
L6b739e:steps+=4;
ST(u32,4,(36u+r4),r7,7041950u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),7041957u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b73af;
L6b73aa:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),7041962u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b73b4;
L6b73af:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7041972u,7041967u);r4=p;pc=t;goto out;}
L6b73b4:steps+=9;
r0=LD(u32,4,(24u+r4),7041972u);
ST(u32,4,(4u+r0),r7,7041976u);
{u32 x=LD(u32,4,r4,7041979u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,7041980u);
{u32 x=LD(u32,4,r4,7041982u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7041983u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7041984u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7041985u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7041986u);r4+=20;goto out;}
L6b73de:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b73fc;
L6b73e2:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7042018u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7042025u,7042020u);r4=p;pc=t;goto out;}
L6b73e9:steps+=8;
ST(u32,4,(4u+r7),r0,7042025u);
ST(u32,4,(8u+r7),r0,7042028u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,7042034u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,7042042u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7042043u);r4+=4;goto out;}
L6b73fc:steps+=2;
r1=r6;
{u32 t=7069728u,p=r4-4;ST(u32,4,p,7042051u,7042046u);r4=p;pc=t;goto out;}
L6b7403:steps+=7;
ST(u32,4,(4u+r7),r0,7042051u);
ST(u32,4,(8u+r7),r0,7042054u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,7042060u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,7042065u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7042066u);r4+=4;goto out;}
L6b7440:steps+=4;
ST(u32,4,(4u+r6),0u,7042112u);
ST(u32,4,(8u+r6),0u,7042119u);
ST(u32,4,(12u+r6),0u,7042126u);
{pc=LD(u32,4,r4,7042133u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7042144u:goto L6b7460;
case 7042152u:goto L6b7468;
case 7042160u:goto L6b7470;
case 7042174u:goto L6b747e;
case 7042175u:goto L6b747f;
default:goto out_flags;}
L6b7460:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r7;
if((cf|zf))goto L6b747f;
L6b7468:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7042152u);r4=p;}
r4=(0u+r4);
L6b7470:steps+=6;
r3=LD(u32,4,(0u+r2),7042160u);
ST(u32,4,(0u+r1),r3,7042162u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7042160u;goto out_flags;}goto L6b7470;}
L6b747e:steps+=1;
{u32 x=LD(u32,4,r4,7042174u);r4+=4;r3=x;}
L6b747f:steps+=2;
r0=(0u+r7+(r6<<2));
{pc=LD(u32,4,r4,7042178u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b74b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7042224u:goto L6b74b0;
default:goto out_flags;}
L6b74b0:steps+=3;
ST(u32,4,(0u+r0),0u,7042224u);
ST(u32,4,(4u+r0),0u,7042230u);
{pc=LD(u32,4,r4,7042237u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b74c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7042240u:goto L6b74c0;
case 7042247u:goto L6b74c7;
default:goto out_flags;}
L6b74c0:steps+=3;
r0=LD(u32,4,(4u+r4),7042240u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7042244u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,7042247u,7042245u);r4=p;pc=t;goto out;}
L6b74c7:steps+=2;
{u32 x=LD(u32,4,r4,7042247u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7042248u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b74e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7042272u:goto L6b74e0;
default:goto out_flags;}
L6b74e0:steps+=2;
{u32 x=r0,y=(45u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7042275u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7042304u:goto L6b7500;
default:goto out_flags;}
L6b7500:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7042307u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7042320u:goto L6b7510;
default:goto out_flags;}
L6b7510:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7042323u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7042336u:goto L6b7520;
default:goto out_flags;}
L6b7520:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7042339u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7042352u:goto L6b7530;
default:goto out_flags;}
L6b7530:steps+=5;
r2=LD(u32,4,(4u+r1),7042352u);
r2=LD(u32,4,(0u+r2),7042355u);
ST(u32,4,(4u+r0),r2,7042357u);
ST(u32,4,(0u+r0),r1,7042360u);
{pc=LD(u32,4,r4,7042362u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7042368u:goto L6b7540;
default:goto out_flags;}
L6b7540:steps+=2;
r0=LD(u32,4,(8u+r0),7042368u);
{pc=LD(u32,4,r4,7042371u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7042384u:goto L6b7550;
case 7042421u:goto L6b7575;
case 7042432u:goto L6b7580;
case 7042437u:goto L6b7585;
case 7042440u:goto L6b7588;
case 7042455u:goto L6b7597;
case 7042468u:goto L6b75a4;
case 7042472u:goto L6b75a8;
case 7042475u:goto L6b75ab;
case 7042481u:goto L6b75b1;
case 7042485u:goto L6b75b5;
case 7042499u:goto L6b75c3;
case 7042506u:goto L6b75ca;
case 7042523u:goto L6b75db;
case 7042550u:goto L6b75f6;
case 7042559u:goto L6b75ff;
case 7042563u:goto L6b7603;
case 7042575u:goto L6b760f;
case 7042580u:goto L6b7614;
case 7042583u:goto L6b7617;
case 7042596u:goto L6b7624;
case 7042600u:goto L6b7628;
case 7042622u:goto L6b763e;
case 7042649u:goto L6b7659;
default:goto out_flags;}
L6b7550:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r4),7042387u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7042391u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7042392u);r4=p;}
r5=LD(u32,4,(24u+r4),7042393u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7042397u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7042398u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r2),7042401u);
r6=LD(u32,4,(4u+r0),7042404u);
{u32 x=LD(u8,1,(45u+r6),7042407u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r0>>0)&255u),7042415u);
if(!zf)goto L6b75b5;
L6b7575:steps+=4;
{u32 x=LD(u32,4,(36u+r6),7042421u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),7042425u);
r3=r6;
if(cf)goto L6b7585;
L6b7580:steps+=2;
r0=LD(u32,4,(16u+r6),7042432u);
goto L6b7588;
L6b7585:steps+=1;
r0=(16u+r6);
L6b7588:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7042440u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7042441u);r4=p;}
r0=LD(u32,4,(20u+r7),7042442u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7042445u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7042446u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7042455u,7042450u);r4=p;pc=t;goto out;}
L6b7597:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r0>>0)&255u),7042462u);
if(zf)goto L6b75a8;
L6b75a4:steps+=2;
r6=LD(u32,4,(0u+r6),7042468u);
goto L6b75ab;
L6b75a8:steps+=1;
r6=LD(u32,4,(8u+r6),7042472u);
L6b75ab:steps+=2;
{u32 x=LD(u8,1,(45u+r6),7042475u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7042421u;goto out_flags;}goto L6b7575;}
L6b75b1:steps+=1;
r2=LD(u32,4,(28u+r4),7042481u);
L6b75b5:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
ST(u32,4,(20u+r4),r6,7042489u);
ST(u32,4,(16u+r4),r2,7042493u);
if(zf)goto L6b7603;
L6b75c3:steps+=3;
r1=LD(u32,4,(4u+r2),7042499u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),7042502u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b75f6;
L6b75ca:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7042506u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7042507u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7042513u);r4=p;}
r1=r3;
r7=r2;
{u32 t=7042944u,p=r4-4;ST(u32,4,p,7042523u,7042518u);r4=p;pc=t;goto out;}
L6b75db:steps+=12;
r1=LD(u32,4,(0u+r0),7042523u);
r2=LD(u32,4,(4u+r0),7042525u);
{u32 x=LD(u32,4,r4,7042528u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7042529u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,7042530u);
ST(u32,4,(4u+r5),r2,7042533u);
ST(u8,1,(8u+r5),1u,7042536u);
r0=r5;
{u32 x=LD(u32,4,r4,7042542u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7042543u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7042547u);r4+=12;goto out;}
L6b75f6:steps+=2;
r6=(16u+r4);
{u32 t=7065376u,p=r4-4;ST(u32,4,p,7042559u,7042554u);r4=p;pc=t;goto out;}
L6b75ff:steps+=1;
r6=LD(u32,4,(20u+r4),7042559u);
L6b7603:steps+=4;
{u32 x=LD(u32,4,(24u+r7),7042563u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),7042567u);
r1=(12u+r6);
if(cf)goto L6b7614;
L6b760f:steps+=2;
r0=LD(u32,4,(4u+r7),7042575u);
goto L6b7617;
L6b7614:steps+=1;
r0=(4u+r7);
L6b7617:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7042583u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7042584u);r4=p;}
r0=LD(u32,4,(20u+r1),7042585u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7042588u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7042589u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7042596u,7042591u);r4=p;pc=t;goto out;}
L6b7624:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b7659;
L6b7628:steps+=8;
r1=LD(u32,4,(32u+r4),7042600u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7042604u);r4=p;}
r7=LD(u32,4,(32u+r4),7042605u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7042609u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7042614u);r4=p;}
r1=r3;
{u32 t=7042944u,p=r4-4;ST(u32,4,p,7042622u,7042617u);r4=p;pc=t;goto out;}
L6b763e:steps+=12;
r1=LD(u32,4,(0u+r0),7042622u);
r2=LD(u32,4,(4u+r0),7042624u);
{u32 x=LD(u32,4,r4,7042627u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7042628u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,7042629u);
ST(u32,4,(4u+r5),r2,7042632u);
ST(u8,1,(8u+r5),1u,7042635u);
r0=r5;
{u32 x=LD(u32,4,r4,7042641u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7042642u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7042646u);r4+=12;goto out;}
L6b7659:steps+=11;
r0=LD(u32,4,(16u+r4),7042649u);
{u32 x=LD(u32,4,r4,7042653u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,7042654u);
ST(u32,4,(0u+r5),r0,7042657u);
{u32 x=LD(u32,4,r4,7042660u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,7042661u);
r0=r5;
{u32 x=LD(u32,4,r4,7042667u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7042668u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7042672u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
