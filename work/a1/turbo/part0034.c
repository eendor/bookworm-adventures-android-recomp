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
u32 a1_f497070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4812912u:goto L497070;
case 4812969u:goto L4970a9;
case 4812976u:goto L4970b0;
case 4812991u:goto L4970bf;
case 4813006u:goto L4970ce;
case 4813012u:goto L4970d4;
case 4813016u:goto L4970d8;
case 4813048u:goto L4970f8;
case 4813057u:goto L497101;
case 4813074u:goto L497112;
case 4813108u:goto L497134;
case 4813117u:goto L49713d;
case 4813130u:goto L49714a;
case 4813167u:goto L49716f;
case 4813178u:goto L49717a;
case 4813188u:goto L497184;
case 4813191u:goto L497187;
case 4813213u:goto L49719d;
case 4813223u:goto L4971a7;
case 4813226u:goto L4971aa;
case 4813229u:goto L4971ad;
default:goto out_flags;}
L497070:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4812912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4812918u);r4=p;}
{u32 x=7931883u,p=r4-4;ST(u32,4,p,x,4812920u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4812925u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4812931u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4812935u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4812936u);r4=p;}
r0=LD(u32,4,(8474856u),4812937u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4812944u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4812949u);
r0=LD(u32,4,(8u+r5),4812955u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4812960u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4971ad;
L4970a9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4812969u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4812976u,4812971u);r4=p;pc=t;goto out;}
L4970b0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4812979u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4812985u);
if(zf)goto L4970d4;
L4970bf:steps+=6;
r1=LD(u32,4,(16u+r5),4812991u);
r2=LD(u32,4,(12u+r5),4812994u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4812997u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4812998u);r4=p;}
r6=r0;
{u32 t=4815904u,p=r4-4;ST(u32,4,p,4813006u,4813001u);r4=p;pc=t;goto out;}
L4970ce:steps+=2;
ST(u32,4,(16u+r4),r0,4813006u);
goto L4970d8;
L4970d4:steps+=1;
ST(u32,4,(16u+r4),r3,4813012u);
L4970d8:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4813016u);
r0=8067268u;
ST(u32,4,(72u+r4),15u,4813029u);
ST(u32,4,(68u+r4),r3,4813037u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4813041u);
r2=(1u+r0);
L4970f8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4813048u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4813048u;goto out_flags;}goto L4970f8;}
L497101:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4813059u);r4=p;}
{u32 x=8067268u,p=r4-4;ST(u32,4,p,x,4813060u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4813074u,4813069u);r4=p;pc=t;goto out;}
L497112:steps+=8;
r0=LD(u32,4,(8u+r5),4813074u);
ST(u32,4,(88u+r4),1u,4813077u);
r1=LD(u32,4,(0u+r0),4813085u);
r0=r1;
ST(u32,4,(44u+r4),15u,4813089u);
ST(u32,4,(40u+r4),r3,4813097u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4813101u);
r6=(1u+r0);
L497134:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4813108u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4813108u;goto out_flags;}goto L497134;}
L49713d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4813119u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4813120u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4813130u,4813125u);r4=p;pc=t;goto out;}
L49714a:steps+=11;
ST(u8,1,(88u+r4),2u,4813130u);
r1=LD(u32,4,(16u+r4),4813135u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4813139u);r4=p;}
r1=LD(u32,4,(8547524u),4813140u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4813146u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4813155u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4813160u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4813161u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4813167u,4813162u);r4=p;pc=t;goto out;}
L49716f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4813172u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L497187;
L49717a:steps+=3;
r2=LD(u32,4,(24u+r4),4813178u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4813182u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4813188u,4813183u);r4=p;pc=t;goto out;}
L497184:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L497187:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4813191u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4813195u);
ST(u32,4,(40u+r4),r3,4813203u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4813207u);
if(cf)goto L4971aa;
L49719d:steps+=3;
r0=LD(u32,4,(52u+r4),4813213u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4813217u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4813223u,4813218u);r4=p;pc=t;goto out;}
L4971a7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4971aa:steps+=1;
r0=LD(u32,4,(8u+r5),4813226u);
L4971ad:steps+=8;
r1=LD(u32,4,(80u+r4),4813229u);
ST(u32,4,(0u+X->fs),r1,4813233u);
{u32 x=LD(u32,4,r4,4813240u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4813241u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4813242u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4813245u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4813246u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4971d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4813264u:goto L4971d0;
case 4813321u:goto L497209;
case 4813328u:goto L497210;
case 4813343u:goto L49721f;
case 4813358u:goto L49722e;
case 4813367u:goto L497237;
case 4813371u:goto L49723b;
case 4813400u:goto L497258;
case 4813409u:goto L497261;
case 4813422u:goto L49726e;
case 4813456u:goto L497290;
case 4813465u:goto L497299;
case 4813478u:goto L4972a6;
case 4813514u:goto L4972ca;
case 4813525u:goto L4972d5;
case 4813535u:goto L4972df;
case 4813538u:goto L4972e2;
case 4813560u:goto L4972f8;
case 4813570u:goto L497302;
case 4813573u:goto L497305;
case 4813596u:goto L49731c;
default:goto out_flags;}
L4971d0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4813264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4813270u);r4=p;}
{u32 x=7931819u,p=r4-4;ST(u32,4,p,x,4813272u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4813277u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4813283u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4813287u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4813288u);r4=p;}
r0=LD(u32,4,(8474856u),4813289u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4813296u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4813301u);
r6=LD(u32,4,(8u+r5),4813307u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),4813312u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49731c;
L497209:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4813321u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4813328u,4813323u);r4=p;pc=t;goto out;}
L497210:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4813331u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4813337u);
if(zf)goto L497237;
L49721f:steps+=6;
r1=LD(u32,4,(16u+r5),4813343u);
r2=LD(u32,4,(12u+r5),4813346u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4813349u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4813350u);r4=p;}
r6=r0;
{u32 t=4816000u,p=r4-4;ST(u32,4,p,4813358u,4813353u);r4=p;pc=t;goto out;}
L49722e:steps+=3;
r6=LD(u32,4,(8u+r5),4813358u);
ST(u32,4,(16u+r4),r0,4813361u);
goto L49723b;
L497237:steps+=1;
ST(u32,4,(16u+r4),r3,4813367u);
L49723b:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4813371u);
r0=r7;
ST(u32,4,(72u+r4),15u,4813381u);
ST(u32,4,(68u+r4),r3,4813389u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4813393u);
r2=(1u+r0);
L497258:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4813400u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4813400u;goto out_flags;}goto L497258;}
L497261:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4813411u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4813412u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4813422u,4813417u);r4=p;pc=t;goto out;}
L49726e:steps+=8;
ST(u32,4,(88u+r4),1u,4813422u);
r1=LD(u32,4,(0u+r6),4813430u);
r0=r1;
ST(u32,4,(44u+r4),15u,4813434u);
ST(u32,4,(40u+r4),r3,4813442u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4813446u);
r6=(1u+r0);
r1=(0u+r1);
L497290:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4813456u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4813456u;goto out_flags;}goto L497290;}
L497299:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4813467u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4813468u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4813478u,4813473u);r4=p;pc=t;goto out;}
L4972a6:steps+=11;
ST(u8,1,(88u+r4),2u,4813478u);
r0=LD(u32,4,(16u+r4),4813483u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4813487u);r4=p;}
r0=LD(u32,4,(8547524u),4813488u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4813493u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4813502u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4813507u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4813508u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4813514u,4813509u);r4=p;pc=t;goto out;}
L4972ca:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4813519u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4972e2;
L4972d5:steps+=3;
r1=LD(u32,4,(24u+r4),4813525u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4813529u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4813535u,4813530u);r4=p;pc=t;goto out;}
L4972df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4972e2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4813538u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4813542u);
ST(u32,4,(40u+r4),r3,4813550u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4813554u);
if(cf)goto L497305;
L4972f8:steps+=3;
r2=LD(u32,4,(52u+r4),4813560u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4813564u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4813570u,4813565u);r4=p;pc=t;goto out;}
L497302:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L497305:steps+=9;
r0=LD(u32,4,(8u+r5),4813573u);
r1=LD(u32,4,(80u+r4),4813576u);
ST(u32,4,(0u+X->fs),r1,4813580u);
{u32 x=LD(u32,4,r4,4813587u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4813588u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4813589u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4813592u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4813593u);r4+=16;goto out;}
L49731c:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),4813598u);
ST(u32,4,(0u+X->fs),r1,4813602u);
{u32 x=LD(u32,4,r4,4813609u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4813610u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4813611u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4813614u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4813615u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4813632u:goto L497340;
case 4813689u:goto L497379;
case 4813696u:goto L497380;
case 4813711u:goto L49738f;
case 4813726u:goto L49739e;
case 4813735u:goto L4973a7;
case 4813739u:goto L4973ab;
case 4813768u:goto L4973c8;
case 4813777u:goto L4973d1;
case 4813790u:goto L4973de;
case 4813824u:goto L497400;
case 4813833u:goto L497409;
case 4813846u:goto L497416;
case 4813882u:goto L49743a;
case 4813893u:goto L497445;
case 4813903u:goto L49744f;
case 4813906u:goto L497452;
case 4813928u:goto L497468;
case 4813938u:goto L497472;
case 4813941u:goto L497475;
case 4813964u:goto L49748c;
default:goto out_flags;}
L497340:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4813632u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4813638u);r4=p;}
{u32 x=7931755u,p=r4-4;ST(u32,4,p,x,4813640u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4813645u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4813651u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4813655u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4813656u);r4=p;}
r0=LD(u32,4,(8474856u),4813657u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4813664u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4813669u);
r6=LD(u32,4,(8u+r5),4813675u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),4813680u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49748c;
L497379:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4813689u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4813696u,4813691u);r4=p;pc=t;goto out;}
L497380:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4813699u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4813705u);
if(zf)goto L4973a7;
L49738f:steps+=6;
r1=LD(u32,4,(16u+r5),4813711u);
r2=LD(u32,4,(12u+r5),4813714u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4813717u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4813718u);r4=p;}
r6=r0;
{u32 t=4816096u,p=r4-4;ST(u32,4,p,4813726u,4813721u);r4=p;pc=t;goto out;}
L49739e:steps+=3;
r6=LD(u32,4,(8u+r5),4813726u);
ST(u32,4,(16u+r4),r0,4813729u);
goto L4973ab;
L4973a7:steps+=1;
ST(u32,4,(16u+r4),r3,4813735u);
L4973ab:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4813739u);
r0=r7;
ST(u32,4,(72u+r4),15u,4813749u);
ST(u32,4,(68u+r4),r3,4813757u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4813761u);
r2=(1u+r0);
L4973c8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4813768u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4813768u;goto out_flags;}goto L4973c8;}
L4973d1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4813779u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4813780u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4813790u,4813785u);r4=p;pc=t;goto out;}
L4973de:steps+=8;
ST(u32,4,(88u+r4),1u,4813790u);
r1=LD(u32,4,(0u+r6),4813798u);
r0=r1;
ST(u32,4,(44u+r4),15u,4813802u);
ST(u32,4,(40u+r4),r3,4813810u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4813814u);
r6=(1u+r0);
r1=(0u+r1);
L497400:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4813824u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4813824u;goto out_flags;}goto L497400;}
L497409:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4813835u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4813836u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4813846u,4813841u);r4=p;pc=t;goto out;}
L497416:steps+=11;
ST(u8,1,(88u+r4),2u,4813846u);
r0=LD(u32,4,(16u+r4),4813851u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4813855u);r4=p;}
r0=LD(u32,4,(8547524u),4813856u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4813861u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4813870u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4813875u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4813876u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4813882u,4813877u);r4=p;pc=t;goto out;}
L49743a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4813887u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L497452;
L497445:steps+=3;
r1=LD(u32,4,(24u+r4),4813893u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4813897u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4813903u,4813898u);r4=p;pc=t;goto out;}
L49744f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L497452:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4813906u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4813910u);
ST(u32,4,(40u+r4),r3,4813918u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4813922u);
if(cf)goto L497475;
L497468:steps+=3;
r2=LD(u32,4,(52u+r4),4813928u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4813932u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4813938u,4813933u);r4=p;pc=t;goto out;}
L497472:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L497475:steps+=9;
r0=LD(u32,4,(8u+r5),4813941u);
r1=LD(u32,4,(80u+r4),4813944u);
ST(u32,4,(0u+X->fs),r1,4813948u);
{u32 x=LD(u32,4,r4,4813955u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4813956u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4813957u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4813960u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4813961u);r4+=16;goto out;}
L49748c:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),4813966u);
ST(u32,4,(0u+X->fs),r1,4813970u);
{u32 x=LD(u32,4,r4,4813977u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4813978u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4813979u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4813982u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4813983u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4974b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4814000u:goto L4974b0;
case 4814057u:goto L4974e9;
case 4814064u:goto L4974f0;
case 4814079u:goto L4974ff;
case 4814094u:goto L49750e;
case 4814100u:goto L497514;
case 4814104u:goto L497518;
case 4814136u:goto L497538;
case 4814145u:goto L497541;
case 4814162u:goto L497552;
case 4814196u:goto L497574;
case 4814205u:goto L49757d;
case 4814218u:goto L49758a;
case 4814255u:goto L4975af;
case 4814266u:goto L4975ba;
case 4814276u:goto L4975c4;
case 4814279u:goto L4975c7;
case 4814301u:goto L4975dd;
case 4814311u:goto L4975e7;
case 4814314u:goto L4975ea;
case 4814317u:goto L4975ed;
default:goto out_flags;}
L4974b0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4814000u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4814006u);r4=p;}
{u32 x=7931691u,p=r4-4;ST(u32,4,p,x,4814008u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4814013u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4814019u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4814023u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4814024u);r4=p;}
r0=LD(u32,4,(8474856u),4814025u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4814032u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4814037u);
r0=LD(u32,4,(8u+r5),4814043u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4814048u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4975ed;
L4974e9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4814057u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4814064u,4814059u);r4=p;pc=t;goto out;}
L4974f0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4814067u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4814073u);
if(zf)goto L497514;
L4974ff:steps+=6;
r1=LD(u32,4,(16u+r5),4814079u);
r2=LD(u32,4,(12u+r5),4814082u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814085u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4814086u);r4=p;}
r6=r0;
{u32 t=4816192u,p=r4-4;ST(u32,4,p,4814094u,4814089u);r4=p;pc=t;goto out;}
L49750e:steps+=2;
ST(u32,4,(16u+r4),r0,4814094u);
goto L497518;
L497514:steps+=1;
ST(u32,4,(16u+r4),r3,4814100u);
L497518:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4814104u);
r0=8067300u;
ST(u32,4,(72u+r4),15u,4814117u);
ST(u32,4,(68u+r4),r3,4814125u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4814129u);
r2=(1u+r0);
L497538:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4814136u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4814136u;goto out_flags;}goto L497538;}
L497541:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4814147u);r4=p;}
{u32 x=8067300u,p=r4-4;ST(u32,4,p,x,4814148u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4814162u,4814157u);r4=p;pc=t;goto out;}
L497552:steps+=8;
r0=LD(u32,4,(8u+r5),4814162u);
ST(u32,4,(88u+r4),1u,4814165u);
r1=LD(u32,4,(0u+r0),4814173u);
r0=r1;
ST(u32,4,(44u+r4),15u,4814177u);
ST(u32,4,(40u+r4),r3,4814185u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4814189u);
r6=(1u+r0);
L497574:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4814196u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4814196u;goto out_flags;}goto L497574;}
L49757d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4814207u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814208u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4814218u,4814213u);r4=p;pc=t;goto out;}
L49758a:steps+=11;
ST(u8,1,(88u+r4),2u,4814218u);
r1=LD(u32,4,(16u+r4),4814223u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814227u);r4=p;}
r1=LD(u32,4,(8547524u),4814228u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4814234u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4814243u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4814248u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814249u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4814255u,4814250u);r4=p;pc=t;goto out;}
L4975af:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4814260u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4975c7;
L4975ba:steps+=3;
r2=LD(u32,4,(24u+r4),4814266u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4814270u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4814276u,4814271u);r4=p;pc=t;goto out;}
L4975c4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4975c7:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4814279u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4814283u);
ST(u32,4,(40u+r4),r3,4814291u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4814295u);
if(cf)goto L4975ea;
L4975dd:steps+=3;
r0=LD(u32,4,(52u+r4),4814301u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4814305u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4814311u,4814306u);r4=p;pc=t;goto out;}
L4975e7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4975ea:steps+=1;
r0=LD(u32,4,(8u+r5),4814314u);
L4975ed:steps+=8;
r1=LD(u32,4,(80u+r4),4814317u);
ST(u32,4,(0u+X->fs),r1,4814321u);
{u32 x=LD(u32,4,r4,4814328u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4814329u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4814330u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4814333u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4814334u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4814352u:goto L497610;
case 4814409u:goto L497649;
case 4814416u:goto L497650;
case 4814431u:goto L49765f;
case 4814446u:goto L49766e;
case 4814452u:goto L497674;
case 4814456u:goto L497678;
case 4814488u:goto L497698;
case 4814497u:goto L4976a1;
case 4814514u:goto L4976b2;
case 4814548u:goto L4976d4;
case 4814557u:goto L4976dd;
case 4814570u:goto L4976ea;
case 4814607u:goto L49770f;
case 4814618u:goto L49771a;
case 4814628u:goto L497724;
case 4814631u:goto L497727;
case 4814653u:goto L49773d;
case 4814663u:goto L497747;
case 4814666u:goto L49774a;
case 4814669u:goto L49774d;
default:goto out_flags;}
L497610:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4814352u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4814358u);r4=p;}
{u32 x=7931627u,p=r4-4;ST(u32,4,p,x,4814360u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4814365u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4814371u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4814375u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4814376u);r4=p;}
r0=LD(u32,4,(8474856u),4814377u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4814384u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4814389u);
r0=LD(u32,4,(8u+r5),4814395u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4814400u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49774d;
L497649:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4814409u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4814416u,4814411u);r4=p;pc=t;goto out;}
L497650:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4814419u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4814425u);
if(zf)goto L497674;
L49765f:steps+=6;
r1=LD(u32,4,(16u+r5),4814431u);
r2=LD(u32,4,(12u+r5),4814434u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814437u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4814438u);r4=p;}
r6=r0;
{u32 t=4816288u,p=r4-4;ST(u32,4,p,4814446u,4814441u);r4=p;pc=t;goto out;}
L49766e:steps+=2;
ST(u32,4,(16u+r4),r0,4814446u);
goto L497678;
L497674:steps+=1;
ST(u32,4,(16u+r4),r3,4814452u);
L497678:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4814456u);
r0=8067344u;
ST(u32,4,(72u+r4),15u,4814469u);
ST(u32,4,(68u+r4),r3,4814477u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4814481u);
r2=(1u+r0);
L497698:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4814488u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4814488u;goto out_flags;}goto L497698;}
L4976a1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4814499u);r4=p;}
{u32 x=8067344u,p=r4-4;ST(u32,4,p,x,4814500u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4814514u,4814509u);r4=p;pc=t;goto out;}
L4976b2:steps+=8;
r0=LD(u32,4,(8u+r5),4814514u);
ST(u32,4,(88u+r4),1u,4814517u);
r1=LD(u32,4,(0u+r0),4814525u);
r0=r1;
ST(u32,4,(44u+r4),15u,4814529u);
ST(u32,4,(40u+r4),r3,4814537u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4814541u);
r6=(1u+r0);
L4976d4:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4814548u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4814548u;goto out_flags;}goto L4976d4;}
L4976dd:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4814559u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814560u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4814570u,4814565u);r4=p;pc=t;goto out;}
L4976ea:steps+=11;
ST(u8,1,(88u+r4),2u,4814570u);
r1=LD(u32,4,(16u+r4),4814575u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814579u);r4=p;}
r1=LD(u32,4,(8547524u),4814580u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4814586u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4814595u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4814600u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814601u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4814607u,4814602u);r4=p;pc=t;goto out;}
L49770f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4814612u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L497727;
L49771a:steps+=3;
r2=LD(u32,4,(24u+r4),4814618u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4814622u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4814628u,4814623u);r4=p;pc=t;goto out;}
L497724:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L497727:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4814631u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4814635u);
ST(u32,4,(40u+r4),r3,4814643u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4814647u);
if(cf)goto L49774a;
L49773d:steps+=3;
r0=LD(u32,4,(52u+r4),4814653u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4814657u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4814663u,4814658u);r4=p;pc=t;goto out;}
L497747:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49774a:steps+=1;
r0=LD(u32,4,(8u+r5),4814666u);
L49774d:steps+=8;
r1=LD(u32,4,(80u+r4),4814669u);
ST(u32,4,(0u+X->fs),r1,4814673u);
{u32 x=LD(u32,4,r4,4814680u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4814681u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4814682u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4814685u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4814686u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4814704u:goto L497770;
case 4814761u:goto L4977a9;
case 4814768u:goto L4977b0;
case 4814783u:goto L4977bf;
case 4814798u:goto L4977ce;
case 4814804u:goto L4977d4;
case 4814808u:goto L4977d8;
case 4814840u:goto L4977f8;
case 4814849u:goto L497801;
case 4814866u:goto L497812;
case 4814900u:goto L497834;
case 4814909u:goto L49783d;
case 4814922u:goto L49784a;
case 4814959u:goto L49786f;
case 4814970u:goto L49787a;
case 4814980u:goto L497884;
case 4814983u:goto L497887;
case 4815005u:goto L49789d;
case 4815015u:goto L4978a7;
case 4815018u:goto L4978aa;
case 4815021u:goto L4978ad;
default:goto out_flags;}
L497770:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4814704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4814710u);r4=p;}
{u32 x=7931563u,p=r4-4;ST(u32,4,p,x,4814712u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4814717u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4814723u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4814727u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4814728u);r4=p;}
r0=LD(u32,4,(8474856u),4814729u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4814736u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4814741u);
r0=LD(u32,4,(8u+r5),4814747u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4814752u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4978ad;
L4977a9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4814761u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4814768u,4814763u);r4=p;pc=t;goto out;}
L4977b0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4814771u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4814777u);
if(zf)goto L4977d4;
L4977bf:steps+=6;
r1=LD(u32,4,(16u+r5),4814783u);
r2=LD(u32,4,(12u+r5),4814786u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814789u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4814790u);r4=p;}
r6=r0;
{u32 t=4816416u,p=r4-4;ST(u32,4,p,4814798u,4814793u);r4=p;pc=t;goto out;}
L4977ce:steps+=2;
ST(u32,4,(16u+r4),r0,4814798u);
goto L4977d8;
L4977d4:steps+=1;
ST(u32,4,(16u+r4),r3,4814804u);
L4977d8:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4814808u);
r0=8039888u;
ST(u32,4,(72u+r4),15u,4814821u);
ST(u32,4,(68u+r4),r3,4814829u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4814833u);
r2=(1u+r0);
L4977f8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4814840u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4814840u;goto out_flags;}goto L4977f8;}
L497801:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4814851u);r4=p;}
{u32 x=8039888u,p=r4-4;ST(u32,4,p,x,4814852u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4814866u,4814861u);r4=p;pc=t;goto out;}
L497812:steps+=8;
r0=LD(u32,4,(8u+r5),4814866u);
ST(u32,4,(88u+r4),1u,4814869u);
r1=LD(u32,4,(0u+r0),4814877u);
r0=r1;
ST(u32,4,(44u+r4),15u,4814881u);
ST(u32,4,(40u+r4),r3,4814889u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4814893u);
r6=(1u+r0);
L497834:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4814900u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4814900u;goto out_flags;}goto L497834;}
L49783d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4814911u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814912u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4814922u,4814917u);r4=p;pc=t;goto out;}
L49784a:steps+=11;
ST(u8,1,(88u+r4),2u,4814922u);
r1=LD(u32,4,(16u+r4),4814927u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814931u);r4=p;}
r1=LD(u32,4,(8547524u),4814932u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4814938u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4814947u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4814952u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814953u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4814959u,4814954u);r4=p;pc=t;goto out;}
L49786f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4814964u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L497887;
L49787a:steps+=3;
r2=LD(u32,4,(24u+r4),4814970u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4814974u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4814980u,4814975u);r4=p;pc=t;goto out;}
L497884:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L497887:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4814983u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4814987u);
ST(u32,4,(40u+r4),r3,4814995u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4814999u);
if(cf)goto L4978aa;
L49789d:steps+=3;
r0=LD(u32,4,(52u+r4),4815005u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4815009u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4815015u,4815010u);r4=p;pc=t;goto out;}
L4978a7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4978aa:steps+=1;
r0=LD(u32,4,(8u+r5),4815018u);
L4978ad:steps+=8;
r1=LD(u32,4,(80u+r4),4815021u);
ST(u32,4,(0u+X->fs),r1,4815025u);
{u32 x=LD(u32,4,r4,4815032u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4815033u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4815034u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4815037u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4815038u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4978d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4815056u:goto L4978d0;
case 4815113u:goto L497909;
case 4815120u:goto L497910;
case 4815135u:goto L49791f;
case 4815150u:goto L49792e;
case 4815156u:goto L497934;
case 4815160u:goto L497938;
case 4815192u:goto L497958;
case 4815201u:goto L497961;
case 4815218u:goto L497972;
case 4815252u:goto L497994;
case 4815261u:goto L49799d;
case 4815274u:goto L4979aa;
case 4815311u:goto L4979cf;
case 4815322u:goto L4979da;
case 4815332u:goto L4979e4;
case 4815335u:goto L4979e7;
case 4815357u:goto L4979fd;
case 4815367u:goto L497a07;
case 4815370u:goto L497a0a;
case 4815373u:goto L497a0d;
default:goto out_flags;}
L4978d0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4815056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4815062u);r4=p;}
{u32 x=7931499u,p=r4-4;ST(u32,4,p,x,4815064u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4815069u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4815075u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4815079u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4815080u);r4=p;}
r0=LD(u32,4,(8474856u),4815081u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4815088u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4815093u);
r0=LD(u32,4,(8u+r5),4815099u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4815104u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L497a0d;
L497909:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4815113u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4815120u,4815115u);r4=p;pc=t;goto out;}
L497910:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4815123u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4815129u);
if(zf)goto L497934;
L49791f:steps+=6;
r1=LD(u32,4,(16u+r5),4815135u);
r2=LD(u32,4,(12u+r5),4815138u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4815141u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4815142u);r4=p;}
r6=r0;
{u32 t=4816512u,p=r4-4;ST(u32,4,p,4815150u,4815145u);r4=p;pc=t;goto out;}
L49792e:steps+=2;
ST(u32,4,(16u+r4),r0,4815150u);
goto L497938;
L497934:steps+=1;
ST(u32,4,(16u+r4),r3,4815156u);
L497938:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4815160u);
r0=8067368u;
ST(u32,4,(72u+r4),15u,4815173u);
ST(u32,4,(68u+r4),r3,4815181u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4815185u);
r2=(1u+r0);
L497958:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4815192u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4815192u;goto out_flags;}goto L497958;}
L497961:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4815203u);r4=p;}
{u32 x=8067368u,p=r4-4;ST(u32,4,p,x,4815204u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4815218u,4815213u);r4=p;pc=t;goto out;}
L497972:steps+=8;
r0=LD(u32,4,(8u+r5),4815218u);
ST(u32,4,(88u+r4),1u,4815221u);
r1=LD(u32,4,(0u+r0),4815229u);
r0=r1;
ST(u32,4,(44u+r4),15u,4815233u);
ST(u32,4,(40u+r4),r3,4815241u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4815245u);
r6=(1u+r0);
L497994:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4815252u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4815252u;goto out_flags;}goto L497994;}
L49799d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4815263u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4815264u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4815274u,4815269u);r4=p;pc=t;goto out;}
L4979aa:steps+=11;
ST(u8,1,(88u+r4),2u,4815274u);
r1=LD(u32,4,(16u+r4),4815279u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4815283u);r4=p;}
r1=LD(u32,4,(8547524u),4815284u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4815290u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4815299u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4815304u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4815305u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4815311u,4815306u);r4=p;pc=t;goto out;}
L4979cf:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4815316u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4979e7;
L4979da:steps+=3;
r2=LD(u32,4,(24u+r4),4815322u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4815326u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4815332u,4815327u);r4=p;pc=t;goto out;}
L4979e4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4979e7:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4815335u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4815339u);
ST(u32,4,(40u+r4),r3,4815347u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4815351u);
if(cf)goto L497a0a;
L4979fd:steps+=3;
r0=LD(u32,4,(52u+r4),4815357u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4815361u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4815367u,4815362u);r4=p;pc=t;goto out;}
L497a07:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L497a0a:steps+=1;
r0=LD(u32,4,(8u+r5),4815370u);
L497a0d:steps+=8;
r1=LD(u32,4,(80u+r4),4815373u);
ST(u32,4,(0u+X->fs),r1,4815377u);
{u32 x=LD(u32,4,r4,4815384u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4815385u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4815386u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4815389u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4815390u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4815472u:goto L497a70;
case 4815589u:goto L497ae5;
default:goto out_flags;}
L497a70:steps+=37;
r2=LD(u32,4,(8547524u),4815472u);
r0=LD(u32,4,(120u+r2),4815478u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(8u+r4),4815483u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4815487u);r4=p;}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4815491u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4815492u);r4=p;}
r6=LD(u32,4,(8u+r0),4815493u);
ST(u32,4,(0u+r6),1u,4815496u);
r5=LD(u32,4,(16u+r4),4815502u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(8u+r6),r1,4815508u);
r1=16u;
{u32 x=LD(u32,4,(8u+r0),4815516u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4815516u);}
r0=LD(u32,4,(120u+r2),4815519u);
{u32 x=LD(u8,1,(24u+r4),4815522u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(8u+r0),4815526u);
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,4815532u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4815538u);r4=p;}
{u32 x=8067460u,p=r4-4;ST(u32,4,p,x,4815540u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4815545u);r4=p;}
ST(u32,4,(8u+r6),r3,4815546u);
{u32 x=LD(u32,4,(8u+r0),4815549u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4815549u);}
r0=LD(u32,4,(120u+r2),4815552u);
r2=LD(u32,4,(8u+r0),4815555u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(40u+r4),4815560u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2),1u,4815564u);
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(8u+r2),r3,4815573u);
{u32 x=LD(u32,4,(8u+r0),4815576u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4815576u);}
r2=LD(u32,4,(0u+r5),4815579u);
r0=LD(u32,4,(32u+r2),4815582u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4815589u,4815587u);r4=p;pc=t;goto out;}
L497ae5:steps+=5;
{u32 x=LD(u32,4,r4,4815589u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4815590u);r4+=4;r5=x;}
r0=r7;
{u32 x=LD(u32,4,r4,4815593u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4815594u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4815648u:goto L497b20;
case 4815663u:goto L497b2f;
case 4815684u:goto L497b44;
case 4815707u:goto L497b5b;
case 4815722u:goto L497b6a;
case 4815768u:goto L497b98;
default:goto out_flags;}
L497b20:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4815653u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4815653u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L497b5b;
L497b2f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4815666u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4815671u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4815684u,4815679u);r4=p;pc=t;goto out;}
L497b44:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4815684u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4815693u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4815694u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4815707u,4815702u);r4=p;pc=t;goto out;}
L497b5b:steps+=6;
r2=(0u+r1+(r1<<3));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4815716u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4815722u,4815717u);r4=p;pc=t;goto out;}
L497b6a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4815728u);r4+=4;goto out;}
L497b98:steps+=1;
{pc=LD(u32,4,r4,4815768u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4815808u:goto L497bc0;
case 4815826u:goto L497bd2;
default:goto out_flags;}
L497bc0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4815808u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4815812u);
ST(u32,4,(0u+r4),r6,4815818u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4815826u,4815821u);r4=p;pc=t;goto out;}
L497bd2:steps+=9;
r0=LD(u32,4,(8u+r4),4815826u);
r1=LD(u32,4,(12u+r4),4815830u);
ST(u32,4,(8u+r6),r0,4815834u);
ST(u32,4,(0u+r6),8068228u,4815837u);
ST(u32,4,(12u+r6),r1,4815843u);
ST(u32,4,(16u+r6),0u,4815846u);
r0=r6;
{u32 x=LD(u32,4,r4,4815855u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4815856u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4815872u:goto L497c00;
case 4815895u:goto L497c17;
default:goto out_flags;}
L497c00:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4815872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4815878u);
r1=LD(u32,4,(8u+r1),4815881u);
r2=LD(u32,4,(8u+r5),4815884u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4815887u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4815888u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4815889u);r4=p;}
{u32 t=4817296u,p=r4-4;ST(u32,4,p,4815895u,4815890u);r4=p;pc=t;goto out;}
L497c17:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4815900u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4815901u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4815904u:goto L497c20;
case 4815922u:goto L497c32;
default:goto out_flags;}
L497c20:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4815904u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4815908u);
ST(u32,4,(0u+r4),r6,4815914u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4815922u,4815917u);r4=p;pc=t;goto out;}
L497c32:steps+=9;
r0=LD(u32,4,(8u+r4),4815922u);
r1=LD(u32,4,(12u+r4),4815926u);
ST(u32,4,(8u+r6),r0,4815930u);
ST(u32,4,(0u+r6),8068240u,4815933u);
ST(u32,4,(12u+r6),r1,4815939u);
ST(u32,4,(16u+r6),0u,4815942u);
r0=r6;
{u32 x=LD(u32,4,r4,4815951u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4815952u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4815968u:goto L497c60;
case 4815991u:goto L497c77;
default:goto out_flags;}
L497c60:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4815968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4815974u);
r1=LD(u32,4,(8u+r1),4815977u);
r2=LD(u32,4,(8u+r5),4815980u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4815983u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4815984u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4815985u);r4=p;}
{u32 t=4817568u,p=r4-4;ST(u32,4,p,4815991u,4815986u);r4=p;pc=t;goto out;}
L497c77:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4815996u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4815997u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816000u:goto L497c80;
case 4816018u:goto L497c92;
default:goto out_flags;}
L497c80:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4816000u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4816004u);
ST(u32,4,(0u+r4),r6,4816010u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4816018u,4816013u);r4=p;pc=t;goto out;}
L497c92:steps+=9;
r0=LD(u32,4,(8u+r4),4816018u);
r1=LD(u32,4,(12u+r4),4816022u);
ST(u32,4,(8u+r6),r0,4816026u);
ST(u32,4,(0u+r6),8068252u,4816029u);
ST(u32,4,(12u+r6),r1,4816035u);
ST(u32,4,(16u+r6),0u,4816038u);
r0=r6;
{u32 x=LD(u32,4,r4,4816047u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4816048u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816064u:goto L497cc0;
case 4816078u:goto L497cce;
default:goto out_flags;}
L497cc0:steps+=5;
r0=LD(u32,4,(8u+r1),4816064u);
r1=LD(u32,4,(12u+r1),4816067u);
r2=LD(u32,4,(4u+r4),4816070u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4816078u,4816076u);r4=p;pc=t;goto out;}
L497cce:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4816080u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816096u:goto L497ce0;
case 4816114u:goto L497cf2;
default:goto out_flags;}
L497ce0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4816096u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4816100u);
ST(u32,4,(0u+r4),r6,4816106u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4816114u,4816109u);r4=p;pc=t;goto out;}
L497cf2:steps+=9;
r0=LD(u32,4,(8u+r4),4816114u);
r1=LD(u32,4,(12u+r4),4816118u);
ST(u32,4,(8u+r6),r0,4816122u);
ST(u32,4,(0u+r6),8068264u,4816125u);
ST(u32,4,(12u+r6),r1,4816131u);
ST(u32,4,(16u+r6),0u,4816134u);
r0=r6;
{u32 x=LD(u32,4,r4,4816143u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4816144u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816160u:goto L497d20;
case 4816183u:goto L497d37;
default:goto out_flags;}
L497d20:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4816160u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4816166u);
r1=LD(u32,4,(8u+r1),4816169u);
r2=LD(u32,4,(8u+r5),4816172u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4816175u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4816176u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4816177u);r4=p;}
{u32 t=4817952u,p=r4-4;ST(u32,4,p,4816183u,4816178u);r4=p;pc=t;goto out;}
L497d37:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4816188u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4816189u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816192u:goto L497d40;
case 4816210u:goto L497d52;
default:goto out_flags;}
L497d40:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4816192u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4816196u);
ST(u32,4,(0u+r4),r6,4816202u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4816210u,4816205u);r4=p;pc=t;goto out;}
L497d52:steps+=9;
r0=LD(u32,4,(8u+r4),4816210u);
r1=LD(u32,4,(12u+r4),4816214u);
ST(u32,4,(8u+r6),r0,4816218u);
ST(u32,4,(0u+r6),8068276u,4816221u);
ST(u32,4,(12u+r6),r1,4816227u);
ST(u32,4,(16u+r6),0u,4816230u);
r0=r6;
{u32 x=LD(u32,4,r4,4816239u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4816240u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816256u:goto L497d80;
case 4816279u:goto L497d97;
default:goto out_flags;}
L497d80:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4816256u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4816262u);
r1=LD(u32,4,(8u+r1),4816265u);
r2=LD(u32,4,(8u+r5),4816268u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4816271u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4816272u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4816273u);r4=p;}
{u32 t=4818080u,p=r4-4;ST(u32,4,p,4816279u,4816274u);r4=p;pc=t;goto out;}
L497d97:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4816284u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4816285u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816288u:goto L497da0;
case 4816306u:goto L497db2;
default:goto out_flags;}
L497da0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4816288u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4816292u);
ST(u32,4,(0u+r4),r6,4816298u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4816306u,4816301u);r4=p;pc=t;goto out;}
L497db2:steps+=9;
r0=LD(u32,4,(8u+r4),4816306u);
r1=LD(u32,4,(12u+r4),4816310u);
ST(u32,4,(8u+r6),r0,4816314u);
ST(u32,4,(0u+r6),8068288u,4816317u);
ST(u32,4,(12u+r6),r1,4816323u);
ST(u32,4,(16u+r6),0u,4816326u);
r0=r6;
{u32 x=LD(u32,4,r4,4816335u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4816336u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816352u:goto L497de0;
case 4816367u:goto L497def;
default:goto out_flags;}
L497de0:steps+=6;
r0=LD(u32,4,(8u+r1),4816352u);
r1=LD(u32,4,(12u+r1),4816355u);
r2=LD(u32,4,(4u+r4),4816358u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4816362u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4816367u,4816365u);r4=p;pc=t;goto out;}
L497def:steps+=12;
r1=LD(u32,4,(8547524u),4816367u);
r1=LD(u32,4,(120u+r1),4816373u);
r6=LD(u32,4,(8u+r1),4816376u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,4816386u);
r0=1u;
ST(u32,4,(8u+r6),r2,4816397u);
{u32 x=LD(u32,4,(8u+r1),4816400u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4816400u);}
{u32 x=LD(u32,4,r4,4816404u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4816405u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816416u:goto L497e20;
case 4816434u:goto L497e32;
default:goto out_flags;}
L497e20:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4816416u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4816420u);
ST(u32,4,(0u+r4),r6,4816426u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4816434u,4816429u);r4=p;pc=t;goto out;}
L497e32:steps+=9;
r0=LD(u32,4,(8u+r4),4816434u);
r1=LD(u32,4,(12u+r4),4816438u);
ST(u32,4,(8u+r6),r0,4816442u);
ST(u32,4,(0u+r6),8068300u,4816445u);
ST(u32,4,(12u+r6),r1,4816451u);
ST(u32,4,(16u+r6),0u,4816454u);
r0=r6;
{u32 x=LD(u32,4,r4,4816463u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4816464u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816480u:goto L497e60;
case 4816503u:goto L497e77;
default:goto out_flags;}
L497e60:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4816480u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4816486u);
r1=LD(u32,4,(8u+r1),4816489u);
r2=LD(u32,4,(8u+r5),4816492u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4816495u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4816496u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4816497u);r4=p;}
{u32 t=4818608u,p=r4-4;ST(u32,4,p,4816503u,4816498u);r4=p;pc=t;goto out;}
L497e77:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4816508u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4816509u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816512u:goto L497e80;
case 4816530u:goto L497e92;
default:goto out_flags;}
L497e80:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4816512u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4816516u);
ST(u32,4,(0u+r4),r6,4816522u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4816530u,4816525u);r4=p;pc=t;goto out;}
L497e92:steps+=9;
r0=LD(u32,4,(8u+r4),4816530u);
r1=LD(u32,4,(12u+r4),4816534u);
ST(u32,4,(8u+r6),r0,4816538u);
ST(u32,4,(0u+r6),8068312u,4816541u);
ST(u32,4,(12u+r6),r1,4816547u);
ST(u32,4,(16u+r6),0u,4816550u);
r0=r6;
{u32 x=LD(u32,4,r4,4816559u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4816560u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816576u:goto L497ec0;
case 4816590u:goto L497ece;
default:goto out_flags;}
L497ec0:steps+=5;
r0=LD(u32,4,(8u+r1),4816576u);
r1=LD(u32,4,(12u+r1),4816579u);
r2=LD(u32,4,(4u+r4),4816582u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4816590u,4816588u);r4=p;pc=t;goto out;}
L497ece:steps+=8;
r1=LD(u32,4,(8547524u),4816590u);
r1=LD(u32,4,(120u+r1),4816596u);
r2=LD(u32,4,(8u+r1),4816599u);
ST(u32,4,(8u+r2),r0,4816602u);
ST(u32,4,(0u+r2),4u,4816605u);
{u32 x=LD(u32,4,(8u+r1),4816611u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4816611u);}
r0=1u;
{pc=LD(u32,4,r4,4816620u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816624u:goto L497ef0;
case 4816640u:goto L497f00;
case 4816646u:goto L497f06;
case 4816649u:goto L497f09;
default:goto out_flags;}
L497ef0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4816624u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4816629u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4816632u);
if(zf)goto L497f09;
L497f00:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4816640u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4816646u,4816641u);r4=p;pc=t;goto out;}
L497f06:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L497f09:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4816651u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4816652u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816656u:goto L497f10;
case 4816672u:goto L497f20;
case 4816678u:goto L497f26;
case 4816681u:goto L497f29;
default:goto out_flags;}
L497f10:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4816656u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4816661u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4816664u);
if(zf)goto L497f29;
L497f20:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4816672u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4816678u,4816673u);r4=p;pc=t;goto out;}
L497f26:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L497f29:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4816683u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4816684u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816688u:goto L497f30;
case 4816704u:goto L497f40;
case 4816710u:goto L497f46;
case 4816713u:goto L497f49;
default:goto out_flags;}
L497f30:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4816688u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4816693u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4816696u);
if(zf)goto L497f49;
L497f40:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4816704u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4816710u,4816705u);r4=p;pc=t;goto out;}
L497f46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L497f49:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4816715u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4816716u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816720u:goto L497f50;
case 4816736u:goto L497f60;
case 4816742u:goto L497f66;
case 4816745u:goto L497f69;
default:goto out_flags;}
L497f50:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4816720u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4816725u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4816728u);
if(zf)goto L497f69;
L497f60:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4816736u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4816742u,4816737u);r4=p;pc=t;goto out;}
L497f66:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L497f69:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4816747u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4816748u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816752u:goto L497f70;
case 4816768u:goto L497f80;
case 4816774u:goto L497f86;
case 4816777u:goto L497f89;
default:goto out_flags;}
L497f70:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4816752u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4816757u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4816760u);
if(zf)goto L497f89;
L497f80:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4816768u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4816774u,4816769u);r4=p;pc=t;goto out;}
L497f86:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L497f89:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4816779u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4816780u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816784u:goto L497f90;
case 4816800u:goto L497fa0;
case 4816806u:goto L497fa6;
case 4816809u:goto L497fa9;
default:goto out_flags;}
L497f90:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4816784u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4816789u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4816792u);
if(zf)goto L497fa9;
L497fa0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4816800u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4816806u,4816801u);r4=p;pc=t;goto out;}
L497fa6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L497fa9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4816811u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4816812u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816816u:goto L497fb0;
case 4816832u:goto L497fc0;
case 4816838u:goto L497fc6;
case 4816841u:goto L497fc9;
default:goto out_flags;}
L497fb0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4816816u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4816821u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4816824u);
if(zf)goto L497fc9;
L497fc0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4816832u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4816838u,4816833u);r4=p;pc=t;goto out;}
L497fc6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L497fc9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4816843u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4816844u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816848u:goto L497fd0;
case 4816864u:goto L497fe0;
case 4816870u:goto L497fe6;
case 4816873u:goto L497fe9;
default:goto out_flags;}
L497fd0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4816848u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4816853u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4816856u);
if(zf)goto L497fe9;
L497fe0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4816864u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4816870u,4816865u);r4=p;pc=t;goto out;}
L497fe6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L497fe9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4816875u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4816876u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f497ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816880u:goto L497ff0;
default:goto out_flags;}
L497ff0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4816880u);
{pc=LD(u32,4,r4,4816886u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f498000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816896u:goto L498000;
default:goto out_flags;}
L498000:steps+=2;
ST(u32,4,(0u+r0),8039068u,4816896u);
{pc=LD(u32,4,r4,4816902u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f498010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816912u:goto L498010;
default:goto out_flags;}
L498010:steps+=2;
ST(u32,4,(0u+r0),8039068u,4816912u);
{pc=LD(u32,4,r4,4816918u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f498020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816928u:goto L498020;
default:goto out_flags;}
L498020:steps+=2;
ST(u32,4,(0u+r0),8039068u,4816928u);
{pc=LD(u32,4,r4,4816934u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f498030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816944u:goto L498030;
default:goto out_flags;}
L498030:steps+=2;
ST(u32,4,(0u+r0),8039068u,4816944u);
{pc=LD(u32,4,r4,4816950u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f498040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816960u:goto L498040;
default:goto out_flags;}
L498040:steps+=2;
ST(u32,4,(0u+r0),8039068u,4816960u);
{pc=LD(u32,4,r4,4816966u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f498050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816976u:goto L498050;
default:goto out_flags;}
L498050:steps+=2;
ST(u32,4,(0u+r0),8039068u,4816976u);
{pc=LD(u32,4,r4,4816982u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f498060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4816992u:goto L498060;
default:goto out_flags;}
L498060:steps+=2;
ST(u32,4,(0u+r0),8039068u,4816992u);
{pc=LD(u32,4,r4,4816998u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f498070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4817008u:goto L498070;
case 4817025u:goto L498081;
default:goto out_flags;}
L498070:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4817008u);r4=p;}
r0=LD(u32,4,(12u+r4),4817009u);
r1=LD(u32,4,(8u+r4),4817013u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817017u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4817018u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4817019u);r4=p;}
{u32 t=4817296u,p=r4-4;ST(u32,4,p,4817025u,4817020u);r4=p;pc=t;goto out;}
L498081:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4817028u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4817029u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f498090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4817040u:goto L498090;
case 4817057u:goto L4980a1;
default:goto out_flags;}
L498090:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4817040u);r4=p;}
r0=LD(u32,4,(12u+r4),4817041u);
r1=LD(u32,4,(8u+r4),4817045u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817049u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4817050u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4817051u);r4=p;}
{u32 t=4817568u,p=r4-4;ST(u32,4,p,4817057u,4817052u);r4=p;pc=t;goto out;}
L4980a1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4817060u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4817061u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4980c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4817088u:goto L4980c0;
case 4817105u:goto L4980d1;
default:goto out_flags;}
L4980c0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4817088u);r4=p;}
r0=LD(u32,4,(12u+r4),4817089u);
r1=LD(u32,4,(8u+r4),4817093u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817097u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4817098u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4817099u);r4=p;}
{u32 t=4817952u,p=r4-4;ST(u32,4,p,4817105u,4817100u);r4=p;pc=t;goto out;}
L4980d1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4817108u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4817109u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4980e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4817120u:goto L4980e0;
case 4817137u:goto L4980f1;
default:goto out_flags;}
L4980e0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4817120u);r4=p;}
r0=LD(u32,4,(12u+r4),4817121u);
r1=LD(u32,4,(8u+r4),4817125u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817129u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4817130u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4817131u);r4=p;}
{u32 t=4818080u,p=r4-4;ST(u32,4,p,4817137u,4817132u);r4=p;pc=t;goto out;}
L4980f1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4817140u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4817141u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f498140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4817216u:goto L498140;
case 4817233u:goto L498151;
default:goto out_flags;}
L498140:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4817216u);r4=p;}
r0=LD(u32,4,(12u+r4),4817217u);
r1=LD(u32,4,(8u+r4),4817221u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817225u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4817226u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4817227u);r4=p;}
{u32 t=4818608u,p=r4-4;ST(u32,4,p,4817233u,4817228u);r4=p;pc=t;goto out;}
L498151:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4817236u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4817237u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f498190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4817296u:goto L498190;
case 4817388u:goto L4981ec;
case 4817392u:goto L4981f0;
case 4817397u:goto L4981f5;
case 4817405u:goto L4981fd;
case 4817410u:goto L498202;
case 4817414u:goto L498206;
case 4817422u:goto L49820e;
case 4817424u:goto L498210;
case 4817435u:goto L49821b;
case 4817442u:goto L498222;
case 4817444u:goto L498224;
case 4817448u:goto L498228;
case 4817463u:goto L498237;
case 4817472u:goto L498240;
case 4817481u:goto L498249;
case 4817494u:goto L498256;
case 4817509u:goto L498265;
case 4817516u:goto L49826c;
case 4817526u:goto L498276;
case 4817529u:goto L498279;
case 4817558u:goto L498296;
default:goto out_flags;}
L498190:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4817296u);r4=p;}
{u32 x=7944216u,p=r4-4;ST(u32,4,p,x,4817298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4817303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817309u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4817313u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,4817320u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4817324u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4817325u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4817326u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4817327u);r4=p;}
r0=LD(u32,4,(8474856u),4817328u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817335u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4817340u);
r5=LD(u32,4,(68u+r4),4817346u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),15u,4817352u);
ST(u32,4,(40u+r4),r3,4817360u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4817364u);
ST(u32,4,(60u+r4),r3,4817368u);
r0=LD(u32,4,(8547524u),4817372u);
r7=LD(u32,4,(120u+r0),4817377u);
r6=LD(u32,4,(12u+r7),4817380u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4817383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L498228;
L4981ec:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L498228;
L4981f0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4817392u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4981fd;
L4981f5:steps+=3;
r6=LD(u32,4,(8u+r6),4817397u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L498224;
L4981fd:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4817410u,4817405u);r4=p;pc=t;goto out;}
L498202:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49820e;
L498206:steps+=3;
r6=LD(u32,4,(8u+r6),4817414u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L498210;
L49820e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L498210:steps+=4;
r0=LD(u32,4,(16u+r7),4817424u);
r1=LD(u32,4,(60u+r0),4817427u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4817430u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L498224;
L49821b:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4817442u,4817437u);r4=p;pc=t;goto out;}
L498222:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L498224:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L498237;
L498228:steps+=5;
r2=LD(u32,4,(7980676u),4817448u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4817454u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4817455u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4817457u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4817463u,4817458u);r4=p;pc=t;goto out;}
L498237:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L498240:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4817472u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4817472u;goto out_flags;}goto L498240;}
L498249:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817483u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4817484u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4817494u,4817489u);r4=p;pc=t;goto out;}
L498256:steps+=5;
r1=LD(u32,4,(76u+r4),4817494u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817502u);r4=p;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(76u+r4),4817505u),p=r4-4;ST(u32,4,p,4817509u,4817505u);r4=p;pc=t;goto out;}
L498265:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4817509u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L498279;
L49826c:steps+=3;
r2=LD(u32,4,(24u+r4),4817516u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4817520u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4817526u,4817521u);r4=p;pc=t;goto out;}
L498276:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498279:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),4817531u);
ST(u32,4,(0u+X->fs),r1,4817535u);
{u32 x=LD(u32,4,r4,4817542u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4817543u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4817544u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4817545u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4817546u);r4+=4;r3=x;}
r1=LD(u32,4,(28u+r4),4817547u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4817558u,4817553u);r4=p;pc=t;goto out;}
L498296:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4817561u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4982a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4817568u:goto L4982a0;
case 4817660u:goto L4982fc;
case 4817664u:goto L498300;
case 4817669u:goto L498305;
case 4817677u:goto L49830d;
case 4817682u:goto L498312;
case 4817686u:goto L498316;
case 4817694u:goto L49831e;
case 4817696u:goto L498320;
case 4817707u:goto L49832b;
case 4817714u:goto L498332;
case 4817716u:goto L498334;
case 4817720u:goto L498338;
case 4817735u:goto L498347;
case 4817744u:goto L498350;
case 4817753u:goto L498359;
case 4817766u:goto L498366;
case 4817785u:goto L498379;
case 4817789u:goto L49837d;
case 4817796u:goto L498384;
case 4817811u:goto L498393;
case 4817822u:goto L49839e;
case 4817826u:goto L4983a2;
case 4817832u:goto L4983a8;
case 4817837u:goto L4983ad;
case 4817842u:goto L4983b2;
case 4817849u:goto L4983b9;
case 4817851u:goto L4983bb;
case 4817873u:goto L4983d1;
case 4817880u:goto L4983d8;
case 4817890u:goto L4983e2;
case 4817893u:goto L4983e5;
case 4817922u:goto L498402;
default:goto out_flags;}
L4982a0:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4817568u);r4=p;}
{u32 x=7944168u,p=r4-4;ST(u32,4,p,x,4817570u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4817575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817581u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4817585u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,4817592u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4817596u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4817597u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4817598u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4817599u);r4=p;}
r0=LD(u32,4,(8474856u),4817600u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817607u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4817612u);
r5=LD(u32,4,(68u+r4),4817618u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),15u,4817624u);
ST(u32,4,(40u+r4),r3,4817632u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4817636u);
ST(u32,4,(60u+r4),r3,4817640u);
r0=LD(u32,4,(8547524u),4817644u);
r7=LD(u32,4,(120u+r0),4817649u);
r6=LD(u32,4,(12u+r7),4817652u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4817655u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L498338;
L4982fc:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L498338;
L498300:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4817664u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49830d;
L498305:steps+=3;
r6=LD(u32,4,(8u+r6),4817669u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L498334;
L49830d:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4817682u,4817677u);r4=p;pc=t;goto out;}
L498312:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49831e;
L498316:steps+=3;
r6=LD(u32,4,(8u+r6),4817686u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L498320;
L49831e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L498320:steps+=4;
r0=LD(u32,4,(16u+r7),4817696u);
r1=LD(u32,4,(60u+r0),4817699u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4817702u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L498334;
L49832b:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4817714u,4817709u);r4=p;pc=t;goto out;}
L498332:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L498334:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L498347;
L498338:steps+=5;
r2=LD(u32,4,(7980676u),4817720u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4817726u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4817727u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4817729u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4817735u,4817730u);r4=p;pc=t;goto out;}
L498347:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L498350:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4817744u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4817744u;goto out_flags;}goto L498350;}
L498359:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817755u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4817756u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4817766u,4817761u);r4=p;pc=t;goto out;}
L498366:steps+=6;
r0=LD(u32,4,(8547524u),4817766u);
r1=LD(u32,4,(120u+r0),4817771u);
r0=LD(u32,4,(12u+r1),4817774u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4817780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L498384;
L498379:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L498384;
L49837d:steps+=3;
r0=LD(u32,4,(0u+r0),4817789u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L498393;
L498384:steps+=5;
r2=LD(u32,4,(7980660u),4817796u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4817802u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4817803u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4817805u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4817811u,4817806u);r4=p;pc=t;goto out;}
L498393:steps+=4;
r0=LD(u32,4,(12u+r1),4817811u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4817817u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4983b9;
L49839e:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4983b9;
L4983a2:steps+=3;
r1=LD(u32,4,(0u+r0),4817826u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4983b9;
L4983a8:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4983b2;
L4983ad:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4817837u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4983b9;
L4983b2:steps+=2;
r0=1u;
goto L4983bb;
L4983b9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4983bb:steps+=8;
r2=LD(u32,4,(76u+r4),4817851u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
r1=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817864u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4817865u);r4=p;}
r1=(0u+r2+(r5<<0));
{u32 t=LD(u32,4,(80u+r4),4817869u),p=r4-4;ST(u32,4,p,4817873u,4817869u);r4=p;pc=t;goto out;}
L4983d1:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4817873u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4983e5;
L4983d8:steps+=3;
r0=LD(u32,4,(24u+r4),4817880u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4817884u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4817890u,4817885u);r4=p;pc=t;goto out;}
L4983e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4983e5:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),4817895u);
ST(u32,4,(0u+X->fs),r1,4817899u);
{u32 x=LD(u32,4,r4,4817906u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4817907u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4817908u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4817909u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4817910u);r4+=4;r3=x;}
r1=LD(u32,4,(28u+r4),4817911u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4817922u,4817917u);r4=p;pc=t;goto out;}
L498402:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4817925u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f498420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4817952u:goto L498420;
case 4817980u:goto L49843c;
case 4817984u:goto L498440;
case 4817989u:goto L498445;
case 4817998u:goto L49844e;
case 4818002u:goto L498452;
case 4818009u:goto L498459;
case 4818017u:goto L498461;
case 4818021u:goto L498465;
case 4818026u:goto L49846a;
case 4818035u:goto L498473;
case 4818039u:goto L498477;
case 4818054u:goto L498486;
case 4818058u:goto L49848a;
case 4818071u:goto L498497;
default:goto out_flags;}
L498420:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4817952u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4817958u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4817966u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4817967u);r4=p;}
r6=LD(u32,4,(120u+r0),4817968u);
r0=LD(u32,4,(12u+r6),4817971u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4817974u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4817977u);r4=p;}
if(!cf)goto L498486;
L49843c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L498486;
L498440:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4817984u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L498452;
L498445:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4817998u,4817993u);r4=p;pc=t;goto out;}
L49844e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L498486;
L498452:steps+=3;
r3=LD(u32,4,(8u+r0),4818002u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49848a;
L498459:steps+=3;
r0=LD(u32,4,(12u+r6),4818009u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4818012u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L498477;
L498461:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L498477;
L498465:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4818021u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49848a;
L49846a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4818035u,4818030u);r4=p;pc=t;goto out;}
L498473:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49848a;
L498477:steps+=5;
r1=LD(u32,4,(7980672u),4818039u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4818045u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4818046u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4818048u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4818054u,4818049u);r4=p;pc=t;goto out;}
L498486:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4818009u;goto out_flags;}goto L498459;}
L49848a:steps+=5;
r2=LD(u32,4,(8u+r5),4818058u);
r0=LD(u32,4,(16u+r5),4818061u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4818064u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),4818068u),p=r4-4;ST(u32,4,p,4818071u,4818068u);r4=p;pc=t;goto out;}
L498497:steps+=7;
{u32 x=LD(u32,4,r4,4818071u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4818072u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4818075u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4818078u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4818079u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4984a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4818080u:goto L4984a0;
case 4818176u:goto L498500;
case 4818180u:goto L498504;
case 4818185u:goto L498509;
case 4818193u:goto L498511;
case 4818198u:goto L498516;
case 4818202u:goto L49851a;
case 4818210u:goto L498522;
case 4818212u:goto L498524;
case 4818223u:goto L49852f;
case 4818230u:goto L498536;
case 4818232u:goto L498538;
case 4818236u:goto L49853c;
case 4818250u:goto L49854a;
case 4818256u:goto L498550;
case 4818265u:goto L498559;
case 4818278u:goto L498566;
case 4818319u:goto L49858f;
case 4818323u:goto L498593;
case 4818328u:goto L498598;
case 4818336u:goto L4985a0;
case 4818341u:goto L4985a5;
case 4818345u:goto L4985a9;
case 4818353u:goto L4985b1;
case 4818355u:goto L4985b3;
case 4818366u:goto L4985be;
case 4818373u:goto L4985c5;
case 4818375u:goto L4985c7;
case 4818379u:goto L4985cb;
case 4818393u:goto L4985d9;
case 4818400u:goto L4985e0;
case 4818409u:goto L4985e9;
case 4818422u:goto L4985f6;
case 4818446u:goto L49860e;
case 4818453u:goto L498615;
case 4818463u:goto L49861f;
case 4818466u:goto L498622;
case 4818489u:goto L498639;
case 4818499u:goto L498643;
case 4818502u:goto L498646;
case 4818530u:goto L498662;
default:goto out_flags;}
L4984a0:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4818080u);r4=p;}
{u32 x=7944112u,p=r4-4;ST(u32,4,p,x,4818082u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4818087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818093u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4818097u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,4818104u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4818108u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4818109u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4818110u);r4=p;}
r0=LD(u32,4,(8474856u),4818111u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818118u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4818123u);
r0=LD(u32,4,(100u+r4),4818129u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r0,4818135u);
ST(u32,4,(76u+r4),15u,4818139u);
ST(u32,4,(72u+r4),r3,4818147u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4818151u);
ST(u32,4,(92u+r4),r3,4818155u);
r1=LD(u32,4,(8547524u),4818159u);
r7=LD(u32,4,(120u+r1),4818165u);
r6=LD(u32,4,(12u+r7),4818168u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4818171u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49853c;
L498500:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49853c;
L498504:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4818180u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L498511;
L498509:steps+=3;
r6=LD(u32,4,(8u+r6),4818185u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L498538;
L498511:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4818198u,4818193u);r4=p;pc=t;goto out;}
L498516:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L498522;
L49851a:steps+=3;
r6=LD(u32,4,(8u+r6),4818202u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L498524;
L498522:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L498524:steps+=4;
r0=LD(u32,4,(16u+r7),4818212u);
r2=LD(u32,4,(60u+r0),4818215u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4818218u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L498538;
L49852f:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4818230u,4818225u);r4=p;pc=t;goto out;}
L498536:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L498538:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49854a;
L49853c:steps+=5;
r0=LD(u32,4,(7980676u),4818236u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818241u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4818242u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4818244u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4818250u,4818245u);r4=p;pc=t;goto out;}
L49854a:steps+=3;
r0=r6;
r2=(1u+r0);

L498550:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4818256u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4818256u;goto out_flags;}goto L498550;}
L498559:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818267u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4818268u);r4=p;}
r1=(60u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4818278u,4818273u);r4=p;pc=t;goto out;}
L498566:steps+=10;
ST(u32,4,(48u+r4),15u,4818278u);
ST(u32,4,(44u+r4),r3,4818286u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4818290u);
ST(u8,1,(92u+r4),1u,4818294u);
r1=LD(u32,4,(8547524u),4818299u);
r7=LD(u32,4,(120u+r1),4818305u);
r6=LD(u32,4,(12u+r7),4818308u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4818314u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4985cb;
L49858f:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4985cb;
L498593:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4818323u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4985a0;
L498598:steps+=3;
r6=LD(u32,4,(8u+r6),4818328u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4985c7;
L4985a0:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4818341u,4818336u);r4=p;pc=t;goto out;}
L4985a5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4985b1;
L4985a9:steps+=3;
r6=LD(u32,4,(8u+r6),4818345u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4985b3;
L4985b1:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4985b3:steps+=4;
r0=LD(u32,4,(16u+r7),4818355u);
r2=LD(u32,4,(60u+r0),4818358u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4818361u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4985c7;
L4985be:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4818373u,4818368u);r4=p;pc=t;goto out;}
L4985c5:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4985c7:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4985d9;
L4985cb:steps+=5;
r0=LD(u32,4,(7980676u),4818379u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818384u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4818385u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4818387u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4818393u,4818388u);r4=p;pc=t;goto out;}
L4985d9:steps+=3;
r0=r6;
r2=(1u+r0);
r7=r7;
L4985e0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4818400u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4818400u;goto out_flags;}goto L4985e0;}
L4985e9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818411u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4818412u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4818422u,4818417u);r4=p;pc=t;goto out;}
L4985f6:steps+=8;
r0=LD(u32,4,(108u+r4),4818422u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4818430u);r4=p;}
r1=LD(u32,4,(24u+r4),4818431u);
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4818439u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(112u+r4),4818442u),p=r4-4;ST(u32,4,p,4818446u,4818442u);r4=p;pc=t;goto out;}
L49860e:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4818446u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L498622;
L498615:steps+=3;
r2=LD(u32,4,(28u+r4),4818453u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4818457u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4818463u,4818458u);r4=p;pc=t;goto out;}
L49861f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498622:steps+=5;
{u32 x=LD(u32,4,(76u+r4),4818466u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,4818471u);
ST(u32,4,(44u+r4),r3,4818479u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4818483u);
if(cf)goto L498646;
L498639:steps+=3;
r0=LD(u32,4,(56u+r4),4818489u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818493u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4818499u,4818494u);r4=p;pc=t;goto out;}
L498643:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498646:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),4818504u);
ST(u32,4,(0u+X->fs),r1,4818508u);
{u32 x=LD(u32,4,r4,4818515u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4818516u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4818517u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4818518u);r4+=4;r3=x;}
r1=LD(u32,4,(64u+r4),4818519u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4818530u,4818525u);r4=p;pc=t;goto out;}
L498662:steps+=2;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4818533u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4986b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4818608u:goto L4986b0;
case 4818636u:goto L4986cc;
case 4818642u:goto L4986d2;
case 4818647u:goto L4986d7;
case 4818656u:goto L4986e0;
case 4818660u:goto L4986e4;
case 4818671u:goto L4986ef;
case 4818679u:goto L4986f7;
case 4818683u:goto L4986fb;
case 4818688u:goto L498700;
case 4818697u:goto L498709;
case 4818701u:goto L49870d;
case 4818716u:goto L49871c;
case 4818724u:goto L498724;
case 4818744u:goto L498738;
case 4818748u:goto L49873c;
case 4818753u:goto L498741;
case 4818762u:goto L49874a;
case 4818766u:goto L49874e;
case 4818777u:goto L498759;
case 4818788u:goto L498764;
case 4818792u:goto L498768;
case 4818797u:goto L49876d;
case 4818806u:goto L498776;
case 4818810u:goto L49877a;
case 4818824u:goto L498788;
case 4818830u:goto L49878e;
case 4818850u:goto L4987a2;
case 4818854u:goto L4987a6;
case 4818859u:goto L4987ab;
case 4818868u:goto L4987b4;
case 4818872u:goto L4987b8;
case 4818879u:goto L4987bf;
case 4818890u:goto L4987ca;
case 4818894u:goto L4987ce;
case 4818899u:goto L4987d3;
case 4818908u:goto L4987dc;
case 4818912u:goto L4987e0;
case 4818927u:goto L4987ef;
case 4818950u:goto L498806;
default:goto out_flags;}
L4986b0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4818608u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4818614u);
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4818622u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4818623u);r4=p;}
r6=LD(u32,4,(120u+r0),4818624u);
r0=LD(u32,4,(12u+r6),4818627u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4818630u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4818633u);r4=p;}
if(!cf)goto L49871c;
L4986cc:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49871c;
L4986d2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4818642u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4986e4;
L4986d7:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4818656u,4818651u);r4=p;pc=t;goto out;}
L4986e0:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49871c;
L4986e4:steps+=4;
r0=LD(u32,4,(8u+r0),4818660u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4818665u);
if(!zf)goto L498724;
L4986ef:steps+=3;
r0=LD(u32,4,(12u+r6),4818671u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4818674u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49870d;
L4986f7:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49870d;
L4986fb:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4818683u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L498724;
L498700:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4818697u,4818692u);r4=p;pc=t;goto out;}
L498709:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L498724;
L49870d:steps+=5;
r1=LD(u32,4,(7980672u),4818701u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4818707u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4818708u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4818710u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4818716u,4818711u);r4=p;pc=t;goto out;}
L49871c:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,4818718u);
{if(steps>=X->end){pc=4818671u;goto out_flags;}goto L4986ef;}
L498724:steps+=6;
r2=LD(u32,4,(8547524u),4818724u);
r6=LD(u32,4,(120u+r2),4818730u);
r0=LD(u32,4,(12u+r6),4818733u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4818739u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L498788;
L498738:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L498788;
L49873c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4818748u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49874e;
L498741:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4818762u,4818757u);r4=p;pc=t;goto out;}
L49874a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L498788;
L49874e:steps+=4;
r0=LD(u32,4,(8u+r0),4818766u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4818771u);
if(!zf)goto L49878e;
L498759:steps+=4;
r0=LD(u32,4,(12u+r6),4818777u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4818783u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49877a;
L498764:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49877a;
L498768:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4818792u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49878e;
L49876d:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4818806u,4818801u);r4=p;pc=t;goto out;}
L498776:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49878e;
L49877a:steps+=5;
r0=LD(u32,4,(7980672u),4818810u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818815u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4818816u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4818818u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4818824u,4818819u);r4=p;pc=t;goto out;}
L498788:steps+=2;
ST(u32,4,(16u+r4),r3,4818824u);
{if(steps>=X->end){pc=4818777u;goto out_flags;}goto L498759;}
L49878e:steps+=6;
r1=LD(u32,4,(8547524u),4818830u);
r6=LD(u32,4,(120u+r1),4818836u);
r0=LD(u32,4,(12u+r6),4818839u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4818845u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4987bf;
L4987a2:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4987bf;
L4987a6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4818854u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4987b8;
L4987ab:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4818868u,4818863u);r4=p;pc=t;goto out;}
L4987b4:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4987bf;
L4987b8:steps+=3;
r3=LD(u32,4,(8u+r0),4818872u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4987ef;
L4987bf:steps+=4;
r0=LD(u32,4,(12u+r6),4818879u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4818885u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4987e0;
L4987ca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4987e0;
L4987ce:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4818894u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4987ef;
L4987d3:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4818908u,4818903u);r4=p;pc=t;goto out;}
L4987dc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4987ef;
L4987e0:steps+=5;
r2=LD(u32,4,(7980672u),4818912u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4818918u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4818919u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4818921u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4818927u,4818922u);r4=p;pc=t;goto out;}
L4987ef:steps+=9;
r0=LD(u32,4,(16u+r4),4818927u);
r1=LD(u32,4,(20u+r4),4818931u);
r2=LD(u32,4,(16u+r5),4818935u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4818938u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4818939u);r4=p;}
r0=LD(u32,4,(8u+r5),4818940u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4818943u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),4818947u),p=r4-4;ST(u32,4,p,4818950u,4818947u);r4=p;pc=t;goto out;}
L498806:steps+=7;
{u32 x=LD(u32,4,r4,4818950u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4818951u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4818954u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4818957u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4818958u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f498840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4819008u:goto L498840;
default:goto out_flags;}
L498840:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=4800448u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f498850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4819024u:goto L498850;
default:goto out_flags;}
L498850:steps+=2;
r0=LD(u32,4,(0u+r1),4819024u);
{pc=LD(u32,4,(0u+r0),4819026u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f498860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4819040u:goto L498860;
default:goto out_flags;}
L498860:steps+=2;
r0=8042188u;
{pc=LD(u32,4,r4,4819045u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f498870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4819056u:goto L498870;
default:goto out_flags;}
L498870:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4819058u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f498880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4819072u:goto L498880;
default:goto out_flags;}
L498880:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819072u;if(X->exec(X->cpu,4,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819072u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819076u;if(X->exec(X->cpu,5,66322884984956ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819076u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,4819079u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f498890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4819088u:goto L498890;
default:goto out_flags;}
L498890:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4819088u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4819089u;if(X->exec(X->cpu,4,66391604461672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819089u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819092u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819092u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819095u;if(X->exec(X->cpu,4,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819095u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4819098u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4819099u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4988a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4819104u:goto L4988a0;
case 4819120u:goto L4988b0;
default:goto out_flags;}
L4988a0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4819104u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4819105u;if(X->exec(X->cpu,4,66391604461680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819105u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819108u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819108u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819111u;if(X->exec(X->cpu,4,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819111u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4819114u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4819115u);r4+=4;goto out;}
L4988b0:steps+=2;
ST(u8,1,(74u+r1),0u,4819120u);
{pc=LD(u32,4,r4,4819124u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4988c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4819136u:goto L4988c0;
default:goto out_flags;}
L4988c0:steps+=2;
r0=8068320u;
{pc=LD(u32,4,r4,4819141u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4988d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4819152u:goto L4988d0;
default:goto out_flags;}
L4988d0:steps+=2;
r0=8068320u;
{pc=LD(u32,4,r4,4819157u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4988e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4819168u:goto L4988e0;
default:goto out_flags;}
L4988e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4819170u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4988f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4819184u:goto L4988f0;
default:goto out_flags;}
L4988f0:steps+=2;
{u32 x=r0,y=(380u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4819189u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f498900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4819200u:goto L498900;
default:goto out_flags;}
L498900:steps+=2;
r0=LD(u32,4,(272u+r0),4819200u);
{pc=LD(u32,4,r4,4819206u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f498910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4819216u:goto L498910;
default:goto out_flags;}
L498910:steps+=2;
r0=LD(u32,4,(276u+r0),4819216u);
{pc=LD(u32,4,r4,4819222u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f498930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4819248u:goto L498930;
case 4819297u:goto L498961;
case 4819454u:goto L4989fe;
case 4819460u:goto L498a04;
case 4819474u:goto L498a12;
case 4819480u:goto L498a18;
case 4819494u:goto L498a26;
case 4819508u:goto L498a34;
case 4819522u:goto L498a42;
case 4819536u:goto L498a50;
case 4819550u:goto L498a5e;
case 4819564u:goto L498a6c;
case 4819570u:goto L498a72;
case 4819584u:goto L498a80;
case 4819598u:goto L498a8e;
case 4819612u:goto L498a9c;
case 4819626u:goto L498aaa;
case 4819632u:goto L498ab0;
case 4819638u:goto L498ab6;
case 4819652u:goto L498ac4;
case 4819666u:goto L498ad2;
case 4819680u:goto L498ae0;
case 4819694u:goto L498aee;
case 4819708u:goto L498afc;
case 4819722u:goto L498b0a;
case 4819736u:goto L498b18;
case 4819750u:goto L498b26;
case 4819784u:goto L498b48;
case 4819798u:goto L498b56;
case 4819822u:goto L498b6e;
case 4819826u:goto L498b72;
case 4819836u:goto L498b7c;
case 4819845u:goto L498b85;
case 4819869u:goto L498b9d;
case 4819871u:goto L498b9f;
case 4819896u:goto L498bb8;
case 4819983u:goto L498c0f;
default:goto out_flags;}
L498930:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4819248u);r4=p;}
{u32 x=7931432u,p=r4-4;ST(u32,4,p,x,4819250u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4819255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819261u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4819265u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4819266u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4819267u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4819268u);r4=p;}
r0=LD(u32,4,(8474856u),4819269u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819276u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,4819281u);
r5=LD(u32,4,(52u+r4),4819287u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4819291u);r4=p;}
{u32 t=7119120u,p=r4-4;ST(u32,4,p,4819297u,4819292u);r4=p;pc=t;goto out;}
L498961:steps+=49;
{u32 x=4821248u,p=r4-4;ST(u32,4,p,x,4819297u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4819302u);r4=p;}
{u32 x=4822928u,p=r4-4;ST(u32,4,p,x,4819303u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4819308u);r4=p;}
{u32 x=4822672u,p=r4-4;ST(u32,4,p,x,4819309u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4819314u);r4=p;}
{u32 x=4819120u,p=r4-4;ST(u32,4,p,x,4819315u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4819320u);r4=p;}
{u32 x=4285584u,p=r4-4;ST(u32,4,p,x,4819321u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4819326u);r4=p;}
{u32 x=4285568u,p=r4-4;ST(u32,4,p,x,4819327u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4819332u);r4=p;}
{u32 x=4819104u,p=r4-4;ST(u32,4,p,x,4819333u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4819338u);r4=p;}
{u32 x=4819088u,p=r4-4;ST(u32,4,p,x,4819339u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4819344u);r4=p;}
{u32 x=4285552u,p=r4-4;ST(u32,4,p,x,4819345u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4819350u);r4=p;}
{u32 x=4285536u,p=r4-4;ST(u32,4,p,x,4819351u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4819356u);r4=p;}
{u32 x=4285520u,p=r4-4;ST(u32,4,p,x,4819357u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4819362u);r4=p;}
{u32 x=4285504u,p=r4-4;ST(u32,4,p,x,4819363u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4819368u);r4=p;}
{u32 x=4821712u,p=r4-4;ST(u32,4,p,x,4819369u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4819374u);r4=p;}
{u32 x=4821632u,p=r4-4;ST(u32,4,p,x,4819375u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4819380u);r4=p;}
{u32 x=4821584u,p=r4-4;ST(u32,4,p,x,4819381u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4819386u);r4=p;}
{u32 x=4285456u,p=r4-4;ST(u32,4,p,x,4819387u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4819392u);r4=p;}
{u32 x=4285440u,p=r4-4;ST(u32,4,p,x,4819393u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4819398u);r4=p;}
{u32 x=4821408u,p=r4-4;ST(u32,4,p,x,4819399u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4819404u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(188u+r4),r3,4819407u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4819414u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819414u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r5),8069216u,4819416u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4819423u;if(X->exec(X->cpu,30,67491116089432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819423u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4822672u,p=r4-4;ST(u32,4,p,x,4819426u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4819431u;if(X->exec(X->cpu,30,67491116089440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819431u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4819434u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4819435u;if(X->exec(X->cpu,30,67491116089448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819435u;}LOAD_REGS;LOAD_FLAGS;
r0=(176u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4819445u;if(X->exec(X->cpu,5,67491116089456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819445u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819448u);r4=p;}
{u32 t=4830352u,p=r4-4;ST(u32,4,p,4819454u,4819449u);r4=p;pc=t;goto out;}
L4989fe:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819454u);r4=p;}
{u32 t=4831184u,p=r4-4;ST(u32,4,p,4819460u,4819455u);r4=p;pc=t;goto out;}
L498a04:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819463u);r4=p;}
r7=8039504u;
{u32 t=4831568u,p=r4-4;ST(u32,4,p,4819474u,4819469u);r4=p;pc=t;goto out;}
L498a12:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819474u);r4=p;}
{u32 t=4831888u,p=r4-4;ST(u32,4,p,4819480u,4819475u);r4=p;pc=t;goto out;}
L498a18:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819483u);r4=p;}
r7=8068636u;
{u32 t=4832272u,p=r4-4;ST(u32,4,p,4819494u,4819489u);r4=p;pc=t;goto out;}
L498a26:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819497u);r4=p;}
r7=8068644u;
{u32 t=4832272u,p=r4-4;ST(u32,4,p,4819508u,4819503u);r4=p;pc=t;goto out;}
L498a34:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819511u);r4=p;}
r7=8068656u;
{u32 t=4832272u,p=r4-4;ST(u32,4,p,4819522u,4819517u);r4=p;pc=t;goto out;}
L498a42:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819525u);r4=p;}
r7=8068668u;
{u32 t=4832272u,p=r4-4;ST(u32,4,p,4819536u,4819531u);r4=p;pc=t;goto out;}
L498a50:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819539u);r4=p;}
r7=8068676u;
{u32 t=4832592u,p=r4-4;ST(u32,4,p,4819550u,4819545u);r4=p;pc=t;goto out;}
L498a5e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819553u);r4=p;}
r7=8068684u;
{u32 t=4832592u,p=r4-4;ST(u32,4,p,4819564u,4819559u);r4=p;pc=t;goto out;}
L498a6c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819564u);r4=p;}
{u32 t=4832912u,p=r4-4;ST(u32,4,p,4819570u,4819565u);r4=p;pc=t;goto out;}
L498a72:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819573u);r4=p;}
r7=8068704u;
{u32 t=4832272u,p=r4-4;ST(u32,4,p,4819584u,4819579u);r4=p;pc=t;goto out;}
L498a80:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819587u);r4=p;}
r7=8068716u;
{u32 t=4832272u,p=r4-4;ST(u32,4,p,4819598u,4819593u);r4=p;pc=t;goto out;}
L498a8e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819601u);r4=p;}
r7=8068728u;
{u32 t=4833296u,p=r4-4;ST(u32,4,p,4819612u,4819607u);r4=p;pc=t;goto out;}
L498a9c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819615u);r4=p;}
r7=8068736u;
{u32 t=4833296u,p=r4-4;ST(u32,4,p,4819626u,4819621u);r4=p;pc=t;goto out;}
L498aaa:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819626u);r4=p;}
{u32 t=4833616u,p=r4-4;ST(u32,4,p,4819632u,4819627u);r4=p;pc=t;goto out;}
L498ab0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819632u);r4=p;}
{u32 t=4834000u,p=r4-4;ST(u32,4,p,4819638u,4819633u);r4=p;pc=t;goto out;}
L498ab6:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819641u);r4=p;}
r7=8068756u;
{u32 t=4834384u,p=r4-4;ST(u32,4,p,4819652u,4819647u);r4=p;pc=t;goto out;}
L498ac4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819655u);r4=p;}
r7=8068768u;
{u32 t=4834384u,p=r4-4;ST(u32,4,p,4819666u,4819661u);r4=p;pc=t;goto out;}
L498ad2:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819669u);r4=p;}
r7=8068780u;
{u32 t=4833296u,p=r4-4;ST(u32,4,p,4819680u,4819675u);r4=p;pc=t;goto out;}
L498ae0:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819683u);r4=p;}
r7=8068788u;
{u32 t=4833296u,p=r4-4;ST(u32,4,p,4819694u,4819689u);r4=p;pc=t;goto out;}
L498aee:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819697u);r4=p;}
r7=8068796u;
{u32 t=4831568u,p=r4-4;ST(u32,4,p,4819708u,4819703u);r4=p;pc=t;goto out;}
L498afc:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819711u);r4=p;}
r7=8039504u;
{u32 t=4831568u,p=r4-4;ST(u32,4,p,4819722u,4819717u);r4=p;pc=t;goto out;}
L498b0a:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819725u);r4=p;}
r7=8068808u;
{u32 t=4833296u,p=r4-4;ST(u32,4,p,4819736u,4819731u);r4=p;pc=t;goto out;}
L498b18:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4819739u);r4=p;}
r7=8068824u;
{u32 t=4831568u,p=r4-4;ST(u32,4,p,4819750u,4819745u);r4=p;pc=t;goto out;}
L498b26:steps+=10;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,4819750u);r4=p;}
ST(u32,4,(44u+r5),r3,4819752u);
ST(u32,4,(40u+r5),r3,4819755u);
ST(u32,4,(48u+r5),r3,4819758u);
ST(u32,4,(52u+r5),r3,4819761u);
ST(u32,4,(128u+r5),r3,4819764u);
ST(u8,1,(72u+r5),((r3>>0)&255u),4819770u);
ST(u8,1,(73u+r5),((r3>>0)&255u),4819773u);
ST(u8,1,(80u+r5),((r3>>0)&255u),4819776u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4819784u,4819779u);r4=p;pc=t;goto out;}
L498b48:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819784u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819784u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=3u;
if(zf)goto L498b6e;
L498b56:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819798u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819798u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),r3,4819800u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4819802u;if(X->exec(X->cpu,30,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819802u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4u+r0),r6,4819805u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4819808u;if(X->exec(X->cpu,30,66116726554648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819808u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819811u;if(X->exec(X->cpu,5,66116726554664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819811u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819814u;if(X->exec(X->cpu,30,66116726554640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819814u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819817u;if(X->exec(X->cpu,5,66116726554656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819817u;}LOAD_REGS;LOAD_FLAGS;
goto L498b72;
L498b6e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819822u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819822u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L498b72:steps+=3;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,4819826u);r4=p;}
ST(u32,4,(84u+r5),r0,4819828u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4819836u,4819831u);r4=p;pc=t;goto out;}
L498b7c:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819836u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819836u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L498b9d;
L498b85:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819845u;if(X->exec(X->cpu,30,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819845u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),r3,4819848u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4819850u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819850u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4u+r0),r6,4819852u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4819855u;if(X->exec(X->cpu,30,66116726554640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819855u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819858u;if(X->exec(X->cpu,5,66116726554656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819858u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819861u;if(X->exec(X->cpu,30,66116726554648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819861u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819864u;if(X->exec(X->cpu,30,66116726554664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819864u;}LOAD_REGS;LOAD_FLAGS;
goto L498b9f;
L498b9d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L498b9f:steps+=8;
r1=LD(u32,4,(84u+r5),4819871u);
ST(u32,4,(76u+r5),r0,4819874u);
ST(u32,4,(0u+r1),r3,4819877u);
r2=LD(u32,4,(84u+r5),4819879u);
ST(u32,4,(4u+r2),r6,4819882u);
r6=LD(u32,4,(84u+r5),4819885u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4819888u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819888u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4958320u,p=r4-4;ST(u32,4,p,4819896u,4819891u);r4=p;pc=t;goto out;}
L498bb8:steps+=29;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819896u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819896u;}LOAD_REGS;LOAD_FLAGS;
r0=1u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819903u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819903u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(74u+r5),((r0>>0)&255u),4819905u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4819908u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819908u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(56u+r5),r0,4819910u);
r0=LD(u32,4,(76u+r5),4819913u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4819916u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4819916u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819918u;if(X->exec(X->cpu,30,67491116089448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819918u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(60u+r5),r3,4819921u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4819924u;if(X->exec(X->cpu,5,67491116089432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819924u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(68u+r5),r3,4819927u);
ST(u32,4,(64u+r5),r3,4819930u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4819933u;if(X->exec(X->cpu,30,67491116089456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819933u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819936u;if(X->exec(X->cpu,5,67491116089440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819936u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819939u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819939u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819941u;if(X->exec(X->cpu,5,67422396612728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819941u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819944u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819944u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819946u;if(X->exec(X->cpu,5,67422396612732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819946u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819949u;if(X->exec(X->cpu,4,70239903327840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819949u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819955u;if(X->exec(X->cpu,30,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819955u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819958u;if(X->exec(X->cpu,5,66116726554640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819958u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(76u+r5),4819961u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4819964u;if(X->exec(X->cpu,30,66116726554648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819964u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819967u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819967u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4819969u;if(X->exec(X->cpu,5,66116726554656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819969u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(76u+r5),4819972u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4819975u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4819975u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4958320u,p=r4-4;ST(u32,4,p,4819983u,4819978u);r4=p;pc=t;goto out;}
L498c0f:steps+=10;
r0=r5;
r1=LD(u32,4,(36u+r4),4819985u);
ST(u32,4,(0u+X->fs),r1,4819989u);
{u32 x=LD(u32,4,r4,4819996u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4819997u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4819998u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4819999u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4820000u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4820004u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f498c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4820016u:goto L498c30;
case 4820024u:goto L498c38;
case 4820031u:goto L498c3f;
case 4820037u:goto L498c45;
case 4820040u:goto L498c48;
default:goto out_flags;}
L498c30:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4820016u);r4=p;}
r6=r1;
{u32 t=4820048u,p=r4-4;ST(u32,4,p,4820024u,4820019u);r4=p;pc=t;goto out;}
L498c38:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4820024u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L498c48;
L498c3f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4820031u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4820037u,4820032u);r4=p;pc=t;goto out;}
L498c45:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498c48:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4820042u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4820043u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f498c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4820048u:goto L498c50;
case 4820131u:goto L498ca3;
case 4820140u:goto L498cac;
case 4820149u:goto L498cb5;
case 4820170u:goto L498cca;
default:goto out_flags;}
L498c50:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4820048u);r4=p;}
{u32 x=7891899u,p=r4-4;ST(u32,4,p,x,4820050u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4820055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820061u);r4=p;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4820068u);r4=p;}
r0=LD(u32,4,(8474856u),4820069u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820076u);r4=p;}
r0=(148u+r4);
ST(u32,4,(0u+X->fs),r0,4820084u);
r6=r1;
ST(u32,4,(8u+r4),r6,4820092u);
ST(u32,4,(0u+r6),8069216u,4820096u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4820102u);r4=p;}
{u32 x=8042412u,p=r4-4;ST(u32,4,p,x,4820104u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820113u);r4=p;}
ST(u32,4,(168u+r4),0u,4820114u);
{u32 t=LD(u32,4,(8069248u),4820125u),p=r4-4;ST(u32,4,p,4820131u,4820125u);r4=p;pc=t;goto out;}
L498ca3:steps+=3;
r0=LD(u32,4,(84u+r6),4820131u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820134u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4820140u,4820135u);r4=p;pc=t;goto out;}
L498cac:steps+=3;
r0=LD(u32,4,(76u+r6),4820140u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820143u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4820149u,4820144u);r4=p;pc=t;goto out;}
L498cb5:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
ST(u32,4,(156u+r4),4294967295u,4820154u);
{u32 t=7119280u,p=r4-4;ST(u32,4,p,4820170u,4820165u);r4=p;pc=t;goto out;}
L498cca:steps+=6;
r1=LD(u32,4,(148u+r4),4820170u);
ST(u32,4,(0u+X->fs),r1,4820177u);
{u32 x=LD(u32,4,r4,4820184u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4820185u);r4+=4;r6=x;}
{u32 x=r4,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4820192u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f498cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4820208u:goto L498cf0;
case 4820216u:goto L498cf8;
case 4820224u:goto L498d00;
case 4820227u:goto L498d03;
case 4820246u:goto L498d16;
case 4820292u:goto L498d44;
case 4820376u:goto L498d98;
default:goto out_flags;}
L498cf0:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L498d98;
L498cf8:steps+=10;
r1=LD(u32,4,(40u+r2),4820216u);
ST(u32,4,(40u+r0),r1,4820219u);
r1=LD(u32,4,(44u+r2),4820222u);
ST(u32,4,(44u+r0),r1,4820225u);
r1=LD(u32,4,(48u+r2),4820228u);
ST(u32,4,(48u+r0),r1,4820231u);
r1=LD(u32,4,(52u+r2),4820234u);
ST(u32,4,(52u+r0),r1,4820237u);
r1=LD(u32,4,(56u+r2),4820240u);
ST(u32,4,(56u+r0),r1,4820243u);
goto L498d16;
L498d00:steps+=2;
{u32 x=((r0>>0)&255u),y=(137u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L498d03:steps+=24;
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(1250635848u+r1),4820230u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1250635848u+r1),z,4820230u);}
{u32 x=((r0>>0)&255u),y=(137u)&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(1250637896u+r1),4820242u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=((r0>>0)&255u),y=(137u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r0),r1,4820255u);
r1=LD(u32,4,(68u+r2),4820258u);
ST(u32,4,(68u+r0),r1,4820261u);
r1=LD(u8,1,(72u+r2),4820264u);
ST(u8,1,(72u+r0),((r1>>0)&255u),4820268u);
r1=LD(u8,1,(73u+r2),4820271u);
ST(u8,1,(73u+r0),((r1>>0)&255u),4820275u);
r1=LD(u8,1,(74u+r2),4820278u);
ST(u8,1,(74u+r0),((r1>>0)&255u),4820282u);
r1=LD(u8,1,(80u+r2),4820285u);
ST(u8,1,(80u+r0),((r1>>0)&255u),4820289u);
goto L498d44;
L498d16:steps+=14;
r1=LD(u32,4,(60u+r2),4820246u);
ST(u32,4,(60u+r0),r1,4820249u);
r1=LD(u32,4,(64u+r2),4820252u);
ST(u32,4,(64u+r0),r1,4820255u);
r1=LD(u32,4,(68u+r2),4820258u);
ST(u32,4,(68u+r0),r1,4820261u);
r1=LD(u8,1,(72u+r2),4820264u);
ST(u8,1,(72u+r0),((r1>>0)&255u),4820268u);
r1=LD(u8,1,(73u+r2),4820271u);
ST(u8,1,(73u+r0),((r1>>0)&255u),4820275u);
r1=LD(u8,1,(74u+r2),4820278u);
ST(u8,1,(74u+r0),((r1>>0)&255u),4820282u);
r1=LD(u8,1,(80u+r2),4820285u);
ST(u8,1,(80u+r0),((r1>>0)&255u),4820289u);
L498d44:steps+=30;
r1=LD(u32,4,(88u+r2),4820292u);
ST(u32,4,(88u+r0),r1,4820295u);
r1=LD(u32,4,(92u+r2),4820298u);
ST(u32,4,(92u+r0),r1,4820301u);
r1=LD(u32,4,(96u+r2),4820304u);
ST(u32,4,(96u+r0),r1,4820307u);
r1=LD(u32,4,(100u+r2),4820310u);
ST(u32,4,(100u+r0),r1,4820313u);
r1=LD(u32,4,(104u+r2),4820316u);
ST(u32,4,(104u+r0),r1,4820319u);
r1=LD(u32,4,(108u+r2),4820322u);
ST(u32,4,(108u+r0),r1,4820325u);
r1=LD(u32,4,(112u+r2),4820328u);
ST(u32,4,(112u+r0),r1,4820331u);
r1=LD(u32,4,(116u+r2),4820334u);
ST(u32,4,(116u+r0),r1,4820337u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4820340u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4820341u;if(X->exec(X->cpu,4,66597762891896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4820341u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4820344u);r4=p;}
r7=LD(u32,4,(76u+r0),4820345u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4820348u;if(X->exec(X->cpu,5,66048007078008ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4820348u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(76u+r2),4820351u);
r1=12u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4820359u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 4820359u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(84u+r2),4820361u);
r7=LD(u32,4,(84u+r0),4820364u);
r1=12u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4820372u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 4820372u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4820374u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4820375u);r4+=4;r6=x;}
L498d98:steps+=1;
{pc=LD(u32,4,r4,4820376u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f498da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4820384u:goto L498da0;
case 4820419u:goto L498dc3;
case 4820473u:goto L498df9;
case 4820479u:goto L498dff;
case 4820484u:goto L498e04;
case 4820494u:goto L498e0e;
case 4820507u:goto L498e1b;
case 4820510u:goto L498e1e;
default:goto out_flags;}
L498da0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4820384u);r4=p;}
{u32 x=7897688u,p=r4-4;ST(u32,4,p,x,4820386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4820391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820397u);r4=p;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4820404u);r4=p;}
r0=LD(u32,4,(8474856u),4820405u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820412u);r4=p;}
r0=(156u+r4);
ST(u32,4,(0u+X->fs),r0,4820420u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r4;
ST(u32,4,(192u+r4),r0,4820433u);
ST(u32,4,(36u+r4),r4,4820440u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4820444u);r4=p;}
ST(u32,4,(20u+r1),r0,4820446u);
ST(u32,4,(24u+r1),15u,4820449u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820456u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4820457u);
r0=(208u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820467u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4820473u,4820468u);r4=p;pc=t;goto out;}
L498dc3:steps+=14;
{u32 x=LD(u8,1,(0u+r3),4820419u),y=(((r0>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,4820419u);}
{u32 x=LD(u8,1,(0u+r0),4820423u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4820423u);}
{u32 x=LD(u8,1,(3224575212u+r3),4820425u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3224575212u+r3),z,4820425u);}
r1=r4;
ST(u32,4,(192u+r4),r0,4820433u);
ST(u32,4,(36u+r4),r4,4820440u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4820444u);r4=p;}
ST(u32,4,(20u+r1),r0,4820446u);
ST(u32,4,(24u+r1),15u,4820449u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820456u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4820457u);
r0=(208u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820467u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4820473u,4820468u);r4=p;pc=t;goto out;}
L498df9:steps+=2;
r2=r6;
r7=(40u+r4);
L498dff:steps+=1;
{u32 t=4834704u,p=r4-4;ST(u32,4,p,4820484u,4820479u);r4=p;pc=t;goto out;}
L498e04:steps+=2;
{u32 x=LD(u32,4,(196u+r4),4820484u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L498e1e;
L498e0e:steps+=3;
r1=LD(u32,4,(176u+r4),4820494u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4820501u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4820507u,4820502u);r4=p;pc=t;goto out;}
L498e1b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498e1e:steps+=6;
r1=LD(u32,4,(156u+r4),4820510u);
ST(u32,4,(0u+X->fs),r1,4820517u);
{u32 x=LD(u32,4,r4,4820524u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4820525u);r4+=4;r7=x;}
{u32 x=r4,y=(160u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4820532u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f498e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4820544u:goto L498e40;
case 4820569u:goto L498e59;
case 4820581u:goto L498e65;
default:goto out_flags;}
L498e40:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4820544u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4820545u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(u32)(i32)(i8)(((r0>>0)&255u));
r6=r4;
ST(u32,4,(32u+r4),r4,4820554u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820558u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,4820559u);r4=p;}
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4820569u,4820564u);r4=p;pc=t;goto out;}
L498e59:steps+=3;
r6=LD(u32,4,(48u+r4),4820569u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=4820384u,p=r4-4;ST(u32,4,p,4820581u,4820576u);r4=p;pc=t;goto out;}
L498e65:steps+=3;
{u32 x=LD(u32,4,r4,4820581u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4820582u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4820583u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f498e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4820592u:goto L498e70;
case 4820640u:goto L498ea0;
case 4820675u:goto L498ec3;
case 4820684u:goto L498ecc;
case 4820697u:goto L498ed9;
case 4820714u:goto L498eea;
case 4820729u:goto L498ef9;
case 4820733u:goto L498efd;
case 4820742u:goto L498f06;
case 4820759u:goto L498f17;
case 4820769u:goto L498f21;
case 4820772u:goto L498f24;
case 4820800u:goto L498f40;
case 4820809u:goto L498f49;
case 4820822u:goto L498f56;
case 4820853u:goto L498f75;
case 4820867u:goto L498f83;
case 4820877u:goto L498f8d;
case 4820880u:goto L498f90;
case 4820909u:goto L498fad;
case 4820969u:goto L498fe9;
case 4820999u:goto L499007;
case 4821013u:goto L499015;
case 4821023u:goto L49901f;
case 4821026u:goto L499022;
case 4821052u:goto L49903c;
default:goto out_flags;}
L498e70:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4820592u);r4=p;}
{u32 x=7891848u,p=r4-4;ST(u32,4,p,x,4820594u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4820599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820605u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4820609u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4820610u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4820611u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4820612u);r4=p;}
r0=LD(u32,4,(8474856u),4820613u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820620u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4820625u);
r7=r1;
r0=LD(u32,4,(0u+r7),4820633u);
r2=LD(u32,4,(4u+r0),4820635u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4820640u,4820638u);r4=p;pc=t;goto out;}
L498ea0:steps+=10;
r6=r0;
r0=LD(u32,4,(92u+r4),4820642u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
ST(u32,4,(8u+r7),r6,4820650u);
ST(u32,4,(4u+r7),r0,4820653u);
ST(u32,4,(44u+r4),15u,4820656u);
ST(u32,4,(40u+r4),r3,4820664u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4820668u);
r2=(1u+r1);
L498ec3:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4820675u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4820675u;goto out_flags;}goto L498ec3;}
L498ecc:steps+=5;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4820686u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4820687u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4820697u,4820692u);r4=p;pc=t;goto out;}
L498ed9:steps+=4;
ST(u32,4,(84u+r4),r3,4820697u);
r1=LD(u32,4,(8546584u),4820701u);
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4820714u,4820709u);r4=p;pc=t;goto out;}
L498eea:steps+=4;
r0=LD(u32,4,(24u+r4),4820714u);
r5=16u;
{u32 x=LD(u32,4,(44u+r4),4820723u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L498efd;
L498ef9:steps+=1;
r0=(24u+r4);
L498efd:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820733u);r4=p;}
r0=LD(u32,4,(120u+r6),4820734u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4820742u,4820737u);r4=p;pc=t;goto out;}
L498f06:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(84u+r4),4294967295u,4820745u);
{u32 x=LD(u32,4,(44u+r4),4820753u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L498f24;
L498f17:steps+=3;
r1=LD(u32,4,(24u+r4),4820759u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4820763u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4820769u,4820764u);r4=p;pc=t;goto out;}
L498f21:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498f24:steps+=7;
r6=LD(u32,4,(8u+r7),4820772u);
r0=r6;
ST(u32,4,(44u+r4),15u,4820777u);
ST(u32,4,(40u+r4),r3,4820785u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4820789u);
r2=(1u+r0);
r4=(0u+r4);
L498f40:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4820800u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4820800u;goto out_flags;}goto L498f40;}
L498f49:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820811u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4820812u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4820822u,4820817u);r4=p;pc=t;goto out;}
L498f56:steps+=9;
r2=LD(u32,4,(92u+r4),4820822u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4820826u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4820827u);r4=p;}
r0=(28u+r4);
ST(u32,4,(92u+r4),1u,4820832u);
r1=LD(u32,4,(8546584u),4820840u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820846u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4820847u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,4820853u,4820848u);r4=p;pc=t;goto out;}
L498f75:steps+=3;
ST(u32,4,(84u+r4),4294967295u,4820853u);
{u32 x=LD(u32,4,(44u+r4),4820861u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L498f90;
L498f83:steps+=3;
r2=LD(u32,4,(24u+r4),4820867u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4820871u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4820877u,4820872u);r4=p;pc=t;goto out;}
L498f8d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L498f90:steps+=6;
r1=LD(u32,4,(8546584u),4820880u);
ST(u32,4,(44u+r4),15u,4820886u);
ST(u32,4,(40u+r4),r3,4820894u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4820898u);
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4820909u,4820904u);r4=p;pc=t;goto out;}
L498fad:steps+=16;
r0=LD(u32,4,(120u+r6),4820909u);
r6=LD(u32,4,(8u+r0),4820912u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(96u+r4),4820917u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),1u,4820921u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4820930u);r4=p;}
{u32 x=8068852u,p=r4-4;ST(u32,4,p,x,4820932u);r4=p;}
ST(u32,4,(76u+r4),r3,4820937u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4820941u);
ST(u32,4,(8u+r6),r1,4820945u);
{u32 x=LD(u32,4,(8u+r0),4820948u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4820948u);}
r6=15u;
r1=(56u+r4);
ST(u32,4,(80u+r4),r6,4820960u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4820969u,4820964u);r4=p;pc=t;goto out;}
L498fe9:steps+=9;
ST(u32,4,(84u+r4),2u,4820969u);
r1=LD(u32,4,(8547524u),4820977u);
r2=LD(u32,4,(0u+r1),4820983u);
r2=LD(u32,4,(32u+r2),4820985u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4820988u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4820990u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4820996u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4820999u,4820997u);r4=p;pc=t;goto out;}
L499007:steps+=3;
ST(u32,4,(84u+r4),4294967295u,4820999u);
{u32 x=LD(u32,4,(72u+r4),4821007u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499022;
L499015:steps+=3;
r0=LD(u32,4,(52u+r4),4821013u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821017u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4821023u,4821018u);r4=p;pc=t;goto out;}
L49901f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499022:steps+=9;
r2=LD(u32,4,(0u+r7),4821026u);
r0=LD(u32,4,(92u+r4),4821028u);
r2=LD(u32,4,(28u+r2),4821032u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821035u);r4=p;}
r1=r7;
ST(u32,4,(76u+r4),r6,4821038u);
ST(u32,4,(72u+r4),r3,4821042u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4821046u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4821052u,4821050u);r4=p;pc=t;goto out;}
L49903c:steps+=9;
r1=LD(u32,4,(76u+r4),4821052u);
ST(u32,4,(0u+X->fs),r1,4821056u);
{u32 x=LD(u32,4,r4,4821063u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4821064u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4821065u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4821066u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4821067u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4821071u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f499060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4821088u:goto L499060;
case 4821122u:goto L499082;
case 4821129u:goto L499089;
case 4821134u:goto L49908e;
case 4821136u:goto L499090;
case 4821140u:goto L499094;
case 4821168u:goto L4990b0;
case 4821177u:goto L4990b9;
case 4821190u:goto L4990c6;
case 4821205u:goto L4990d5;
case 4821209u:goto L4990d9;
case 4821216u:goto L4990e0;
case 4821222u:goto L4990e6;
case 4821225u:goto L4990e9;
default:goto out_flags;}
L499060:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4821088u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(0u+r1),4821094u);
r0=LD(u32,4,(32u+r0),4821096u);
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4821105u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4821106u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4821109u);r4=p;}
{u32 x=8068624u,p=r4-4;ST(u32,4,p,x,4821110u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4821119u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4821122u,4821120u);r4=p;pc=t;goto out;}
L499082:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4821122u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L499090;
L499089:steps+=1;
{u32 t=7118528u,p=r4-4;ST(u32,4,p,4821134u,4821129u);r4=p;pc=t;goto out;}
L49908e:steps+=1;
goto L499094;
L499090:steps+=1;
r0=LD(u32,4,(48u+r4),4821136u);
L499094:steps+=6;
r1=r0;
ST(u32,4,(36u+r4),15u,4821142u);
ST(u32,4,(32u+r4),r3,4821150u);
ST(u8,1,(16u+r4),((r3>>0)&255u),4821154u);
r6=(1u+r1);
r4=(0u+r4);
L4990b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4821168u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4821168u;goto out_flags;}goto L4990b0;}
L4990b9:steps+=5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4821179u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821180u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4821190u,4821185u);r4=p;pc=t;goto out;}
L4990c6:steps+=5;
r0=LD(u32,4,(36u+r4),4821190u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(16u+r4),4821197u);
r1=r2;
if(!cf)goto L4990d9;
L4990d5:steps+=1;
r1=(16u+r4);
L4990d9:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4821212u)))<<0)&255u);
if(cf)goto L4990e9;
L4990e0:steps+=2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4821216u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4821222u,4821217u);r4=p;pc=t;goto out;}
L4990e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4990e9:steps+=6;
{u32 x=LD(u32,4,r4,4821225u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4821228u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4821231u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4821232u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f499100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4821248u:goto L499100;
case 4821270u:goto L499116;
default:goto out_flags;}
L499100:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4821248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4821254u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4821255u);r4=p;}
r6=LD(u32,4,(76u+r1),4821256u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4821259u;if(X->exec(X->cpu,4,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821259u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821262u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821262u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4958320u,p=r4-4;ST(u32,4,p,4821270u,4821265u);r4=p;pc=t;goto out;}
L499116:steps+=4;
{u32 x=LD(u32,4,r4,4821270u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4821273u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4821274u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f499120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4821280u:goto L499120;
case 4821308u:goto L49913c;
case 4821314u:goto L499142;
case 4821338u:goto L49915a;
case 4821347u:goto L499163;
case 4821368u:goto L499178;
case 4821375u:goto L49917f;
case 4821381u:goto L499185;
case 4821399u:goto L499197;
default:goto out_flags;}
L499120:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4821280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4821294u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4821295u);r4=p;}
r7=LD(u32,4,(8546644u),4821296u);
ST(u32,4,(8u+r4),r6,4821302u);
if(zf)goto L499197;
L49913c:steps+=2;
{u32 x=LD(u8,1,(80u+r6),4821308u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49915a;
L499142:steps+=6;
{u32 x=LD(u32,4,(472u+r7),4821314u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(472u+r7),z,4821314u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4821321u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821321u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821323u;if(X->exec(X->cpu,5,67697274519672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821323u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(80u+r6),0u,4821326u);
r1=LD(u32,4,(40u+r7),4821330u);
{u32 t=4320256u,p=r4-4;ST(u32,4,p,4821338u,4821333u);r4=p;pc=t;goto out;}
L49915a:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
{u32 t=4355168u,p=r4-4;ST(u32,4,p,4821347u,4821342u);r4=p;pc=t;goto out;}
L499163:steps+=8;
r0=LD(u32,4,(0u+r7),4821347u);
r2=LD(u32,4,(32u+r0),4821349u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4821352u);r4=p;}
{u32 x=8069076u,p=r4-4;ST(u32,4,p,x,4821354u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4821363u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4821368u,4821366u);r4=p;pc=t;goto out;}
L499178:steps+=3;
r0=LD(u32,4,(40u+r7),4821368u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L499185;
L49917f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4821375u);r4=p;}
{u32 t=4320896u,p=r4-4;ST(u32,4,p,4821381u,4821376u);r4=p;pc=t;goto out;}
L499185:steps+=6;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821385u);r4=p;}
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4821389u);r4=p;}
r3=(20u+r4);
{u32 t=4324064u,p=r4-4;ST(u32,4,p,4821399u,4821394u);r4=p;pc=t;goto out;}
L499197:steps+=5;
{u32 x=LD(u32,4,r4,4821399u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4821400u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4821403u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4821404u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4991a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4821408u:goto L4991a0;
case 4821492u:goto L4991f4;
case 4821503u:goto L4991ff;
case 4821526u:goto L499216;
case 4821539u:goto L499223;
case 4821549u:goto L49922d;
case 4821552u:goto L499230;
case 4821579u:goto L49924b;
default:goto out_flags;}
L4991a0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4821408u);r4=p;}
{u32 x=7832184u,p=r4-4;ST(u32,4,p,x,4821410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4821415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821421u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4821425u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,4821432u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4821436u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4821437u);r4=p;}
r0=LD(u32,4,(8474856u),4821438u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821445u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4821450u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4821456u);r4=p;}
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8068872u,p=r4-4;ST(u32,4,p,x,4821462u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4821471u);
ST(u32,4,(44u+r4),r3,4821479u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4821483u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4821492u,4821487u);r4=p;pc=t;goto out;}
L4991f4:steps+=3;
r1=r6;
ST(u32,4,(56u+r4),r3,4821494u);
{u32 t=4821088u,p=r4-4;ST(u32,4,p,4821503u,4821498u);r4=p;pc=t;goto out;}
L4991ff:steps+=8;
ST(u8,1,(12u+r4),((r0>>0)&255u),4821503u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4821507u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821513u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4821518u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4326096u,p=r4-4;ST(u32,4,p,4821526u,4821521u);r4=p;pc=t;goto out;}
L499216:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,(40u+r4),4821532u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499230;
L499223:steps+=3;
r2=LD(u32,4,(20u+r4),4821539u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4821543u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4821549u,4821544u);r4=p;pc=t;goto out;}
L49922d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499230:steps+=9;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(48u+r4),4821554u);
ST(u32,4,(0u+X->fs),r1,4821558u);
{u32 x=LD(u32,4,r4,4821565u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4821566u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4821567u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),4821568u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4821579u,4821574u);r4=p;pc=t;goto out;}
L49924b:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4821582u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f499250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4821584u:goto L499250;
case 4821615u:goto L49926f;
case 4821624u:goto L499278;
default:goto out_flags;}
L499250:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4821584u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(0u+r1),4821590u);
r0=LD(u32,4,(32u+r0),4821592u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4821601u);r4=p;}
{u32 x=8068668u,p=r4-4;ST(u32,4,p,x,4821603u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4821612u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4821615u,4821613u);r4=p;pc=t;goto out;}
L49926f:steps+=3;
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4821618u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4821624u,4821619u);r4=p;pc=t;goto out;}
L499278:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4821626u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4821627u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f499280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4821632u:goto L499280;
case 4821703u:goto L4992c7;
default:goto out_flags;}
L499280:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4821632u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),4821638u)))<<0)&255u);
r2=LD(u32,4,(8547524u),4821641u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(73u+r1),((r0>>0)&255u),4821653u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4821656u);r4=p;}
r6=LD(u32,4,(120u+r2),4821657u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4821667u);r4=p;}
r7=LD(u32,4,(8u+r6),4821668u);
ST(u32,4,(0u+r7),1u,4821671u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4821677u);r4=p;}
{u32 x=8068880u,p=r4-4;ST(u32,4,p,x,4821679u);r4=p;}
ST(u32,4,(8u+r7),r2,4821684u);
{u32 x=LD(u32,4,(8u+r6),4821687u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4821687u);}
r0=LD(u32,4,(0u+r1),4821691u);
r0=LD(u32,4,(32u+r0),4821693u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4821700u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4821703u,4821701u);r4=p;pc=t;goto out;}
L4992c7:steps+=5;
{u32 x=LD(u32,4,r4,4821703u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4821704u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4821707u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4821708u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4992d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4821712u:goto L4992d0;
case 4821783u:goto L499317;
default:goto out_flags;}
L4992d0:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4821712u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),4821718u)))<<0)&255u);
r2=LD(u32,4,(8547524u),4821721u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(72u+r1),((r0>>0)&255u),4821733u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4821736u);r4=p;}
r6=LD(u32,4,(120u+r2),4821737u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4821747u);r4=p;}
r7=LD(u32,4,(8u+r6),4821748u);
ST(u32,4,(0u+r7),1u,4821751u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4821757u);r4=p;}
{u32 x=8068888u,p=r4-4;ST(u32,4,p,x,4821759u);r4=p;}
ST(u32,4,(8u+r7),r2,4821764u);
{u32 x=LD(u32,4,(8u+r6),4821767u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4821767u);}
r0=LD(u32,4,(0u+r1),4821771u);
r0=LD(u32,4,(32u+r0),4821773u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4821780u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4821783u,4821781u);r4=p;pc=t;goto out;}
L499317:steps+=5;
{u32 x=LD(u32,4,r4,4821783u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4821784u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4821787u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4821788u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f499320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4821792u:goto L499320;
case 4821801u:goto L499329;
case 4821809u:goto L499331;
case 4821943u:goto L4993b7;
default:goto out_flags;}
L499320:steps+=3;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(80u+r0),4821795u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L499331;
L499329:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4821806u);r4+=12;goto out;}
L499331:steps+=39;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821809u;if(X->exec(X->cpu,4,66048007078012ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821809u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4821815u;if(X->exec(X->cpu,27,70239903328016ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821815u;}LOAD_REGS;LOAD_FLAGS;
r1=(24u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4821825u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821825u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821829u;if(X->exec(X->cpu,4,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821829u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821833u;if(X->exec(X->cpu,30,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821833u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821837u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821837u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821841u;if(X->exec(X->cpu,17,66048007077928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821841u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821844u;if(X->exec(X->cpu,4,70239903328008ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821844u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821850u;if(X->exec(X->cpu,51,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 4821850u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821852u;if(X->exec(X->cpu,4,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821852u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821856u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821856u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821858u;if(X->exec(X->cpu,4,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821858u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821864u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 4821864u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821866u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 4821866u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821868u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821868u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821870u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821870u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821874u;if(X->exec(X->cpu,4,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821874u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821878u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821878u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821882u;if(X->exec(X->cpu,17,66048007077932ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821882u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821885u;if(X->exec(X->cpu,55,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821885u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821887u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821887u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821891u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821891u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821893u;if(X->exec(X->cpu,56,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821893u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821895u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 4821895u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821897u;if(X->exec(X->cpu,57,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821897u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821899u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 4821899u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821901u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821901u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821905u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821905u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821909u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821909u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821913u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4821913u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821915u;if(X->exec(X->cpu,5,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821915u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821919u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821919u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821923u;if(X->exec(X->cpu,17,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821923u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821927u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821927u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821931u;if(X->exec(X->cpu,17,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821931u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4821935u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4821935u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4830272u,p=r4-4;ST(u32,4,p,4821943u,4821938u);r4=p;pc=t;goto out;}
L4993b7:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4821946u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4993c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4821952u:goto L4993c0;
case 4821972u:goto L4993d4;
case 4822002u:goto L4993f2;
case 4822008u:goto L4993f8;
case 4822012u:goto L4993fc;
case 4822025u:goto L499409;
default:goto out_flags;}
L4993c0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4821952u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(80u+r1),4821964u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4821968u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4821969u);r4=p;}
if(!zf)goto L499409;
L4993d4:steps+=9;
r0=LD(u32,4,(12u+r5),4821972u);
r2=LD(u32,4,(8u+r5),4821975u);
r7=LD(u32,4,(8546644u),4821978u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4821984u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4821985u);r4=p;}
{u32 x=8068692u,p=r4-4;ST(u32,4,p,x,4821986u);r4=p;}
r2=r1;
r6=(20u+r4);
{u32 t=4834864u,p=r4-4;ST(u32,4,p,4822002u,4821997u);r4=p;pc=t;goto out;}
L4993f2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4822002u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4822008u,4822003u);r4=p;pc=t;goto out;}
L4993f8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L499409;
L4993fc:steps+=6;
r0=1u;
{u32 x=LD(u32,4,r4,4822017u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4822018u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4822021u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4822022u);r4+=12;goto out;}
L499409:steps+=6;
{u32 x=LD(u32,4,r4,4822025u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4822028u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4822031u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4822032u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f499420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4822048u:goto L499420;
case 4822068u:goto L499434;
case 4822120u:goto L499468;
default:goto out_flags;}
L499420:steps+=5;
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4822054u);r4=p;}
r6=LD(u32,4,(8546644u),4822055u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4355168u,p=r4-4;ST(u32,4,p,4822068u,4822063u);r4=p;pc=t;goto out;}
L499434:steps+=15;
r0=LD(u32,4,(8547524u),4822068u);
r0=LD(u32,4,(120u+r0),4822073u);
r1=LD(u32,4,(8u+r0),4822076u);
r2=LD(u32,4,(148u+r4),4822079u);
ST(u32,4,(8u+r1),r2,4822086u);
ST(u32,4,(0u+r1),4u,4822089u);
{u32 x=LD(u32,4,(8u+r0),4822095u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4822095u);}
r0=LD(u32,4,(0u+r6),4822099u);
r2=LD(u32,4,(32u+r0),4822101u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4822104u);r4=p;}
{u32 x=8068900u,p=r4-4;ST(u32,4,p,x,4822106u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4822115u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4822120u,4822118u);r4=p;pc=t;goto out;}
L499468:steps+=3;
{u32 x=LD(u32,4,r4,4822120u);r4+=4;r6=x;}
{u32 x=r4,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4822127u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f499480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4822144u:goto L499480;
case 4822164u:goto L499494;
case 4822216u:goto L4994c8;
default:goto out_flags;}
L499480:steps+=5;
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4822150u);r4=p;}
r6=LD(u32,4,(8546644u),4822151u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4355168u,p=r4-4;ST(u32,4,p,4822164u,4822159u);r4=p;pc=t;goto out;}
L499494:steps+=15;
r0=LD(u32,4,(8547524u),4822164u);
r0=LD(u32,4,(120u+r0),4822169u);
r1=LD(u32,4,(8u+r0),4822172u);
r2=LD(u32,4,(148u+r4),4822175u);
ST(u32,4,(8u+r1),r2,4822182u);
ST(u32,4,(0u+r1),4u,4822185u);
{u32 x=LD(u32,4,(8u+r0),4822191u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4822191u);}
r0=LD(u32,4,(0u+r6),4822195u);
r2=LD(u32,4,(32u+r0),4822197u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4822200u);r4=p;}
{u32 x=8068916u,p=r4-4;ST(u32,4,p,x,4822202u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4822211u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4822216u,4822214u);r4=p;pc=t;goto out;}
L4994c8:steps+=3;
{u32 x=LD(u32,4,r4,4822216u);r4+=4;r6=x;}
{u32 x=r4,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4822223u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4995e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4822496u:goto L4995e0;
case 4822525u:goto L4995fd;
case 4822542u:goto L49960e;
case 4822546u:goto L499612;
case 4822554u:goto L49961a;
case 4822575u:goto L49962f;
case 4822592u:goto L499640;
case 4822599u:goto L499647;
case 4822607u:goto L49964f;
case 4822617u:goto L499659;
case 4822630u:goto L499666;
case 4822641u:goto L499671;
case 4822651u:goto L49967b;
default:goto out_flags;}
L4995e0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4822496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4822505u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4822505u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4822509u;if(X->exec(X->cpu,24,67972152426616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4822509u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4822512u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4822513u);r4=p;}
ST(u8,1,(15u+r4),((r1>>0)&255u),4822514u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4822518u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4822518u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L49967b;
L4995fd:steps+=5;
r6=LD(u32,4,(84u+r7),4822525u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4822528u;if(X->exec(X->cpu,4,67972152426616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4822528u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4822531u;if(X->exec(X->cpu,18,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4822531u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4822534u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4822534u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4958320u,p=r4-4;ST(u32,4,p,4822542u,4822537u);r4=p;pc=t;goto out;}
L49960e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L499647;
L499612:steps+=2;
r6=LD(u32,4,(84u+r7),4822546u);
{u32 t=4958544u,p=r4-4;ST(u32,4,p,4822554u,4822549u);r4=p;pc=t;goto out;}
L49961a:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=4822554u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4822554u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4822556u;if(X->exec(X->cpu,32,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4822556u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4822558u;if(X->exec(X->cpu,4,68040871903320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4822558u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4822561u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4822561u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4822563u;if(X->exec(X->cpu,4,68040871903336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4822563u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4822566u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4822566u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4822568u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4822568u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4822575u,4822570u);r4=p;pc=t;goto out;}
L49962f:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4822575u;if(X->exec(X->cpu,27,68040871903328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4822575u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4822578u;if(X->exec(X->cpu,4,68040871903344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4822578u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=4822583u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4822583u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4822585u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4822585u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4822592u,4822587u);r4=p;pc=t;goto out;}
L499640:steps+=2;
ST(u8,1,(15u+r4),1u,4822592u);
goto L499659;
L499647:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4822599u;if(X->exec(X->cpu,4,68040871903336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4822599u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4822607u,4822602u);r4=p;pc=t;goto out;}
L49964f:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4822607u;if(X->exec(X->cpu,4,68040871903344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4822607u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4822617u,4822612u);r4=p;pc=t;goto out;}
L499659:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4822617u);r4=p;}
r2=r7;
r3=r0;
ST(u32,4,(40u+r7),r6,4822622u);
{u32 t=4822048u,p=r4-4;ST(u32,4,p,4822630u,4822625u);r4=p;pc=t;goto out;}
L499666:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4822630u);r4=p;}
r2=r7;
ST(u32,4,(44u+r7),r3,4822633u);
{u32 t=4822144u,p=r4-4;ST(u32,4,p,4822641u,4822636u);r4=p;pc=t;goto out;}
L499671:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(15u+r4),4822641u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4822645u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4822646u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4822649u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4822650u);r4+=4;goto out;}
L49967b:steps+=6;
{u32 x=LD(u32,4,r4,4822651u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4822654u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4822657u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4822658u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f499690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4822672u:goto L499690;
case 4822699u:goto L4996ab;
case 4822704u:goto L4996b0;
case 4822708u:goto L4996b4;
case 4822722u:goto L4996c2;
case 4822728u:goto L4996c8;
case 4822738u:goto L4996d2;
case 4822753u:goto L4996e1;
case 4822762u:goto L4996ea;
case 4822779u:goto L4996fb;
case 4822787u:goto L499703;
case 4822794u:goto L49970a;
case 4822799u:goto L49970f;
case 4822819u:goto L499723;
case 4822823u:goto L499727;
case 4822838u:goto L499736;
case 4822846u:goto L49973e;
case 4822892u:goto L49976c;
case 4822913u:goto L499781;
default:goto out_flags;}
L499690:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4822672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4822684u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4822685u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4822686u);r4=p;}
r7=r1;
{u32 x=LD(u32,4,(64u+r7),4822689u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r7),z,4822689u);}
{u32 x=LD(u8,1,(80u+r7),4822693u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4996c2;
L4996ab:steps+=1;
{u32 t=4822496u,p=r4-4;ST(u32,4,p,4822704u,4822699u);r4=p;pc=t;goto out;}
L4996b0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4996c2;
L4996b4:steps+=4;
r0=LD(u32,4,(8546644u),4822708u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4822713u);r4=p;}
r3=r7;
{u32 t=4829616u,p=r4-4;ST(u32,4,p,4822722u,4822717u);r4=p;pc=t;goto out;}
L4996c2:steps+=2;
{u32 x=LD(u8,1,(74u+r7),4822722u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L499703;
L4996c8:steps+=3;
{u32 x=LD(u32,4,(68u+r7),4822728u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r7),z,4822728u);}
{u32 x=LD(u32,4,(68u+r7),4822732u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L499703;
L4996d2:steps+=5;
r0=LD(u32,4,(44u+r7),4822738u);
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(60u+r7),4822744u),y=(4294967289u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r7),z,4822744u);}
r1=LD(u32,4,(60u+r7),4822748u);
if(!sf)goto L4996ea;
L4996e1:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r7),0u,4822755u);
L4996ea:steps+=6;
{u32 x=LD(u32,4,(60u+r7),4822762u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r7),r0,4822766u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(74u+r7),((r1>>0)&255u),4822774u);
if(!zf)goto L499703;
L4996fb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4822779u);r4=p;}
r2=r7;
{u32 t=4822144u,p=r4-4;ST(u32,4,p,4822787u,4822782u);r4=p;pc=t;goto out;}
L499703:steps+=3;
r0=LD(u32,4,(56u+r7),4822787u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49970f;
L49970a:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49976c;
L49970f:steps+=5;
r6=LD(u32,4,(76u+r7),4822799u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4822802u;if(X->exec(X->cpu,4,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4822802u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4822805u;if(X->exec(X->cpu,18,70239903328224ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4822805u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4822811u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4822811u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4958320u,p=r4-4;ST(u32,4,p,4822819u,4822814u);r4=p;pc=t;goto out;}
L499723:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L499736;
L499727:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r7),4822825u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(1u+r0+(r0<<0));
ST(u32,4,(56u+r7),r0,4822835u);
L499736:steps+=2;
r6=LD(u32,4,(76u+r7),4822838u);
{u32 t=4958544u,p=r4-4;ST(u32,4,p,4822846u,4822841u);r4=p;pc=t;goto out;}
L49973e:steps+=14;
r1=LD(u32,4,(8547524u),4822846u);
r0=LD(u32,4,(120u+r1),4822852u);
r1=LD(u32,4,(8u+r0),4822855u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4822858u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4822858u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,4822861u);
{u32 x=LD(u32,4,(8u+r0),4822867u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4822867u);}
r2=LD(u32,4,(0u+r7),4822871u);
r2=LD(u32,4,(32u+r2),4822873u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4822876u);r4=p;}
{u32 x=8068932u,p=r4-4;ST(u32,4,p,x,4822878u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4822887u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4822892u,4822890u);r4=p;pc=t;goto out;}
L49976c:steps+=8;
r0=LD(u32,4,(0u+r7),4822892u);
r2=LD(u32,4,(32u+r0),4822894u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4822897u);r4=p;}
{u32 x=8039504u,p=r4-4;ST(u32,4,p,x,4822899u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4822908u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4822913u,4822911u);r4=p;pc=t;goto out;}
L499781:steps+=6;
{u32 x=LD(u32,4,r4,4822913u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4822914u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4822915u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4822918u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4822919u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f499790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4822928u:goto L499790;
case 4822934u:goto L499796;
case 4822938u:goto L49979a;
default:goto out_flags;}
L499790:steps+=2;
{u32 x=LD(u8,1,(74u+r1),4822928u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49979a;
L499796:steps+=2;
r0=LD(u32,4,(44u+r1),4822934u);
{pc=LD(u32,4,r4,4822937u);r4+=4;goto out;}
L49979a:steps+=3;
r0=LD(u32,4,(60u+r1),4822938u);
{u32 x=r0,y=(LD(u32,4,(44u+r1),4822941u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4822944u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4997b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4822960u:goto L4997b0;
case 4823006u:goto L4997de;
case 4823025u:goto L4997f1;
case 4823084u:goto L49982c;
case 4823099u:goto L49983b;
case 4823105u:goto L499841;
case 4823111u:goto L499847;
case 4823117u:goto L49984d;
case 4823123u:goto L499853;
case 4823129u:goto L499859;
default:goto out_flags;}
L4997b0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4822960u);r4=p;}
{u32 x=7944057u,p=r4-4;ST(u32,4,p,x,4822962u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4822967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4822973u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4822977u);r4=p;}
r0=LD(u32,4,(8474856u),4822978u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4822985u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4822990u);
r6=LD(u32,4,(36u+r4),4822996u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4823000u);r4=p;}
{u32 t=7119120u,p=r4-4;ST(u32,4,p,4823006u,4823001u);r4=p;pc=t;goto out;}
L4997de:steps+=3;
ST(u32,4,(28u+r4),0u,4823006u);
ST(u32,4,(0u+r6),8069260u,4823014u);
{u32 t=4342720u,p=r4-4;ST(u32,4,p,4823025u,4823020u);r4=p;pc=t;goto out;}
L4997f1:steps+=18;
ST(u32,4,(48u+r6),r0,4823025u);
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(17u+r0),((r1>>0)&255u),4823030u);
r0=LD(u32,4,(48u+r6),4823033u);
ST(u32,4,(4u+r0),r0,4823036u);
r0=LD(u32,4,(48u+r6),4823039u);
ST(u32,4,(0u+r0),r0,4823042u);
r0=LD(u32,4,(48u+r6),4823044u);
ST(u32,4,(8u+r0),r0,4823047u);
ST(u32,4,(52u+r6),0u,4823050u);
{u32 x=4214352u,p=r4-4;ST(u32,4,p,x,4823057u);r4=p;}
{u32 x=4214336u,p=r4-4;ST(u32,4,p,x,4823062u);r4=p;}
{u32 x=26u,p=r4-4;ST(u32,4,p,x,4823067u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4823069u);r4=p;}
r0=(56u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823074u);r4=p;}
ST(u8,1,(48u+r4),((r1>>0)&255u),4823075u);
{u32 t=7562639u,p=r4-4;ST(u32,4,p,4823084u,4823079u);r4=p;pc=t;goto out;}
L49982c:steps+=4;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4823088u);r4=p;}
ST(u8,1,(32u+r4),2u,4823089u);
{u32 t=4830688u,p=r4-4;ST(u32,4,p,4823099u,4823094u);r4=p;pc=t;goto out;}
L49983b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823099u);r4=p;}
{u32 t=4835040u,p=r4-4;ST(u32,4,p,4823105u,4823100u);r4=p;pc=t;goto out;}
L499841:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823105u);r4=p;}
{u32 t=4835424u,p=r4-4;ST(u32,4,p,4823111u,4823106u);r4=p;pc=t;goto out;}
L499847:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823111u);r4=p;}
{u32 t=4835808u,p=r4-4;ST(u32,4,p,4823117u,4823112u);r4=p;pc=t;goto out;}
L49984d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823117u);r4=p;}
{u32 t=4836192u,p=r4-4;ST(u32,4,p,4823123u,4823118u);r4=p;pc=t;goto out;}
L499853:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823123u);r4=p;}
{u32 t=4836576u,p=r4-4;ST(u32,4,p,4823129u,4823124u);r4=p;pc=t;goto out;}
L499859:steps+=9;
ST(u32,4,(8546644u),r6,4823129u);
ST(u32,4,(472u+r6),0u,4823135u);
r0=r6;
r1=LD(u32,4,(20u+r4),4823147u);
ST(u32,4,(0u+X->fs),r1,4823151u);
{u32 x=LD(u32,4,r4,4823158u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4823159u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4823163u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f499880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4823168u:goto L499880;
case 4823177u:goto L499889;
case 4823184u:goto L499890;
case 4823190u:goto L499896;
case 4823193u:goto L499899;
default:goto out_flags;}
L499880:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4823168u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4823171u);r4=p;}
{u32 t=4823200u,p=r4-4;ST(u32,4,p,4823177u,4823172u);r4=p;pc=t;goto out;}
L499889:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4823177u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L499899;
L499890:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4823184u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4823190u,4823185u);r4=p;pc=t;goto out;}
L499896:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499899:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4823195u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4823196u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4998a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4823200u:goto L4998a0;
case 4823288u:goto L4998f8;
case 4823321u:goto L499919;
case 4823342u:goto L49992e;
case 4823357u:goto L49993d;
case 4823361u:goto L499941;
case 4823370u:goto L49994a;
case 4823387u:goto L49995b;
case 4823397u:goto L499965;
case 4823400u:goto L499968;
case 4823449u:goto L499999;
case 4823478u:goto L4999b6;
case 4823487u:goto L4999bf;
case 4823496u:goto L4999c8;
case 4823512u:goto L4999d8;
case 4823549u:goto L4999fd;
case 4823570u:goto L499a12;
case 4823580u:goto L499a1c;
case 4823584u:goto L499a20;
case 4823593u:goto L499a29;
case 4823610u:goto L499a3a;
case 4823620u:goto L499a44;
case 4823623u:goto L499a47;
case 4823672u:goto L499a78;
case 4823701u:goto L499a95;
case 4823710u:goto L499a9e;
case 4823719u:goto L499aa7;
case 4823735u:goto L499ab7;
case 4823772u:goto L499adc;
case 4823793u:goto L499af1;
case 4823803u:goto L499afb;
case 4823807u:goto L499aff;
case 4823816u:goto L499b08;
case 4823833u:goto L499b19;
case 4823843u:goto L499b23;
case 4823846u:goto L499b26;
case 4823895u:goto L499b57;
case 4823924u:goto L499b74;
case 4823933u:goto L499b7d;
case 4823942u:goto L499b86;
case 4823958u:goto L499b96;
case 4823976u:goto L499ba8;
case 4824001u:goto L499bc1;
case 4824016u:goto L499bd0;
case 4824034u:goto L499be2;
default:goto out_flags;}
L4998a0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4823200u);r4=p;}
{u32 x=7891786u,p=r4-4;ST(u32,4,p,x,4823202u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4823207u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823213u);r4=p;}
{u32 x=r4,y=(164u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4823220u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4823221u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4823222u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4823223u);r4=p;}
r0=LD(u32,4,(8474856u),4823224u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823231u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,4823239u);
r1=LD(u32,4,(200u+r4),4823245u);
ST(u32,4,(0u+r1),8069260u,4823252u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4823260u);r4=p;}
{u32 x=8042412u,p=r4-4;ST(u32,4,p,x,4823261u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823270u);r4=p;}
ST(u32,4,(204u+r4),2u,4823271u);
{u32 t=LD(u32,4,(8069292u),4823282u),p=r4-4;ST(u32,4,p,4823288u,4823282u);r4=p;pc=t;goto out;}
L4998f8:steps+=8;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4823288u);r4=p;}
r7=15u;
{u32 x=8068320u,p=r4-4;ST(u32,4,p,x,4823295u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,4823304u);
ST(u32,4,(48u+r4),r3,4823308u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4823312u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4823321u,4823316u);r4=p;pc=t;goto out;}
L499919:steps+=4;
ST(u8,1,(192u+r4),3u,4823321u);
r1=LD(u32,4,(8546584u),4823329u);
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4823342u,4823337u);r4=p;pc=t;goto out;}
L49992e:steps+=4;
r0=LD(u32,4,(24u+r4),4823342u);
r5=16u;
{u32 x=LD(u32,4,(44u+r4),4823351u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L499941;
L49993d:steps+=1;
r0=(24u+r4);
L499941:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823361u);r4=p;}
r0=LD(u32,4,(120u+r6),4823362u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4823370u,4823365u);r4=p;pc=t;goto out;}
L49994a:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(192u+r4),2u,4823373u);
{u32 x=LD(u32,4,(44u+r4),4823381u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499968;
L49995b:steps+=3;
r1=LD(u32,4,(24u+r4),4823387u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4823391u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4823397u,4823392u);r4=p;pc=t;goto out;}
L499965:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499968:steps+=16;
r1=LD(u32,4,(8546584u),4823400u);
ST(u32,4,(44u+r4),r7,4823406u);
ST(u32,4,(40u+r4),r3,4823410u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4823414u);
r0=LD(u32,4,(120u+r1),4823418u);
r2=LD(u32,4,(8u+r0),4823421u);
ST(u32,4,(0u+r2),r3,4823424u);
{u32 x=LD(u32,4,(8u+r0),4823426u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4823426u);}
r6=LD(u32,4,(120u+r1),4823429u);
r7=LD(u32,4,(8u+r6),4823432u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4823435u);r4=p;}
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823439u);r4=p;}
r0=LD(u32,4,(72u+r6),4823440u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4823443u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,4823449u,4823444u);r4=p;pc=t;goto out;}
L499999:steps+=10;
r1=LD(u32,4,(4294967280u+r7),4823449u);
ST(u32,4,(0u+r0),r1,4823452u);
r2=LD(u32,4,(4294967288u+r7),4823454u);
ST(u32,4,(8u+r0),r2,4823457u);
r1=LD(u32,4,(4294967292u+r7),4823460u);
ST(u32,4,(12u+r0),r1,4823463u);
r0=LD(u32,4,(8u+r6),4823466u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4823472u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4999d8;
L4999b6:steps+=3;
r2=LD(u32,4,(4294967288u+r0),4823478u);
{u32 x=LD(u8,1,(5u+r2),4823481u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4999d8;
L4999bf:steps+=3;
r0=LD(u32,4,(72u+r6),4823487u);
{u32 x=LD(u8,1,(5u+r0),4823490u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4999d8;
L4999c8:steps+=5;
r1=LD(u32,4,(16u+r6),4823496u);
{u32 x=LD(u8,1,(5u+r0),4823499u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4823499u);}
r2=LD(u32,4,(36u+r1),4823503u);
ST(u32,4,(28u+r0),r2,4823506u);
ST(u32,4,(36u+r1),r0,4823509u);
L4999d8:steps+=9;
{u32 x=LD(u32,4,(8u+r6),4823512u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4823512u);}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4823516u);r4=p;}
r7=15u;
{u32 x=8068992u,p=r4-4;ST(u32,4,p,x,4823523u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,4823532u);
ST(u32,4,(48u+r4),r3,4823536u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4823540u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4823549u,4823544u);r4=p;pc=t;goto out;}
L4999fd:steps+=4;
ST(u8,1,(192u+r4),4u,4823549u);
r1=LD(u32,4,(8546584u),4823557u);
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4823570u,4823565u);r4=p;pc=t;goto out;}
L499a12:steps+=3;
{u32 x=LD(u32,4,(44u+r4),4823570u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4823574u);
if(!cf)goto L499a20;
L499a1c:steps+=1;
r0=(24u+r4);
L499a20:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823584u);r4=p;}
r0=LD(u32,4,(120u+r6),4823585u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4823593u,4823588u);r4=p;pc=t;goto out;}
L499a29:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(192u+r4),2u,4823596u);
{u32 x=LD(u32,4,(44u+r4),4823604u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499a47;
L499a3a:steps+=3;
r0=LD(u32,4,(24u+r4),4823610u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823614u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4823620u,4823615u);r4=p;pc=t;goto out;}
L499a44:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499a47:steps+=16;
r1=LD(u32,4,(8546584u),4823623u);
ST(u32,4,(44u+r4),r7,4823629u);
ST(u32,4,(40u+r4),r3,4823633u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4823637u);
r0=LD(u32,4,(120u+r1),4823641u);
r2=LD(u32,4,(8u+r0),4823644u);
ST(u32,4,(0u+r2),r3,4823647u);
{u32 x=LD(u32,4,(8u+r0),4823649u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4823649u);}
r6=LD(u32,4,(120u+r1),4823652u);
r7=LD(u32,4,(8u+r6),4823655u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4823658u);r4=p;}
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823662u);r4=p;}
r0=LD(u32,4,(72u+r6),4823663u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4823666u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,4823672u,4823667u);r4=p;pc=t;goto out;}
L499a78:steps+=10;
r1=LD(u32,4,(4294967280u+r7),4823672u);
ST(u32,4,(0u+r0),r1,4823675u);
r2=LD(u32,4,(4294967288u+r7),4823677u);
ST(u32,4,(8u+r0),r2,4823680u);
r1=LD(u32,4,(4294967292u+r7),4823683u);
ST(u32,4,(12u+r0),r1,4823686u);
r0=LD(u32,4,(8u+r6),4823689u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4823695u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L499ab7;
L499a95:steps+=3;
r2=LD(u32,4,(4294967288u+r0),4823701u);
{u32 x=LD(u8,1,(5u+r2),4823704u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L499ab7;
L499a9e:steps+=3;
r0=LD(u32,4,(72u+r6),4823710u);
{u32 x=LD(u8,1,(5u+r0),4823713u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L499ab7;
L499aa7:steps+=5;
r1=LD(u32,4,(16u+r6),4823719u);
{u32 x=LD(u8,1,(5u+r0),4823722u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4823722u);}
r2=LD(u32,4,(36u+r1),4823726u);
ST(u32,4,(28u+r0),r2,4823729u);
ST(u32,4,(36u+r1),r0,4823732u);
L499ab7:steps+=9;
{u32 x=LD(u32,4,(8u+r6),4823735u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4823735u);}
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4823739u);r4=p;}
r7=15u;
{u32 x=8069004u,p=r4-4;ST(u32,4,p,x,4823746u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,4823755u);
ST(u32,4,(48u+r4),r3,4823759u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4823763u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4823772u,4823767u);r4=p;pc=t;goto out;}
L499adc:steps+=4;
ST(u8,1,(192u+r4),5u,4823772u);
r1=LD(u32,4,(8546584u),4823780u);
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4823793u,4823788u);r4=p;pc=t;goto out;}
L499af1:steps+=3;
{u32 x=LD(u32,4,(44u+r4),4823793u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4823797u);
if(!cf)goto L499aff;
L499afb:steps+=1;
r0=(24u+r4);
L499aff:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823807u);r4=p;}
r0=LD(u32,4,(120u+r6),4823808u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4823816u,4823811u);r4=p;pc=t;goto out;}
L499b08:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(192u+r4),2u,4823819u);
{u32 x=LD(u32,4,(44u+r4),4823827u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499b26;
L499b19:steps+=3;
r0=LD(u32,4,(24u+r4),4823833u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823837u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4823843u,4823838u);r4=p;pc=t;goto out;}
L499b23:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499b26:steps+=16;
r1=LD(u32,4,(8546584u),4823846u);
ST(u32,4,(44u+r4),r7,4823852u);
ST(u32,4,(40u+r4),r3,4823856u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4823860u);
r0=LD(u32,4,(120u+r1),4823864u);
r2=LD(u32,4,(8u+r0),4823867u);
ST(u32,4,(0u+r2),r3,4823870u);
{u32 x=LD(u32,4,(8u+r0),4823872u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4823872u);}
r6=LD(u32,4,(120u+r1),4823875u);
r7=LD(u32,4,(8u+r6),4823878u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4823881u);r4=p;}
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823885u);r4=p;}
r0=LD(u32,4,(72u+r6),4823886u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4823889u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,4823895u,4823890u);r4=p;pc=t;goto out;}
L499b57:steps+=10;
r1=LD(u32,4,(4294967280u+r7),4823895u);
ST(u32,4,(0u+r0),r1,4823898u);
r2=LD(u32,4,(4294967288u+r7),4823900u);
ST(u32,4,(8u+r0),r2,4823903u);
r1=LD(u32,4,(4294967292u+r7),4823906u);
ST(u32,4,(12u+r0),r1,4823909u);
r0=LD(u32,4,(8u+r6),4823912u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4823918u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L499b96;
L499b74:steps+=3;
r2=LD(u32,4,(4294967288u+r0),4823924u);
{u32 x=LD(u8,1,(5u+r2),4823927u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L499b96;
L499b7d:steps+=3;
r0=LD(u32,4,(72u+r6),4823933u);
{u32 x=LD(u8,1,(5u+r0),4823936u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L499b96;
L499b86:steps+=5;
r1=LD(u32,4,(16u+r6),4823942u);
{u32 x=LD(u8,1,(5u+r0),4823945u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4823945u);}
r2=LD(u32,4,(36u+r1),4823949u);
ST(u32,4,(28u+r0),r2,4823952u);
ST(u32,4,(36u+r1),r0,4823955u);
L499b96:steps+=4;
{u32 x=LD(u32,4,(8u+r6),4823958u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4823958u);}
r6=LD(u32,4,(200u+r4),4823962u);
r0=r6;
{u32 t=4824064u,p=r4-4;ST(u32,4,p,4823976u,4823971u);r4=p;pc=t;goto out;}
L499ba8:steps+=7;
{u32 x=4214352u,p=r4-4;ST(u32,4,p,x,4823976u);r4=p;}
{u32 x=26u,p=r4-4;ST(u32,4,p,x,4823981u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4823983u);r4=p;}
r0=(56u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4823987u);r4=p;}
ST(u8,1,(208u+r4),1u,4823988u);
{u32 t=7556845u,p=r4-4;ST(u32,4,p,4824001u,4823996u);r4=p;pc=t;goto out;}
L499bc1:steps+=3;
r0=(44u+r6);
ST(u8,1,(192u+r4),((r3>>0)&255u),4824004u);
{u32 t=4330224u,p=r4-4;ST(u32,4,p,4824016u,4824011u);r4=p;pc=t;goto out;}
L499bd0:steps+=3;
r1=r6;
ST(u32,4,(192u+r4),4294967295u,4824018u);
{u32 t=7119280u,p=r4-4;ST(u32,4,p,4824034u,4824029u);r4=p;pc=t;goto out;}
L499be2:steps+=9;
r1=LD(u32,4,(184u+r4),4824034u);
ST(u32,4,(0u+X->fs),r1,4824041u);
{u32 x=LD(u32,4,r4,4824048u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4824049u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4824050u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4824051u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4824052u);r4+=4;r3=x;}
{u32 x=r4,y=(176u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4824059u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f499c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4824064u:goto L499c00;
case 4824096u:goto L499c20;
case 4824103u:goto L499c27;
case 4824107u:goto L499c2b;
case 4824112u:goto L499c30;
case 4824118u:goto L499c36;
case 4824122u:goto L499c3a;
case 4824127u:goto L499c3f;
case 4824136u:goto L499c48;
case 4824141u:goto L499c4d;
case 4824152u:goto L499c58;
case 4824160u:goto L499c60;
case 4824169u:goto L499c69;
case 4824175u:goto L499c6f;
case 4824189u:goto L499c7d;
case 4824192u:goto L499c80;
case 4824203u:goto L499c8b;
case 4824211u:goto L499c93;
case 4824222u:goto L499c9e;
default:goto out_flags;}
L499c00:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4824064u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4824073u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4824074u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4824075u);r4=p;}
r7=r0;
r0=LD(u32,4,(48u+r7),4824078u);
r1=LD(u32,4,(0u+r0),4824081u);
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
ST(u32,4,(20u+r4),r1,4824088u);
ST(u32,4,(16u+r4),r6,4824092u);
L499c20:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),4824098u);
if(zf)goto L499c2b;
L499c27:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L499c30;
L499c2b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4824112u,4824107u);r4=p;pc=t;goto out;}
L499c30:steps+=2;
{u32 x=LD(u32,4,(20u+r4),4824112u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L499c6f;
L499c36:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L499c3f;
L499c3a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4824127u,4824122u);r4=p;pc=t;goto out;}
L499c3f:steps+=3;
r2=LD(u32,4,(20u+r4),4824127u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),4824131u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L499c4d;
L499c48:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4824141u,4824136u);r4=p;pc=t;goto out;}
L499c4d:steps+=4;
r0=LD(u32,4,(20u+r4),4824141u);
r1=LD(u32,4,(12u+r0),4824145u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L499c60;
L499c58:steps+=4;
r2=LD(u32,4,(0u+r1),4824152u);
r0=LD(u32,4,(0u+r2),4824154u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4824156u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4824160u,4824158u);r4=p;pc=t;goto out;}
L499c60:steps+=2;
r6=(16u+r4);
{u32 t=4337840u,p=r4-4;ST(u32,4,p,4824169u,4824164u);r4=p;pc=t;goto out;}
L499c69:steps+=2;
r6=LD(u32,4,(16u+r4),4824169u);
{if(steps>=X->end){pc=4824096u;goto out_flags;}goto L499c20;}
L499c6f:steps+=5;
r1=LD(u32,4,(4u+r7),4824175u);
r3=LD(u32,4,(4u+r1),4824178u);
{u32 x=LD(u8,1,(17u+r3),4824181u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(!zf)goto L499c9e;
L499c7d:steps+=1;
r1=(0u+r1);
L499c80:steps+=4;
r2=LD(u32,4,(8u+r6),4824192u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4824195u);r4=p;}
r1=r7;
{u32 t=4329664u,p=r4-4;ST(u32,4,p,4824203u,4824198u);r4=p;pc=t;goto out;}
L499c8b:steps+=3;
r6=LD(u32,4,(0u+r6),4824203u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4824205u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4824211u,4824206u);r4=p;pc=t;goto out;}
L499c93:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(17u+r6),4824214u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r6;
if(zf){if(steps>=X->end){pc=4824192u;goto out_flags;}goto L499c80;}
L499c9e:steps+=13;
r0=LD(u32,4,(4u+r7),4824222u);
ST(u32,4,(4u+r0),r0,4824225u);
r0=LD(u32,4,(4u+r7),4824228u);
ST(u32,4,(8u+r7),0u,4824231u);
ST(u32,4,(0u+r0),r0,4824238u);
r7=LD(u32,4,(4u+r7),4824240u);
ST(u32,4,(8u+r7),r7,4824243u);
{u32 x=LD(u32,4,r4,4824246u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4824247u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4824248u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4824251u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4824252u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f499cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4824256u:goto L499cc0;
case 4824327u:goto L499d07;
case 4824356u:goto L499d24;
case 4824371u:goto L499d33;
case 4824375u:goto L499d37;
case 4824402u:goto L499d52;
case 4824417u:goto L499d61;
case 4824427u:goto L499d6b;
case 4824430u:goto L499d6e;
case 4824441u:goto L499d79;
case 4824483u:goto L499da3;
case 4824504u:goto L499db8;
case 4824519u:goto L499dc7;
case 4824523u:goto L499dcb;
case 4824532u:goto L499dd4;
case 4824549u:goto L499de5;
case 4824559u:goto L499def;
case 4824562u:goto L499df2;
case 4824594u:goto L499e12;
case 4824623u:goto L499e2f;
case 4824629u:goto L499e35;
case 4824639u:goto L499e3f;
case 4824642u:goto L499e42;
case 4824668u:goto L499e5c;
default:goto out_flags;}
L499cc0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4824256u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4824262u);r4=p;}
{u32 x=7881800u,p=r4-4;ST(u32,4,p,x,4824264u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4824269u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824275u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4824279u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,4824286u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4824290u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4824291u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4824292u);r4=p;}
r0=LD(u32,4,(8474856u),4824293u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824300u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4824305u);
r0=LD(u32,4,(8546644u),4824311u);
ST(u32,4,(20u+r4),r0,4824316u);
r7=8493432u;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L499d07:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4824327u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4824329u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4824330u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),15u,4824335u);
ST(u32,4,(84u+r4),r3,4824343u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4824347u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4824356u,4824351u);r4=p;pc=t;goto out;}
L499d24:steps+=4;
ST(u32,4,(96u+r4),r3,4824356u);
{u32 x=LD(u32,4,(76u+r4),4824360u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(56u+r4),4824365u);
if(!cf)goto L499d37;
L499d33:steps+=1;
r0=(56u+r4);
L499d37:steps+=8;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0),4824375u));
r2=LD(u32,4,(20u+r4),4824378u);
{u32 x=r0,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(52u+r4);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4824392u);r4=p;}
r6=(56u+r0+(r2<<0));
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4824402u,4824397u);r4=p;pc=t;goto out;}
L499d52:steps+=3;
ST(u32,4,(96u+r4),4294967295u,4824402u);
{u32 x=LD(u32,4,(76u+r4),4824410u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499d6e;
L499d61:steps+=3;
r0=LD(u32,4,(56u+r4),4824417u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824421u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4824427u,4824422u);r4=p;pc=t;goto out;}
L499d6b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499d6e:steps+=3;
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(8494580u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4824327u;goto out_flags;}goto L499d07;}
L499d79:steps+=10;
r1=LD(u32,4,(8u+r5),4824441u);
r2=LD(u32,4,(20u+r4),4824444u);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4824448u);r4=p;}
ST(u32,4,(40u+r2),r1,4824450u);
{u32 x=8069016u,p=r4-4;ST(u32,4,p,x,4824453u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),15u,4824462u);
ST(u32,4,(80u+r4),r3,4824470u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4824474u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4824483u,4824478u);r4=p;pc=t;goto out;}
L499da3:steps+=4;
ST(u32,4,(96u+r4),1u,4824483u);
r1=LD(u32,4,(8546584u),4824491u);
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4824504u,4824499u);r4=p;pc=t;goto out;}
L499db8:steps+=4;
r0=LD(u32,4,(56u+r4),4824504u);
r7=16u;
{u32 x=LD(u32,4,(76u+r4),4824513u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L499dcb;
L499dc7:steps+=1;
r0=(56u+r4);
L499dcb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824523u);r4=p;}
r0=LD(u32,4,(120u+r6),4824524u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4824532u,4824527u);r4=p;pc=t;goto out;}
L499dd4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(96u+r4),4294967295u,4824535u);
{u32 x=LD(u32,4,(76u+r4),4824543u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499df2;
L499de5:steps+=3;
r0=LD(u32,4,(56u+r4),4824549u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824553u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4824559u,4824554u);r4=p;pc=t;goto out;}
L499def:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499df2:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4824562u);r4=p;}
{u32 x=8042520u,p=r4-4;ST(u32,4,p,x,4824564u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4824573u);
ST(u32,4,(52u+r4),r3,4824581u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4824585u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4824594u,4824589u);r4=p;pc=t;goto out;}
L499e12:steps+=9;
ST(u32,4,(96u+r4),2u,4824594u);
r1=LD(u32,4,(8546584u),4824602u);
r2=LD(u32,4,(0u+r1),4824608u);
r2=LD(u32,4,(32u+r2),4824610u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4824613u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4824614u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824620u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4824623u,4824621u);r4=p;pc=t;goto out;}
L499e2f:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4824623u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499e42;
L499e35:steps+=3;
r0=LD(u32,4,(28u+r4),4824629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824633u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4824639u,4824634u);r4=p;pc=t;goto out;}
L499e3f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L499e42:steps+=9;
r1=LD(u32,4,(88u+r4),4824642u);
ST(u32,4,(0u+X->fs),r1,4824646u);
{u32 x=LD(u32,4,r4,4824653u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4824654u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4824655u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4824656u);r4+=4;r3=x;}
r1=LD(u32,4,(64u+r4),4824657u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4824668u,4824663u);r4=p;pc=t;goto out;}
L499e5c:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4824670u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4824671u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f499e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4824688u:goto L499e70;
case 4824765u:goto L499ebd;
case 4824773u:goto L499ec5;
case 4824784u:goto L499ed0;
case 4824786u:goto L499ed2;
case 4824793u:goto L499ed9;
case 4824821u:goto L499ef5;
case 4824826u:goto L499efa;
case 4824863u:goto L499f1f;
case 4824879u:goto L499f2f;
case 4824881u:goto L499f31;
case 4824886u:goto L499f36;
case 4824890u:goto L499f3a;
case 4824905u:goto L499f49;
case 4824909u:goto L499f4d;
case 4824919u:goto L499f57;
case 4824923u:goto L499f5b;
case 4824928u:goto L499f60;
case 4824938u:goto L499f6a;
case 4824942u:goto L499f6e;
case 4824959u:goto L499f7f;
case 4824963u:goto L499f83;
case 4824984u:goto L499f98;
case 4824991u:goto L499f9f;
case 4825019u:goto L499fbb;
case 4825026u:goto L499fc2;
case 4825054u:goto L499fde;
case 4825059u:goto L499fe3;
case 4825075u:goto L499ff3;
case 4825079u:goto L499ff7;
case 4825096u:goto L49a008;
case 4825104u:goto L49a010;
case 4825112u:goto L49a018;
case 4825120u:goto L49a020;
case 4825131u:goto L49a02b;
case 4825135u:goto L49a02f;
case 4825150u:goto L49a03e;
case 4825160u:goto L49a048;
case 4825163u:goto L49a04b;
case 4825182u:goto L49a05e;
case 4825190u:goto L49a066;
case 4825205u:goto L49a075;
case 4825215u:goto L49a07f;
case 4825224u:goto L49a088;
case 4825233u:goto L49a091;
case 4825242u:goto L49a09a;
case 4825251u:goto L49a0a3;
case 4825260u:goto L49a0ac;
case 4825269u:goto L49a0b5;
case 4825278u:goto L49a0be;
case 4825287u:goto L49a0c7;
case 4825296u:goto L49a0d0;
case 4825305u:goto L49a0d9;
case 4825310u:goto L49a0de;
case 4825315u:goto L49a0e3;
case 4825321u:goto L49a0e9;
case 4825326u:goto L49a0ee;
case 4825331u:goto L49a0f3;
case 4825336u:goto L49a0f8;
case 4825341u:goto L49a0fd;
case 4825346u:goto L49a102;
case 4825351u:goto L49a107;
case 4825356u:goto L49a10c;
case 4825361u:goto L49a111;
case 4825366u:goto L49a116;
case 4825371u:goto L49a11b;
case 4825376u:goto L49a120;
case 4825381u:goto L49a125;
case 4825383u:goto L49a127;
case 4825410u:goto L49a142;
case 4825416u:goto L49a148;
case 4825423u:goto L49a14f;
case 4825433u:goto L49a159;
case 4825436u:goto L49a15c;
default:goto out_flags;}
L499e70:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4824688u);r4=p;}
{u32 x=7795944u,p=r4-4;ST(u32,4,p,x,4824690u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4824695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824701u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4824705u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4824712u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4824716u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4824717u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4824718u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4824719u);r4=p;}
r0=LD(u32,4,(8474856u),4824720u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824727u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,4824732u);
r0=LD(u32,4,(84u+r4),4824738u);
r6=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(28u+r4),r0,4824746u);
ST(u32,4,(32u+r4),r6,4824750u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r7,4824756u);
{u32 t=4214416u,p=r4-4;ST(u32,4,p,4824765u,4824760u);r4=p;pc=t;goto out;}
L499ebd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L49a066;
L499ec5:steps+=2;
ST(u32,4,(20u+r4),r3,4824773u);
goto L499ed2;
L499ed0:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L499ed2:steps+=3;
r0=LD(u32,4,(4u+r6),4824786u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L499ef5;
L499ed9:steps+=11;
r1=LD(u32,4,(8u+r6),4824793u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4824803u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4824803u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499efa;
L499ef5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4824826u,4824821u);r4=p;pc=t;goto out;}
L499efa:steps+=10;
r0=LD(u32,4,(4u+r6),4824826u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4824829u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4824833u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4824835u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4824836u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,4824841u);
ST(u32,4,(68u+r4),r3,4824849u);
ST(u8,1,(52u+r4),0u,4824853u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4824863u,4824858u);r4=p;pc=t;goto out;}
L499f1f:steps+=4;
ST(u32,4,(76u+r4),r3,4824863u);
r0=LD(u32,4,(56u+r4),4824867u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49a02f;
L499f2f:steps+=1;
if((cf|zf))goto L499f3a;
L499f31:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4824886u,4824881u);r4=p;pc=t;goto out;}
L499f36:steps+=1;
r0=LD(u32,4,(56u+r4),4824886u);
L499f3a:steps+=4;
r1=LD(u32,4,(40u+r4),4824890u);
r7=16u;
{u32 x=LD(u32,4,(60u+r4),4824899u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L499f4d;
L499f49:steps+=1;
r1=(40u+r4);
L499f4d:steps+=2;
{u32 x=LD(u8,1,(0u+r1+(r3<<0)),4824909u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49a020;
L499f57:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L499f60;
L499f5b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4824928u,4824923u);r4=p;pc=t;goto out;}
L499f60:steps+=3;
{u32 x=LD(u32,4,(60u+r4),4824928u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(40u+r4),4824932u);
if(!cf)goto L499f6e;
L499f6a:steps+=1;
r0=(40u+r4);
L499f6e:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(88u+r4),4824942u)))<<0)&255u);
ST(u8,1,(0u+r0+(r3<<0)),((r1>>0)&255u),4824946u);
{u32 x=LD(u32,4,(60u+r4),4824949u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(40u+r4),4824953u);
if(!cf)goto L499f83;
L499f7f:steps+=1;
r0=(40u+r4);
L499f83:steps+=7;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0),4824963u));
r2=LD(u32,4,(28u+r4),4824966u);
{u32 x=r0,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(56u+r0+(r2<<0));
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L499f98:steps+=3;
r0=LD(u32,4,(4u+r6),4824984u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a018;
L499f9f:steps+=11;
r1=LD(u32,4,(8u+r6),4824991u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4825001u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4825001u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49a018;
L499fbb:steps+=3;
r0=LD(u32,4,(4u+r6),4825019u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L499fde;
L499fc2:steps+=11;
r1=LD(u32,4,(8u+r6),4825026u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4825036u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4825036u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L499fe3;
L499fde:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4825059u,4825054u);r4=p;pc=t;goto out;}
L499fe3:steps+=5;
r1=LD(u32,4,(4u+r6),4825059u);
r0=LD(u32,4,(40u+r4),4825062u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(60u+r4),4825068u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L499ff7;
L499ff3:steps+=1;
r0=(40u+r4);
L499ff7:steps+=7;
r2=LD(u32,4,(56u+r4),4825079u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4825083u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825084u);r4=p;}
r0=LD(u32,4,(20u+r1),4825085u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825088u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4825089u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4825096u,4825091u);r4=p;pc=t;goto out;}
L49a008:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a148;
L49a010:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4824984u;goto out_flags;}goto L499f98;}
L49a018:steps+=2;
r0=LD(u32,4,(56u+r4),4825112u);
r6=LD(u32,4,(32u+r4),4825116u);
L49a020:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4824890u;goto out_flags;}goto L499f3a;}
L49a02b:steps+=1;
r7=LD(u32,4,(24u+r4),4825131u);
L49a02f:steps+=3;
ST(u32,4,(76u+r4),4294967295u,4825135u);
{u32 x=LD(u32,4,(60u+r4),4825143u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a04b;
L49a03e:steps+=3;
r1=LD(u32,4,(40u+r4),4825150u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4825154u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4825160u,4825155u);r4=p;pc=t;goto out;}
L49a048:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a04b:steps+=5;
{u32 x=LD(u32,4,(20u+r4),4825163u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4825163u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
ST(u32,4,(24u+r4),r7,4825173u);
{u32 t=4214416u,p=r4-4;ST(u32,4,p,4825182u,4825177u);r4=p;pc=t;goto out;}
L49a05e:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4824784u;goto out_flags;}goto L499ed0;}
L49a066:steps+=3;
r0=9u;
{u32 x=LD(u32,4,(100u+r4),4825195u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L49a125;
L49a075:steps+=3;
{u32 x=LD(u32,4,(92u+r4),4825205u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(88u+r4),4825209u)))<<0)&255u);
if((sf^of))goto L49a0e3;
L49a07f:steps+=2;
{u32 x=((r1>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a15c;
L49a088:steps+=2;
{u32 x=((r1>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a15c;
L49a091:steps+=2;
{u32 x=((r1>>0)&255u),y=(101u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a15c;
L49a09a:steps+=2;
{u32 x=((r1>>0)&255u),y=(69u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a15c;
L49a0a3:steps+=2;
{u32 x=((r1>>0)&255u),y=(105u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a15c;
L49a0ac:steps+=2;
{u32 x=((r1>>0)&255u),y=(73u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a15c;
L49a0b5:steps+=2;
{u32 x=((r1>>0)&255u),y=(111u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a15c;
L49a0be:steps+=2;
{u32 x=((r1>>0)&255u),y=(79u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a15c;
L49a0c7:steps+=2;
{u32 x=((r1>>0)&255u),y=(117u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a15c;
L49a0d0:steps+=2;
{u32 x=((r1>>0)&255u),y=(85u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a15c;
L49a0d9:steps+=2;
{u32 x=((r1>>0)&255u),y=(121u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a15c;
L49a0de:steps+=2;
{u32 x=((r1>>0)&255u),y=(89u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a15c;
L49a0e3:steps+=2;
{u32 x=LD(u32,4,(96u+r4),4825315u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L49a125;
L49a0e9:steps+=2;
{u32 x=((r1>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a125;
L49a0ee:steps+=2;
{u32 x=((r1>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a125;
L49a0f3:steps+=2;
{u32 x=((r1>>0)&255u),y=(101u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a125;
L49a0f8:steps+=2;
{u32 x=((r1>>0)&255u),y=(69u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a125;
L49a0fd:steps+=2;
{u32 x=((r1>>0)&255u),y=(105u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a125;
L49a102:steps+=2;
{u32 x=((r1>>0)&255u),y=(73u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a125;
L49a107:steps+=2;
{u32 x=((r1>>0)&255u),y=(111u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a125;
L49a10c:steps+=2;
{u32 x=((r1>>0)&255u),y=(79u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a125;
L49a111:steps+=2;
{u32 x=((r1>>0)&255u),y=(117u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a125;
L49a116:steps+=2;
{u32 x=((r1>>0)&255u),y=(85u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a125;
L49a11b:steps+=2;
{u32 x=((r1>>0)&255u),y=(121u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a125;
L49a120:steps+=2;
{u32 x=((r1>>0)&255u),y=(89u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49a15c;
L49a125:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L49a127:steps+=10;
r1=LD(u32,4,(68u+r4),4825383u);
ST(u32,4,(0u+X->fs),r1,4825387u);
{u32 x=LD(u32,4,r4,4825394u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4825395u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4825396u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4825397u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4825398u);r4+=4;r3=x;}
r1=LD(u32,4,(44u+r4),4825399u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4825410u,4825405u);r4=p;pc=t;goto out;}
L49a142:steps+=2;
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4825413u);r4+=24;goto out;}
L49a148:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4825416u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a15c;
L49a14f:steps+=3;
r2=LD(u32,4,(40u+r4),4825423u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4825427u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4825433u,4825428u);r4=p;pc=t;goto out;}
L49a159:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a15c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{if(steps>=X->end){pc=4825383u;goto out_flags;}goto L49a127;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49a160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4825440u:goto L49a160;
case 4825535u:goto L49a1bf;
case 4825552u:goto L49a1d0;
case 4825565u:goto L49a1dd;
case 4825570u:goto L49a1e2;
case 4825582u:goto L49a1ee;
case 4825586u:goto L49a1f2;
case 4825600u:goto L49a200;
case 4825608u:goto L49a208;
case 4825620u:goto L49a214;
case 4825631u:goto L49a21f;
case 4825647u:goto L49a22f;
case 4825657u:goto L49a239;
case 4825688u:goto L49a258;
case 4825693u:goto L49a25d;
case 4825714u:goto L49a272;
case 4825721u:goto L49a279;
case 4825727u:goto L49a27f;
case 4825732u:goto L49a284;
case 4825748u:goto L49a294;
case 4825753u:goto L49a299;
case 4825772u:goto L49a2ac;
case 4825777u:goto L49a2b1;
case 4825803u:goto L49a2cb;
case 4825821u:goto L49a2dd;
case 4825829u:goto L49a2e5;
case 4825856u:goto L49a300;
case 4825863u:goto L49a307;
case 4825878u:goto L49a316;
case 4825882u:goto L49a31a;
case 4825886u:goto L49a31e;
case 4825890u:goto L49a322;
case 4825894u:goto L49a326;
case 4825898u:goto L49a32a;
case 4825902u:goto L49a32e;
case 4825906u:goto L49a332;
case 4825910u:goto L49a336;
case 4825914u:goto L49a33a;
case 4825918u:goto L49a33e;
case 4825922u:goto L49a342;
case 4825928u:goto L49a348;
case 4825932u:goto L49a34c;
case 4825939u:goto L49a353;
case 4825955u:goto L49a363;
case 4825962u:goto L49a36a;
case 4825977u:goto L49a379;
case 4825999u:goto L49a38f;
case 4826034u:goto L49a3b2;
case 4826070u:goto L49a3d6;
case 4826085u:goto L49a3e5;
case 4826128u:goto L49a410;
case 4826147u:goto L49a423;
case 4826175u:goto L49a43f;
case 4826189u:goto L49a44d;
case 4826199u:goto L49a457;
case 4826202u:goto L49a45a;
case 4826210u:goto L49a462;
case 4826227u:goto L49a473;
case 4826236u:goto L49a47c;
case 4826249u:goto L49a489;
case 4826252u:goto L49a48c;
case 4826266u:goto L49a49a;
case 4826268u:goto L49a49c;
case 4826320u:goto L49a4d0;
case 4826338u:goto L49a4e2;
case 4826366u:goto L49a4fe;
case 4826381u:goto L49a50d;
case 4826391u:goto L49a517;
case 4826394u:goto L49a51a;
case 4826402u:goto L49a522;
case 4826419u:goto L49a533;
case 4826429u:goto L49a53d;
case 4826442u:goto L49a54a;
case 4826445u:goto L49a54d;
case 4826457u:goto L49a559;
case 4826489u:goto L49a579;
case 4826521u:goto L49a599;
case 4826551u:goto L49a5b7;
case 4826555u:goto L49a5bb;
case 4826571u:goto L49a5cb;
case 4826585u:goto L49a5d9;
case 4826596u:goto L49a5e4;
case 4826602u:goto L49a5ea;
case 4826607u:goto L49a5ef;
case 4826628u:goto L49a604;
case 4826632u:goto L49a608;
case 4826652u:goto L49a61c;
case 4826660u:goto L49a624;
case 4826666u:goto L49a62a;
case 4826675u:goto L49a633;
case 4826689u:goto L49a641;
case 4826703u:goto L49a64f;
case 4826709u:goto L49a655;
case 4826714u:goto L49a65a;
case 4826735u:goto L49a66f;
case 4826757u:goto L49a685;
case 4826768u:goto L49a690;
case 4826784u:goto L49a6a0;
case 4826796u:goto L49a6ac;
case 4826807u:goto L49a6b7;
case 4826813u:goto L49a6bd;
case 4826818u:goto L49a6c2;
case 4826822u:goto L49a6c6;
case 4826832u:goto L49a6d0;
case 4826861u:goto L49a6ed;
case 4826875u:goto L49a6fb;
case 4826880u:goto L49a700;
case 4826882u:goto L49a702;
case 4826894u:goto L49a70e;
case 4826925u:goto L49a72d;
case 4826935u:goto L49a737;
case 4826944u:goto L49a740;
case 4826958u:goto L49a74e;
case 4826970u:goto L49a75a;
case 4826979u:goto L49a763;
case 4827005u:goto L49a77d;
case 4827010u:goto L49a782;
case 4827021u:goto L49a78d;
case 4827047u:goto L49a7a7;
case 4827052u:goto L49a7ac;
case 4827066u:goto L49a7ba;
case 4827074u:goto L49a7c2;
case 4827087u:goto L49a7cf;
case 4827091u:goto L49a7d3;
case 4827095u:goto L49a7d7;
case 4827103u:goto L49a7df;
case 4827108u:goto L49a7e4;
case 4827116u:goto L49a7ec;
case 4827136u:goto L49a800;
case 4827140u:goto L49a804;
case 4827145u:goto L49a809;
case 4827168u:goto L49a820;
case 4827172u:goto L49a824;
case 4827180u:goto L49a82c;
case 4827196u:goto L49a83c;
case 4827203u:goto L49a843;
case 4827207u:goto L49a847;
case 4827213u:goto L49a84d;
case 4827218u:goto L49a852;
case 4827222u:goto L49a856;
case 4827248u:goto L49a870;
case 4827268u:goto L49a884;
case 4827289u:goto L49a899;
case 4827346u:goto L49a8d2;
case 4827353u:goto L49a8d9;
case 4827357u:goto L49a8dd;
case 4827396u:goto L49a904;
case 4827403u:goto L49a90b;
case 4827405u:goto L49a90d;
case 4827444u:goto L49a934;
case 4827449u:goto L49a939;
case 4827459u:goto L49a943;
case 4827472u:goto L49a950;
case 4827475u:goto L49a953;
case 4827483u:goto L49a95b;
case 4827489u:goto L49a961;
case 4827495u:goto L49a967;
case 4827498u:goto L49a96a;
case 4827518u:goto L49a97e;
case 4827532u:goto L49a98c;
case 4827545u:goto L49a999;
case 4827548u:goto L49a99c;
case 4827583u:goto L49a9bf;
default:goto out_flags;}
L49a160:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4825440u);r4=p;}
{u32 x=7906388u,p=r4-4;ST(u32,4,p,x,4825442u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4825447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825453u);r4=p;}
{u32 x=r4,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4825460u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(504u+r4),r0,4825467u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4825474u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4825475u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4825476u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4825477u);r4=p;}
r0=LD(u32,4,(8474856u),4825478u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825485u);r4=p;}
r0=(532u+r4);
ST(u32,4,(0u+X->fs),r0,4825493u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=104u,p=r4-4;ST(u32,4,p,x,4825501u);r4=p;}
r0=(136u+r4);
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4825512u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825513u);r4=p;}
ST(u32,4,(60u+r4),r6,4825514u);
ST(u32,4,(64u+r4),r7,4825518u);
ST(u32,4,(68u+r4),r7,4825522u);
ST(u32,4,(84u+r4),r7,4825526u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,4825535u,4825530u);r4=p;pc=t;goto out;}
L49a1bf:steps+=5;
r6=LD(u32,4,(40u+r6),4825535u);
r0=LD(u32,4,(276u+r6),4825538u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49a1dd;
L49a1d0:steps+=3;
{u32 x=LD(u32,4,(272u+r6),4825552u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),1u,4825558u);
if(zf)goto L49a1e2;
L49a1dd:steps+=1;
ST(u8,1,(27u+r4),0u,4825565u);
L49a1e2:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r7,4825572u);
if(((sf^of)|zf))goto L49a3b2;
L49a1ee:steps+=1;
ST(u32,4,(28u+r4),r7,4825582u);
L49a1f2:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(272u+r6),4825588u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L49a38f;
L49a200:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L49a363;
L49a208:steps+=2;
{u32 x=r3,y=(LD(u32,4,(272u+r6),4825608u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49a363;
L49a214:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4825620u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L49a363;
L49a21f:steps+=3;
r1=LD(u32,4,(64u+r4),4825631u);
{u32 x=r1,y=(LD(u32,4,(276u+r6),4825635u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49a363;
L49a22f:steps+=3;
r0=LD(u32,4,(208u+r6),4825647u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a258;
L49a239:steps+=10;
r1=LD(u32,4,(212u+r6),4825657u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4825670u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4825670u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(64u+r4),4825682u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a25d;
L49a258:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4825693u,4825688u);r4=p;pc=t;goto out;}
L49a25d:steps+=6;
r0=LD(u32,4,(208u+r6),4825693u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),4825699u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4825703u);r4=p;}
r2=(124u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4825708u);r4=p;}
{u32 t=4322160u,p=r4-4;ST(u32,4,p,4825714u,4825709u);r4=p;pc=t;goto out;}
L49a272:steps+=3;
r6=r0;
{u32 x=LD(u32,4,(0u+r6),4825716u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a27f;
L49a279:steps+=2;
{u32 x=LD(u32,4,(4u+r6),4825721u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49a284;
L49a27f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4825732u,4825727u);r4=p;pc=t;goto out;}
L49a284:steps+=6;
r0=LD(u32,4,(0u+r6),4825732u);
r7=LD(u32,4,(8u+r0),4825734u);
r5=LD(u32,4,(8u+r6),4825737u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r0),4825743u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L49a299;
L49a294:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4825753u,4825748u);r4=p;pc=t;goto out;}
L49a299:steps+=8;
r0=LD(u32,4,(4u+r6),4825753u);
r1=LD(u32,4,(0u+r6),4825756u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(0u+r1),4825768u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a2b1;
L49a2ac:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4825777u,4825772u);r4=p;pc=t;goto out;}
L49a2b1:steps+=8;
r1=LD(u32,4,(8u+r6),4825777u);
r0=LD(u32,4,(4u+r6),4825780u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(0u+r0),4825790u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a363;
L49a2cb:steps+=6;
r0=LD(u32,4,(64u+r4),4825803u);
r1=LD(u32,4,(48u+r4),4825807u);
r1=LD(u32,4,(40u+r1),4825811u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4825814u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4825815u);r4=p;}
{u32 t=4296192u,p=r4-4;ST(u32,4,p,4825821u,4825816u);r4=p;pc=t;goto out;}
L49a2dd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a363;
L49a2e5:steps+=8;
r2=LD(u32,4,(64u+r4),4825829u);
r0=LD(u32,4,(48u+r4),4825833u);
r1=LD(u32,4,(40u+r0),4825837u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4825840u);r4=p;}
r6=1u;
{u32 x=LD(u32,4,(76u+r4),4825846u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,4825846u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4825850u);r4=p;}
{u32 t=4296192u,p=r4-4;ST(u32,4,p,4825856u,4825851u);r4=p;pc=t;goto out;}
L49a300:steps+=2;
r1=r0;
{u32 t=4821088u,p=r4-4;ST(u32,4,p,4825863u,4825858u);r4=p;pc=t;goto out;}
L49a307:steps+=5;
r1=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=LD(u32,4,(4294967168u+r4+(r1<<2)),4825866u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967168u+r4+(r1<<2)),z,4825866u);}
{u32 x=((r0>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(4294967168u+r4+(r1<<2));
if(zf)goto L49a348;
L49a316:steps+=2;
{u32 x=((r0>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a348;
L49a31a:steps+=2;
{u32 x=((r0>>0)&255u),y=(101u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a348;
L49a31e:steps+=2;
{u32 x=((r0>>0)&255u),y=(69u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a348;
L49a322:steps+=2;
{u32 x=((r0>>0)&255u),y=(105u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a348;
L49a326:steps+=2;
{u32 x=((r0>>0)&255u),y=(73u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a348;
L49a32a:steps+=2;
{u32 x=((r0>>0)&255u),y=(111u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a348;
L49a32e:steps+=2;
{u32 x=((r0>>0)&255u),y=(79u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a348;
L49a332:steps+=2;
{u32 x=((r0>>0)&255u),y=(117u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a348;
L49a336:steps+=2;
{u32 x=((r0>>0)&255u),y=(85u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a348;
L49a33a:steps+=2;
{u32 x=((r0>>0)&255u),y=(121u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a348;
L49a33e:steps+=2;
{u32 x=((r0>>0)&255u),y=(89u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a348;
L49a342:steps+=2;
{u32 x=LD(u32,4,(56u+r4),4825922u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,4825922u);}
goto L49a34c;
L49a348:steps+=1;
{u32 x=LD(u32,4,(52u+r4),4825928u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,4825928u);}
L49a34c:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4825932u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a379;
L49a353:steps+=4;
r1=LD(u32,4,(64u+r4),4825939u);
r2=(0u+r3+(r1<<2));
ST(u8,1,(508u+r4+(r2<<0)),((r0>>0)&255u),4825946u);
goto L49a379;
L49a363:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4825955u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a379;
L49a36a:steps+=3;
r0=LD(u32,4,(64u+r4),4825962u);
r1=(0u+r3+(r0<<2));
ST(u8,1,(508u+r4+(r1<<0)),42u,4825969u);
L49a379:steps+=5;
r2=LD(u32,4,(48u+r4),4825977u);
r6=LD(u32,4,(40u+r2),4825981u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(272u+r6),4825987u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4825600u;goto out_flags;}goto L49a200;}
L49a38f:steps+=8;
r0=LD(u32,4,(64u+r4),4825999u);
r1=LD(u32,4,(48u+r4),4826003u);
r6=LD(u32,4,(40u+r1),4826007u);
{u32 x=LD(u32,4,(28u+r4),4826010u),y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4826010u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(276u+r6),4826018u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r0,4826024u);
if((sf^of)){if(steps>=X->end){pc=4825586u;goto out_flags;}goto L49a1f2;}
L49a3b2:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,4826036u);
ST(u32,4,(84u+r4),r0,4826040u);
ST(u32,4,(88u+r4),r0,4826044u);
ST(u32,4,(540u+r4),r0,4826048u);
{u32 x=LD(u8,1,(27u+r4),4826055u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=16u;
if(zf)goto L49a559;
L49a3d6:steps+=2;
r5=(508u+r4);
ST(u32,4,(28u+r4),4u,4826077u);
L49a3e5:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(504u+r4),15u,4826087u);
ST(u32,4,(500u+r4),r7,4826098u);
ST(u8,1,(484u+r4),0u,4826105u);
ST(u8,1,(540u+r4),1u,4826113u);
r4=(0u+r4);
L49a410:steps+=5;
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r7+(r5<<0)),4826128u));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4826132u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,4826133u);r4=p;}
r6=(100u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4826147u,4826142u);r4=p;pc=t;goto out;}
L49a423:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4826150u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4826152u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826154u);r4=p;}
r1=(492u+r4);
ST(u8,1,(552u+r4),2u,4826162u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,4826175u,4826170u);r4=p;pc=t;goto out;}
L49a43f:steps+=3;
ST(u8,1,(540u+r4),1u,4826175u);
{u32 x=LD(u32,4,(116u+r4),4826183u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a45a;
L49a44d:steps+=3;
r0=LD(u32,4,(96u+r4),4826189u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826193u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4826199u,4826194u);r4=p;pc=t;goto out;}
L49a457:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a45a:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4826128u;goto out_flags;}goto L49a410;}
L49a462:steps+=4;
r1=(480u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4826217u);r4=p;}
r6=(80u+r4);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4826227u,4826222u);r4=p;pc=t;goto out;}
L49a473:steps+=2;
{u32 x=LD(u32,4,(504u+r4),4826227u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a48c;
L49a47c:steps+=3;
r2=LD(u32,4,(484u+r4),4826236u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4826243u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4826249u,4826244u);r4=p;pc=t;goto out;}
L49a489:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a48c:steps+=3;
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(28u+r4),4826255u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4826255u);}
if(!zf){if(steps>=X->end){pc=4826085u;goto out_flags;}goto L49a3e5;}
L49a49a:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L49a49c:steps+=7;
ST(u32,4,(504u+r4),15u,4826268u);
ST(u32,4,(500u+r4),0u,4826279u);
ST(u8,1,(484u+r4),0u,4826290u);
ST(u8,1,(540u+r4),3u,4826298u);
r7=(508u+r4+(r3<<0));
r5=4u;
r7=r7;
L49a4d0:steps+=5;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r7),4826320u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826323u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,4826324u);r4=p;}
r6=(100u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4826338u,4826333u);r4=p;pc=t;goto out;}
L49a4e2:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4826341u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4826343u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826345u);r4=p;}
r1=(492u+r4);
ST(u8,1,(552u+r4),4u,4826353u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,4826366u,4826361u);r4=p;pc=t;goto out;}
L49a4fe:steps+=3;
ST(u8,1,(540u+r4),3u,4826366u);
{u32 x=LD(u32,4,(116u+r4),4826374u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a51a;
L49a50d:steps+=3;
r1=LD(u32,4,(96u+r4),4826381u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4826385u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4826391u,4826386u);r4=p;pc=t;goto out;}
L49a517:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a51a:steps+=3;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=4826320u;goto out_flags;}goto L49a4d0;}
L49a522:steps+=4;
r2=(480u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4826409u);r4=p;}
r6=(80u+r4);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4826419u,4826414u);r4=p;pc=t;goto out;}
L49a533:steps+=2;
{u32 x=LD(u32,4,(504u+r4),4826419u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a54d;
L49a53d:steps+=3;
r0=LD(u32,4,(484u+r4),4826429u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826436u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4826442u,4826437u);r4=p;pc=t;goto out;}
L49a54a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a54d:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4826268u;goto out_flags;}goto L49a49c;}
L49a559:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r1,4826459u);
ST(u32,4,(40u+r4),r1,4826463u);
ST(u32,4,(44u+r4),r1,4826467u);
r5=LD(u32,4,(52u+r4),4826471u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(540u+r4),5u,4826477u);
ST(u32,4,(28u+r4),r3,4826485u);
L49a579:steps+=7;
{u32 x=((r3>>0)&255u),y=(65u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r0=(u32)(i32)(i8)(((r3>>0)&255u));
r0=(4294967036u+(r0<<2));
r2=LD(u32,4,(132u+r4+(r0<<0)),4826502u);
{u32 x=r2,y=(LD(u32,4,(8035248u+r0),4826509u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(52u+r4),((r3>>0)&255u),4826515u);
if(!(sf^of))goto L49a608;
L49a599:steps+=11;
r0=LD(u32,4,(72u+r4),4826521u);
r1=LD(u32,4,(56u+r4),4826525u);
r2=LD(u32,4,(52u+r4),4826529u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826533u);r4=p;}
r0=LD(u32,4,(52u+r4),4826534u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4826538u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4826539u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4826540u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826541u);r4=p;}
r1=(96u+r4);
{u32 t=4824688u,p=r4-4;ST(u32,4,p,4826551u,4826546u);r4=p;pc=t;goto out;}
L49a5b7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a604;
L49a5bb:steps+=5;
r6=LD(u32,4,(36u+r4),4826555u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(40u+r4),4826561u);
ST(u8,1,(27u+r4),((r3>>0)&255u),4826565u);
if(zf)goto L49a5e4;
L49a5cb:steps+=6;
r2=LD(u32,4,(44u+r4),4826571u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49a5e4;
L49a5d9:steps+=4;
r1=(1u+r0);
ST(u8,1,(0u+r0),((r3>>0)&255u),4826588u);
ST(u32,4,(40u+r4),r1,4826590u);
goto L49a608;
L49a5e4:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L49a5ef;
L49a5ea:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4826607u,4826602u);r4=p;pc=t;goto out;}
L49a5ef:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4826607u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826612u);r4=p;}
r1=(35u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4826617u);r4=p;}
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4826622u);r4=p;}
{u32 t=4733728u,p=r4-4;ST(u32,4,p,4826628u,4826623u);r4=p;pc=t;goto out;}
L49a604:steps+=1;
r1=LD(u32,4,(40u+r4),4826628u);
L49a608:steps+=5;
r3=LD(u32,4,(28u+r4),4826632u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(26u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,4826642u);
if((sf^of)){if(steps>=X->end){pc=4826489u;goto out_flags;}goto L49a579;}
L49a61c:steps+=3;
r7=LD(u32,4,(36u+r4),4826652u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a62a;
L49a624:steps+=3;
r0=r1;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L49a66f;
L49a62a:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),65u,4826668u);
if(zf)goto L49a64f;
L49a633:steps+=6;
r2=LD(u32,4,(44u+r4),4826675u);
r0=r1;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49a64f;
L49a641:steps+=5;
r0=r1;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r1),65u,4826694u);
ST(u32,4,(40u+r4),r0,4826697u);
goto L49a66f;
L49a64f:steps+=3;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if((cf|zf))goto L49a65a;
L49a655:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4826714u,4826709u);r4=p;pc=t;goto out;}
L49a65a:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4826714u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826719u);r4=p;}
r1=(35u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4826724u);r4=p;}
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4826729u);r4=p;}
{u32 t=4733728u,p=r4-4;ST(u32,4,p,4826735u,4826730u);r4=p;pc=t;goto out;}
L49a66f:steps+=6;
{u32 x=104u,p=r4-4;ST(u32,4,p,x,4826735u);r4=p;}
{u32 x=8035136u,p=r4-4;ST(u32,4,p,x,4826737u);r4=p;}
r0=(244u+r4);
{u32 x=104u,p=r4-4;ST(u32,4,p,x,4826749u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826751u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,4826757u,4826752u);r4=p;pc=t;goto out;}
L49a685:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(0u+r3);
L49a690:steps+=4;
r6=LD(u32,4,(36u+r4),4826768u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(40u+r4),4826774u);
if(zf)goto L49a7c2;
L49a6a0:steps+=4;
r0=r5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49a7c2;
L49a6ac:steps+=4;
r7=(u32)(i32)(i8)(LD(u8,1,(0u+r6+(r3<<0)),4826796u));
{u32 x=r7,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a6bd;
L49a6b7:steps+=3;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a6c6;
L49a6bd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4826818u,4826813u);r4=p;pc=t;goto out;}
L49a6c2:steps+=1;
r6=LD(u32,4,(36u+r4),4826818u);
L49a6c6:steps+=3;
r1=LD(u8,1,(0u+r6+(r3<<0)),4826822u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4826826u);r4=p;}
{u32 t=4838560u,p=r4-4;ST(u32,4,p,4826832u,4826827u);r4=p;pc=t;goto out;}
L49a6d0:steps+=9;
r1=LD(u32,4,(52u+r4),4826832u);
r2=LD(u32,4,(0u+r1),4826836u);
r2=LD(u32,4,(32u+r2),4826838u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4826844u);r4=p;}
{u32 x=8069040u,p=r4-4;ST(u32,4,p,x,4826846u);r4=p;}
r0=(348u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4826858u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4826861u,4826859u);r4=p;pc=t;goto out;}
L49a6ed:steps+=3;
r5=2u;
{u32 x=LD(u32,4,(340u+r4),4826866u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a702;
L49a6fb:steps+=1;
{u32 t=7118304u,p=r4-4;ST(u32,4,p,4826880u,4826875u);r4=p;pc=t;goto out;}
L49a700:steps+=1;
goto L49a70e;
L49a702:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4826882u;if(X->exec(X->cpu,4,67216238182748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4826882u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4826894u,4826889u);r4=p;pc=t;goto out;}
L49a70e:steps+=5;
{u32 x=LD(u32,4,(236u+r4+(r7<<2)),4826894u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(236u+r4+(r7<<2)),z,4826894u);}
{u32 x=LD(u8,1,(548u+r4),4826901u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(236u+r4+(r7<<2)),4826909u);
r6=(236u+r4+(r7<<2));
if(zf)goto L49a74e;
L49a72d:steps+=2;
{u32 x=LD(u32,4,(8035248u+(r7<<2)),4826925u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a74e;
L49a737:steps+=2;
{u32 x=LD(u32,4,(132u+r4+(r7<<2)),4826935u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49a74e;
L49a740:steps+=3;
ST(u32,4,(0u+r6),0u,4826944u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4826768u;goto out_flags;}goto L49a690;}
L49a74e:steps+=3;
r0=LD(u32,4,(8035248u+(r7<<2)),4826958u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49a77d;
L49a75a:steps+=2;
{u32 x=LD(u32,4,(132u+r4+(r7<<2)),4826970u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49a77d;
L49a763:steps+=9;
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4826984u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4826984u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,4826995u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4826768u;goto out_flags;}goto L49a690;}
L49a77d:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49a7ba;
L49a782:steps+=3;
r7=LD(u32,4,(132u+r4+(r7<<2)),4827010u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49a7a7;
L49a78d:steps+=9;
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4827026u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4827026u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,4827037u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4826768u;goto out_flags;}goto L49a690;}
L49a7a7:steps+=2;
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49a7ba;
L49a7ac:steps+=7;
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,4827064u);
L49a7ba:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4826768u;goto out_flags;}goto L49a690;}
L49a7c2:steps+=4;
r0=(32u+r4);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4733536u,p=r4-4;ST(u32,4,p,4827087u,4827082u);r4=p;pc=t;goto out;}
L49a7cf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L49a804;
L49a7d3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a7df;
L49a7d7:steps+=4;
r0=r5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a7ec;
L49a7df:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4827108u,4827103u);r4=p;pc=t;goto out;}
L49a7e4:steps+=2;
r5=LD(u32,4,(40u+r4),4827108u);
r6=LD(u32,4,(36u+r4),4827112u);
L49a7ec:steps+=5;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r6+(r7<<0)),4827116u));
{u32 x=r3,y=(LD(u32,4,(4294967272u+r4+(r1<<2)),4827120u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(32u+r4);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4733536u,p=r4-4;ST(u32,4,p,4827136u,4827131u);r4=p;pc=t;goto out;}
L49a800:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4827091u;goto out_flags;}goto L49a7d3;}
L49a804:steps+=1;
{u32 t=5687552u,p=r4-4;ST(u32,4,p,4827145u,4827140u);r4=p;pc=t;goto out;}
L49a809:steps+=8;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4827146u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4827146u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u32,4,(40u+r4),4827148u);
r6=LD(u32,4,(36u+r4),4827152u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(56u+r4),r2,4827160u);
r4=(0u+r4);
L49a820:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4827074u;goto out_flags;}goto L49a7c2;}
L49a824:steps+=4;
r0=r5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=4827074u;goto out_flags;}goto L49a7c2;}
L49a82c:steps+=5;
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r6+(r7<<0)),4827180u));
r0=LD(u32,4,(4294967272u+r4+(r2<<2)),4827184u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r4),4827190u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L49a843;
L49a83c:steps+=3;
r3=r0;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4827168u;goto out_flags;}goto L49a820;}
L49a843:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a84d;
L49a847:steps+=3;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a856;
L49a84d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4827218u,4827213u);r4=p;pc=t;goto out;}
L49a852:steps+=1;
r6=LD(u32,4,(36u+r4),4827218u);
L49a856:steps+=6;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r7<<0)),4827222u)))<<0)&255u);
r0=LD(u32,4,(8546708u),4827225u);
r7=LD(u32,4,(2384u+r0),4827230u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),((r3>>0)&255u),4827238u);
if(zf)goto L49a95b;
L49a870:steps+=4;
r1=LD(u32,4,(48u+r4),4827248u);
r2=LD(u32,4,(40u+r1),4827252u);
{u32 x=LD(u8,1,(231u+r2),4827255u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49a95b;
L49a884:steps+=5;
r0=(u32)(i32)(i8)(((r3>>0)&255u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827271u);r4=p;}
{u32 x=8065432u,p=r4-4;ST(u32,4,p,x,4827272u);r4=p;}
r6=(488u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4827289u,4827284u);r4=p;pc=t;goto out;}
L49a899:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4827292u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u8,1,(572u+r4),6u,4827299u);
ST(u32,4,(88u+r4),r4,4827307u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4827311u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4827315u);r4=p;}
r2=(520u+r4);
r3=15u;
ST(u32,4,(24u+r1),r3,4827328u);
ST(u32,4,(20u+r1),r5,4827331u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4827334u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4u+r1),0u,4827337u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4827346u,4827341u);r4=p;pc=t;goto out;}
L49a8d2:steps+=2;
r1=r7;
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4827353u,4827348u);r4=p;pc=t;goto out;}
L49a8d9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a90d;
L49a8dd:steps+=13;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4827357u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4827359u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4827366u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4827370u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4827372u);r4=p;}
r0=(524u+r4);
ST(u32,4,(24u+r1),r3,4827380u);
ST(u32,4,(20u+r1),r5,4827383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827386u);r4=p;}
ST(u8,1,(4u+r1),0u,4827387u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4827396u,4827391u);r4=p;pc=t;goto out;}
L49a904:steps+=2;
r1=r7;
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4827403u,4827398u);r4=p;pc=t;goto out;}
L49a90b:steps+=1;
r6=r0;
L49a90d:steps+=13;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4827408u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(88u+r4),r4,4827414u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4827418u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4827420u);r4=p;}
r2=(520u+r4);
ST(u32,4,(24u+r1),r3,4827428u);
ST(u32,4,(20u+r1),r5,4827431u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4827434u);r4=p;}
ST(u8,1,(4u+r1),0u,4827435u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4827444u,4827439u);r4=p;pc=t;goto out;}
L49a934:steps+=1;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4827449u,4827444u);r4=p;pc=t;goto out;}
L49a939:steps+=2;
{u32 x=LD(u32,4,(504u+r4),4827449u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49a953;
L49a943:steps+=3;
r0=LD(u32,4,(484u+r4),4827459u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827466u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4827472u,4827467u);r4=p;pc=t;goto out;}
L49a950:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a953:steps+=2;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(27u+r4),4827475u)))<<0)&255u);
r6=LD(u32,4,(36u+r4),4827479u);
L49a95b:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49a96a;
L49a961:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4827489u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4827495u,4827490u);r4=p;pc=t;goto out;}
L49a967:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a96a:steps+=6;
r0=LD(u32,4,(80u+r4),4827498u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r7,4827504u);
ST(u32,4,(40u+r4),r7,4827508u);
ST(u32,4,(44u+r4),r7,4827512u);
if(zf)goto L49a99c;
L49a97e:steps+=4;
r1=LD(u32,4,(56u+r4),4827518u);
r7=LD(u32,4,(84u+r4),4827522u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4827526u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4827532u,4827527u);r4=p;pc=t;goto out;}
L49a98c:steps+=4;
r2=LD(u32,4,(84u+r4),4827532u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4827539u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4827545u,4827540u);r4=p;pc=t;goto out;}
L49a999:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49a99c:steps+=11;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(532u+r4),4827550u);
ST(u32,4,(0u+X->fs),r1,4827557u);
{u32 x=LD(u32,4,r4,4827564u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4827565u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4827566u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4827567u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4827568u);r4+=4;r3=x;}
r1=LD(u32,4,(504u+r4),4827569u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4827583u,4827578u);r4=p;pc=t;goto out;}
L49a9bf:steps+=2;
{u32 x=r4,y=(524u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4827589u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49a9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4827600u:goto L49a9d0;
case 4827661u:goto L49aa0d;
case 4827683u:goto L49aa23;
case 4827689u:goto L49aa29;
case 4827693u:goto L49aa2d;
case 4827695u:goto L49aa2f;
case 4827717u:goto L49aa45;
case 4827723u:goto L49aa4b;
case 4827732u:goto L49aa54;
case 4827738u:goto L49aa5a;
case 4827743u:goto L49aa5f;
case 4827758u:goto L49aa6e;
case 4827772u:goto L49aa7c;
case 4827778u:goto L49aa82;
case 4827787u:goto L49aa8b;
case 4827797u:goto L49aa95;
case 4827821u:goto L49aaad;
default:goto out_flags;}
L49a9d0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4827600u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4827606u);r4=p;}
{u32 x=7940222u,p=r4-4;ST(u32,4,p,x,4827608u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4827613u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827619u);r4=p;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4827626u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4827627u);r4=p;}
r0=LD(u32,4,(8474856u),4827628u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827635u);r4=p;}
r0=(160u+r4);
ST(u32,4,(0u+X->fs),r0,4827643u);
r7=r1;
{u32 x=136u,p=r4-4;ST(u32,4,p,x,4827651u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4827661u,4827656u);r4=p;pc=t;goto out;}
L49aa0d:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4827664u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),0u,4827670u);
if(zf)goto L49aa2d;
L49aa23:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827683u);r4=p;}
{u32 t=4819248u,p=r4-4;ST(u32,4,p,4827689u,4827684u);r4=p;pc=t;goto out;}
L49aa29:steps+=2;
r6=r0;
goto L49aa2f;
L49aa2d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L49aa2f:steps+=4;
{u32 x=LD(u8,1,(16u+r5),4827695u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),4294967295u,4827699u);
ST(u8,1,(16u+r4),32u,4827710u);
if(zf)goto L49aa6e;
L49aa45:steps+=2;
{u32 x=LD(u32,4,(40u+r7),4827717u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49aa5a;
L49aa4b:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4827723u);r4=p;}
r1=r7;
{u32 t=4825440u,p=r4-4;ST(u32,4,p,4827732u,4827727u);r4=p;pc=t;goto out;}
L49aa54:steps+=2;
ST(u8,1,(16u+r4),((r0>>0)&255u),4827732u);
goto L49aa6e;
L49aa5a:steps+=1;
{u32 t=5687552u,p=r4-4;ST(u32,4,p,4827743u,4827738u);r4=p;pc=t;goto out;}
L49aa5f:steps+=5;
r2=(u32)((i32)r0>>31);
r1=26u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4827749u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4827749u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r2>>0)&255u),y=(65u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(16u+r4),((r2>>0)&255u),4827754u);
L49aa6e:steps+=7;
r0=LD(u32,4,(8u+r5),4827758u);
r2=LD(u32,4,(0u+r6),4827761u);
r2=LD(u32,4,(36u+r2),4827763u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827766u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4827767u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4827772u,4827770u);r4=p;pc=t;goto out;}
L49aa7c:steps+=2;
{u32 x=LD(u8,1,(12u+r5),4827772u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49aaad;
L49aa82:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
{u32 t=4355168u,p=r4-4;ST(u32,4,p,4827787u,4827782u);r4=p;pc=t;goto out;}
L49aa8b:steps+=3;
r0=LD(u32,4,(16u+r4),4827787u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827791u);r4=p;}
{u32 t=4838560u,p=r4-4;ST(u32,4,p,4827797u,4827792u);r4=p;pc=t;goto out;}
L49aa95:steps+=9;
r2=LD(u32,4,(0u+r7),4827797u);
r2=LD(u32,4,(32u+r2),4827799u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4827805u);r4=p;}
{u32 x=8069060u,p=r4-4;ST(u32,4,p,x,4827807u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827816u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4827821u,4827819u);r4=p;pc=t;goto out;}
L49aaad:steps+=9;
r0=r6;
r1=LD(u32,4,(160u+r4),4827823u);
ST(u32,4,(0u+X->fs),r1,4827830u);
{u32 x=LD(u32,4,r4,4827837u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4827838u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4827839u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4827842u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4827843u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49aad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4827856u:goto L49aad0;
case 4827918u:goto L49ab0e;
case 4827938u:goto L49ab22;
case 4827944u:goto L49ab28;
case 4827946u:goto L49ab2a;
case 4827969u:goto L49ab41;
case 4827981u:goto L49ab4d;
case 4827988u:goto L49ab54;
case 4828001u:goto L49ab61;
case 4828011u:goto L49ab6b;
case 4828035u:goto L49ab83;
case 4828081u:goto L49abb1;
case 4828092u:goto L49abbc;
default:goto out_flags;}
L49aad0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4827856u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4827862u);r4=p;}
{u32 x=7943982u,p=r4-4;ST(u32,4,p,x,4827864u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4827869u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827875u);r4=p;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4827882u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4827883u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4827884u);r4=p;}
r0=LD(u32,4,(8474856u),4827885u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827892u);r4=p;}
r0=(160u+r4);
ST(u32,4,(0u+X->fs),r0,4827900u);
r3=r1;
{u32 x=136u,p=r4-4;ST(u32,4,p,x,4827908u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4827918u,4827913u);r4=p;pc=t;goto out;}
L49ab0e:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4827921u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r6,4827929u);
if(zf)goto L49ab2a;
L49ab22:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4827938u);r4=p;}
{u32 t=4819248u,p=r4-4;ST(u32,4,p,4827944u,4827939u);r4=p;pc=t;goto out;}
L49ab28:steps+=1;
r6=r0;
L49ab2a:steps+=7;
ST(u32,4,(168u+r4),4294967295u,4827946u);
r0=LD(u32,4,(0u+r6),4827957u);
r2=LD(u32,4,(36u+r0),4827959u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4827962u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4827964u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4827969u,4827967u);r4=p;pc=t;goto out;}
L49ab41:steps+=4;
r7=LD(u32,4,(8u+r5),4827969u);
r2=r7;
r0=r6;
{u32 t=4820208u,p=r4-4;ST(u32,4,p,4827981u,4827976u);r4=p;pc=t;goto out;}
L49ab4d:steps+=2;
r1=r7;
{u32 t=4821088u,p=r4-4;ST(u32,4,p,4827988u,4827983u);r4=p;pc=t;goto out;}
L49ab54:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
ST(u8,1,(16u+r4),((r0>>0)&255u),4827992u);
{u32 t=4355168u,p=r4-4;ST(u32,4,p,4828001u,4827996u);r4=p;pc=t;goto out;}
L49ab61:steps+=3;
r0=LD(u32,4,(16u+r4),4828001u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4828005u);r4=p;}
{u32 t=4838560u,p=r4-4;ST(u32,4,p,4828011u,4828006u);r4=p;pc=t;goto out;}
L49ab6b:steps+=9;
r2=LD(u32,4,(0u+r3),4828011u);
r2=LD(u32,4,(32u+r2),4828013u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4828019u);r4=p;}
{u32 x=8069060u,p=r4-4;ST(u32,4,p,x,4828021u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4828030u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4828035u,4828033u);r4=p;pc=t;goto out;}
L49ab83:steps+=14;
r0=LD(u32,4,(44u+r7),4828035u);
r1=LD(u32,4,(40u+r7),4828038u);
ST(u32,4,(40u+r6),r1,4828041u);
ST(u32,4,(44u+r6),r0,4828044u);
r7=LD(u32,4,(40u+r3),4828047u);
r3=LD(u32,4,(420u+r7),4828050u);
r0=LD(u32,4,(4u+r3),4828056u);
{u32 x=r7,y=(416u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4828069u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4828070u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4828071u);r4=p;}
ST(u32,4,(28u+r4),r6,4828072u);
{u32 t=4336000u,p=r4-4;ST(u32,4,p,4828081u,4828076u);r4=p;pc=t;goto out;}
L49abb1:steps+=3;
r1=r7;
ST(u32,4,(16u+r4),r0,4828083u);
{u32 t=4336064u,p=r4-4;ST(u32,4,p,4828092u,4828087u);r4=p;pc=t;goto out;}
L49abbc:steps+=14;
r0=LD(u32,4,(16u+r4),4828092u);
ST(u32,4,(4u+r3),r0,4828096u);
r1=LD(u32,4,(4u+r0),4828099u);
ST(u32,4,(0u+r1),r0,4828102u);
r0=r6;
r1=LD(u32,4,(160u+r4),4828106u);
ST(u32,4,(0u+X->fs),r1,4828113u);
{u32 x=LD(u32,4,r4,4828120u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4828121u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4828122u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4828123u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4828126u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4828127u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49abf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4828144u:goto L49abf0;
case 4828168u:goto L49ac08;
case 4828174u:goto L49ac0e;
case 4828198u:goto L49ac26;
case 4828204u:goto L49ac2c;
case 4828213u:goto L49ac35;
case 4828234u:goto L49ac4a;
case 4828241u:goto L49ac51;
case 4828247u:goto L49ac57;
case 4828253u:goto L49ac5d;
case 4828263u:goto L49ac67;
case 4828272u:goto L49ac70;
case 4828289u:goto L49ac81;
default:goto out_flags;}
L49abf0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4828144u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4828156u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4828157u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4828158u);r4=p;}
r7=LD(u32,4,(8u+r5),4828159u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(zf)goto L49ac81;
L49ac08:steps+=2;
{u32 x=LD(u8,1,(80u+r7),4828168u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49ac26;
L49ac0e:steps+=6;
{u32 x=LD(u32,4,(472u+r6),4828174u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(472u+r6),z,4828174u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4828181u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4828181u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4828183u;if(X->exec(X->cpu,5,67972152426616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4828183u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(80u+r7),0u,4828186u);
r1=LD(u32,4,(40u+r6),4828190u);
{u32 t=4320256u,p=r4-4;ST(u32,4,p,4828198u,4828193u);r4=p;pc=t;goto out;}
L49ac26:steps+=2;
{u32 x=LD(u8,1,(12u+r5),4828198u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49ac4a;
L49ac2c:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
{u32 t=4355168u,p=r4-4;ST(u32,4,p,4828213u,4828208u);r4=p;pc=t;goto out;}
L49ac35:steps+=8;
r0=LD(u32,4,(0u+r6),4828213u);
r2=LD(u32,4,(32u+r0),4828215u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4828218u);r4=p;}
{u32 x=8069076u,p=r4-4;ST(u32,4,p,x,4828220u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4828229u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4828234u,4828232u);r4=p;pc=t;goto out;}
L49ac4a:steps+=3;
r0=LD(u32,4,(40u+r6),4828234u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49ac57;
L49ac51:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4828241u);r4=p;}
{u32 t=4320896u,p=r4-4;ST(u32,4,p,4828247u,4828242u);r4=p;pc=t;goto out;}
L49ac57:steps+=2;
{u32 x=LD(u8,1,(16u+r5),4828247u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49ac70;
L49ac5d:steps+=5;
r0=LD(u32,4,(0u+r7),4828253u);
r2=LD(u32,4,(0u+r0),4828255u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4828257u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4828263u,4828261u);r4=p;pc=t;goto out;}
L49ac67:steps+=6;
{u32 x=LD(u32,4,r4,4828263u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4828264u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4828265u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4828268u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4828269u);r4+=16;goto out;}
L49ac70:steps+=6;
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4828275u);r4=p;}
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4828279u);r4=p;}
r3=(20u+r4);
{u32 t=4324064u,p=r4-4;ST(u32,4,p,4828289u,4828284u);r4=p;pc=t;goto out;}
L49ac81:steps+=6;
{u32 x=LD(u32,4,r4,4828289u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4828290u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4828291u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4828294u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4828295u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49ac90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4828304u:goto L49ac90;
case 4828372u:goto L49acd4;
default:goto out_flags;}
L49ac90:steps+=19;
r0=LD(u32,4,(8547524u),4828304u);
r0=LD(u32,4,(120u+r0),4828309u);
r1=LD(u32,4,(8546644u),4828312u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(144u+r4),4828326u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4828333u);r4=p;}
r6=LD(u32,4,(8u+r0),4828334u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,4828340u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4828346u);r4=p;}
{u32 x=8069092u,p=r4-4;ST(u32,4,p,x,4828348u);r4=p;}
ST(u32,4,(8u+r6),r2,4828353u);
{u32 x=LD(u32,4,(8u+r0),4828356u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4828356u);}
r0=LD(u32,4,(0u+r1),4828360u);
r0=LD(u32,4,(32u+r0),4828362u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4828369u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4828372u,4828370u);r4=p;pc=t;goto out;}
L49acd4:steps+=3;
{u32 x=LD(u32,4,r4,4828372u);r4+=4;r6=x;}
{u32 x=r4,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4828379u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49ace0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4828384u:goto L49ace0;
case 4828458u:goto L49ad2a;
case 4828485u:goto L49ad45;
case 4828504u:goto L49ad58;
case 4828514u:goto L49ad62;
case 4828517u:goto L49ad65;
case 4828540u:goto L49ad7c;
case 4828544u:goto L49ad80;
case 4828548u:goto L49ad84;
case 4828561u:goto L49ad91;
case 4828608u:goto L49adc0;
case 4828619u:goto L49adcb;
case 4828623u:goto L49adcf;
case 4828628u:goto L49add4;
case 4828642u:goto L49ade2;
case 4828646u:goto L49ade6;
case 4828651u:goto L49adeb;
case 4828660u:goto L49adf4;
case 4828665u:goto L49adf9;
case 4828678u:goto L49ae06;
case 4828683u:goto L49ae0b;
case 4828688u:goto L49ae10;
case 4828697u:goto L49ae19;
case 4828735u:goto L49ae3f;
case 4828762u:goto L49ae5a;
case 4828776u:goto L49ae68;
case 4828786u:goto L49ae72;
case 4828789u:goto L49ae75;
case 4828821u:goto L49ae95;
case 4828863u:goto L49aebf;
case 4828889u:goto L49aed9;
case 4828900u:goto L49aee4;
case 4828905u:goto L49aee9;
case 4828920u:goto L49aef8;
case 4828952u:goto L49af18;
case 4828988u:goto L49af3c;
case 4829002u:goto L49af4a;
case 4829012u:goto L49af54;
case 4829015u:goto L49af57;
case 4829037u:goto L49af6d;
case 4829137u:goto L49afd1;
case 4829148u:goto L49afdc;
default:goto out_flags;}
L49ace0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4828384u);r4=p;}
{u32 x=7891672u,p=r4-4;ST(u32,4,p,x,4828386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4828391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4828397u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4828401u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4828402u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4828403u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4828404u);r4=p;}
r0=LD(u32,4,(8474856u),4828405u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4828412u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,4828417u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4828423u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=15u;
{u32 x=8039512u,p=r4-4;ST(u32,4,p,x,4828432u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),r6,4828441u);
ST(u32,4,(68u+r4),r3,4828445u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4828449u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4828458u,4828453u);r4=p;pc=t;goto out;}
L49ad2a:steps+=9;
r0=LD(u32,4,(116u+r4),4828458u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4828462u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4828463u);r4=p;}
r1=(48u+r4);
ST(u32,4,(112u+r4),r3,4828468u);
r2=LD(u32,4,(8546584u),4828472u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4828478u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4828479u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,4828485u,4828480u);r4=p;pc=t;goto out;}
L49ad45:steps+=4;
r5=16u;
ST(u32,4,(104u+r4),4294967295u,4828490u);
{u32 x=LD(u32,4,(64u+r4),4828498u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49ad65;
L49ad58:steps+=3;
r0=LD(u32,4,(44u+r4),4828504u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4828508u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4828514u,4828509u);r4=p;pc=t;goto out;}
L49ad62:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49ad65:steps+=5;
r1=LD(u32,4,(8546708u),4828517u);
ST(u32,4,(64u+r4),r6,4828523u);
ST(u32,4,(60u+r4),r3,4828527u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4828531u);
{u32 t=5563376u,p=r4-4;ST(u32,4,p,4828540u,4828535u);r4=p;pc=t;goto out;}
L49ad7c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49ad84;
L49ad80:steps+=1;
ST(u8,1,(124u+r4),((r3>>0)&255u),4828544u);
L49ad84:steps+=3;
r1=LD(u32,4,(8546584u),4828548u);
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4828561u,4828556u);r4=p;pc=t;goto out;}
L49ad91:steps+=15;
r0=LD(u32,4,(120u+r6),4828561u);
r6=LD(u32,4,(8u+r0),4828564u);
r7=LD(u32,4,(112u+r4),4828567u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(124u+r4),4828573u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),1u,4828577u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(124u+r4),r3,4828586u);
ST(u32,4,(8u+r6),r1,4828590u);
{u32 x=LD(u32,4,(8u+r0),4828593u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4828593u);}
r0=LD(u32,4,(4u+r7),4828596u);
r0=LD(u32,4,(0u+r0),4828599u);
r6=r7;
ST(u32,4,(28u+r4),r0,4828603u);

L49adc0:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r7),4828610u);
ST(u32,4,(36u+r4),r2,4828613u);
if(zf)goto L49adcf;
L49adcb:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49add4;
L49adcf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4828628u,4828623u);r4=p;pc=t;goto out;}
L49add4:steps+=3;
r0=LD(u32,4,(36u+r4),4828628u);
{u32 x=LD(u32,4,(28u+r4),4828632u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49aef8;
L49ade2:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49adeb;
L49ade6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4828651u,4828646u);r4=p;pc=t;goto out;}
L49adeb:steps+=3;
r1=LD(u32,4,(28u+r4),4828651u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4828655u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49adf9;
L49adf4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4828665u,4828660u);r4=p;pc=t;goto out;}
L49adf9:steps+=4;
{u32 x=LD(u8,1,(120u+r4),4828665u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(28u+r4),4828669u);
r6=LD(u32,4,(8u+r2),4828673u);
if(!zf)goto L49ae10;
L49ae06:steps+=2;
{u32 x=LD(u8,1,(80u+r6),4828678u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49ae19;
L49ae0b:steps+=1;
goto L49aed9;
L49ae10:steps+=2;
{u32 x=LD(u8,1,(80u+r6),4828688u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49aed9;
L49ae19:steps+=9;
{u32 x=LD(u32,4,(124u+r4),4828697u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,4828697u);}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4828702u);r4=p;}
r7=15u;
{u32 x=8042188u,p=r4-4;ST(u32,4,p,x,4828709u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),r7,4828718u);
ST(u32,4,(68u+r4),r3,4828722u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4828726u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4828735u,4828730u);r4=p;pc=t;goto out;}
L49ae3f:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4828735u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4828736u);r4=p;}
r0=(48u+r4);
ST(u32,4,(112u+r4),1u,4828741u);
r1=LD(u32,4,(8546584u),4828749u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4828755u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4828756u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,4828762u,4828757u);r4=p;pc=t;goto out;}
L49ae5a:steps+=3;
ST(u32,4,(104u+r4),4294967295u,4828762u);
{u32 x=LD(u32,4,(64u+r4),4828770u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49ae75;
L49ae68:steps+=3;
r2=LD(u32,4,(44u+r4),4828776u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4828780u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4828786u,4828781u);r4=p;pc=t;goto out;}
L49ae72:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49ae75:steps+=8;
r0=LD(u32,4,(40u+r6),4828789u);
r1=LD(u32,4,(8546584u),4828792u);
ST(u32,4,(64u+r4),r7,4828798u);
ST(u32,4,(60u+r4),r3,4828802u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4828806u);
ST(u32,4,(20u+r4),r0,4828810u);
r7=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4828821u,4828816u);r4=p;pc=t;goto out;}
L49ae95:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4828821u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4828821u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(120u+r7),4828825u);
r1=LD(u32,4,(8u+r0),4828828u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4828831u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4828831u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,4828834u);
{u32 x=LD(u32,4,(8u+r0),4828840u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4828840u);}
r1=LD(u32,4,(44u+r6),4828843u);
ST(u32,4,(20u+r4),r1,4828846u);
r1=LD(u32,4,(8546584u),4828850u);
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4828863u,4828858u);r4=p;pc=t;goto out;}
L49aebf:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4828863u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4828863u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(120u+r6),4828867u);
r1=LD(u32,4,(8u+r0),4828870u);
r7=LD(u32,4,(112u+r4),4828873u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4828877u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4828877u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,4828880u);
{u32 x=LD(u32,4,(8u+r0),4828886u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4828886u);}
L49aed9:steps+=4;
r2=LD(u32,4,(28u+r4),4828889u);
r6=r7;
{u32 x=r2,y=(LD(u32,4,(4u+r6),4828895u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49aee9;
L49aee4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4828905u,4828900u);r4=p;pc=t;goto out;}
L49aee9:steps+=4;
r0=LD(u32,4,(28u+r4),4828905u);
r1=LD(u32,4,(0u+r0),4828909u);
ST(u32,4,(28u+r4),r1,4828911u);
{if(steps>=X->end){pc=4828608u;goto out_flags;}goto L49adc0;}
L49aef8:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4828920u);r4=p;}
r6=15u;
{u32 x=8069104u,p=r4-4;ST(u32,4,p,x,4828926u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r6,4828935u);
ST(u32,4,(96u+r4),r3,4828939u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4828943u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4828952u,4828947u);r4=p;pc=t;goto out;}
L49af18:steps+=11;
r0=LD(u32,4,(124u+r4),4828952u);
ST(u32,4,(104u+r4),2u,4828956u);
r1=LD(u32,4,(8546584u),4828964u);
r2=LD(u32,4,(0u+r1),4828970u);
r2=LD(u32,4,(32u+r2),4828972u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4828975u);r4=p;}
r0=(2u+r0+(r0<<1));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4828980u);r4=p;}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4828985u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4828988u,4828986u);r4=p;pc=t;goto out;}
L49af3c:steps+=3;
ST(u32,4,(104u+r4),4294967295u,4828988u);
{u32 x=LD(u32,4,(92u+r4),4828996u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49af57;
L49af4a:steps+=3;
r0=LD(u32,4,(72u+r4),4829002u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4829006u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4829012u,4829007u);r4=p;pc=t;goto out;}
L49af54:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49af57:steps+=6;
r1=LD(u32,4,(116u+r4),4829015u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4829019u);r4=p;}
ST(u32,4,(96u+r4),r6,4829020u);
ST(u32,4,(92u+r4),r3,4829024u);
ST(u8,1,(76u+r4),((r3>>0)&255u),4829028u);
{u32 t=7156960u,p=r4-4;ST(u32,4,p,4829037u,4829032u);r4=p;pc=t;goto out;}
L49af6d:steps+=9;
r1=LD(u32,4,(96u+r4),4829037u);
ST(u32,4,(0u+X->fs),r1,4829041u);
{u32 x=LD(u32,4,r4,4829048u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4829049u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4829050u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4829051u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4829052u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4829056u);r4+=20;goto out;}
L49afd1:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4829137u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4829139u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4829141u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4829142u);r4=p;}
{u32 t=4828384u,p=r4-4;ST(u32,4,p,4829148u,4829143u);r4=p;pc=t;goto out;}
L49afdc:steps+=3;
{u32 x=LD(u32,4,r4,4829148u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4829149u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4829150u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49aff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4829168u:goto L49aff0;
case 4829187u:goto L49b003;
case 4829192u:goto L49b008;
case 4829200u:goto L49b010;
case 4829205u:goto L49b015;
case 4829210u:goto L49b01a;
case 4829214u:goto L49b01e;
case 4829224u:goto L49b028;
case 4829245u:goto L49b03d;
default:goto out_flags;}
L49aff0:steps+=6;
r0=LD(u32,4,(4u+r7),4829168u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4829177u);r4=p;}
r3=LD(u32,4,(8546644u),4829178u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4829184u);r4=p;}
r6=LD(u32,4,(0u+r0),4829185u);
L49b003:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4829187u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49b01e;
L49b008:steps+=2;
r1=LD(u32,4,(8u+r6),4829192u);
{u32 t=4822672u,p=r4-4;ST(u32,4,p,4829200u,4829195u);r4=p;pc=t;goto out;}
L49b010:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4829200u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49b01a;
L49b015:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4829210u,4829205u);r4=p;pc=t;goto out;}
L49b01a:steps+=2;
r6=LD(u32,4,(0u+r6),4829210u);
{if(steps>=X->end){pc=4829187u;goto out_flags;}goto L49b003;}
L49b01e:steps+=2;
{u32 x=LD(u8,1,(148u+r4),4829214u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49b03d;
L49b028:steps+=8;
r2=LD(u32,4,(0u+r3),4829224u);
r2=LD(u32,4,(32u+r2),4829226u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4829229u);r4=p;}
{u32 x=8039504u,p=r4-4;ST(u32,4,p,x,4829231u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4829240u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4829245u,4829243u);r4=p;pc=t;goto out;}
L49b03d:steps+=4;
{u32 x=LD(u32,4,r4,4829245u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4829246u);r4+=4;r3=x;}
{u32 x=r4,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4829253u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49b050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4829264u:goto L49b050;
case 4829296u:goto L49b070;
case 4829301u:goto L49b075;
case 4829313u:goto L49b081;
case 4829326u:goto L49b08e;
case 4829336u:goto L49b098;
case 4829360u:goto L49b0b0;
case 4829365u:goto L49b0b5;
case 4829370u:goto L49b0ba;
case 4829374u:goto L49b0be;
default:goto out_flags;}
L49b050:steps+=10;
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4829270u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4829271u);r4=p;}
r5=LD(u32,4,(156u+r4),4829272u);
r0=LD(u32,4,(4u+r5),4829279u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4829282u);r4=p;}
r6=LD(u32,4,(0u+r0),4829283u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4829285u);r4=p;}
r7=LD(u32,4,(8546644u),4829286u);
r4=(0u+r4);
L49b070:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),4829296u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49b0be;
L49b075:steps+=4;
r3=LD(u32,4,(8u+r6),4829301u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4829304u);r4=p;}
r1=r7;
{u32 t=4825440u,p=r4-4;ST(u32,4,p,4829313u,4829308u);r4=p;pc=t;goto out;}
L49b081:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
ST(u8,1,(20u+r4),((r0>>0)&255u),4829317u);
{u32 t=4355168u,p=r4-4;ST(u32,4,p,4829326u,4829321u);r4=p;pc=t;goto out;}
L49b08e:steps+=3;
r1=LD(u32,4,(20u+r4),4829326u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4829330u);r4=p;}
{u32 t=4838560u,p=r4-4;ST(u32,4,p,4829336u,4829331u);r4=p;pc=t;goto out;}
L49b098:steps+=9;
r2=LD(u32,4,(0u+r7),4829336u);
r2=LD(u32,4,(32u+r2),4829338u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4829344u);r4=p;}
{u32 x=8068836u,p=r4-4;ST(u32,4,p,x,4829346u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4829355u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4829360u,4829358u);r4=p;pc=t;goto out;}
L49b0b0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),4829360u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49b0ba;
L49b0b5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4829370u,4829365u);r4=p;pc=t;goto out;}
L49b0ba:steps+=2;
r6=LD(u32,4,(0u+r6),4829370u);
{if(steps>=X->end){pc=4829296u;goto out_flags;}goto L49b070;}
L49b0be:steps+=6;
{u32 x=LD(u32,4,r4,4829374u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4829375u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4829376u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4829377u);r4+=4;r3=x;}
{u32 x=r4,y=(144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4829384u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49b0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4829392u:goto L49b0d0;
case 4829450u:goto L49b10a;
case 4829462u:goto L49b116;
default:goto out_flags;}
L49b0d0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4829392u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4829398u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4829399u;if(X->exec(X->cpu,17,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4829399u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4829402u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4829403u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4829404u);r4=p;}
r7=LD(u32,4,(8u+r5),4829405u);
r6=LD(u32,4,(84u+r7),4829408u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4829411u;if(X->exec(X->cpu,5,68040871903336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4829411u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4829414u;if(X->exec(X->cpu,17,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4829414u;}LOAD_REGS;LOAD_FLAGS;
r3=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4829419u;if(X->exec(X->cpu,5,68040871903344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4829419u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4829422u;if(X->exec(X->cpu,17,67972152426536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4829422u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4829425u;if(X->exec(X->cpu,5,68040871903320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4829425u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4829428u;if(X->exec(X->cpu,17,67972152426540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4829428u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4829431u;if(X->exec(X->cpu,5,68040871903328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4829431u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4829434u;if(X->exec(X->cpu,4,67422396612628ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4829434u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4829437u;if(X->exec(X->cpu,5,67972152426616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4829437u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4829440u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4829440u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4829442u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4829442u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4958320u,p=r4-4;ST(u32,4,p,4829450u,4829445u);r4=p;pc=t;goto out;}
L49b10a:steps+=5;
r0=LD(u32,4,(24u+r5),4829450u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4829453u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4829454u);r4=p;}
r0=r3;
{u32 t=4829472u,p=r4-4;ST(u32,4,p,4829462u,4829457u);r4=p;pc=t;goto out;}
L49b116:steps+=6;
{u32 x=LD(u32,4,r4,4829462u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4829463u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4829464u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4829467u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4829468u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49b120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4829472u:goto L49b120;
case 4829496u:goto L49b138;
case 4829531u:goto L49b15b;
case 4829540u:goto L49b164;
case 4829598u:goto L49b19e;
default:goto out_flags;}
L49b120:steps+=8;
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4829478u);r4=p;}
r5=LD(u32,4,(152u+r4),4829479u);
{u32 x=LD(u8,1,(80u+r5),4829486u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4829490u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4829491u);r4=p;}
r7=r0;
if(!zf)goto L49b19e;
L49b138:steps+=10;
{u32 x=LD(u32,4,(472u+r7),4829496u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(472u+r7),z,4829496u);}
r0=LD(u32,4,(44u+r5),4829503u);
r1=LD(u32,4,(40u+r5),4829506u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4829509u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4829510u);r4=p;}
{u32 x=8069124u,p=r4-4;ST(u32,4,p,x,4829511u);r4=p;}
r2=r5;
r6=(28u+r4);
ST(u8,1,(80u+r5),1u,4829522u);
{u32 t=4834864u,p=r4-4;ST(u32,4,p,4829531u,4829526u);r4=p;pc=t;goto out;}
L49b15b:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r5;
{u32 t=4355168u,p=r4-4;ST(u32,4,p,4829540u,4829535u);r4=p;pc=t;goto out;}
L49b164:steps+=17;
r2=LD(u32,4,(8547524u),4829540u);
r0=LD(u32,4,(120u+r2),4829546u);
r1=LD(u32,4,(8u+r0),4829549u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(164u+r4),4829554u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1),1u,4829561u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4829570u);r4=p;}
{u32 x=8069140u,p=r4-4;ST(u32,4,p,x,4829572u);r4=p;}
ST(u32,4,(8u+r1),r2,4829577u);
{u32 x=LD(u32,4,(8u+r0),4829580u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4829580u);}
r0=LD(u32,4,(0u+r7),4829584u);
r2=LD(u32,4,(32u+r0),4829586u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4829593u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4829598u,4829596u);r4=p;pc=t;goto out;}
L49b19e:steps+=5;
{u32 x=LD(u32,4,r4,4829598u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4829599u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4829600u);r4+=4;r5=x;}
{u32 x=r4,y=(144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4829607u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49b1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4829616u:goto L49b1b0;
case 4829632u:goto L49b1c0;
case 4829658u:goto L49b1da;
case 4829682u:goto L49b1f2;
case 4829709u:goto L49b20d;
case 4829717u:goto L49b215;
default:goto out_flags;}
L49b1b0:steps+=6;
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(80u+r3),4829622u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4829626u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4829627u);r4=p;}
r7=r0;
if(zf)goto L49b215;
L49b1c0:steps+=6;
{u32 x=LD(u32,4,(472u+r7),4829632u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(472u+r7),z,4829632u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4829639u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4829639u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u8,1,(148u+r4),4829641u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4829649u;if(X->exec(X->cpu,5,66872640798840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4829649u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(80u+r3),0u,4829652u);
if(zf)goto L49b20d;
L49b1da:steps+=8;
r0=LD(u32,4,(44u+r3),4829658u);
r1=LD(u32,4,(40u+r3),4829661u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4829664u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4829665u);r4=p;}
{u32 x=8069124u,p=r4-4;ST(u32,4,p,x,4829666u);r4=p;}
r2=r3;
r6=(20u+r4);
{u32 t=4834864u,p=r4-4;ST(u32,4,p,4829682u,4829677u);r4=p;pc=t;goto out;}
L49b1f2:steps+=7;
{u32 x=LD(u32,4,(472u+r7),4829682u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(8u+r4);
r2=(r2&4294967040u)|((((u32)(((sf^of)|zf)))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4829696u);r4=p;}
{u32 x=8069160u,p=r4-4;ST(u32,4,p,x,4829697u);r4=p;}
r2=r3;
{u32 t=4837072u,p=r4-4;ST(u32,4,p,4829709u,4829704u);r4=p;pc=t;goto out;}
L49b20d:steps+=2;
r1=LD(u32,4,(40u+r7),4829709u);
{u32 t=4320256u,p=r4-4;ST(u32,4,p,4829717u,4829712u);r4=p;pc=t;goto out;}
L49b215:steps+=4;
{u32 x=LD(u32,4,r4,4829717u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4829718u);r4+=4;r6=x;}
{u32 x=r4,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4829725u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
