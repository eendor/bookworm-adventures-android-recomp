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
u32 a2_f48d060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4771936u:goto L48d060;
case 4771996u:goto L48d09c;
case 4772003u:goto L48d0a3;
case 4772020u:goto L48d0b4;
case 4772039u:goto L48d0c7;
case 4772066u:goto L48d0e2;
case 4772070u:goto L48d0e6;
case 4772100u:goto L48d104;
case 4772109u:goto L48d10d;
case 4772122u:goto L48d11a;
case 4772152u:goto L48d138;
case 4772161u:goto L48d141;
case 4772174u:goto L48d14e;
case 4772211u:goto L48d173;
case 4772222u:goto L48d17e;
case 4772232u:goto L48d188;
case 4772235u:goto L48d18b;
case 4772257u:goto L48d1a1;
case 4772267u:goto L48d1ab;
case 4772270u:goto L48d1ae;
case 4772272u:goto L48d1b0;
default:goto out_flags;}
L48d060:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4771936u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4771942u);r4=p;}
{u32 x=7197307u,p=r4-4;ST(u32,4,p,x,4771944u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4771949u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4771955u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4771959u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4771960u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4771961u);r4=p;}
r0=LD(u32,4,(7721152u),4771962u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4771969u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4771974u);
r7=r1;
r0=LD(u32,4,(8u+r5),4771982u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4771987u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48d1b0;
L48d09c:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4771996u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4772003u,4771998u);r4=p;pc=t;goto out;}
L48d0a3:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4772008u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,4772014u);
if(zf)goto L48d0e2;
L48d0b4:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4772024u);
ST(u32,4,(20u+r4),r6,4772030u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4772039u,4772034u);r4=p;pc=t;goto out;}
L48d0c7:steps+=8;
r0=LD(u32,4,(12u+r5),4772039u);
r1=LD(u32,4,(16u+r5),4772042u);
ST(u32,4,(0u+r6),7339584u,4772045u);
ST(u32,4,(8u+r6),r0,4772051u);
ST(u32,4,(12u+r6),r1,4772054u);
ST(u32,4,(16u+r6),r3,4772057u);
ST(u32,4,(20u+r4),r6,4772060u);
goto L48d0e6;
L48d0e2:steps+=1;
ST(u32,4,(20u+r4),r3,4772066u);
L48d0e6:steps+=7;
ST(u32,4,(96u+r4),4294967295u,4772070u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,4772085u);
ST(u32,4,(76u+r4),r3,4772089u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4772093u);
r2=(1u+r0);
L48d104:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4772100u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4772100u;goto out_flags;}goto L48d104;}
L48d10d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4772111u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4772112u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4772122u,4772117u);r4=p;pc=t;goto out;}
L48d11a:steps+=8;
r7=LD(u32,4,(8u+r5),4772122u);
ST(u32,4,(96u+r4),1u,4772125u);
r1=LD(u32,4,(0u+r7),4772133u);
r0=r1;
ST(u32,4,(52u+r4),r6,4772137u);
ST(u32,4,(48u+r4),r3,4772141u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4772145u);
r6=(1u+r0);
L48d138:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4772152u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4772152u;goto out_flags;}goto L48d138;}
L48d141:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4772163u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4772164u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4772174u,4772169u);r4=p;pc=t;goto out;}
L48d14e:steps+=11;
ST(u8,1,(96u+r4),2u,4772174u);
r2=LD(u32,4,(20u+r4),4772179u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4772183u);r4=p;}
r2=LD(u32,4,(7893980u),4772184u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4772190u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4772199u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4772204u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4772205u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4772211u,4772206u);r4=p;pc=t;goto out;}
L48d173:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4772216u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48d18b;
L48d17e:steps+=3;
r0=LD(u32,4,(32u+r4),4772222u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4772226u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4772232u,4772227u);r4=p;pc=t;goto out;}
L48d188:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48d18b:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4772235u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4772239u);
ST(u32,4,(48u+r4),r3,4772247u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4772251u);
if(cf)goto L48d1ae;
L48d1a1:steps+=3;
r1=LD(u32,4,(60u+r4),4772257u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4772261u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4772267u,4772262u);r4=p;pc=t;goto out;}
L48d1ab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48d1ae:steps+=1;
r0=r7;
L48d1b0:steps+=9;
r1=LD(u32,4,(88u+r4),4772272u);
ST(u32,4,(0u+X->fs),r1,4772276u);
{u32 x=LD(u32,4,r4,4772283u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4772284u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4772285u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4772286u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4772289u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4772290u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48d1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4772304u:goto L48d1d0;
case 4772364u:goto L48d20c;
case 4772371u:goto L48d213;
case 4772388u:goto L48d224;
case 4772407u:goto L48d237;
case 4772434u:goto L48d252;
case 4772438u:goto L48d256;
case 4772468u:goto L48d274;
case 4772477u:goto L48d27d;
case 4772490u:goto L48d28a;
case 4772520u:goto L48d2a8;
case 4772529u:goto L48d2b1;
case 4772542u:goto L48d2be;
case 4772579u:goto L48d2e3;
case 4772590u:goto L48d2ee;
case 4772600u:goto L48d2f8;
case 4772603u:goto L48d2fb;
case 4772625u:goto L48d311;
case 4772635u:goto L48d31b;
case 4772638u:goto L48d31e;
case 4772640u:goto L48d320;
default:goto out_flags;}
L48d1d0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4772304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4772310u);r4=p;}
{u32 x=7197243u,p=r4-4;ST(u32,4,p,x,4772312u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4772317u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4772323u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4772327u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4772328u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4772329u);r4=p;}
r0=LD(u32,4,(7721152u),4772330u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4772337u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4772342u);
r7=r1;
r0=LD(u32,4,(8u+r5),4772350u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4772355u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48d320;
L48d20c:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4772364u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4772371u,4772366u);r4=p;pc=t;goto out;}
L48d213:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4772376u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,4772382u);
if(zf)goto L48d252;
L48d224:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4772392u);
ST(u32,4,(20u+r4),r6,4772398u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4772407u,4772402u);r4=p;pc=t;goto out;}
L48d237:steps+=8;
r0=LD(u32,4,(12u+r5),4772407u);
r1=LD(u32,4,(16u+r5),4772410u);
ST(u32,4,(0u+r6),7339596u,4772413u);
ST(u32,4,(8u+r6),r0,4772419u);
ST(u32,4,(12u+r6),r1,4772422u);
ST(u32,4,(16u+r6),r3,4772425u);
ST(u32,4,(20u+r4),r6,4772428u);
goto L48d256;
L48d252:steps+=1;
ST(u32,4,(20u+r4),r3,4772434u);
L48d256:steps+=7;
ST(u32,4,(96u+r4),4294967295u,4772438u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,4772453u);
ST(u32,4,(76u+r4),r3,4772457u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4772461u);
r2=(1u+r0);
L48d274:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4772468u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4772468u;goto out_flags;}goto L48d274;}
L48d27d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4772479u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4772480u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4772490u,4772485u);r4=p;pc=t;goto out;}
L48d28a:steps+=8;
r7=LD(u32,4,(8u+r5),4772490u);
ST(u32,4,(96u+r4),1u,4772493u);
r1=LD(u32,4,(0u+r7),4772501u);
r0=r1;
ST(u32,4,(52u+r4),r6,4772505u);
ST(u32,4,(48u+r4),r3,4772509u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4772513u);
r6=(1u+r0);
L48d2a8:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4772520u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4772520u;goto out_flags;}goto L48d2a8;}
L48d2b1:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4772531u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4772532u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4772542u,4772537u);r4=p;pc=t;goto out;}
L48d2be:steps+=11;
ST(u8,1,(96u+r4),2u,4772542u);
r2=LD(u32,4,(20u+r4),4772547u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4772551u);r4=p;}
r2=LD(u32,4,(7893980u),4772552u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4772558u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4772567u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4772572u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4772573u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4772579u,4772574u);r4=p;pc=t;goto out;}
L48d2e3:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4772584u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48d2fb;
L48d2ee:steps+=3;
r0=LD(u32,4,(32u+r4),4772590u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4772594u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4772600u,4772595u);r4=p;pc=t;goto out;}
L48d2f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48d2fb:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4772603u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4772607u);
ST(u32,4,(48u+r4),r3,4772615u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4772619u);
if(cf)goto L48d31e;
L48d311:steps+=3;
r1=LD(u32,4,(60u+r4),4772625u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4772629u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4772635u,4772630u);r4=p;pc=t;goto out;}
L48d31b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48d31e:steps+=1;
r0=r7;
L48d320:steps+=9;
r1=LD(u32,4,(88u+r4),4772640u);
ST(u32,4,(0u+X->fs),r1,4772644u);
{u32 x=LD(u32,4,r4,4772651u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4772652u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4772653u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4772654u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4772657u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4772658u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48d340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4772672u:goto L48d340;
case 4772729u:goto L48d379;
case 4772736u:goto L48d380;
case 4772753u:goto L48d391;
case 4772772u:goto L48d3a4;
case 4772799u:goto L48d3bf;
case 4772803u:goto L48d3c3;
case 4772835u:goto L48d3e3;
case 4772844u:goto L48d3ec;
case 4772861u:goto L48d3fd;
case 4772896u:goto L48d420;
case 4772905u:goto L48d429;
case 4772918u:goto L48d436;
case 4772954u:goto L48d45a;
case 4772965u:goto L48d465;
case 4772975u:goto L48d46f;
case 4772978u:goto L48d472;
case 4773000u:goto L48d488;
case 4773010u:goto L48d492;
case 4773013u:goto L48d495;
case 4773016u:goto L48d498;
default:goto out_flags;}
L48d340:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4772672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4772678u);r4=p;}
{u32 x=7197179u,p=r4-4;ST(u32,4,p,x,4772680u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4772685u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4772691u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4772695u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4772696u);r4=p;}
r0=LD(u32,4,(7721152u),4772697u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4772704u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4772709u);
r0=LD(u32,4,(8u+r5),4772715u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4772720u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48d498;
L48d379:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4772729u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4772736u,4772731u);r4=p;pc=t;goto out;}
L48d380:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,4772741u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4772747u);
if(zf)goto L48d3bf;
L48d391:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,4772757u);
ST(u32,4,(12u+r4),r6,4772763u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4772772u,4772767u);r4=p;pc=t;goto out;}
L48d3a4:steps+=8;
r0=LD(u32,4,(12u+r5),4772772u);
r1=LD(u32,4,(16u+r5),4772775u);
ST(u32,4,(0u+r6),7339608u,4772778u);
ST(u32,4,(8u+r6),r0,4772784u);
ST(u32,4,(12u+r6),r1,4772787u);
ST(u32,4,(16u+r6),r3,4772790u);
ST(u32,4,(12u+r4),r6,4772793u);
goto L48d3c3;
L48d3bf:steps+=1;
ST(u32,4,(12u+r4),r3,4772799u);
L48d3c3:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4772803u);
r0=7302612u;
ST(u32,4,(72u+r4),15u,4772816u);
ST(u32,4,(68u+r4),r3,4772824u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4772828u);
r2=(1u+r0);
L48d3e3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4772835u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4772835u;goto out_flags;}goto L48d3e3;}
L48d3ec:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4772846u);r4=p;}
{u32 x=7302612u,p=r4-4;ST(u32,4,p,x,4772847u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4772861u,4772856u);r4=p;pc=t;goto out;}
L48d3fd:steps+=9;
r2=LD(u32,4,(8u+r5),4772861u);
ST(u32,4,(88u+r4),1u,4772864u);
r1=LD(u32,4,(0u+r2),4772872u);
r0=r1;
ST(u32,4,(44u+r4),15u,4772876u);
ST(u32,4,(40u+r4),r3,4772884u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4772888u);
r6=(1u+r0);

L48d420:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4772896u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4772896u;goto out_flags;}goto L48d420;}
L48d429:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4772907u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4772908u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4772918u,4772913u);r4=p;pc=t;goto out;}
L48d436:steps+=11;
ST(u8,1,(88u+r4),2u,4772918u);
r0=LD(u32,4,(12u+r4),4772923u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4772927u);r4=p;}
r0=LD(u32,4,(7893980u),4772928u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4772933u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4772942u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4772947u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4772948u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4772954u,4772949u);r4=p;pc=t;goto out;}
L48d45a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4772959u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48d472;
L48d465:steps+=3;
r1=LD(u32,4,(24u+r4),4772965u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4772969u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4772975u,4772970u);r4=p;pc=t;goto out;}
L48d46f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48d472:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4772978u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4772982u);
ST(u32,4,(40u+r4),r3,4772990u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4772994u);
if(cf)goto L48d495;
L48d488:steps+=3;
r2=LD(u32,4,(52u+r4),4773000u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4773004u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4773010u,4773005u);r4=p;pc=t;goto out;}
L48d492:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48d495:steps+=1;
r0=LD(u32,4,(8u+r5),4773013u);
L48d498:steps+=8;
r1=LD(u32,4,(80u+r4),4773016u);
ST(u32,4,(0u+X->fs),r1,4773020u);
{u32 x=LD(u32,4,r4,4773027u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4773028u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4773029u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4773032u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4773033u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48d4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4773040u:goto L48d4b0;
case 4773100u:goto L48d4ec;
case 4773107u:goto L48d4f3;
case 4773124u:goto L48d504;
case 4773143u:goto L48d517;
case 4773170u:goto L48d532;
case 4773174u:goto L48d536;
case 4773204u:goto L48d554;
case 4773213u:goto L48d55d;
case 4773226u:goto L48d56a;
case 4773256u:goto L48d588;
case 4773265u:goto L48d591;
case 4773278u:goto L48d59e;
case 4773315u:goto L48d5c3;
case 4773326u:goto L48d5ce;
case 4773336u:goto L48d5d8;
case 4773339u:goto L48d5db;
case 4773361u:goto L48d5f1;
case 4773371u:goto L48d5fb;
case 4773374u:goto L48d5fe;
case 4773376u:goto L48d600;
default:goto out_flags;}
L48d4b0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4773040u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4773046u);r4=p;}
{u32 x=7197115u,p=r4-4;ST(u32,4,p,x,4773048u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4773053u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4773059u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4773063u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4773064u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4773065u);r4=p;}
r0=LD(u32,4,(7721152u),4773066u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4773073u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4773078u);
r7=r1;
r0=LD(u32,4,(8u+r5),4773086u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4773091u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48d600;
L48d4ec:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4773100u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4773107u,4773102u);r4=p;pc=t;goto out;}
L48d4f3:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4773112u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,4773118u);
if(zf)goto L48d532;
L48d504:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4773128u);
ST(u32,4,(20u+r4),r6,4773134u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4773143u,4773138u);r4=p;pc=t;goto out;}
L48d517:steps+=8;
r0=LD(u32,4,(12u+r5),4773143u);
r1=LD(u32,4,(16u+r5),4773146u);
ST(u32,4,(0u+r6),7339620u,4773149u);
ST(u32,4,(8u+r6),r0,4773155u);
ST(u32,4,(12u+r6),r1,4773158u);
ST(u32,4,(16u+r6),r3,4773161u);
ST(u32,4,(20u+r4),r6,4773164u);
goto L48d536;
L48d532:steps+=1;
ST(u32,4,(20u+r4),r3,4773170u);
L48d536:steps+=7;
ST(u32,4,(96u+r4),4294967295u,4773174u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,4773189u);
ST(u32,4,(76u+r4),r3,4773193u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4773197u);
r2=(1u+r0);
L48d554:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4773204u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4773204u;goto out_flags;}goto L48d554;}
L48d55d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4773215u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4773216u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4773226u,4773221u);r4=p;pc=t;goto out;}
L48d56a:steps+=8;
r7=LD(u32,4,(8u+r5),4773226u);
ST(u32,4,(96u+r4),1u,4773229u);
r1=LD(u32,4,(0u+r7),4773237u);
r0=r1;
ST(u32,4,(52u+r4),r6,4773241u);
ST(u32,4,(48u+r4),r3,4773245u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4773249u);
r6=(1u+r0);
L48d588:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4773256u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4773256u;goto out_flags;}goto L48d588;}
L48d591:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4773267u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4773268u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4773278u,4773273u);r4=p;pc=t;goto out;}
L48d59e:steps+=11;
ST(u8,1,(96u+r4),2u,4773278u);
r2=LD(u32,4,(20u+r4),4773283u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4773287u);r4=p;}
r2=LD(u32,4,(7893980u),4773288u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4773294u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4773303u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4773308u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4773309u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4773315u,4773310u);r4=p;pc=t;goto out;}
L48d5c3:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4773320u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48d5db;
L48d5ce:steps+=3;
r0=LD(u32,4,(32u+r4),4773326u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4773330u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4773336u,4773331u);r4=p;pc=t;goto out;}
L48d5d8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48d5db:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4773339u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4773343u);
ST(u32,4,(48u+r4),r3,4773351u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4773355u);
if(cf)goto L48d5fe;
L48d5f1:steps+=3;
r1=LD(u32,4,(60u+r4),4773361u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4773365u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4773371u,4773366u);r4=p;pc=t;goto out;}
L48d5fb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48d5fe:steps+=1;
r0=r7;
L48d600:steps+=9;
r1=LD(u32,4,(88u+r4),4773376u);
ST(u32,4,(0u+X->fs),r1,4773380u);
{u32 x=LD(u32,4,r4,4773387u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4773388u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4773389u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4773390u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4773393u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4773394u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48d620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4773408u:goto L48d620;
case 4773465u:goto L48d659;
case 4773472u:goto L48d660;
case 4773489u:goto L48d671;
case 4773508u:goto L48d684;
case 4773535u:goto L48d69f;
case 4773539u:goto L48d6a3;
case 4773571u:goto L48d6c3;
case 4773580u:goto L48d6cc;
case 4773597u:goto L48d6dd;
case 4773632u:goto L48d700;
case 4773641u:goto L48d709;
case 4773654u:goto L48d716;
case 4773690u:goto L48d73a;
case 4773701u:goto L48d745;
case 4773711u:goto L48d74f;
case 4773714u:goto L48d752;
case 4773736u:goto L48d768;
case 4773746u:goto L48d772;
case 4773749u:goto L48d775;
case 4773752u:goto L48d778;
default:goto out_flags;}
L48d620:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4773408u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4773414u);r4=p;}
{u32 x=7197051u,p=r4-4;ST(u32,4,p,x,4773416u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4773421u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4773427u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4773431u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4773432u);r4=p;}
r0=LD(u32,4,(7721152u),4773433u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4773440u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4773445u);
r0=LD(u32,4,(8u+r5),4773451u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4773456u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48d778;
L48d659:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4773465u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4773472u,4773467u);r4=p;pc=t;goto out;}
L48d660:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,4773477u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4773483u);
if(zf)goto L48d69f;
L48d671:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,4773493u);
ST(u32,4,(12u+r4),r6,4773499u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4773508u,4773503u);r4=p;pc=t;goto out;}
L48d684:steps+=8;
r0=LD(u32,4,(12u+r5),4773508u);
r1=LD(u32,4,(16u+r5),4773511u);
ST(u32,4,(0u+r6),7339632u,4773514u);
ST(u32,4,(8u+r6),r0,4773520u);
ST(u32,4,(12u+r6),r1,4773523u);
ST(u32,4,(16u+r6),r3,4773526u);
ST(u32,4,(12u+r4),r6,4773529u);
goto L48d6a3;
L48d69f:steps+=1;
ST(u32,4,(12u+r4),r3,4773535u);
L48d6a3:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4773539u);
r0=7338856u;
ST(u32,4,(72u+r4),15u,4773552u);
ST(u32,4,(68u+r4),r3,4773560u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4773564u);
r2=(1u+r0);
L48d6c3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4773571u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4773571u;goto out_flags;}goto L48d6c3;}
L48d6cc:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4773582u);r4=p;}
{u32 x=7338856u,p=r4-4;ST(u32,4,p,x,4773583u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4773597u,4773592u);r4=p;pc=t;goto out;}
L48d6dd:steps+=9;
r2=LD(u32,4,(8u+r5),4773597u);
ST(u32,4,(88u+r4),1u,4773600u);
r1=LD(u32,4,(0u+r2),4773608u);
r0=r1;
ST(u32,4,(44u+r4),15u,4773612u);
ST(u32,4,(40u+r4),r3,4773620u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4773624u);
r6=(1u+r0);

L48d700:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4773632u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4773632u;goto out_flags;}goto L48d700;}
L48d709:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4773643u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4773644u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4773654u,4773649u);r4=p;pc=t;goto out;}
L48d716:steps+=11;
ST(u8,1,(88u+r4),2u,4773654u);
r0=LD(u32,4,(12u+r4),4773659u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4773663u);r4=p;}
r0=LD(u32,4,(7893980u),4773664u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4773669u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4773678u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4773683u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4773684u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4773690u,4773685u);r4=p;pc=t;goto out;}
L48d73a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4773695u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48d752;
L48d745:steps+=3;
r1=LD(u32,4,(24u+r4),4773701u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4773705u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4773711u,4773706u);r4=p;pc=t;goto out;}
L48d74f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48d752:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4773714u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4773718u);
ST(u32,4,(40u+r4),r3,4773726u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4773730u);
if(cf)goto L48d775;
L48d768:steps+=3;
r2=LD(u32,4,(52u+r4),4773736u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4773740u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4773746u,4773741u);r4=p;pc=t;goto out;}
L48d772:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48d775:steps+=1;
r0=LD(u32,4,(8u+r5),4773749u);
L48d778:steps+=8;
r1=LD(u32,4,(80u+r4),4773752u);
ST(u32,4,(0u+X->fs),r1,4773756u);
{u32 x=LD(u32,4,r4,4773763u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4773764u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4773765u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4773768u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4773769u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48d790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4773776u:goto L48d790;
case 4773799u:goto L48d7a7;
default:goto out_flags;}
L48d790:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4773776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4773782u);
r1=LD(u32,4,(8u+r1),4773785u);
r2=LD(u32,4,(8u+r5),4773788u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4773791u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4773792u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4773793u);r4=p;}
{u32 t=4773808u,p=r4-4;ST(u32,4,p,4773799u,4773794u);r4=p;pc=t;goto out;}
L48d7a7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4773804u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4773805u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48d7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4773808u:goto L48d7b0;
case 4773900u:goto L48d80c;
case 4773904u:goto L48d810;
case 4773909u:goto L48d815;
case 4773917u:goto L48d81d;
case 4773922u:goto L48d822;
case 4773926u:goto L48d826;
case 4773934u:goto L48d82e;
case 4773936u:goto L48d830;
case 4773947u:goto L48d83b;
case 4773954u:goto L48d842;
case 4773956u:goto L48d844;
case 4773960u:goto L48d848;
case 4773975u:goto L48d857;
case 4773984u:goto L48d860;
case 4773993u:goto L48d869;
case 4774006u:goto L48d876;
case 4774041u:goto L48d899;
case 4774051u:goto L48d8a3;
case 4774058u:goto L48d8aa;
case 4774068u:goto L48d8b4;
case 4774071u:goto L48d8b7;
case 4774100u:goto L48d8d4;
default:goto out_flags;}
L48d7b0:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4773808u);r4=p;}
{u32 x=7210664u,p=r4-4;ST(u32,4,p,x,4773810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4773815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4773821u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4773825u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,4773832u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4773836u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4773837u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4773838u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4773839u);r4=p;}
r0=LD(u32,4,(7721152u),4773840u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4773847u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4773852u);
r5=LD(u32,4,(76u+r4),4773858u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),15u,4773864u);
ST(u32,4,(48u+r4),r3,4773872u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4773876u);
ST(u32,4,(68u+r4),r3,4773880u);
r0=LD(u32,4,(7893980u),4773884u);
r7=LD(u32,4,(120u+r0),4773889u);
r6=LD(u32,4,(12u+r7),4773892u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4773895u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48d848;
L48d80c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48d848;
L48d810:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4773904u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48d81d;
L48d815:steps+=3;
r6=LD(u32,4,(8u+r6),4773909u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L48d844;
L48d81d:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4773922u,4773917u);r4=p;pc=t;goto out;}
L48d822:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48d82e;
L48d826:steps+=3;
r6=LD(u32,4,(8u+r6),4773926u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L48d830;
L48d82e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L48d830:steps+=4;
r0=LD(u32,4,(16u+r7),4773936u);
r1=LD(u32,4,(60u+r0),4773939u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4773942u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48d844;
L48d83b:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4773954u,4773949u);r4=p;pc=t;goto out;}
L48d842:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L48d844:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48d857;
L48d848:steps+=5;
r2=LD(u32,4,(7244580u),4773960u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4773966u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4773967u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4773969u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4773975u,4773970u);r4=p;pc=t;goto out;}
L48d857:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L48d860:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4773984u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4773984u;goto out_flags;}goto L48d860;}
L48d869:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4773995u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4773996u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4774006u,4774001u);r4=p;pc=t;goto out;}
L48d876:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4774011u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4774015u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4774017u);r4=p;}
r0=(64u+r4);
ST(u32,4,(24u+r1),15u,4774022u);
ST(u32,4,(20u+r1),r3,4774029u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774032u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4774033u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4774041u,4774036u);r4=p;pc=t;goto out;}
L48d899:steps+=3;
r1=LD(u32,4,(112u+r4),4774041u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(108u+r4),4774047u),p=r4-4;ST(u32,4,p,4774051u,4774047u);r4=p;pc=t;goto out;}
L48d8a3:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4774051u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48d8b7;
L48d8aa:steps+=3;
r2=LD(u32,4,(32u+r4),4774058u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4774062u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4774068u,4774063u);r4=p;pc=t;goto out;}
L48d8b4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48d8b7:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r4),4774073u);
ST(u32,4,(0u+X->fs),r1,4774077u);
{u32 x=LD(u32,4,r4,4774084u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4774085u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4774086u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4774087u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4774088u);r4+=4;r3=x;}
r1=LD(u32,4,(36u+r4),4774089u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4774100u,4774095u);r4=p;pc=t;goto out;}
L48d8d4:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4774103u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48d8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4774112u:goto L48d8e0;
default:goto out_flags;}
L48d8e0:steps+=2;
r0=LD(u32,4,(0u+r1),4774112u);
{pc=LD(u32,4,(420u+r0),4774114u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48d8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4774128u:goto L48d8f0;
default:goto out_flags;}
L48d8f0:steps+=2;
r0=LD(u32,4,(0u+r1),4774128u);
{pc=LD(u32,4,(436u+r0),4774130u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48d900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4774144u:goto L48d900;
default:goto out_flags;}
L48d900:steps+=2;
r0=LD(u32,4,(0u+r1),4774144u);
{pc=LD(u32,4,(204u+r0),4774146u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48d910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4774160u:goto L48d910;
default:goto out_flags;}
L48d910:steps+=2;
r0=LD(u32,4,(0u+r1),4774160u);
{pc=LD(u32,4,(500u+r0),4774162u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48d920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4774176u:goto L48d920;
default:goto out_flags;}
L48d920:steps+=2;
r0=LD(u32,4,(0u+r1),4774176u);
{pc=LD(u32,4,(456u+r0),4774178u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48d930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4774192u:goto L48d930;
default:goto out_flags;}
L48d930:steps+=2;
{u32 x=r1,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=4768480u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48d940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4774208u:goto L48d940;
default:goto out_flags;}
L48d940:steps+=2;
r0=LD(u32,4,(0u+r1),4774208u);
{pc=LD(u32,4,(488u+r0),4774210u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48d950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4774224u:goto L48d950;
default:goto out_flags;}
L48d950:steps+=2;
r0=LD(u32,4,(0u+r1),4774224u);
{pc=LD(u32,4,(444u+r0),4774226u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48d960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4774240u:goto L48d960;
default:goto out_flags;}
L48d960:steps+=2;
r0=LD(u32,4,(0u+r1),4774240u);
{pc=LD(u32,4,(476u+r0),4774242u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48d970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4774256u:goto L48d970;
default:goto out_flags;}
L48d970:steps+=2;
r0=7316660u;
{pc=LD(u32,4,r4,4774261u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48d980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4774272u:goto L48d980;
case 4774288u:goto L48d990;
default:goto out_flags;}
L48d980:steps+=3;
r0=LD(u32,4,(4u+r4),4774272u);
ST(u32,4,(220u+r1),r0,4774276u);
{pc=LD(u32,4,r4,4774282u);r4+=8;goto out;}
L48d990:steps+=2;
r0=LD(u32,4,(220u+r1),4774288u);
{pc=LD(u32,4,r4,4774294u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48d9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4774304u:goto L48d9a0;
default:goto out_flags;}
L48d9a0:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),4774304u)))<<0)&255u);
ST(u8,1,(224u+r1),((r0>>0)&255u),4774308u);
{pc=LD(u32,4,r4,4774314u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48d9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4774320u:goto L48d9b0;
case 4774369u:goto L48d9e1;
case 4774446u:goto L48da2e;
case 4774607u:goto L48dacf;
case 4774613u:goto L48dad5;
case 4774619u:goto L48dadb;
case 4774630u:goto L48dae6;
case 4774641u:goto L48daf1;
case 4774652u:goto L48dafc;
case 4774663u:goto L48db07;
case 4774669u:goto L48db0d;
case 4774675u:goto L48db13;
case 4774681u:goto L48db19;
case 4774687u:goto L48db1f;
case 4774719u:goto L48db3f;
case 4774742u:goto L48db56;
case 4774764u:goto L48db6c;
case 4774774u:goto L48db76;
case 4774777u:goto L48db79;
case 4774809u:goto L48db99;
case 4774826u:goto L48dbaa;
case 4774843u:goto L48dbbb;
case 4774853u:goto L48dbc5;
case 4774856u:goto L48dbc8;
case 4774887u:goto L48dbe7;
case 4774904u:goto L48dbf8;
case 4774921u:goto L48dc09;
case 4774931u:goto L48dc13;
case 4774934u:goto L48dc16;
case 4774966u:goto L48dc36;
case 4774983u:goto L48dc47;
case 4774996u:goto L48dc54;
case 4775006u:goto L48dc5e;
case 4775009u:goto L48dc61;
case 4775040u:goto L48dc80;
case 4775057u:goto L48dc91;
case 4775074u:goto L48dca2;
case 4775084u:goto L48dcac;
case 4775087u:goto L48dcaf;
case 4775119u:goto L48dccf;
case 4775136u:goto L48dce0;
case 4775148u:goto L48dcec;
case 4775158u:goto L48dcf6;
case 4775161u:goto L48dcf9;
default:goto out_flags;}
L48d9b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4774320u);r4=p;}
{u32 x=7207397u,p=r4-4;ST(u32,4,p,x,4774322u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4774327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774333u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4774337u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4774338u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4774339u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4774340u);r4=p;}
r0=LD(u32,4,(7721152u),4774341u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774348u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,4774353u);
r6=LD(u32,4,(72u+r4),4774359u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4774363u);r4=p;}
{u32 t=4225888u,p=r4-4;ST(u32,4,p,4774369u,4774364u);r4=p;pc=t;goto out;}
L48d9e1:steps+=10;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(64u+r4),r3,4774371u);
ST(u32,4,(0u+r6),7339724u,4774375u);
ST(u32,4,(136u+r6),7340124u,4774381u);
ST(u32,4,(176u+r6),7340164u,4774391u);
ST(u32,4,(180u+r6),7340204u,4774401u);
ST(u32,4,(184u+r6),7340224u,4774411u);
ST(u32,4,(188u+r6),7340232u,4774421u);
ST(u32,4,(192u+r6),7340240u,4774431u);
{u32 t=5640016u,p=r4-4;ST(u32,4,p,4774446u,4774441u);r4=p;pc=t;goto out;}
L48da2e:steps+=55;
ST(u32,4,(208u+r6),r0,4774446u);
ST(u8,1,(21u+r0),1u,4774452u);
r0=LD(u32,4,(208u+r6),4774456u);
ST(u32,4,(4u+r0),r0,4774462u);
r0=LD(u32,4,(208u+r6),4774465u);
ST(u32,4,(0u+r0),r0,4774471u);
r0=LD(u32,4,(208u+r6),4774473u);
ST(u32,4,(8u+r0),r0,4774479u);
ST(u32,4,(212u+r6),r3,4774482u);
r0=LD(u32,4,(76u+r4),4774488u);
ST(u8,1,(64u+r4),1u,4774492u);
ST(u32,4,(216u+r6),r0,4774497u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4774505u);r4=p;}
r0=4774272u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774511u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4774516u);r4=p;}
r2=4774288u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4774522u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774523u);r4=p;}
r0=4777936u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774529u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774532u);r4=p;}
r0=4774304u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774538u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774541u);r4=p;}
r0=4777792u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774547u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774550u);r4=p;}
r0=4777648u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774556u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774559u);r4=p;}
r0=4777504u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774565u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774568u);r4=p;}
r0=4777360u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774574u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774577u);r4=p;}
r0=4776688u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774583u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4774584u);r4=p;}
r0=4776640u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774590u);r4=p;}
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4774595u);r4=p;}
ST(u32,4,(220u+r6),r3,4774596u);
{u32 t=4778768u,p=r4-4;ST(u32,4,p,4774607u,4774602u);r4=p;pc=t;goto out;}
L48dacf:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774607u);r4=p;}
{u32 t=4779360u,p=r4-4;ST(u32,4,p,4774613u,4774608u);r4=p;pc=t;goto out;}
L48dad5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774613u);r4=p;}
{u32 t=4779760u,p=r4-4;ST(u32,4,p,4774619u,4774614u);r4=p;pc=t;goto out;}
L48dadb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774619u);r4=p;}
r1=7309776u;
{u32 t=4780160u,p=r4-4;ST(u32,4,p,4774630u,4774625u);r4=p;pc=t;goto out;}
L48dae6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774630u);r4=p;}
r1=7309788u;
{u32 t=4780160u,p=r4-4;ST(u32,4,p,4774641u,4774636u);r4=p;pc=t;goto out;}
L48daf1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774641u);r4=p;}
r1=7309800u;
{u32 t=4780160u,p=r4-4;ST(u32,4,p,4774652u,4774647u);r4=p;pc=t;goto out;}
L48dafc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774652u);r4=p;}
r1=7309812u;
{u32 t=4780160u,p=r4-4;ST(u32,4,p,4774663u,4774658u);r4=p;pc=t;goto out;}
L48db07:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774663u);r4=p;}
{u32 t=4780528u,p=r4-4;ST(u32,4,p,4774669u,4774664u);r4=p;pc=t;goto out;}
L48db0d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774669u);r4=p;}
{u32 t=4780928u,p=r4-4;ST(u32,4,p,4774675u,4774670u);r4=p;pc=t;goto out;}
L48db13:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774675u);r4=p;}
{u32 t=4781328u,p=r4-4;ST(u32,4,p,4774681u,4774676u);r4=p;pc=t;goto out;}
L48db19:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774681u);r4=p;}
{u32 t=4781728u,p=r4-4;ST(u32,4,p,4774687u,4774682u);r4=p;pc=t;goto out;}
L48db1f:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4774687u);r4=p;}
{u32 x=7309944u,p=r4-4;ST(u32,4,p,x,4774689u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4774698u);
ST(u32,4,(56u+r4),r3,4774706u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4774710u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4774719u,4774714u);r4=p;pc=t;goto out;}
L48db3f:steps+=6;
r2=(28u+r4);
r7=(148u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4774729u);r4=p;}
r1=r7;
ST(u8,1,(68u+r4),2u,4774732u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4774742u,4774737u);r4=p;pc=t;goto out;}
L48db56:steps+=5;
r5=16u;
ST(u32,4,(0u+r0),10u,4774747u);
ST(u8,1,(64u+r4),1u,4774753u);
{u32 x=LD(u32,4,(52u+r4),4774758u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48db79;
L48db6c:steps+=3;
r0=LD(u32,4,(32u+r4),4774764u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774768u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4774774u,4774769u);r4=p;pc=t;goto out;}
L48db76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48db79:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4774777u);r4=p;}
{u32 x=7309960u,p=r4-4;ST(u32,4,p,x,4774779u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4774788u);
ST(u32,4,(56u+r4),r3,4774796u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4774800u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4774809u,4774804u);r4=p;pc=t;goto out;}
L48db99:steps+=5;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4774813u);r4=p;}
r1=r7;
ST(u8,1,(68u+r4),3u,4774816u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4774826u,4774821u);r4=p;pc=t;goto out;}
L48dbaa:steps+=4;
ST(u32,4,(0u+r0),11u,4774826u);
ST(u8,1,(64u+r4),1u,4774832u);
{u32 x=LD(u32,4,(52u+r4),4774837u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48dbc8;
L48dbbb:steps+=3;
r2=LD(u32,4,(32u+r4),4774843u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4774847u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4774853u,4774848u);r4=p;pc=t;goto out;}
L48dbc5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48dbc8:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4774856u);r4=p;}
{u32 x=7309980u,p=r4-4;ST(u32,4,p,x,4774857u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4774866u);
ST(u32,4,(56u+r4),r3,4774874u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4774878u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4774887u,4774882u);r4=p;pc=t;goto out;}
L48dbe7:steps+=5;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774891u);r4=p;}
r1=r7;
ST(u8,1,(68u+r4),4u,4774894u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4774904u,4774899u);r4=p;pc=t;goto out;}
L48dbf8:steps+=4;
ST(u32,4,(0u+r0),12u,4774904u);
ST(u8,1,(64u+r4),1u,4774910u);
{u32 x=LD(u32,4,(52u+r4),4774915u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48dc16;
L48dc09:steps+=3;
r1=LD(u32,4,(32u+r4),4774921u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4774925u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4774931u,4774926u);r4=p;pc=t;goto out;}
L48dc13:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48dc16:steps+=7;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4774934u);r4=p;}
{u32 x=7310000u,p=r4-4;ST(u32,4,p,x,4774936u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4774945u);
ST(u32,4,(56u+r4),r3,4774953u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4774957u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4774966u,4774961u);r4=p;pc=t;goto out;}
L48dc36:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4774970u);r4=p;}
r1=r7;
ST(u8,1,(68u+r4),5u,4774973u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4774983u,4774978u);r4=p;pc=t;goto out;}
L48dc47:steps+=4;
ST(u32,4,(0u+r0),r3,4774983u);
ST(u8,1,(64u+r4),1u,4774985u);
{u32 x=LD(u32,4,(52u+r4),4774990u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48dc61;
L48dc54:steps+=3;
r0=LD(u32,4,(32u+r4),4774996u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4775000u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4775006u,4775001u);r4=p;pc=t;goto out;}
L48dc5e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48dc61:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4775009u);r4=p;}
{u32 x=7339680u,p=r4-4;ST(u32,4,p,x,4775010u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4775019u);
ST(u32,4,(56u+r4),r3,4775027u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4775031u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4775040u,4775035u);r4=p;pc=t;goto out;}
L48dc80:steps+=5;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4775044u);r4=p;}
r1=r7;
ST(u8,1,(68u+r4),6u,4775047u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4775057u,4775052u);r4=p;pc=t;goto out;}
L48dc91:steps+=4;
ST(u32,4,(0u+r0),1u,4775057u);
ST(u8,1,(64u+r4),1u,4775063u);
{u32 x=LD(u32,4,(52u+r4),4775068u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48dcaf;
L48dca2:steps+=3;
r2=LD(u32,4,(32u+r4),4775074u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4775078u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4775084u,4775079u);r4=p;pc=t;goto out;}
L48dcac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48dcaf:steps+=7;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,4775087u);r4=p;}
{u32 x=7339700u,p=r4-4;ST(u32,4,p,x,4775089u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4775098u);
ST(u32,4,(56u+r4),r3,4775106u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4775110u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4775119u,4775114u);r4=p;pc=t;goto out;}
L48dccf:steps+=5;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4775123u);r4=p;}
r1=r7;
ST(u8,1,(68u+r4),7u,4775126u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4775136u,4775131u);r4=p;pc=t;goto out;}
L48dce0:steps+=3;
ST(u32,4,(0u+r0),2u,4775136u);
{u32 x=LD(u32,4,(52u+r4),4775142u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48dcf9;
L48dcec:steps+=3;
r1=LD(u32,4,(32u+r4),4775148u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4775152u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4775158u,4775153u);r4=p;pc=t;goto out;}
L48dcf6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48dcf9:steps+=11;
r0=r6;
ST(u8,1,(224u+r6),((r3>>0)&255u),4775163u);
r1=LD(u32,4,(56u+r4),4775169u);
ST(u32,4,(0u+X->fs),r1,4775173u);
{u32 x=LD(u32,4,r4,4775180u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4775181u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4775182u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4775183u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4775184u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4775188u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48dd20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4775200u:goto L48dd20;
case 4775209u:goto L48dd29;
case 4775216u:goto L48dd30;
case 4775222u:goto L48dd36;
case 4775225u:goto L48dd39;
default:goto out_flags;}
L48dd20:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4775200u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4775203u);r4=p;}
{u32 t=4775232u,p=r4-4;ST(u32,4,p,4775209u,4775204u);r4=p;pc=t;goto out;}
L48dd29:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4775209u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48dd39;
L48dd30:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4775216u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4775222u,4775217u);r4=p;pc=t;goto out;}
L48dd36:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48dd39:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4775227u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4775228u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48dd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4775232u:goto L48dd40;
case 4775372u:goto L48ddcc;
case 4775393u:goto L48dde1;
case 4775412u:goto L48ddf4;
case 4775430u:goto L48de06;
default:goto out_flags;}
L48dd40:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4775232u);r4=p;}
{u32 x=7163589u,p=r4-4;ST(u32,4,p,x,4775234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4775239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4775245u);r4=p;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4775252u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4775253u);r4=p;}
r0=LD(u32,4,(7721152u),4775254u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4775261u);r4=p;}
r0=(148u+r4);
ST(u32,4,(0u+X->fs),r0,4775269u);
r6=LD(u32,4,(164u+r4),4775275u);
r7=(136u+r6);
ST(u32,4,(0u+r6),7339724u,4775288u);
ST(u32,4,(0u+r7),7340124u,4775294u);
ST(u32,4,(176u+r6),7340164u,4775300u);
ST(u32,4,(180u+r6),7340204u,4775310u);
ST(u32,4,(184u+r6),7340224u,4775320u);
ST(u32,4,(188u+r6),7340232u,4775330u);
ST(u32,4,(192u+r6),7340240u,4775340u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4775350u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4775352u);r4=p;}
r1=r6;
ST(u32,4,(164u+r4),1u,4775356u);
{u32 t=5252320u,p=r4-4;ST(u32,4,p,4775372u,4775367u);r4=p;pc=t;goto out;}
L48ddcc:steps+=8;
r0=LD(u32,4,(0u+r7),4775372u);
r2=LD(u32,4,(32u+r0),4775374u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4775377u);r4=p;}
{u32 x=7306172u,p=r4-4;ST(u32,4,p,x,4775379u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4775388u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4775393u,4775391u);r4=p;pc=t;goto out;}
L48dde1:steps+=3;
r0=(204u+r6);
ST(u8,1,(156u+r4),0u,4775399u);
{u32 t=4335472u,p=r4-4;ST(u32,4,p,4775412u,4775407u);r4=p;pc=t;goto out;}
L48ddf4:steps+=3;
r1=r6;
ST(u32,4,(156u+r4),4294967295u,4775414u);
{u32 t=4230848u,p=r4-4;ST(u32,4,p,4775430u,4775425u);r4=p;pc=t;goto out;}
L48de06:steps+=7;
r1=LD(u32,4,(148u+r4),4775430u);
ST(u32,4,(0u+X->fs),r1,4775437u);
{u32 x=LD(u32,4,r4,4775444u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4775445u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4775446u);r4+=4;r6=x;}
{u32 x=r4,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4775453u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48de20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4775456u:goto L48de20;
case 4775517u:goto L48de5d;
case 4775527u:goto L48de67;
case 4775547u:goto L48de7b;
case 4775563u:goto L48de8b;
case 4775565u:goto L48de8d;
case 4775587u:goto L48dea3;
case 4775610u:goto L48deba;
case 4775622u:goto L48dec6;
case 4775645u:goto L48dedd;
case 4775665u:goto L48def1;
case 4775669u:goto L48def5;
case 4775683u:goto L48df03;
case 4775693u:goto L48df0d;
case 4775715u:goto L48df23;
case 4775733u:goto L48df35;
case 4775737u:goto L48df39;
case 4775739u:goto L48df3b;
case 4775761u:goto L48df51;
case 4775784u:goto L48df68;
case 4775796u:goto L48df74;
case 4775819u:goto L48df8b;
case 4775841u:goto L48dfa1;
case 4775848u:goto L48dfa8;
case 4775862u:goto L48dfb6;
case 4775869u:goto L48dfbd;
case 4775903u:goto L48dfdf;
case 4775946u:goto L48e00a;
case 4775971u:goto L48e023;
case 4775978u:goto L48e02a;
case 4775988u:goto L48e034;
case 4775991u:goto L48e037;
case 4776026u:goto L48e05a;
case 4776036u:goto L48e064;
case 4776039u:goto L48e067;
case 4776096u:goto L48e0a0;
case 4776118u:goto L48e0b6;
case 4776134u:goto L48e0c6;
case 4776138u:goto L48e0ca;
case 4776140u:goto L48e0cc;
case 4776162u:goto L48e0e2;
case 4776185u:goto L48e0f9;
case 4776197u:goto L48e105;
case 4776220u:goto L48e11c;
case 4776240u:goto L48e130;
case 4776244u:goto L48e134;
case 4776258u:goto L48e142;
case 4776287u:goto L48e15f;
case 4776298u:goto L48e16a;
default:goto out_flags;}
L48de20:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4775456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4775462u);r4=p;}
{u32 x=7210608u,p=r4-4;ST(u32,4,p,x,4775464u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4775469u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4775475u);r4=p;}
{u32 x=r4,y=(208u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4775482u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4775483u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4775484u);r4=p;}
r0=LD(u32,4,(7721152u),4775485u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4775492u);r4=p;}
r0=(224u+r4);
ST(u32,4,(0u+X->fs),r0,4775500u);
r7=r1;
r0=LD(u32,4,(8u+r5),4775508u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4775511u);r4=p;}
{u32 t=5255168u,p=r4-4;ST(u32,4,p,4775517u,4775512u);r4=p;pc=t;goto out;}
L48de5d:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4775517u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4775527u,4775522u);r4=p;pc=t;goto out;}
L48de67:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4775530u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r6,4775538u);
if(zf)goto L48de8d;
L48de7b:steps+=5;
r1=LD(u32,4,(216u+r7),4775547u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4775553u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4775554u);r4=p;}
r1=(10u+r6);
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4775563u,4775558u);r4=p;pc=t;goto out;}
L48de8b:steps+=1;
r6=r0;
L48de8d:steps+=3;
ST(u32,4,(232u+r4),4294967295u,4775565u);
r1=LD(u32,4,(7787416u),4775576u);
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4775587u,4775582u);r4=p;pc=t;goto out;}
L48dea3:steps+=4;
r0=(204u+r7);
r3=(20u+r4);
ST(u32,4,(20u+r4),10u,4775597u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4775610u,4775605u);r4=p;pc=t;goto out;}
L48deba:steps+=6;
ST(u32,4,(0u+r0),r6,4775610u);
r2=LD(u32,4,(0u+r7),4775612u);
r0=LD(u32,4,(12u+r2),4775614u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4775617u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4775622u,4775620u);r4=p;pc=t;goto out;}
L48dec6:steps+=4;
r3=(20u+r4);
r0=(204u+r7);
ST(u32,4,(20u+r4),10u,4775632u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4775645u,4775640u);r4=p;pc=t;goto out;}
L48dedd:steps+=8;
r6=LD(u32,4,(0u+r0),4775645u);
{u32 x=LD(u8,1,(86u+r6),4775647u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r6),4775651u);
r0=LD(u32,4,(124u+r2),4775653u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4775656u);r4=p;}
r1=r6;
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4775665u,4775663u);r4=p;pc=t;goto out;}
L48def1:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48df03;
L48def5:steps+=5;
r2=LD(u32,4,(0u+r6),4775669u);
r0=LD(u32,4,(148u+r2),4775671u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4775677u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4775683u,4775681u);r4=p;pc=t;goto out;}
L48df03:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4775683u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4775693u,4775688u);r4=p;pc=t;goto out;}
L48df0d:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4775696u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),1u,4775702u);
if(zf)goto L48df39;
L48df23:steps+=5;
r1=LD(u32,4,(216u+r7),4775715u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4775721u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4775722u);r4=p;}
r1=11u;
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4775733u,4775728u);r4=p;pc=t;goto out;}
L48df35:steps+=2;
r6=r0;
goto L48df3b;
L48df39:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L48df3b:steps+=3;
ST(u32,4,(232u+r4),4294967295u,4775739u);
r1=LD(u32,4,(7785740u),4775750u);
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4775761u,4775756u);r4=p;pc=t;goto out;}
L48df51:steps+=4;
r3=(20u+r4);
r0=(204u+r7);
ST(u32,4,(20u+r4),11u,4775771u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4775784u,4775779u);r4=p;pc=t;goto out;}
L48df68:steps+=6;
ST(u32,4,(0u+r0),r6,4775784u);
r2=LD(u32,4,(0u+r7),4775786u);
r0=LD(u32,4,(12u+r2),4775788u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4775791u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4775796u,4775794u);r4=p;pc=t;goto out;}
L48df74:steps+=4;
r3=(20u+r4);
r0=(204u+r7);
ST(u32,4,(20u+r4),11u,4775806u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4775819u,4775814u);r4=p;pc=t;goto out;}
L48df8b:steps+=8;
r3=LD(u32,4,(0u+r0),4775819u);
{u32 x=LD(u8,1,(86u+r3),4775821u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r3),4775825u);
r0=LD(u32,4,(124u+r2),4775827u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4775830u);r4=p;}
r1=r3;
ST(u8,1,(31u+r4),zf,4775834u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4775841u,4775839u);r4=p;pc=t;goto out;}
L48dfa1:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4775841u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48dfbd;
L48dfa8:steps+=5;
r2=LD(u32,4,(0u+r3),4775848u);
r0=LD(u32,4,(148u+r2),4775850u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4775856u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4775862u,4775860u);r4=p;pc=t;goto out;}
L48dfb6:steps+=1;
ST(u8,1,(301u+r3),1u,4775862u);
L48dfbd:steps+=8;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4775869u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7307652u,p=r4-4;ST(u32,4,p,x,4775873u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),15u,4775882u);
ST(u32,4,(84u+r4),r3,4775890u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4775894u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4775903u,4775898u);r4=p;pc=t;goto out;}
L48dfdf:steps+=8;
ST(u32,4,(232u+r4),2u,4775903u);
{u32 x=30u,p=r4-4;ST(u32,4,p,x,4775914u);r4=p;}
{u32 x=7307660u,p=r4-4;ST(u32,4,p,x,4775916u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4775925u);
ST(u32,4,(56u+r4),r3,4775933u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4775937u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4775946u,4775941u);r4=p;pc=t;goto out;}
L48e00a:steps+=7;
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4775950u);r4=p;}
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,4775951u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4775957u);r4=p;}
ST(u8,1,(244u+r4),3u,4775958u);
{u32 t=4423456u,p=r4-4;ST(u32,4,p,4775971u,4775966u);r4=p;pc=t;goto out;}
L48e023:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4775971u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48e037;
L48e02a:steps+=3;
r0=LD(u32,4,(32u+r4),4775978u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4775982u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4775988u,4775983u);r4=p;pc=t;goto out;}
L48e034:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48e037:steps+=6;
ST(u32,4,(232u+r4),4294967295u,4775991u);
{u32 x=LD(u32,4,(80u+r4),4776002u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4776007u);
ST(u32,4,(48u+r4),r3,4776015u);
ST(u8,1,(32u+r4),0u,4776019u);
if(cf)goto L48e067;
L48e05a:steps+=3;
r1=LD(u32,4,(60u+r4),4776026u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4776030u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4776036u,4776031u);r4=p;pc=t;goto out;}
L48e064:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48e067:steps+=11;
{u32 x=LD(u32,4,(72u+r6),4776039u),y=(8u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r6),z,4776039u);}
r2=308u;
ST(u32,4,(336u+r6),r2,4776048u);
r3=90u;
ST(u32,4,(340u+r6),r3,4776059u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4776067u);r4=p;}
ST(u32,4,(332u+r6),r3,4776072u);
ST(u32,4,(328u+r6),r3,4776078u);
ST(u8,1,(301u+r6),1u,4776084u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4776096u,4776091u);r4=p;pc=t;goto out;}
L48e0a0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4776099u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),4u,4776105u);
if(zf)goto L48e0ca;
L48e0b6:steps+=5;
r2=LD(u32,4,(216u+r7),4776118u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4776124u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4776125u);r4=p;}
r1=(12u+r3);
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4776134u,4776129u);r4=p;pc=t;goto out;}
L48e0c6:steps+=2;
r6=r0;
goto L48e0cc;
L48e0ca:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L48e0cc:steps+=3;
ST(u32,4,(232u+r4),4294967295u,4776140u);
r1=LD(u32,4,(7786868u),4776151u);
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4776162u,4776157u);r4=p;pc=t;goto out;}
L48e0e2:steps+=4;
r3=(20u+r4);
r0=(204u+r7);
ST(u32,4,(20u+r4),12u,4776172u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4776185u,4776180u);r4=p;pc=t;goto out;}
L48e0f9:steps+=6;
ST(u32,4,(0u+r0),r6,4776185u);
r0=LD(u32,4,(0u+r7),4776187u);
r2=LD(u32,4,(12u+r0),4776189u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4776192u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4776197u,4776195u);r4=p;pc=t;goto out;}
L48e105:steps+=4;
r3=(20u+r4);
r0=(204u+r7);
ST(u32,4,(20u+r4),12u,4776207u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4776220u,4776215u);r4=p;pc=t;goto out;}
L48e11c:steps+=8;
r6=LD(u32,4,(0u+r0),4776220u);
{u32 x=LD(u8,1,(86u+r6),4776222u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),4776226u);
r2=LD(u32,4,(124u+r0),4776228u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4776231u);r4=p;}
r1=r6;
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4776240u,4776238u);r4=p;pc=t;goto out;}
L48e130:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e142;
L48e134:steps+=5;
r0=LD(u32,4,(0u+r6),4776244u);
r2=LD(u32,4,(148u+r0),4776246u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4776252u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4776258u,4776256u);r4=p;pc=t;goto out;}
L48e142:steps+=8;
r0=LD(u32,4,(136u+r7),4776258u);
r0=LD(u32,4,(32u+r0),4776264u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4776267u);r4=p;}
r1=(136u+r7);
{u32 x=7307392u,p=r4-4;ST(u32,4,p,x,4776275u);r4=p;}
r2=(92u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4776284u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4776287u,4776285u);r4=p;pc=t;goto out;}
L48e15f:steps+=5;
r1=LD(u32,4,(8u+r5),4776287u);
r2=LD(u32,4,(0u+r1),4776290u);
r0=LD(u32,4,(32u+r2),4776292u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4776295u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4776298u,4776296u);r4=p;pc=t;goto out;}
L48e16a:steps+=9;
r1=LD(u32,4,(224u+r4),4776298u);
ST(u32,4,(0u+X->fs),r1,4776305u);
{u32 x=LD(u32,4,r4,4776312u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4776313u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4776314u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4776315u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4776318u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4776319u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48e190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4776336u:goto L48e190;
case 4776384u:goto L48e1c0;
case 4776418u:goto L48e1e2;
case 4776435u:goto L48e1f3;
case 4776450u:goto L48e202;
case 4776454u:goto L48e206;
case 4776463u:goto L48e20f;
case 4776480u:goto L48e220;
case 4776490u:goto L48e22a;
case 4776493u:goto L48e22d;
case 4776546u:goto L48e262;
case 4776575u:goto L48e27f;
case 4776584u:goto L48e288;
case 4776593u:goto L48e291;
case 4776609u:goto L48e2a1;
default:goto out_flags;}
L48e190:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4776336u);r4=p;}
{u32 x=7151176u,p=r4-4;ST(u32,4,p,x,4776338u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4776343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4776349u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4776353u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4776354u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4776355u);r4=p;}
r0=LD(u32,4,(7721152u),4776356u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4776363u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,4776368u);
r0=LD(u32,4,(60u+r4),4776374u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4776378u);r4=p;}
{u32 t=5255280u,p=r4-4;ST(u32,4,p,4776384u,4776379u);r4=p;pc=t;goto out;}
L48e1c0:steps+=8;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,4776384u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7320432u,p=r4-4;ST(u32,4,p,x,4776388u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4776397u);
ST(u32,4,(44u+r4),r3,4776405u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4776409u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4776418u,4776413u);r4=p;pc=t;goto out;}
L48e1e2:steps+=4;
ST(u32,4,(52u+r4),r3,4776418u);
r1=LD(u32,4,(7893164u),4776422u);
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4776435u,4776430u);r4=p;pc=t;goto out;}
L48e1f3:steps+=4;
r0=LD(u32,4,(20u+r4),4776435u);
r7=16u;
{u32 x=LD(u32,4,(40u+r4),4776444u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48e206;
L48e202:steps+=1;
r0=(20u+r4);
L48e206:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4776454u);r4=p;}
r0=LD(u32,4,(120u+r6),4776455u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4776463u,4776458u);r4=p;pc=t;goto out;}
L48e20f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(52u+r4),4294967295u,4776466u);
{u32 x=LD(u32,4,(40u+r4),4776474u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48e22d;
L48e220:steps+=3;
r1=LD(u32,4,(20u+r4),4776480u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4776484u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4776490u,4776485u);r4=p;pc=t;goto out;}
L48e22a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48e22d:steps+=16;
r1=LD(u32,4,(7893164u),4776493u);
ST(u32,4,(40u+r4),15u,4776499u);
ST(u32,4,(36u+r4),r3,4776507u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4776511u);
r0=LD(u32,4,(120u+r1),4776515u);
r2=LD(u32,4,(8u+r0),4776518u);
ST(u32,4,(0u+r2),r3,4776521u);
{u32 x=LD(u32,4,(8u+r0),4776523u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4776523u);}
r6=LD(u32,4,(120u+r1),4776526u);
r7=LD(u32,4,(8u+r6),4776529u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4776532u);r4=p;}
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4776536u);r4=p;}
r0=LD(u32,4,(72u+r6),4776537u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4776540u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,4776546u,4776541u);r4=p;pc=t;goto out;}
L48e262:steps+=10;
r1=LD(u32,4,(4294967280u+r7),4776546u);
ST(u32,4,(0u+r0),r1,4776549u);
r2=LD(u32,4,(4294967288u+r7),4776551u);
ST(u32,4,(8u+r0),r2,4776554u);
r1=LD(u32,4,(4294967292u+r7),4776557u);
ST(u32,4,(12u+r0),r1,4776560u);
r0=LD(u32,4,(8u+r6),4776563u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4776569u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L48e2a1;
L48e27f:steps+=3;
r2=LD(u32,4,(4294967288u+r0),4776575u);
{u32 x=LD(u8,1,(5u+r2),4776578u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e2a1;
L48e288:steps+=3;
r0=LD(u32,4,(72u+r6),4776584u);
{u32 x=LD(u8,1,(5u+r0),4776587u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e2a1;
L48e291:steps+=5;
r1=LD(u32,4,(16u+r6),4776593u);
{u32 x=LD(u8,1,(5u+r0),4776596u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4776596u);}
r2=LD(u32,4,(36u+r1),4776600u);
ST(u32,4,(28u+r0),r2,4776603u);
ST(u32,4,(36u+r1),r0,4776606u);
L48e2a1:steps+=9;
{u32 x=LD(u32,4,(8u+r6),4776609u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4776609u);}
r1=LD(u32,4,(44u+r4),4776613u);
ST(u32,4,(0u+X->fs),r1,4776617u);
{u32 x=LD(u32,4,r4,4776624u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4776625u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4776626u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4776627u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4776631u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48e2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4776640u:goto L48e2c0;
case 4776656u:goto L48e2d0;
case 4776678u:goto L48e2e6;
default:goto out_flags;}
L48e2c0:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4776640u);r4=p;}
r0=(204u+r1);
r3=(8u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4776656u,4776651u);r4=p;pc=t;goto out;}
L48e2d0:steps+=8;
r1=LD(u32,4,(0u+r0),4776656u);
r2=LD(u32,4,(16u+r4),4776658u);
r0=LD(u32,4,(0u+r1),4776662u);
r0=LD(u32,4,(164u+r0),4776664u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4776670u);r4=p;}
r2=LD(u32,4,(16u+r4),4776671u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4776675u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4776678u,4776676u);r4=p;pc=t;goto out;}
L48e2e6:steps+=2;
{u32 x=LD(u32,4,r4,4776678u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4776679u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48e2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4776688u:goto L48e2f0;
case 4776708u:goto L48e304;
case 4776733u:goto L48e31d;
case 4776743u:goto L48e327;
case 4776761u:goto L48e339;
case 4776768u:goto L48e340;
case 4776774u:goto L48e346;
case 4776778u:goto L48e34a;
case 4776793u:goto L48e359;
case 4776804u:goto L48e364;
case 4776828u:goto L48e37c;
default:goto out_flags;}
L48e2f0:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4776691u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4776692u);r4=p;}
r0=(204u+r1);
r3=(20u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4776708u,4776703u);r4=p;pc=t;goto out;}
L48e304:steps+=9;
r6=LD(u32,4,(0u+r0),4776708u);
r1=LD(u32,4,(24u+r4),4776710u);
{u32 x=LD(u8,1,(86u+r6),4776714u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),4776718u);
r2=LD(u32,4,(124u+r0),4776720u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4776723u);r4=p;}
r1=r6;
ST(u8,1,(19u+r4),zf,4776726u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4776733u,4776731u);r4=p;pc=t;goto out;}
L48e31d:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(28u+r4),4776733u)))<<0)&255u);
{u32 x=LD(u8,1,(15u+r4),4776737u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e339;
L48e327:steps+=7;
r0=LD(u32,4,(0u+r6),4776743u);
r2=LD(u32,4,(148u+r0),4776745u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4776756u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4776761u,4776759u);r4=p;pc=t;goto out;}
L48e339:steps+=2;
{u32 x=LD(u32,4,(20u+r4),4776761u),y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e37c;
L48e340:steps+=2;
{u32 x=LD(u8,1,(15u+r4),4776768u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e37c;
L48e346:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e359;
L48e34a:steps+=5;
ST(u8,1,(301u+r6),1u,4776778u);
{u32 x=LD(u32,4,r4,4776785u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4776786u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4776790u);r4+=16;goto out;}
L48e359:steps+=2;
r1=LD(u32,4,(344u+r6),4776793u);
{u32 t=5327760u,p=r4-4;ST(u32,4,p,4776804u,4776799u);r4=p;pc=t;goto out;}
L48e364:steps+=4;
ST(u8,1,(301u+r6),0u,4776804u);
r3=(348u+r6);
r6=LD(u32,4,(344u+r6),4776817u);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4776828u,4776823u);r4=p;pc=t;goto out;}
L48e37c:steps+=4;
{u32 x=LD(u32,4,r4,4776828u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4776829u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4776833u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48e390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4776848u:goto L48e390;
case 4776857u:goto L48e399;
case 4776863u:goto L48e39f;
case 4776878u:goto L48e3ae;
case 4776887u:goto L48e3b7;
case 4776897u:goto L48e3c1;
case 4776912u:goto L48e3d0;
case 4776921u:goto L48e3d9;
case 4776935u:goto L48e3e7;
case 4776939u:goto L48e3eb;
case 4776948u:goto L48e3f4;
default:goto out_flags;}
L48e390:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4776848u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(84u+r6),4776851u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e39f;
L48e399:steps+=2;
{u32 x=LD(u8,1,(86u+r6),4776857u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e3f4;
L48e39f:steps+=3;
r0=LD(u32,4,(216u+r6),4776863u);
{u32 x=LD(u8,1,(2383u+r0),4776869u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e3b7;
L48e3ae:steps+=2;
{u32 x=LD(u32,4,(2168u+r0),4776878u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e3f4;
L48e3b7:steps+=3;
r0=LD(u32,4,(8u+r4),4776887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4776891u);r4=p;}
{u32 t=4231088u,p=r4-4;ST(u32,4,p,4776897u,4776892u);r4=p;pc=t;goto out;}
L48e3c1:steps+=3;
r0=LD(u32,4,(216u+r6),4776897u);
{u32 x=LD(u32,4,(812u+r0),4776903u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L48e3f4;
L48e3d0:steps+=2;
{u32 x=LD(u8,1,(2474u+r0),4776912u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e3f4;
L48e3d9:steps+=5;
r1=r0;
r2=LD(u32,4,(0u+r1),4776923u);
r0=LD(u32,4,(292u+r2),4776925u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4776931u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4776935u,4776933u);r4=p;pc=t;goto out;}
L48e3e7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e3f4;
L48e3eb:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4776939u);r4=p;}
r1=r6;
{u32 t=5265408u,p=r4-4;ST(u32,4,p,4776948u,4776943u);r4=p;pc=t;goto out;}
L48e3f4:steps+=2;
{u32 x=LD(u32,4,r4,4776948u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4776949u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48e400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4776960u:goto L48e400;
case 4776980u:goto L48e414;
case 4776986u:goto L48e41a;
case 4777001u:goto L48e429;
case 4777010u:goto L48e432;
case 4777041u:goto L48e451;
case 4777062u:goto L48e466;
default:goto out_flags;}
L48e400:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4776960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(84u+r1),4776972u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4776976u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4776977u);r4=p;}
if(!zf)goto L48e41a;
L48e414:steps+=2;
{u32 x=LD(u8,1,(86u+r1),4776980u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e466;
L48e41a:steps+=3;
r0=LD(u32,4,(216u+r1),4776986u);
{u32 x=LD(u8,1,(2383u+r0),4776992u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e432;
L48e429:steps+=2;
{u32 x=LD(u32,4,(2168u+r0),4777001u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e466;
L48e432:steps+=7;
r2=LD(u32,4,(8u+r5),4777010u);
r0=7303256u;
r6=(8u+r4);
ST(u32,4,(8u+r4),r0,4777022u);
ST(u32,4,(12u+r4),r2,4777026u);
r7=(136u+r1);
{u32 t=4246944u,p=r4-4;ST(u32,4,p,4777041u,4777036u);r4=p;pc=t;goto out;}
L48e451:steps+=8;
r0=LD(u32,4,(0u+r7),4777041u);
r2=LD(u32,4,(32u+r0),4777043u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4777046u);r4=p;}
{u32 x=7303280u,p=r4-4;ST(u32,4,p,x,4777048u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4777057u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4777062u,4777060u);r4=p;pc=t;goto out;}
L48e466:steps+=5;
{u32 x=LD(u32,4,r4,4777062u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4777063u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4777066u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4777067u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48e470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4777072u:goto L48e470;
case 4777090u:goto L48e482;
case 4777096u:goto L48e488;
case 4777111u:goto L48e497;
case 4777120u:goto L48e4a0;
case 4777149u:goto L48e4bd;
default:goto out_flags;}
L48e470:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4777072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(84u+r1),4777084u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e488;
L48e482:steps+=2;
{u32 x=LD(u8,1,(86u+r1),4777090u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e4bd;
L48e488:steps+=3;
r0=LD(u32,4,(216u+r1),4777096u);
{u32 x=LD(u8,1,(2383u+r0),4777102u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e4a0;
L48e497:steps+=2;
{u32 x=LD(u32,4,(2168u+r0),4777111u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e4bd;
L48e4a0:steps+=8;
r0=LD(u32,4,(136u+r1),4777120u);
r0=LD(u32,4,(32u+r0),4777126u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4777129u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303248u,p=r4-4;ST(u32,4,p,x,4777137u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4777146u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4777149u,4777147u);r4=p;pc=t;goto out;}
L48e4bd:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4777151u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4777152u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48e4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4777168u:goto L48e4d0;
case 4777174u:goto L48e4d6;
case 4777180u:goto L48e4dc;
case 4777189u:goto L48e4e5;
case 4777204u:goto L48e4f4;
case 4777213u:goto L48e4fd;
case 4777219u:goto L48e503;
case 4777224u:goto L48e508;
default:goto out_flags;}
L48e4d0:steps+=2;
{u32 x=LD(u8,1,(84u+r1),4777168u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e4e5;
L48e4d6:steps+=2;
{u32 x=LD(u8,1,(86u+r1),4777174u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e4e5;
L48e4dc:steps+=2;
{u32 x=LD(u32,4,(220u+r1),4777180u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e508;
L48e4e5:steps+=3;
r0=LD(u32,4,(216u+r1),4777189u);
{u32 x=LD(u8,1,(2383u+r0),4777195u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e4fd;
L48e4f4:steps+=2;
{u32 x=LD(u32,4,(2168u+r0),4777204u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e508;
L48e4fd:steps+=2;
{u32 x=LD(u8,1,(87u+r1),4777213u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e508;
L48e503:steps+=1;
{pc=4231504u;goto out_flags;}
L48e508:steps+=1;
{pc=LD(u32,4,r4,4777224u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48e510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4777232u:goto L48e510;
case 4777251u:goto L48e523;
case 4777257u:goto L48e529;
case 4777266u:goto L48e532;
case 4777281u:goto L48e541;
case 4777290u:goto L48e54a;
case 4777302u:goto L48e556;
case 4777306u:goto L48e55a;
case 4777339u:goto L48e57b;
default:goto out_flags;}
L48e510:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4777232u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(84u+r1),4777244u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4777248u);r4=p;}
if(!zf)goto L48e532;
L48e523:steps+=2;
{u32 x=LD(u8,1,(86u+r1),4777251u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e532;
L48e529:steps+=2;
{u32 x=LD(u32,4,(220u+r1),4777257u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e57b;
L48e532:steps+=3;
r0=LD(u32,4,(216u+r1),4777266u);
{u32 x=LD(u8,1,(2383u+r0),4777272u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e54a;
L48e541:steps+=2;
{u32 x=LD(u32,4,(2168u+r0),4777281u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e57b;
L48e54a:steps+=3;
{u32 x=LD(u8,1,(224u+r1),4777290u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r5),4777297u);
if(zf)goto L48e55a;
L48e556:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L48e57b;
L48e55a:steps+=11;
r2=LD(u32,4,(20u+r5),4777306u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4777309u);r4=p;}
r2=LD(u32,4,(8u+r5),4777310u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4777313u);r4=p;}
r0=LD(u32,4,(12u+r5),4777314u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4777317u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4777318u);r4=p;}
{u32 x=7303356u,p=r4-4;ST(u32,4,p,x,4777319u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4239056u,p=r4-4;ST(u32,4,p,4777339u,4777334u);r4=p;pc=t;goto out;}
L48e57b:steps+=4;
{u32 x=LD(u32,4,r4,4777339u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4777342u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4777343u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48e590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4777360u:goto L48e590;
case 4777376u:goto L48e5a0;
case 4777395u:goto L48e5b3;
case 4777407u:goto L48e5bf;
case 4777412u:goto L48e5c4;
case 4777431u:goto L48e5d7;
case 4777443u:goto L48e5e3;
case 4777448u:goto L48e5e8;
case 4777467u:goto L48e5fb;
case 4777479u:goto L48e607;
default:goto out_flags;}
L48e590:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4777360u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4777366u);r4=p;}
r0=LD(u32,4,(8u+r5),4777367u);
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4777373u);r4=p;}
if(!zf)goto L48e5bf;
L48e5a0:steps+=4;
ST(u32,4,(4u+r4),r0,4777376u);
r0=(204u+r1);
r3=(4u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4777395u,4777390u);r4=p;pc=t;goto out;}
L48e5b3:steps+=6;
r0=LD(u32,4,(0u+r0),4777395u);
r0=LD(u32,4,(48u+r0),4777397u);
{u32 x=LD(u32,4,r4,4777400u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4777403u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4777404u);r4+=8;goto out;}
L48e5bf:steps+=2;
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e5e3;
L48e5c4:steps+=4;
ST(u32,4,(4u+r4),r0,4777412u);
r0=(204u+r1);
r3=(4u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4777431u,4777426u);r4=p;pc=t;goto out;}
L48e5d7:steps+=6;
r1=LD(u32,4,(0u+r0),4777431u);
r0=LD(u32,4,(48u+r1),4777433u);
{u32 x=LD(u32,4,r4,4777436u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4777439u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4777440u);r4+=8;goto out;}
L48e5e3:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e607;
L48e5e8:steps+=4;
ST(u32,4,(4u+r4),r0,4777448u);
r0=(204u+r1);
r3=(4u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4777467u,4777462u);r4=p;pc=t;goto out;}
L48e5fb:steps+=6;
r2=LD(u32,4,(0u+r0),4777467u);
r0=LD(u32,4,(48u+r2),4777469u);
{u32 x=LD(u32,4,r4,4777472u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4777475u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4777476u);r4+=8;goto out;}
L48e607:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4777482u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4777485u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4777486u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48e620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4777504u:goto L48e620;
case 4777520u:goto L48e630;
case 4777539u:goto L48e643;
case 4777551u:goto L48e64f;
case 4777556u:goto L48e654;
case 4777575u:goto L48e667;
case 4777587u:goto L48e673;
case 4777592u:goto L48e678;
case 4777611u:goto L48e68b;
case 4777623u:goto L48e697;
default:goto out_flags;}
L48e620:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4777504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4777510u);r4=p;}
r0=LD(u32,4,(8u+r5),4777511u);
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4777517u);r4=p;}
if(!zf)goto L48e64f;
L48e630:steps+=4;
ST(u32,4,(4u+r4),r0,4777520u);
r0=(204u+r1);
r3=(4u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4777539u,4777534u);r4=p;pc=t;goto out;}
L48e643:steps+=6;
r0=LD(u32,4,(0u+r0),4777539u);
r0=LD(u32,4,(52u+r0),4777541u);
{u32 x=LD(u32,4,r4,4777544u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4777547u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4777548u);r4+=8;goto out;}
L48e64f:steps+=2;
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e673;
L48e654:steps+=4;
ST(u32,4,(4u+r4),r0,4777556u);
r0=(204u+r1);
r3=(4u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4777575u,4777570u);r4=p;pc=t;goto out;}
L48e667:steps+=6;
r1=LD(u32,4,(0u+r0),4777575u);
r0=LD(u32,4,(52u+r1),4777577u);
{u32 x=LD(u32,4,r4,4777580u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4777583u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4777584u);r4+=8;goto out;}
L48e673:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e697;
L48e678:steps+=4;
ST(u32,4,(4u+r4),r0,4777592u);
r0=(204u+r1);
r3=(4u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4777611u,4777606u);r4=p;pc=t;goto out;}
L48e68b:steps+=6;
r2=LD(u32,4,(0u+r0),4777611u);
r0=LD(u32,4,(52u+r2),4777613u);
{u32 x=LD(u32,4,r4,4777616u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4777619u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4777620u);r4+=8;goto out;}
L48e697:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4777626u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4777629u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4777630u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48e6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4777648u:goto L48e6b0;
case 4777664u:goto L48e6c0;
case 4777683u:goto L48e6d3;
case 4777695u:goto L48e6df;
case 4777700u:goto L48e6e4;
case 4777719u:goto L48e6f7;
case 4777731u:goto L48e703;
case 4777736u:goto L48e708;
case 4777755u:goto L48e71b;
case 4777767u:goto L48e727;
default:goto out_flags;}
L48e6b0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4777648u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4777654u);r4=p;}
r0=LD(u32,4,(8u+r5),4777655u);
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4777661u);r4=p;}
if(!zf)goto L48e6df;
L48e6c0:steps+=4;
ST(u32,4,(4u+r4),r0,4777664u);
r0=(204u+r1);
r3=(4u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4777683u,4777678u);r4=p;pc=t;goto out;}
L48e6d3:steps+=6;
r0=LD(u32,4,(0u+r0),4777683u);
r0=LD(u32,4,(56u+r0),4777685u);
{u32 x=LD(u32,4,r4,4777688u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4777691u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4777692u);r4+=8;goto out;}
L48e6df:steps+=2;
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e703;
L48e6e4:steps+=4;
ST(u32,4,(4u+r4),r0,4777700u);
r0=(204u+r1);
r3=(4u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4777719u,4777714u);r4=p;pc=t;goto out;}
L48e6f7:steps+=6;
r1=LD(u32,4,(0u+r0),4777719u);
r0=LD(u32,4,(56u+r1),4777721u);
{u32 x=LD(u32,4,r4,4777724u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4777727u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4777728u);r4+=8;goto out;}
L48e703:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e727;
L48e708:steps+=4;
ST(u32,4,(4u+r4),r0,4777736u);
r0=(204u+r1);
r3=(4u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4777755u,4777750u);r4=p;pc=t;goto out;}
L48e71b:steps+=6;
r2=LD(u32,4,(0u+r0),4777755u);
r0=LD(u32,4,(56u+r2),4777757u);
{u32 x=LD(u32,4,r4,4777760u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4777763u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4777764u);r4+=8;goto out;}
L48e727:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4777770u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4777773u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4777774u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48e740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4777792u:goto L48e740;
case 4777808u:goto L48e750;
case 4777827u:goto L48e763;
case 4777839u:goto L48e76f;
case 4777844u:goto L48e774;
case 4777863u:goto L48e787;
case 4777875u:goto L48e793;
case 4777880u:goto L48e798;
case 4777899u:goto L48e7ab;
case 4777911u:goto L48e7b7;
default:goto out_flags;}
L48e740:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4777792u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4777798u);r4=p;}
r0=LD(u32,4,(8u+r5),4777799u);
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4777805u);r4=p;}
if(!zf)goto L48e76f;
L48e750:steps+=4;
ST(u32,4,(4u+r4),r0,4777808u);
r0=(204u+r1);
r3=(4u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4777827u,4777822u);r4=p;pc=t;goto out;}
L48e763:steps+=6;
r0=LD(u32,4,(0u+r0),4777827u);
r0=LD(u32,4,(60u+r0),4777829u);
{u32 x=LD(u32,4,r4,4777832u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4777835u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4777836u);r4+=8;goto out;}
L48e76f:steps+=2;
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e793;
L48e774:steps+=4;
ST(u32,4,(4u+r4),r0,4777844u);
r0=(204u+r1);
r3=(4u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4777863u,4777858u);r4=p;pc=t;goto out;}
L48e787:steps+=6;
r1=LD(u32,4,(0u+r0),4777863u);
r0=LD(u32,4,(60u+r1),4777865u);
{u32 x=LD(u32,4,r4,4777868u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4777871u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4777872u);r4+=8;goto out;}
L48e793:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e7b7;
L48e798:steps+=4;
ST(u32,4,(4u+r4),r0,4777880u);
r0=(204u+r1);
r3=(4u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4777899u,4777894u);r4=p;pc=t;goto out;}
L48e7ab:steps+=6;
r2=LD(u32,4,(0u+r0),4777899u);
r0=LD(u32,4,(60u+r2),4777901u);
{u32 x=LD(u32,4,r4,4777904u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4777907u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4777908u);r4+=8;goto out;}
L48e7b7:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4777914u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4777917u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4777918u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48e7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4777936u:goto L48e7d0;
case 4777977u:goto L48e7f9;
case 4777991u:goto L48e807;
case 4778016u:goto L48e820;
case 4778044u:goto L48e83c;
case 4778064u:goto L48e850;
case 4778083u:goto L48e863;
case 4778111u:goto L48e87f;
case 4778131u:goto L48e893;
case 4778150u:goto L48e8a6;
case 4778178u:goto L48e8c2;
case 4778198u:goto L48e8d6;
case 4778217u:goto L48e8e9;
case 4778239u:goto L48e8ff;
case 4778246u:goto L48e906;
case 4778260u:goto L48e914;
case 4778279u:goto L48e927;
case 4778301u:goto L48e93d;
case 4778308u:goto L48e944;
case 4778322u:goto L48e952;
case 4778329u:goto L48e959;
case 4778348u:goto L48e96c;
case 4778368u:goto L48e980;
case 4778372u:goto L48e984;
case 4778386u:goto L48e992;
case 4778406u:goto L48e9a6;
case 4778435u:goto L48e9c3;
default:goto out_flags;}
L48e7d0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4777936u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4777948u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4777949u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4777950u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4777951u);r4=p;}
r5=r1;
r0=LD(u32,4,(216u+r5),4777954u);
r7=LD(u32,4,(2036u+r0),4777960u);
r2=LD(u32,4,(0u+r7),4777966u);
r0=LD(u32,4,(124u+r2),4777968u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4777971u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4777977u,4777975u);r4=p;pc=t;goto out;}
L48e7f9:steps+=5;
r2=LD(u32,4,(0u+r7),4777977u);
r0=LD(u32,4,(148u+r2),4777979u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4777985u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4777991u,4777989u);r4=p;pc=t;goto out;}
L48e807:steps+=5;
r6=(204u+r5);
r3=(28u+r4);
r0=r6;
ST(u32,4,(28u+r4),10u,4778003u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4778016u,4778011u);r4=p;pc=t;goto out;}
L48e820:steps+=7;
r1=LD(u32,4,(0u+r0),4778016u);
r2=LD(u32,4,(52u+r1),4778018u);
r3=(28u+r4);
r0=r6;
ST(u32,4,(20u+r4),r2,4778027u);
ST(u32,4,(28u+r4),10u,4778031u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4778044u,4778039u);r4=p;pc=t;goto out;}
L48e83c:steps+=8;
r0=LD(u32,4,(0u+r0),4778044u);
r1=LD(u32,4,(20u+r4),4778046u);
r0=LD(u32,4,(48u+r0),4778050u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4778053u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4778054u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4778055u);r4=p;}
r1=r7;
{u32 t=4331296u,p=r4-4;ST(u32,4,p,4778064u,4778059u);r4=p;pc=t;goto out;}
L48e850:steps+=4;
r3=(20u+r4);
r0=r6;
ST(u32,4,(20u+r4),11u,4778070u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4778083u,4778078u);r4=p;pc=t;goto out;}
L48e863:steps+=7;
r2=LD(u32,4,(0u+r0),4778083u);
r0=LD(u32,4,(52u+r2),4778085u);
ST(u32,4,(28u+r4),r0,4778088u);
r3=(20u+r4);
r0=r6;
ST(u32,4,(20u+r4),11u,4778098u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4778111u,4778106u);r4=p;pc=t;goto out;}
L48e87f:steps+=8;
r1=LD(u32,4,(0u+r0),4778111u);
r2=LD(u32,4,(28u+r4),4778113u);
r0=LD(u32,4,(48u+r1),4778117u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4778120u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4778121u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4778122u);r4=p;}
r1=r7;
{u32 t=4331296u,p=r4-4;ST(u32,4,p,4778131u,4778126u);r4=p;pc=t;goto out;}
L48e893:steps+=4;
r3=(20u+r4);
r0=r6;
ST(u32,4,(20u+r4),12u,4778137u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4778150u,4778145u);r4=p;pc=t;goto out;}
L48e8a6:steps+=7;
r0=LD(u32,4,(0u+r0),4778150u);
r1=LD(u32,4,(52u+r0),4778152u);
r3=(20u+r4);
r0=r6;
ST(u32,4,(28u+r4),r1,4778161u);
ST(u32,4,(20u+r4),12u,4778165u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4778178u,4778173u);r4=p;pc=t;goto out;}
L48e8c2:steps+=8;
r2=LD(u32,4,(0u+r0),4778178u);
r1=LD(u32,4,(28u+r4),4778180u);
r0=LD(u32,4,(48u+r2),4778184u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4778187u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4778188u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4778189u);r4=p;}
r1=r7;
{u32 t=4331296u,p=r4-4;ST(u32,4,p,4778198u,4778193u);r4=p;pc=t;goto out;}
L48e8d6:steps+=4;
r3=(20u+r4);
r0=r6;
ST(u32,4,(20u+r4),10u,4778204u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4778217u,4778212u);r4=p;pc=t;goto out;}
L48e8e9:steps+=8;
r3=LD(u32,4,(0u+r0),4778217u);
{u32 x=LD(u8,1,(86u+r3),4778219u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r3),4778223u);
r0=LD(u32,4,(124u+r2),4778225u);
ST(u8,1,(27u+r4),zf,4778228u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4778233u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4778239u,4778237u);r4=p;pc=t;goto out;}
L48e8ff:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4778239u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e914;
L48e906:steps+=5;
r2=LD(u32,4,(0u+r3),4778246u);
r0=LD(u32,4,(148u+r2),4778248u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4778254u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4778260u,4778258u);r4=p;pc=t;goto out;}
L48e914:steps+=4;
r3=(20u+r4);
r0=r6;
ST(u32,4,(20u+r4),11u,4778266u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4778279u,4778274u);r4=p;pc=t;goto out;}
L48e927:steps+=8;
r3=LD(u32,4,(0u+r0),4778279u);
{u32 x=LD(u8,1,(86u+r3),4778281u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r3),4778285u);
r0=LD(u32,4,(124u+r2),4778287u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4778290u);r4=p;}
r1=r3;
ST(u8,1,(31u+r4),zf,4778294u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4778301u,4778299u);r4=p;pc=t;goto out;}
L48e93d:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4778301u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e959;
L48e944:steps+=5;
r2=LD(u32,4,(0u+r3),4778308u);
r0=LD(u32,4,(148u+r2),4778310u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4778316u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4778322u,4778320u);r4=p;pc=t;goto out;}
L48e952:steps+=1;
ST(u8,1,(301u+r3),1u,4778322u);
L48e959:steps+=4;
r3=(20u+r4);
r0=r6;
ST(u32,4,(20u+r4),12u,4778335u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4778348u,4778343u);r4=p;pc=t;goto out;}
L48e96c:steps+=8;
r6=LD(u32,4,(0u+r0),4778348u);
{u32 x=LD(u8,1,(86u+r6),4778350u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r6),4778354u);
r0=LD(u32,4,(124u+r2),4778356u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4778359u);r4=p;}
r1=r6;
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4778368u,4778366u);r4=p;pc=t;goto out;}
L48e980:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e992;
L48e984:steps+=5;
r2=LD(u32,4,(0u+r6),4778372u);
r0=LD(u32,4,(148u+r2),4778374u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4778380u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4778386u,4778384u);r4=p;pc=t;goto out;}
L48e992:steps+=6;
r1=LD(u32,4,(216u+r5),4778386u);
r1=LD(u32,4,(800u+r1),4778392u);
r2=LD(u32,4,(0u+r1),4778398u);
r0=LD(u32,4,(32u+r2),4778400u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4778403u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4778406u,4778404u);r4=p;pc=t;goto out;}
L48e9a6:steps+=8;
r2=LD(u32,4,(136u+r7),4778406u);
r2=LD(u32,4,(32u+r2),4778412u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4778415u);r4=p;}
r1=(136u+r7);
{u32 x=7339660u,p=r4-4;ST(u32,4,p,x,4778423u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4778432u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4778435u,4778433u);r4=p;pc=t;goto out;}
L48e9c3:steps+=7;
{u32 x=LD(u32,4,r4,4778435u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4778436u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4778437u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4778438u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4778441u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4778442u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48e9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4778448u:goto L48e9d0;
case 4778458u:goto L48e9da;
case 4778482u:goto L48e9f2;
case 4778491u:goto L48e9fb;
case 4778506u:goto L48ea0a;
case 4778511u:goto L48ea0f;
case 4778515u:goto L48ea13;
case 4778537u:goto L48ea29;
default:goto out_flags;}
L48e9d0:steps+=4;
{u32 x=LD(u32,4,(4u+r4),4778448u),y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4778453u);r4=p;}
r6=r1;
if(!zf)goto L48ea29;
L48e9da:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4778458u);r4=p;}
r0=(204u+r6);
r3=(12u+r4);
ST(u32,4,(12u+r4),11u,4778469u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4778482u,4778477u);r4=p;pc=t;goto out;}
L48e9f2:steps+=4;
r0=LD(u32,4,(0u+r0),4778482u);
{u32 x=LD(u8,1,(86u+r0),4778484u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4778488u);r4+=4;r3=x;}
if(!zf)goto L48ea29;
L48e9fb:steps+=3;
r1=LD(u32,4,(216u+r6),4778491u);
{u32 x=LD(u32,4,(2268u+r1),4778497u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48ea29;
L48ea0a:steps+=1;
{u32 t=4478688u,p=r4-4;ST(u32,4,p,4778511u,4778506u);r4=p;pc=t;goto out;}
L48ea0f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48ea29;
L48ea13:steps+=6;
r1=LD(u32,4,(216u+r6),4778515u);
r2=LD(u32,4,(0u+r1),4778521u);
{u32 x=LD(u32,4,r4,4778523u);r4+=4;r6=x;}
ST(u32,4,(4u+r4),11u,4778524u);
r0=LD(u32,4,(8u+r2),4778532u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L48ea29:steps+=2;
{u32 x=LD(u32,4,r4,4778537u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4778538u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48ea30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4778544u:goto L48ea30;
default:goto out_flags;}
L48ea30:steps+=1;
{pc=5263872u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48ea40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4778560u:goto L48ea40;
case 4778593u:goto L48ea61;
case 4778612u:goto L48ea74;
case 4778631u:goto L48ea87;
case 4778653u:goto L48ea9d;
case 4778672u:goto L48eab0;
case 4778694u:goto L48eac6;
case 4778751u:goto L48eaff;
default:goto out_flags;}
L48ea40:steps+=8;
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4778566u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4778567u);r4=p;}
r6=(204u+r7);
r3=(12u+r4);
r0=r6;
ST(u32,4,(12u+r4),10u,4778580u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4778593u,4778588u);r4=p;pc=t;goto out;}
L48ea61:steps+=6;
r1=LD(u32,4,(0u+r0),4778593u);
r0=LD(u32,4,(0u+r1),4778595u);
r2=LD(u32,4,(164u+r0),4778597u);
{u32 x=489u,p=r4-4;ST(u32,4,p,x,4778603u);r4=p;}
{u32 x=36u,p=r4-4;ST(u32,4,p,x,4778608u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4778612u,4778610u);r4=p;pc=t;goto out;}
L48ea74:steps+=4;
r3=(12u+r4);
r0=r6;
ST(u32,4,(12u+r4),12u,4778618u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4778631u,4778626u);r4=p;pc=t;goto out;}
L48ea87:steps+=6;
r1=LD(u32,4,(0u+r0),4778631u);
r0=LD(u32,4,(0u+r1),4778633u);
r2=LD(u32,4,(164u+r0),4778635u);
{u32 x=489u,p=r4-4;ST(u32,4,p,x,4778641u);r4=p;}
{u32 x=664u,p=r4-4;ST(u32,4,p,x,4778646u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4778653u,4778651u);r4=p;pc=t;goto out;}
L48ea9d:steps+=4;
r3=(12u+r4);
r0=r6;
ST(u32,4,(12u+r4),11u,4778659u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4778672u,4778667u);r4=p;pc=t;goto out;}
L48eab0:steps+=6;
r1=LD(u32,4,(0u+r0),4778672u);
r0=LD(u32,4,(0u+r1),4778674u);
r2=LD(u32,4,(164u+r0),4778676u);
{u32 x=555u,p=r4-4;ST(u32,4,p,x,4778682u);r4=p;}
{u32 x=289u,p=r4-4;ST(u32,4,p,x,4778687u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4778694u,4778692u);r4=p;pc=t;goto out;}
L48eac6:steps+=14;
r0=LD(u32,4,(7893980u),4778694u);
r0=LD(u32,4,(120u+r0),4778699u);
r2=LD(u32,4,(8u+r0),4778702u);
ST(u32,4,(0u+r2),1u,4778705u);
ST(u32,4,(8u+r2),0u,4778711u);
{u32 x=LD(u32,4,(8u+r0),4778718u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4778718u);}
r2=LD(u32,4,(136u+r7),4778722u);
r2=LD(u32,4,(32u+r2),4778728u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4778731u);r4=p;}
r1=(136u+r7);
{u32 x=7310120u,p=r4-4;ST(u32,4,p,x,4778739u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4778748u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4778751u,4778749u);r4=p;pc=t;goto out;}
L48eaff:steps+=4;
{u32 x=LD(u32,4,r4,4778751u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4778752u);r4+=4;r3=x;}
{u32 x=r4,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4778759u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48eb10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4778768u:goto L48eb10;
case 4778815u:goto L48eb3f;
case 4778826u:goto L48eb4a;
case 4778850u:goto L48eb62;
case 4778859u:goto L48eb6b;
case 4778876u:goto L48eb7c;
case 4778912u:goto L48eba0;
case 4778940u:goto L48ebbc;
case 4778947u:goto L48ebc3;
case 4778957u:goto L48ebcd;
case 4778960u:goto L48ebd0;
case 4778983u:goto L48ebe7;
case 4778993u:goto L48ebf1;
case 4778996u:goto L48ebf4;
default:goto out_flags;}
L48eb10:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4778768u);r4=p;}
{u32 x=7163536u,p=r4-4;ST(u32,4,p,x,4778770u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4778775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4778781u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4778785u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4778786u);r4=p;}
r0=LD(u32,4,(7721152u),4778787u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4778794u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,4778799u);
r5=LD(u32,4,(84u+r4),4778805u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4778809u);r4=p;}
{u32 t=4779024u,p=r4-4;ST(u32,4,p,4778815u,4778810u);r4=p;pc=t;goto out;}
L48eb3f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4778817u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48ebf4;
L48eb4a:steps+=5;
r0=7302980u;
ST(u32,4,(64u+r4),15u,4778831u);
ST(u32,4,(60u+r4),r3,4778839u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4778843u);
r2=(1u+r0);
L48eb62:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4778850u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4778850u;goto out_flags;}goto L48eb62;}
L48eb6b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4778861u);r4=p;}
{u32 x=7302980u,p=r4-4;ST(u32,4,p,x,4778862u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4778876u,4778871u);r4=p;pc=t;goto out;}
L48eb7c:steps+=8;
ST(u32,4,(76u+r4),r3,4778876u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4778880u);r4=p;}
{u32 x=7316660u,p=r4-4;ST(u32,4,p,x,4778882u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4778891u);
ST(u32,4,(40u+r4),r3,4778899u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4778903u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4778912u,4778907u);r4=p;pc=t;goto out;}
L48eba0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4778912u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4778917u);r4=p;}
r1=(20u+r4);
ST(u8,1,(84u+r4),1u,4778922u);
r2=LD(u32,4,(7893980u),4778927u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4778933u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4778934u);r4=p;}
{u32 t=6563872u,p=r4-4;ST(u32,4,p,4778940u,4778935u);r4=p;pc=t;goto out;}
L48ebbc:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4778940u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48ebd0;
L48ebc3:steps+=3;
r0=LD(u32,4,(16u+r4),4778947u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4778951u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4778957u,4778952u);r4=p;pc=t;goto out;}
L48ebcd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48ebd0:steps+=5;
{u32 x=LD(u32,4,(64u+r4),4778960u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,4778965u);
ST(u32,4,(32u+r4),r3,4778973u);
ST(u8,1,(16u+r4),((r3>>0)&255u),4778977u);
if(cf)goto L48ebf4;
L48ebe7:steps+=3;
r1=LD(u32,4,(44u+r4),4778983u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4778987u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4778993u,4778988u);r4=p;pc=t;goto out;}
L48ebf1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48ebf4:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),4778998u);
ST(u32,4,(0u+X->fs),r1,4779002u);
{u32 x=LD(u32,4,r4,4779009u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4779010u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4779011u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4779015u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48ec10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4779024u:goto L48ec10;
case 4779104u:goto L48ec60;
case 4779113u:goto L48ec69;
case 4779130u:goto L48ec7a;
case 4779166u:goto L48ec9e;
case 4779176u:goto L48eca8;
case 4779180u:goto L48ecac;
case 4779185u:goto L48ecb1;
case 4779217u:goto L48ecd1;
case 4779227u:goto L48ecdb;
case 4779230u:goto L48ecde;
case 4779235u:goto L48ece3;
case 4779264u:goto L48ed00;
case 4779273u:goto L48ed09;
case 4779286u:goto L48ed16;
case 4779308u:goto L48ed2c;
case 4779314u:goto L48ed32;
case 4779324u:goto L48ed3c;
case 4779327u:goto L48ed3f;
default:goto out_flags;}
L48ec10:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4779024u);r4=p;}
{u32 x=7157296u,p=r4-4;ST(u32,4,p,x,4779026u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4779031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4779037u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4779041u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4779042u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4779043u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4779044u);r4=p;}
r0=LD(u32,4,(7721152u),4779045u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4779052u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4779057u);
r0=LD(u32,4,(108u+r4),4779063u);
ST(u32,4,(0u+r0),7316660u,4779067u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7316660u;
ST(u32,4,(56u+r4),15u,4779080u);
ST(u32,4,(52u+r4),r3,4779088u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4779092u);
r1=(1u+r0);
goto L48ec60;
L48ec60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4779104u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4779104u;goto out_flags;}goto L48ec60;}
L48ec69:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4779115u);r4=p;}
{u32 x=7316660u,p=r4-4;ST(u32,4,p,x,4779116u);r4=p;}
r1=(40u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4779130u,4779125u);r4=p;pc=t;goto out;}
L48ec7a:steps+=8;
ST(u32,4,(100u+r4),r3,4779130u);
r7=LD(u32,4,(7893980u),4779134u);
r5=LD(u32,4,(472u+r7),4779140u);
r1=(24u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4779156u);r4=p;}
r3=(36u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,4779166u,4779161u);r4=p;pc=t;goto out;}
L48ec9e:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r6),4779168u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48ecac;
L48eca8:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48ecb1;
L48ecac:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4779185u,4779180u);r4=p;pc=t;goto out;}
L48ecb1:steps+=8;
{u32 x=LD(u32,4,(4u+r6),4779185u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),4779188u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,4779200u);
{u32 x=LD(u32,4,(56u+r4),4779208u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),4779212u);
if(cf)goto L48ecde;
L48ecd1:steps+=3;
r0=LD(u32,4,(36u+r4),4779217u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4779221u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4779227u,4779222u);r4=p;pc=t;goto out;}
L48ecdb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48ecde:steps+=2;
{u32 x=LD(u8,1,(4u+r6),4779230u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48ed3f;
L48ece3:steps+=7;
r1=LD(u32,4,(0u+r6),4779235u);
r0=r1;
ST(u32,4,(84u+r4),15u,4779239u);
ST(u32,4,(80u+r4),r3,4779247u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4779251u);
r7=(1u+r0);
r3=(0u+r3);
L48ed00:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4779264u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4779264u;goto out_flags;}goto L48ed00;}
L48ed09:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4779275u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4779276u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4779286u,4779281u);r4=p;pc=t;goto out;}
L48ed16:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,4779286u);r4=p;}
r1=(64u+r4);
ST(u32,4,(104u+r4),1u,4779295u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,4779308u,4779303u);r4=p;pc=t;goto out;}
L48ed2c:steps+=2;
{u32 x=LD(u32,4,(84u+r4),4779308u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48ed3f;
L48ed32:steps+=3;
r1=LD(u32,4,(64u+r4),4779314u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4779318u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4779324u,4779319u);r4=p;pc=t;goto out;}
L48ed3c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48ed3f:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),4779329u);
ST(u32,4,(0u+X->fs),r1,4779333u);
{u32 x=LD(u32,4,r4,4779340u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4779341u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4779342u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4779343u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4779344u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4779348u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48ed60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4779360u:goto L48ed60;
case 4779413u:goto L48ed95;
case 4779420u:goto L48ed9c;
case 4779437u:goto L48edad;
case 4779456u:goto L48edc0;
case 4779481u:goto L48edd9;
case 4779483u:goto L48eddb;
case 4779520u:goto L48ee00;
case 4779529u:goto L48ee09;
case 4779546u:goto L48ee1a;
case 4779584u:goto L48ee40;
case 4779593u:goto L48ee49;
case 4779606u:goto L48ee56;
case 4779639u:goto L48ee77;
case 4779650u:goto L48ee82;
case 4779660u:goto L48ee8c;
case 4779663u:goto L48ee8f;
case 4779685u:goto L48eea5;
case 4779695u:goto L48eeaf;
case 4779698u:goto L48eeb2;
case 4779723u:goto L48eecb;
default:goto out_flags;}
L48ed60:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4779360u);r4=p;}
{u32 x=7196987u,p=r4-4;ST(u32,4,p,x,4779362u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4779367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4779373u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4779377u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4779378u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4779379u);r4=p;}
r0=LD(u32,4,(7721152u),4779380u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4779387u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4779392u);
r7=LD(u32,4,(100u+r4),4779398u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4779404u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48eecb;
L48ed95:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4779413u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4779420u,4779415u);r4=p;pc=t;goto out;}
L48ed9c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4779425u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4779431u);
if(zf)goto L48edd9;
L48edad:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4779441u);
ST(u32,4,(20u+r4),r6,4779447u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4779456u,4779451u);r4=p;pc=t;goto out;}
L48edc0:steps+=7;
r0=LD(u32,4,(104u+r4),4779456u);
r1=LD(u32,4,(108u+r4),4779460u);
ST(u32,4,(0u+r6),7340256u,4779464u);
ST(u32,4,(8u+r6),r0,4779470u);
ST(u32,4,(12u+r6),r1,4779473u);
ST(u32,4,(16u+r6),r3,4779476u);
goto L48eddb;
L48edd9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L48eddb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4779483u);
r0=7309744u;
ST(u32,4,(80u+r4),15u,4779496u);
ST(u32,4,(76u+r4),r3,4779504u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4779508u);
r2=(1u+r0);
goto L48ee00;
L48ee00:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4779520u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4779520u;goto out_flags;}goto L48ee00;}
L48ee09:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4779531u);r4=p;}
{u32 x=7309744u,p=r4-4;ST(u32,4,p,x,4779532u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4779546u,4779541u);r4=p;pc=t;goto out;}
L48ee1a:steps+=8;
ST(u32,4,(92u+r4),1u,4779546u);
r1=LD(u32,4,(0u+r7),4779554u);
r0=r1;
ST(u32,4,(52u+r4),15u,4779558u);
ST(u32,4,(48u+r4),r3,4779566u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4779570u);
r7=(1u+r0);
r4=(0u+r4);
L48ee40:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4779584u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4779584u;goto out_flags;}goto L48ee40;}
L48ee49:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4779595u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4779596u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4779606u,4779601u);r4=p;pc=t;goto out;}
L48ee56:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4779606u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4779607u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4779616u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4779621u);
r1=LD(u32,4,(7893980u),4779626u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4779632u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4779633u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4779639u,4779634u);r4=p;pc=t;goto out;}
L48ee77:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4779644u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48ee8f;
L48ee82:steps+=3;
r2=LD(u32,4,(32u+r4),4779650u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4779654u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4779660u,4779655u);r4=p;pc=t;goto out;}
L48ee8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48ee8f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4779663u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4779667u);
ST(u32,4,(48u+r4),r3,4779675u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4779679u);
if(cf)goto L48eeb2;
L48eea5:steps+=3;
r0=LD(u32,4,(60u+r4),4779685u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4779689u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4779695u,4779690u);r4=p;pc=t;goto out;}
L48eeaf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48eeb2:steps+=9;
r0=LD(u32,4,(100u+r4),4779698u);
r1=LD(u32,4,(84u+r4),4779702u);
ST(u32,4,(0u+X->fs),r1,4779706u);
{u32 x=LD(u32,4,r4,4779713u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4779714u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4779715u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4779716u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4779720u);r4+=16;goto out;}
L48eecb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4779725u);
ST(u32,4,(0u+X->fs),r1,4779729u);
{u32 x=LD(u32,4,r4,4779736u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4779737u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4779738u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4779739u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4779743u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48eef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4779760u:goto L48eef0;
case 4779813u:goto L48ef25;
case 4779820u:goto L48ef2c;
case 4779837u:goto L48ef3d;
case 4779856u:goto L48ef50;
case 4779881u:goto L48ef69;
case 4779883u:goto L48ef6b;
case 4779920u:goto L48ef90;
case 4779929u:goto L48ef99;
case 4779946u:goto L48efaa;
case 4779984u:goto L48efd0;
case 4779993u:goto L48efd9;
case 4780006u:goto L48efe6;
case 4780039u:goto L48f007;
case 4780050u:goto L48f012;
case 4780060u:goto L48f01c;
case 4780063u:goto L48f01f;
case 4780085u:goto L48f035;
case 4780095u:goto L48f03f;
case 4780098u:goto L48f042;
case 4780123u:goto L48f05b;
default:goto out_flags;}
L48eef0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4779760u);r4=p;}
{u32 x=7196923u,p=r4-4;ST(u32,4,p,x,4779762u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4779767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4779773u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4779777u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4779778u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4779779u);r4=p;}
r0=LD(u32,4,(7721152u),4779780u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4779787u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4779792u);
r7=LD(u32,4,(100u+r4),4779798u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4779804u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48f05b;
L48ef25:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4779813u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4779820u,4779815u);r4=p;pc=t;goto out;}
L48ef2c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4779825u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4779831u);
if(zf)goto L48ef69;
L48ef3d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4779841u);
ST(u32,4,(20u+r4),r6,4779847u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4779856u,4779851u);r4=p;pc=t;goto out;}
L48ef50:steps+=7;
r0=LD(u32,4,(104u+r4),4779856u);
r1=LD(u32,4,(108u+r4),4779860u);
ST(u32,4,(0u+r6),7340268u,4779864u);
ST(u32,4,(8u+r6),r0,4779870u);
ST(u32,4,(12u+r6),r1,4779873u);
ST(u32,4,(16u+r6),r3,4779876u);
goto L48ef6b;
L48ef69:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L48ef6b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4779883u);
r0=7309760u;
ST(u32,4,(80u+r4),15u,4779896u);
ST(u32,4,(76u+r4),r3,4779904u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4779908u);
r2=(1u+r0);
goto L48ef90;
L48ef90:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4779920u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4779920u;goto out_flags;}goto L48ef90;}
L48ef99:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4779931u);r4=p;}
{u32 x=7309760u,p=r4-4;ST(u32,4,p,x,4779932u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4779946u,4779941u);r4=p;pc=t;goto out;}
L48efaa:steps+=8;
ST(u32,4,(92u+r4),1u,4779946u);
r1=LD(u32,4,(0u+r7),4779954u);
r0=r1;
ST(u32,4,(52u+r4),15u,4779958u);
ST(u32,4,(48u+r4),r3,4779966u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4779970u);
r7=(1u+r0);
r4=(0u+r4);
L48efd0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4779984u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4779984u;goto out_flags;}goto L48efd0;}
L48efd9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4779995u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4779996u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4780006u,4780001u);r4=p;pc=t;goto out;}
L48efe6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4780006u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4780007u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4780016u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4780021u);
r1=LD(u32,4,(7893980u),4780026u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4780032u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4780033u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4780039u,4780034u);r4=p;pc=t;goto out;}
L48f007:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4780044u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48f01f;
L48f012:steps+=3;
r2=LD(u32,4,(32u+r4),4780050u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4780054u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4780060u,4780055u);r4=p;pc=t;goto out;}
L48f01c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48f01f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4780063u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4780067u);
ST(u32,4,(48u+r4),r3,4780075u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4780079u);
if(cf)goto L48f042;
L48f035:steps+=3;
r0=LD(u32,4,(60u+r4),4780085u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4780089u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4780095u,4780090u);r4=p;pc=t;goto out;}
L48f03f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48f042:steps+=9;
r0=LD(u32,4,(100u+r4),4780098u);
r1=LD(u32,4,(84u+r4),4780102u);
ST(u32,4,(0u+X->fs),r1,4780106u);
{u32 x=LD(u32,4,r4,4780113u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4780114u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4780115u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4780116u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4780120u);r4+=16;goto out;}
L48f05b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4780125u);
ST(u32,4,(0u+X->fs),r1,4780129u);
{u32 x=LD(u32,4,r4,4780136u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4780137u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4780138u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4780139u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4780143u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48f080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4780160u:goto L48f080;
case 4780215u:goto L48f0b7;
case 4780222u:goto L48f0be;
case 4780239u:goto L48f0cf;
case 4780258u:goto L48f0e2;
case 4780283u:goto L48f0fb;
case 4780285u:goto L48f0fd;
case 4780320u:goto L48f120;
case 4780329u:goto L48f129;
case 4780342u:goto L48f136;
case 4780384u:goto L48f160;
case 4780393u:goto L48f169;
case 4780406u:goto L48f176;
case 4780439u:goto L48f197;
case 4780450u:goto L48f1a2;
case 4780460u:goto L48f1ac;
case 4780463u:goto L48f1af;
case 4780485u:goto L48f1c5;
case 4780495u:goto L48f1cf;
case 4780498u:goto L48f1d2;
case 4780502u:goto L48f1d6;
default:goto out_flags;}
L48f080:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4780160u);r4=p;}
{u32 x=7196859u,p=r4-4;ST(u32,4,p,x,4780162u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4780167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4780173u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4780177u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4780178u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4780179u);r4=p;}
r0=LD(u32,4,(7721152u),4780180u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4780187u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4780192u);
r7=r1;
r0=LD(u32,4,(100u+r4),4780200u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4780206u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48f1d6;
L48f0b7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4780215u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4780222u,4780217u);r4=p;pc=t;goto out;}
L48f0be:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4780227u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4780233u);
if(zf)goto L48f0fb;
L48f0cf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4780243u);
ST(u32,4,(20u+r4),r6,4780249u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4780258u,4780253u);r4=p;pc=t;goto out;}
L48f0e2:steps+=7;
r0=LD(u32,4,(104u+r4),4780258u);
r1=LD(u32,4,(108u+r4),4780262u);
ST(u32,4,(0u+r6),7340280u,4780266u);
ST(u32,4,(8u+r6),r0,4780272u);
ST(u32,4,(12u+r6),r1,4780275u);
ST(u32,4,(16u+r6),r3,4780278u);
goto L48f0fd;
L48f0fb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L48f0fd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4780285u);
r0=r7;
ST(u32,4,(80u+r4),15u,4780295u);
ST(u32,4,(76u+r4),r3,4780303u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4780307u);
r2=(1u+r0);
r3=(0u+r3);
L48f120:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4780320u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4780320u;goto out_flags;}goto L48f120;}
L48f129:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4780331u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4780332u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4780342u,4780337u);r4=p;pc=t;goto out;}
L48f136:steps+=9;
r2=LD(u32,4,(100u+r4),4780342u);
ST(u32,4,(92u+r4),1u,4780346u);
r1=LD(u32,4,(0u+r2),4780354u);
r0=r1;
ST(u32,4,(52u+r4),15u,4780358u);
ST(u32,4,(48u+r4),r3,4780366u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4780370u);
r7=(1u+r0);
r4=(0u+r4);
L48f160:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4780384u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4780384u;goto out_flags;}goto L48f160;}
L48f169:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4780395u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4780396u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4780406u,4780401u);r4=p;pc=t;goto out;}
L48f176:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4780406u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4780407u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4780416u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4780421u);
r2=LD(u32,4,(7893980u),4780426u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4780432u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4780433u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4780439u,4780434u);r4=p;pc=t;goto out;}
L48f197:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4780444u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48f1af;
L48f1a2:steps+=3;
r0=LD(u32,4,(32u+r4),4780450u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4780454u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4780460u,4780455u);r4=p;pc=t;goto out;}
L48f1ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48f1af:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4780463u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4780467u);
ST(u32,4,(48u+r4),r3,4780475u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4780479u);
if(cf)goto L48f1d2;
L48f1c5:steps+=3;
r1=LD(u32,4,(60u+r4),4780485u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4780489u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4780495u,4780490u);r4=p;pc=t;goto out;}
L48f1cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48f1d2:steps+=1;
r0=LD(u32,4,(100u+r4),4780498u);
L48f1d6:steps+=8;
r1=LD(u32,4,(84u+r4),4780502u);
ST(u32,4,(0u+X->fs),r1,4780506u);
{u32 x=LD(u32,4,r4,4780513u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4780514u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4780515u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4780516u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4780520u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48f1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4780528u:goto L48f1f0;
case 4780581u:goto L48f225;
case 4780588u:goto L48f22c;
case 4780605u:goto L48f23d;
case 4780624u:goto L48f250;
case 4780649u:goto L48f269;
case 4780651u:goto L48f26b;
case 4780688u:goto L48f290;
case 4780697u:goto L48f299;
case 4780714u:goto L48f2aa;
case 4780752u:goto L48f2d0;
case 4780761u:goto L48f2d9;
case 4780774u:goto L48f2e6;
case 4780807u:goto L48f307;
case 4780818u:goto L48f312;
case 4780828u:goto L48f31c;
case 4780831u:goto L48f31f;
case 4780853u:goto L48f335;
case 4780863u:goto L48f33f;
case 4780866u:goto L48f342;
case 4780891u:goto L48f35b;
default:goto out_flags;}
L48f1f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4780528u);r4=p;}
{u32 x=7196795u,p=r4-4;ST(u32,4,p,x,4780530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4780535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4780541u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4780545u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4780546u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4780547u);r4=p;}
r0=LD(u32,4,(7721152u),4780548u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4780555u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4780560u);
r7=LD(u32,4,(100u+r4),4780566u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4780572u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48f35b;
L48f225:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4780581u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4780588u,4780583u);r4=p;pc=t;goto out;}
L48f22c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4780593u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4780599u);
if(zf)goto L48f269;
L48f23d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4780609u);
ST(u32,4,(20u+r4),r6,4780615u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4780624u,4780619u);r4=p;pc=t;goto out;}
L48f250:steps+=7;
r0=LD(u32,4,(104u+r4),4780624u);
r1=LD(u32,4,(108u+r4),4780628u);
ST(u32,4,(0u+r6),7340292u,4780632u);
ST(u32,4,(8u+r6),r0,4780638u);
ST(u32,4,(12u+r6),r1,4780641u);
ST(u32,4,(16u+r6),r3,4780644u);
goto L48f26b;
L48f269:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L48f26b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4780651u);
r0=7339640u;
ST(u32,4,(80u+r4),15u,4780664u);
ST(u32,4,(76u+r4),r3,4780672u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4780676u);
r2=(1u+r0);
goto L48f290;
L48f290:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4780688u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4780688u;goto out_flags;}goto L48f290;}
L48f299:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4780699u);r4=p;}
{u32 x=7339640u,p=r4-4;ST(u32,4,p,x,4780700u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4780714u,4780709u);r4=p;pc=t;goto out;}
L48f2aa:steps+=8;
ST(u32,4,(92u+r4),1u,4780714u);
r1=LD(u32,4,(0u+r7),4780722u);
r0=r1;
ST(u32,4,(52u+r4),15u,4780726u);
ST(u32,4,(48u+r4),r3,4780734u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4780738u);
r7=(1u+r0);
r4=(0u+r4);
L48f2d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4780752u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4780752u;goto out_flags;}goto L48f2d0;}
L48f2d9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4780763u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4780764u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4780774u,4780769u);r4=p;pc=t;goto out;}
L48f2e6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4780774u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4780775u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4780784u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4780789u);
r1=LD(u32,4,(7893980u),4780794u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4780800u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4780801u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4780807u,4780802u);r4=p;pc=t;goto out;}
L48f307:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4780812u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48f31f;
L48f312:steps+=3;
r2=LD(u32,4,(32u+r4),4780818u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4780822u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4780828u,4780823u);r4=p;pc=t;goto out;}
L48f31c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48f31f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4780831u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4780835u);
ST(u32,4,(48u+r4),r3,4780843u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4780847u);
if(cf)goto L48f342;
L48f335:steps+=3;
r0=LD(u32,4,(60u+r4),4780853u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4780857u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4780863u,4780858u);r4=p;pc=t;goto out;}
L48f33f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48f342:steps+=9;
r0=LD(u32,4,(100u+r4),4780866u);
r1=LD(u32,4,(84u+r4),4780870u);
ST(u32,4,(0u+X->fs),r1,4780874u);
{u32 x=LD(u32,4,r4,4780881u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4780882u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4780883u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4780884u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4780888u);r4+=16;goto out;}
L48f35b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4780893u);
ST(u32,4,(0u+X->fs),r1,4780897u);
{u32 x=LD(u32,4,r4,4780904u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4780905u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4780906u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4780907u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4780911u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48f380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4780928u:goto L48f380;
case 4780981u:goto L48f3b5;
case 4780988u:goto L48f3bc;
case 4781005u:goto L48f3cd;
case 4781024u:goto L48f3e0;
case 4781049u:goto L48f3f9;
case 4781051u:goto L48f3fb;
case 4781088u:goto L48f420;
case 4781097u:goto L48f429;
case 4781114u:goto L48f43a;
case 4781152u:goto L48f460;
case 4781161u:goto L48f469;
case 4781174u:goto L48f476;
case 4781207u:goto L48f497;
case 4781218u:goto L48f4a2;
case 4781228u:goto L48f4ac;
case 4781231u:goto L48f4af;
case 4781253u:goto L48f4c5;
case 4781263u:goto L48f4cf;
case 4781266u:goto L48f4d2;
case 4781291u:goto L48f4eb;
default:goto out_flags;}
L48f380:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4780928u);r4=p;}
{u32 x=7196731u,p=r4-4;ST(u32,4,p,x,4780930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4780935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4780941u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4780945u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4780946u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4780947u);r4=p;}
r0=LD(u32,4,(7721152u),4780948u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4780955u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4780960u);
r7=LD(u32,4,(100u+r4),4780966u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4780972u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48f4eb;
L48f3b5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4780981u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4780988u,4780983u);r4=p;pc=t;goto out;}
L48f3bc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4780993u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4780999u);
if(zf)goto L48f3f9;
L48f3cd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4781009u);
ST(u32,4,(20u+r4),r6,4781015u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4781024u,4781019u);r4=p;pc=t;goto out;}
L48f3e0:steps+=7;
r0=LD(u32,4,(104u+r4),4781024u);
r1=LD(u32,4,(108u+r4),4781028u);
ST(u32,4,(0u+r6),7340304u,4781032u);
ST(u32,4,(8u+r6),r0,4781038u);
ST(u32,4,(12u+r6),r1,4781041u);
ST(u32,4,(16u+r6),r3,4781044u);
goto L48f3fb;
L48f3f9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L48f3fb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4781051u);
r0=7339660u;
ST(u32,4,(80u+r4),15u,4781064u);
ST(u32,4,(76u+r4),r3,4781072u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4781076u);
r2=(1u+r0);
goto L48f420;
L48f420:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4781088u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4781088u;goto out_flags;}goto L48f420;}
L48f429:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4781099u);r4=p;}
{u32 x=7339660u,p=r4-4;ST(u32,4,p,x,4781100u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4781114u,4781109u);r4=p;pc=t;goto out;}
L48f43a:steps+=8;
ST(u32,4,(92u+r4),1u,4781114u);
r1=LD(u32,4,(0u+r7),4781122u);
r0=r1;
ST(u32,4,(52u+r4),15u,4781126u);
ST(u32,4,(48u+r4),r3,4781134u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4781138u);
r7=(1u+r0);
r4=(0u+r4);
L48f460:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4781152u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4781152u;goto out_flags;}goto L48f460;}
L48f469:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4781163u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4781164u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4781174u,4781169u);r4=p;pc=t;goto out;}
L48f476:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4781174u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4781175u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4781184u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4781189u);
r1=LD(u32,4,(7893980u),4781194u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4781200u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4781201u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4781207u,4781202u);r4=p;pc=t;goto out;}
L48f497:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4781212u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48f4af;
L48f4a2:steps+=3;
r2=LD(u32,4,(32u+r4),4781218u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4781222u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4781228u,4781223u);r4=p;pc=t;goto out;}
L48f4ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48f4af:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4781231u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4781235u);
ST(u32,4,(48u+r4),r3,4781243u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4781247u);
if(cf)goto L48f4d2;
L48f4c5:steps+=3;
r0=LD(u32,4,(60u+r4),4781253u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4781257u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4781263u,4781258u);r4=p;pc=t;goto out;}
L48f4cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48f4d2:steps+=9;
r0=LD(u32,4,(100u+r4),4781266u);
r1=LD(u32,4,(84u+r4),4781270u);
ST(u32,4,(0u+X->fs),r1,4781274u);
{u32 x=LD(u32,4,r4,4781281u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4781282u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4781283u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4781284u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4781288u);r4+=16;goto out;}
L48f4eb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4781293u);
ST(u32,4,(0u+X->fs),r1,4781297u);
{u32 x=LD(u32,4,r4,4781304u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4781305u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4781306u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4781307u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4781311u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48f510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4781328u:goto L48f510;
case 4781381u:goto L48f545;
case 4781388u:goto L48f54c;
case 4781405u:goto L48f55d;
case 4781424u:goto L48f570;
case 4781449u:goto L48f589;
case 4781451u:goto L48f58b;
case 4781488u:goto L48f5b0;
case 4781497u:goto L48f5b9;
case 4781514u:goto L48f5ca;
case 4781552u:goto L48f5f0;
case 4781561u:goto L48f5f9;
case 4781574u:goto L48f606;
case 4781607u:goto L48f627;
case 4781618u:goto L48f632;
case 4781628u:goto L48f63c;
case 4781631u:goto L48f63f;
case 4781653u:goto L48f655;
case 4781663u:goto L48f65f;
case 4781666u:goto L48f662;
case 4781691u:goto L48f67b;
default:goto out_flags;}
L48f510:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4781328u);r4=p;}
{u32 x=7196667u,p=r4-4;ST(u32,4,p,x,4781330u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4781335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4781341u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4781345u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4781346u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4781347u);r4=p;}
r0=LD(u32,4,(7721152u),4781348u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4781355u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4781360u);
r7=LD(u32,4,(100u+r4),4781366u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4781372u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48f67b;
L48f545:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4781381u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4781388u,4781383u);r4=p;pc=t;goto out;}
L48f54c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4781393u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4781399u);
if(zf)goto L48f589;
L48f55d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4781409u);
ST(u32,4,(20u+r4),r6,4781415u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4781424u,4781419u);r4=p;pc=t;goto out;}
L48f570:steps+=7;
r0=LD(u32,4,(104u+r4),4781424u);
r1=LD(u32,4,(108u+r4),4781428u);
ST(u32,4,(0u+r6),7340316u,4781432u);
ST(u32,4,(8u+r6),r0,4781438u);
ST(u32,4,(12u+r6),r1,4781441u);
ST(u32,4,(16u+r6),r3,4781444u);
goto L48f58b;
L48f589:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L48f58b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4781451u);
r0=7305976u;
ST(u32,4,(80u+r4),15u,4781464u);
ST(u32,4,(76u+r4),r3,4781472u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4781476u);
r2=(1u+r0);
goto L48f5b0;
L48f5b0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4781488u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4781488u;goto out_flags;}goto L48f5b0;}
L48f5b9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4781499u);r4=p;}
{u32 x=7305976u,p=r4-4;ST(u32,4,p,x,4781500u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4781514u,4781509u);r4=p;pc=t;goto out;}
L48f5ca:steps+=8;
ST(u32,4,(92u+r4),1u,4781514u);
r1=LD(u32,4,(0u+r7),4781522u);
r0=r1;
ST(u32,4,(52u+r4),15u,4781526u);
ST(u32,4,(48u+r4),r3,4781534u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4781538u);
r7=(1u+r0);
r4=(0u+r4);
L48f5f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4781552u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4781552u;goto out_flags;}goto L48f5f0;}
L48f5f9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4781563u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4781564u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4781574u,4781569u);r4=p;pc=t;goto out;}
L48f606:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4781574u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4781575u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4781584u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4781589u);
r1=LD(u32,4,(7893980u),4781594u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4781600u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4781601u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4781607u,4781602u);r4=p;pc=t;goto out;}
L48f627:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4781612u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48f63f;
L48f632:steps+=3;
r2=LD(u32,4,(32u+r4),4781618u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4781622u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4781628u,4781623u);r4=p;pc=t;goto out;}
L48f63c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48f63f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4781631u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4781635u);
ST(u32,4,(48u+r4),r3,4781643u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4781647u);
if(cf)goto L48f662;
L48f655:steps+=3;
r0=LD(u32,4,(60u+r4),4781653u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4781657u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4781663u,4781658u);r4=p;pc=t;goto out;}
L48f65f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48f662:steps+=9;
r0=LD(u32,4,(100u+r4),4781666u);
r1=LD(u32,4,(84u+r4),4781670u);
ST(u32,4,(0u+X->fs),r1,4781674u);
{u32 x=LD(u32,4,r4,4781681u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4781682u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4781683u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4781684u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4781688u);r4+=16;goto out;}
L48f67b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4781693u);
ST(u32,4,(0u+X->fs),r1,4781697u);
{u32 x=LD(u32,4,r4,4781704u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4781705u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4781706u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4781707u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4781711u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48f6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4781728u:goto L48f6a0;
case 4781743u:goto L48f6af;
case 4781744u:goto L48f6b0;
case 4781781u:goto L48f6d5;
case 4781788u:goto L48f6dc;
case 4781805u:goto L48f6ed;
case 4781824u:goto L48f700;
case 4781849u:goto L48f719;
case 4781851u:goto L48f71b;
case 4781888u:goto L48f740;
case 4781897u:goto L48f749;
case 4781914u:goto L48f75a;
case 4781952u:goto L48f780;
case 4781961u:goto L48f789;
case 4781974u:goto L48f796;
case 4782007u:goto L48f7b7;
case 4782018u:goto L48f7c2;
case 4782028u:goto L48f7cc;
case 4782031u:goto L48f7cf;
case 4782053u:goto L48f7e5;
case 4782063u:goto L48f7ef;
case 4782066u:goto L48f7f2;
case 4782091u:goto L48f80b;
default:goto out_flags;}
L48f6a0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4781728u);r4=p;}
{u32 x=7196603u,p=r4-4;ST(u32,4,p,x,4781730u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4781735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4781741u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4781745u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4781746u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4781747u);r4=p;}
r0=LD(u32,4,(7721152u),4781748u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4781755u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4781760u);
r7=LD(u32,4,(100u+r4),4781766u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4781772u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48f80b;
goto L48f6d5;
L48f6af:steps+=1;
X->fpc=4781743u;X->fault=2;goto fault;
L48f6b0:steps+=13;
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4781745u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4781746u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4781747u);r4=p;}
r0=LD(u32,4,(7721152u),4781748u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4781755u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4781760u);
r7=LD(u32,4,(100u+r4),4781766u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4781772u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48f80b;
L48f6d5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4781781u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4781788u,4781783u);r4=p;pc=t;goto out;}
L48f6dc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4781793u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4781799u);
if(zf)goto L48f719;
L48f6ed:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4781809u);
ST(u32,4,(20u+r4),r6,4781815u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4781824u,4781819u);r4=p;pc=t;goto out;}
L48f700:steps+=7;
r0=LD(u32,4,(104u+r4),4781824u);
r1=LD(u32,4,(108u+r4),4781828u);
ST(u32,4,(0u+r6),7340328u,4781832u);
ST(u32,4,(8u+r6),r0,4781838u);
ST(u32,4,(12u+r6),r1,4781841u);
ST(u32,4,(16u+r6),r3,4781844u);
goto L48f71b;
L48f719:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L48f71b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4781851u);
r0=7306000u;
ST(u32,4,(80u+r4),15u,4781864u);
ST(u32,4,(76u+r4),r3,4781872u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4781876u);
r2=(1u+r0);
goto L48f740;
L48f740:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4781888u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4781888u;goto out_flags;}goto L48f740;}
L48f749:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4781899u);r4=p;}
{u32 x=7306000u,p=r4-4;ST(u32,4,p,x,4781900u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4781914u,4781909u);r4=p;pc=t;goto out;}
L48f75a:steps+=8;
ST(u32,4,(92u+r4),1u,4781914u);
r1=LD(u32,4,(0u+r7),4781922u);
r0=r1;
ST(u32,4,(52u+r4),15u,4781926u);
ST(u32,4,(48u+r4),r3,4781934u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4781938u);
r7=(1u+r0);
r4=(0u+r4);
L48f780:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4781952u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4781952u;goto out_flags;}goto L48f780;}
L48f789:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4781963u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4781964u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4781974u,4781969u);r4=p;pc=t;goto out;}
L48f796:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4781974u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4781975u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4781984u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4781989u);
r1=LD(u32,4,(7893980u),4781994u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4782000u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4782001u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4782007u,4782002u);r4=p;pc=t;goto out;}
L48f7b7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4782012u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48f7cf;
L48f7c2:steps+=3;
r2=LD(u32,4,(32u+r4),4782018u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4782022u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4782028u,4782023u);r4=p;pc=t;goto out;}
L48f7cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48f7cf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4782031u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4782035u);
ST(u32,4,(48u+r4),r3,4782043u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4782047u);
if(cf)goto L48f7f2;
L48f7e5:steps+=3;
r0=LD(u32,4,(60u+r4),4782053u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4782057u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4782063u,4782058u);r4=p;pc=t;goto out;}
L48f7ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48f7f2:steps+=9;
r0=LD(u32,4,(100u+r4),4782066u);
r1=LD(u32,4,(84u+r4),4782070u);
ST(u32,4,(0u+X->fs),r1,4782074u);
{u32 x=LD(u32,4,r4,4782081u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4782082u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4782083u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4782084u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4782088u);r4+=16;goto out;}
L48f80b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4782093u);
ST(u32,4,(0u+X->fs),r1,4782097u);
{u32 x=LD(u32,4,r4,4782104u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4782105u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4782106u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4782107u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4782111u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48f830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4782128u:goto L48f830;
default:goto out_flags;}
L48f830:steps+=2;
{u32 x=r1,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=4775200u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48f840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4782144u:goto L48f840;
case 4782193u:goto L48f871;
case 4782310u:goto L48f8e6;
case 4782328u:goto L48f8f8;
case 4782335u:goto L48f8ff;
case 4782349u:goto L48f90d;
case 4782351u:goto L48f90f;
case 4782369u:goto L48f921;
case 4782398u:goto L48f93e;
case 4782448u:goto L48f970;
case 4782463u:goto L48f97f;
case 4782496u:goto L48f9a0;
case 4782525u:goto L48f9bd;
case 4782543u:goto L48f9cf;
case 4782553u:goto L48f9d9;
case 4782556u:goto L48f9dc;
case 4782574u:goto L48f9ee;
case 4782586u:goto L48f9fa;
case 4782603u:goto L48fa0b;
case 4782607u:goto L48fa0f;
case 4782619u:goto L48fa1b;
case 4782648u:goto L48fa38;
case 4782670u:goto L48fa4e;
case 4782686u:goto L48fa5e;
case 4782701u:goto L48fa6d;
case 4782703u:goto L48fa6f;
case 4782705u:goto L48fa71;
case 4782740u:goto L48fa94;
case 4782769u:goto L48fab1;
case 4782784u:goto L48fac0;
case 4782808u:goto L48fad8;
case 4782836u:goto L48faf4;
case 4782846u:goto L48fafe;
case 4782862u:goto L48fb0e;
case 4782880u:goto L48fb20;
case 4782882u:goto L48fb22;
case 4782884u:goto L48fb24;
case 4782919u:goto L48fb47;
case 4782948u:goto L48fb64;
case 4782963u:goto L48fb73;
case 4782997u:goto L48fb95;
case 4783021u:goto L48fbad;
case 4783035u:goto L48fbbb;
case 4783049u:goto L48fbc9;
default:goto out_flags;}
L48f840:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4782144u);r4=p;}
{u32 x=7210513u,p=r4-4;ST(u32,4,p,x,4782146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4782151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4782157u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4782161u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4782162u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4782163u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4782164u);r4=p;}
r0=LD(u32,4,(7721152u),4782165u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4782172u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4782177u);
r7=LD(u32,4,(68u+r4),4782183u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4782187u);r4=p;}
{u32 t=5262432u,p=r4-4;ST(u32,4,p,4782193u,4782188u);r4=p;pc=t;goto out;}
L48f871:steps+=18;
r1=LD(u32,4,(72u+r4),4782193u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(60u+r4),r3,4782199u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(76u+r4),4782203u)))<<0)&255u);
ST(u32,4,(136u+r7),7315980u,4782207u);
ST(u32,4,(140u+r7),7311460u,4782217u);
ST(u32,4,(144u+r7),7303820u,4782227u);
r5=(136u+r7);
{u32 x=260u,p=r4-4;ST(u32,4,p,x,4782243u);r4=p;}
ST(u32,4,(0u+r7),7340484u,4782248u);
ST(u32,4,(0u+r5),7340768u,4782254u);
ST(u32,4,(140u+r7),7340780u,4782261u);
ST(u32,4,(144u+r7),7340792u,4782271u);
ST(u8,1,(168u+r7),((r0>>0)&255u),4782281u);
ST(u32,4,(156u+r7),r1,4782287u);
ST(u8,1,(180u+r7),((r3>>0)&255u),4782293u);
ST(u8,1,(171u+r7),((r3>>0)&255u),4782299u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4782310u,4782305u);r4=p;pc=t;goto out;}
L48f8e6:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(76u+r4),r6,4782315u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(60u+r4),1u,4782321u);
if(zf)goto L48f90d;
L48f8f8:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4782328u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4782329u);r4=p;}
{u32 t=5304528u,p=r4-4;ST(u32,4,p,4782335u,4782330u);r4=p;pc=t;goto out;}
L48f8ff:steps+=3;
ST(u32,4,(0u+r6),7330700u,4782335u);
ST(u32,4,(256u+r6),r3,4782341u);
goto L48f90f;
L48f90d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L48f90f:steps+=5;
ST(u8,1,(60u+r4),((r3>>0)&255u),4782351u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4782355u);r4=p;}
r1=r7;
ST(u32,4,(148u+r7),r6,4782358u);
{u32 t=5252528u,p=r4-4;ST(u32,4,p,4782369u,4782364u);r4=p;pc=t;goto out;}
L48f921:steps+=9;
r0=LD(u32,4,(156u+r7),4782369u);
r2=LD(u32,4,(196u+r0),4782375u);
r0=LD(u32,4,(192u+r0),4782381u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4782387u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4782388u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4782389u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4782390u);r4=p;}
r1=r7;
{u32 t=5263680u,p=r4-4;ST(u32,4,p,4782398u,4782393u);r4=p;pc=t;goto out;}
L48f93e:steps+=14;
r2=LD(u32,4,(156u+r7),4782398u);
r0=LD(u32,4,(196u+r2),4782404u);
r1=LD(u32,4,(148u+r7),4782410u);
r6=LD(u32,4,(0u+r1),4782416u);
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=250u,p=r4-4;ST(u32,4,p,x,4782424u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=800u,p=r4-4;ST(u32,4,p,x,4782431u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4782438u);r4=p;}
r0=LD(u32,4,(160u+r6),4782439u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4782445u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4782448u,4782446u);r4=p;pc=t;goto out;}
L48f970:steps+=5;
r1=LD(u32,4,(148u+r7),4782448u);
r2=LD(u32,4,(0u+r1),4782454u);
r0=LD(u32,4,(124u+r2),4782456u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4782459u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4782463u,4782461u);r4=p;pc=t;goto out;}
L48f97f:steps+=8;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4782463u);r4=p;}
r6=15u;
{u32 x=7340336u,p=r4-4;ST(u32,4,p,x,4782470u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r6,4782479u);
ST(u32,4,(48u+r4),r3,4782483u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4782487u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4782496u,4782491u);r4=p;pc=t;goto out;}
L48f9a0:steps+=8;
ST(u8,1,(60u+r4),2u,4782496u);
r1=LD(u32,4,(7893224u),4782501u);
r1=LD(u32,4,(1588u+r1),4782507u);
r2=LD(u32,4,(0u+r1),4782513u);
r2=LD(u32,4,(60u+r2),4782515u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4782522u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4782525u,4782523u);r4=p;pc=t;goto out;}
L48f9bd:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(76u+r4),zf,4782527u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4782532u);
{u32 x=LD(u32,4,(44u+r4),4782536u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48f9dc;
L48f9cf:steps+=3;
r0=LD(u32,4,(24u+r4),4782543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4782547u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4782553u,4782548u);r4=p;pc=t;goto out;}
L48f9d9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48f9dc:steps+=5;
{u32 x=LD(u8,1,(76u+r4),4782556u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r6,4782560u);
ST(u32,4,(40u+r4),r3,4782564u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4782568u);
if(zf)goto L48f9fa;
L48f9ee:steps+=3;
r1=LD(u32,4,(7893224u),4782574u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4782580u);r4=p;}
{u32 t=5602656u,p=r4-4;ST(u32,4,p,4782586u,4782581u);r4=p;pc=t;goto out;}
L48f9fa:steps+=3;
r1=LD(u32,4,(7893224u),4782586u);
r1=LD(u32,4,(1588u+r1),4782592u);
{u32 t=4828048u,p=r4-4;ST(u32,4,p,4782603u,4782598u);r4=p;pc=t;goto out;}
L48fa0b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48fa1b;
L48fa0f:steps+=3;
r1=LD(u32,4,(7893224u),4782607u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4782613u);r4=p;}
{u32 t=5602656u,p=r4-4;ST(u32,4,p,4782619u,4782614u);r4=p;pc=t;goto out;}
L48fa1b:steps+=9;
r0=LD(u32,4,(156u+r7),4782619u);
r2=LD(u32,4,(196u+r0),4782625u);
r0=LD(u32,4,(192u+r0),4782631u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4782637u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4782638u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4782639u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4782640u);r4=p;}
r1=r7;
{u32 t=5263680u,p=r4-4;ST(u32,4,p,4782648u,4782643u);r4=p;pc=t;goto out;}
L48fa38:steps+=4;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4782648u);r4=p;}
ST(u32,4,(172u+r7),r3,4782653u);
ST(u32,4,(176u+r7),r3,4782659u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4782670u,4782665u);r4=p;pc=t;goto out;}
L48fa4e:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(76u+r4),r0,4782673u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(60u+r4),3u,4782679u);
if(zf)goto L48fa6f;
L48fa5e:steps+=5;
r1=(144u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4782692u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4782693u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4782701u,4782696u);r4=p;pc=t;goto out;}
L48fa6d:steps+=1;
goto L48fa71;
L48fa6f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48fa71:steps+=7;
ST(u8,1,(60u+r4),((r3>>0)&255u),4782705u);
ST(u32,4,(160u+r7),r0,4782709u);
r1=LD(u32,4,(7787336u),4782715u);
ST(u32,4,(176u+r0),r1,4782721u);
r6=LD(u32,4,(160u+r7),4782727u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4782740u,4782735u);r4=p;pc=t;goto out;}
L48fa94:steps+=7;
r5=LD(u32,4,(160u+r7),4782740u);
r2=LD(u32,4,(0u+r5),4782746u);
r1=LD(u32,4,(176u+r5),4782749u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4782755u);r4=p;}
r6=(24u+r4);
ST(u32,4,(80u+r4),r2,4782760u);
{u32 t=5149744u,p=r4-4;ST(u32,4,p,4782769u,4782764u);r4=p;pc=t;goto out;}
L48fab1:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4782769u);r4=p;}
r0=LD(u32,4,(80u+r4),4782770u);
r2=LD(u32,4,(156u+r0),4782774u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4782784u,4782782u);r4=p;pc=t;goto out;}
L48fac0:steps+=5;
r6=LD(u32,4,(160u+r7),4782784u);
r1=LD(u32,4,(176u+r6),4782790u);
r5=LD(u32,4,(0u+r6),4782796u);
{u32 x=448u,p=r4-4;ST(u32,4,p,x,4782798u);r4=p;}
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4782808u,4782803u);r4=p;pc=t;goto out;}
L48fad8:steps+=13;
r1=r0;
r0=LD(u32,4,(56u+r7),4782810u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r5),4782823u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4782831u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4782836u,4782834u);r4=p;pc=t;goto out;}
L48faf4:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4782836u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4782846u,4782841u);r4=p;pc=t;goto out;}
L48fafe:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(76u+r4),r0,4782849u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(60u+r4),4u,4782855u);
if(zf)goto L48fb22;
L48fb0e:steps+=5;
r1=(144u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4782868u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4782869u);r4=p;}
r1=1u;
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4782880u,4782875u);r4=p;pc=t;goto out;}
L48fb20:steps+=1;
goto L48fb24;
L48fb22:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48fb24:steps+=7;
ST(u8,1,(60u+r4),((r3>>0)&255u),4782884u);
ST(u32,4,(164u+r7),r0,4782888u);
r1=LD(u32,4,(7787052u),4782894u);
ST(u32,4,(176u+r0),r1,4782900u);
r6=LD(u32,4,(164u+r7),4782906u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4782919u,4782914u);r4=p;pc=t;goto out;}
L48fb47:steps+=7;
r5=LD(u32,4,(164u+r7),4782919u);
r2=LD(u32,4,(0u+r5),4782925u);
r1=LD(u32,4,(176u+r5),4782928u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4782934u);r4=p;}
r6=(24u+r4);
ST(u32,4,(80u+r4),r2,4782939u);
{u32 t=5149744u,p=r4-4;ST(u32,4,p,4782948u,4782943u);r4=p;pc=t;goto out;}
L48fb64:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4782948u);r4=p;}
r0=LD(u32,4,(80u+r4),4782949u);
r2=LD(u32,4,(156u+r0),4782953u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4782963u,4782961u);r4=p;pc=t;goto out;}
L48fb73:steps+=10;
r0=LD(u32,4,(56u+r7),4782963u);
r6=LD(u32,4,(164u+r7),4782966u);
r1=LD(u32,4,(176u+r6),4782972u);
r5=LD(u32,4,(0u+r6),4782978u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
{u32 x=448u,p=r4-4;ST(u32,4,p,x,4782985u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4782997u,4782992u);r4=p;pc=t;goto out;}
L48fb95:steps+=11;
r1=r3;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r5),4783006u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4783016u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4783021u,4783019u);r4=p;pc=t;goto out;}
L48fbad:steps+=4;
r0=LD(u32,4,(160u+r7),4783021u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4783027u);r4=p;}
r1=r7;
{u32 t=5252528u,p=r4-4;ST(u32,4,p,4783035u,4783030u);r4=p;pc=t;goto out;}
L48fbbb:steps+=4;
r1=LD(u32,4,(164u+r7),4783035u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4783041u);r4=p;}
r1=r7;
{u32 t=5252528u,p=r4-4;ST(u32,4,p,4783049u,4783044u);r4=p;pc=t;goto out;}
L48fbc9:steps+=10;
r0=r7;
r1=LD(u32,4,(52u+r4),4783051u);
ST(u32,4,(0u+X->fs),r1,4783055u);
{u32 x=LD(u32,4,r4,4783062u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4783063u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4783064u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4783065u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4783066u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4783070u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48fbf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4783088u:goto L48fbf0;
case 4783096u:goto L48fbf8;
case 4783103u:goto L48fbff;
case 4783109u:goto L48fc05;
case 4783112u:goto L48fc08;
default:goto out_flags;}
L48fbf0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4783088u);r4=p;}
r6=r1;
{u32 t=4783120u,p=r4-4;ST(u32,4,p,4783096u,4783091u);r4=p;pc=t;goto out;}
L48fbf8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4783096u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48fc08;
L48fbff:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4783103u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4783109u,4783104u);r4=p;pc=t;goto out;}
L48fc05:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48fc08:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4783114u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4783115u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48fc10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4783120u:goto L48fc10;
case 4783213u:goto L48fc6d;
case 4783220u:goto L48fc74;
default:goto out_flags;}
L48fc10:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4783120u);r4=p;}
{u32 x=7063304u,p=r4-4;ST(u32,4,p,x,4783122u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4783127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4783133u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4783134u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4783135u);r4=p;}
r0=LD(u32,4,(7721152u),4783136u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4783143u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4783148u);
r6=r1;
ST(u32,4,(8u+r4),r6,4783156u);
ST(u32,4,(0u+r6),7340484u,4783160u);
ST(u32,4,(136u+r6),7340768u,4783166u);
ST(u32,4,(140u+r6),7340780u,4783176u);
ST(u32,4,(144u+r6),7340792u,4783186u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4783196u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4783198u);r4=p;}
ST(u32,4,(28u+r4),0u,4783200u);
{u32 t=5252320u,p=r4-4;ST(u32,4,p,4783213u,4783208u);r4=p;pc=t;goto out;}
L48fc6d:steps+=2;
r1=r6;
{u32 t=5262608u,p=r4-4;ST(u32,4,p,4783220u,4783215u);r4=p;pc=t;goto out;}
L48fc74:steps+=6;
r1=LD(u32,4,(12u+r4),4783220u);
ST(u32,4,(0u+X->fs),r1,4783224u);
{u32 x=LD(u32,4,r4,4783231u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4783232u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4783236u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48fc90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4783248u:goto L48fc90;
case 4783256u:goto L48fc98;
case 4783272u:goto L48fca8;
case 4783281u:goto L48fcb1;
case 4783290u:goto L48fcba;
case 4783297u:goto L48fcc1;
case 4783299u:goto L48fcc3;
case 4783308u:goto L48fccc;
case 4783317u:goto L48fcd5;
case 4783332u:goto L48fce4;
case 4783350u:goto L48fcf6;
case 4783365u:goto L48fd05;
case 4783383u:goto L48fd17;
case 4783398u:goto L48fd26;
case 4783409u:goto L48fd31;
case 4783423u:goto L48fd3f;
default:goto out_flags;}
L48fc90:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4783248u);r4=p;}
r6=r1;
{u32 t=5264032u,p=r4-4;ST(u32,4,p,4783256u,4783251u);r4=p;pc=t;goto out;}
L48fc98:steps+=4;
r0=LD(u32,4,(156u+r6),4783256u);
r0=LD(u32,4,(2148u+r0),4783262u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48fccc;
L48fca8:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4783272u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48fcc1;
L48fcb1:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4783281u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48fcc1;
L48fcba:steps+=2;
r0=1u;
goto L48fcc3;
L48fcc1:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48fcc3:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48fd3f;
L48fccc:steps+=2;
{u32 x=LD(u8,1,(171u+r6),4783308u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48fd3f;
L48fcd5:steps+=5;
r1=LD(u32,4,(148u+r6),4783317u);
r0=LD(u32,4,(0u+r1),4783323u);
r2=LD(u32,4,(124u+r0),4783325u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4783328u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4783332u,4783330u);r4=p;pc=t;goto out;}
L48fce4:steps+=5;
r1=LD(u32,4,(160u+r6),4783332u);
r0=LD(u32,4,(0u+r1),4783338u);
r2=LD(u32,4,(148u+r0),4783340u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4783346u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4783350u,4783348u);r4=p;pc=t;goto out;}
L48fcf6:steps+=5;
r1=LD(u32,4,(160u+r6),4783350u);
r0=LD(u32,4,(0u+r1),4783356u);
r2=LD(u32,4,(124u+r0),4783358u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4783361u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4783365u,4783363u);r4=p;pc=t;goto out;}
L48fd05:steps+=5;
r1=LD(u32,4,(164u+r6),4783365u);
r0=LD(u32,4,(0u+r1),4783371u);
r2=LD(u32,4,(148u+r0),4783373u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4783379u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4783383u,4783381u);r4=p;pc=t;goto out;}
L48fd17:steps+=5;
r1=LD(u32,4,(164u+r6),4783383u);
r0=LD(u32,4,(0u+r1),4783389u);
r2=LD(u32,4,(124u+r0),4783391u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4783394u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4783398u,4783396u);r4=p;pc=t;goto out;}
L48fd26:steps+=2;
r1=LD(u32,4,(148u+r6),4783398u);
{u32 t=5306480u,p=r4-4;ST(u32,4,p,4783409u,4783404u);r4=p;pc=t;goto out;}
L48fd31:steps+=2;
ST(u8,1,(171u+r6),1u,4783409u);
ST(u8,1,(170u+r6),0u,4783416u);
L48fd3f:steps+=5;
r0=LD(u32,4,(0u+r6),4783423u);
r2=LD(u32,4,(68u+r0),4783425u);
r1=r6;
{u32 x=LD(u32,4,r4,4783430u);r4+=4;r6=x;}
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f48fd50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4783440u:goto L48fd50;
case 4783501u:goto L48fd8d;
case 4783520u:goto L48fda0;
case 4783535u:goto L48fdaf;
case 4783564u:goto L48fdcc;
case 4783577u:goto L48fdd9;
case 4783597u:goto L48fded;
case 4783604u:goto L48fdf4;
case 4783636u:goto L48fe14;
case 4783702u:goto L48fe56;
case 4783717u:goto L48fe65;
case 4783727u:goto L48fe6f;
case 4783730u:goto L48fe72;
case 4783743u:goto L48fe7f;
case 4783762u:goto L48fe92;
case 4783769u:goto L48fe99;
case 4783801u:goto L48feb9;
case 4783867u:goto L48fefb;
case 4783882u:goto L48ff0a;
case 4783892u:goto L48ff14;
case 4783895u:goto L48ff17;
case 4783916u:goto L48ff2c;
case 4783929u:goto L48ff39;
case 4783948u:goto L48ff4c;
case 4783955u:goto L48ff53;
case 4783987u:goto L48ff73;
case 4784056u:goto L48ffb8;
case 4784067u:goto L48ffc3;
case 4784076u:goto L48ffcc;
case 4784085u:goto L48ffd5;
case 4784098u:goto L48ffe2;
case 4784117u:goto L48fff5;
case 4784124u:goto L48fffc;
case 4784156u:goto L49001c;
case 4784225u:goto L490061;
case 4784232u:goto L490068;
case 4784236u:goto L49006c;
case 4784237u:goto L49006d;
case 4784242u:goto L490072;
case 4784245u:goto L490075;
default:goto out_flags;}
L48fd50:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4783440u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4783446u);r4=p;}
{u32 x=7128784u,p=r4-4;ST(u32,4,p,x,4783448u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4783453u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4783459u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4783463u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4783464u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4783465u);r4=p;}
r0=LD(u32,4,(7721152u),4783466u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4783473u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,4783478u);
r7=r1;
r6=LD(u32,4,(8u+r5),4783486u);
r0=7894496u;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4783501u,4783496u);r4=p;pc=t;goto out;}
L48fd8d:steps+=8;
r0=LD(u32,4,(60u+r7),4783501u);
r1=LD(u32,4,(56u+r7),4783504u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4783507u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4783508u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4783509u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4783511u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4783520u,4783515u);r4=p;pc=t;goto out;}
L48fda0:steps+=4;
r3=LD(u32,4,(7787552u),4783520u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4783526u);r4=p;}
r0=r3;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4783535u,4783530u);r4=p;pc=t;goto out;}
L48fdaf:steps+=10;
r2=LD(u32,4,(156u+r7),4783535u);
r1=LD(u32,4,(192u+r2),4783541u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4783556u);r4=p;}
r0=r6;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4783564u,4783559u);r4=p;pc=t;goto out;}
L48fdcc:steps+=3;
r1=LD(u32,4,(7786296u),4783564u);
r0=r6;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4783577u,4783572u);r4=p;pc=t;goto out;}
L48fdd9:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4783579u);r4=p;}
r2=(113u+r3);
r1=255u;
r0=(24u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4783597u,4783592u);r4=p;pc=t;goto out;}
L48fded:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4783604u,4783599u);r4=p;pc=t;goto out;}
L48fdf4:steps+=7;
{u32 x=62u,p=r4-4;ST(u32,4,p,x,4783604u);r4=p;}
{u32 x=7340352u,p=r4-4;ST(u32,4,p,x,4783606u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,4783615u);
ST(u32,4,(64u+r4),r3,4783623u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4783627u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4783636u,4783631u);r4=p;pc=t;goto out;}
L48fe14:steps+=19;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4783636u);r4=p;}
ST(u32,4,(108u+r4),r3,4783637u);
r2=LD(u32,4,(156u+r7),4783641u);
r0=LD(u32,4,(192u+r2),4783647u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4783653u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4783655u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4783656u);r4=p;}
ST(u32,4,(44u+r4),r0,4783657u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4783661u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4783667u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4783672u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
ST(u32,4,(48u+r4),r3,4783677u);
ST(u32,4,(52u+r4),120u,4783681u);
ST(u32,4,(60u+r4),40u,4783689u);
{u32 t=5147728u,p=r4-4;ST(u32,4,p,4783702u,4783697u);r4=p;pc=t;goto out;}
L48fe56:steps+=3;
ST(u32,4,(104u+r4),4294967295u,4783702u);
{u32 x=LD(u32,4,(60u+r4),4783710u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48fe72;
L48fe65:steps+=3;
r2=LD(u32,4,(40u+r4),4783717u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4783721u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4783727u,4783722u);r4=p;pc=t;goto out;}
L48fe6f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48fe72:steps+=3;
r1=LD(u32,4,(7786296u),4783730u);
r0=r6;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4783743u,4783738u);r4=p;pc=t;goto out;}
L48fe7f:steps+=5;
r2=151u;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4783748u);r4=p;}
r1=(4294967172u+r2);
r0=(24u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4783762u,4783757u);r4=p;pc=t;goto out;}
L48fe92:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4783769u,4783764u);r4=p;pc=t;goto out;}
L48fe99:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4783769u);r4=p;}
{u32 x=7340416u,p=r4-4;ST(u32,4,p,x,4783771u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,4783780u);
ST(u32,4,(64u+r4),r3,4783788u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4783792u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4783801u,4783796u);r4=p;pc=t;goto out;}
L48feb9:steps+=17;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4783801u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4783802u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4783804u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4783805u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4783806u);r4=p;}
r0=(56u+r4);
ST(u32,4,(124u+r4),1u,4783812u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4783820u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4783825u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
ST(u32,4,(48u+r4),89u,4783830u);
ST(u32,4,(52u+r4),500u,4783838u);
ST(u32,4,(56u+r4),222u,4783846u);
ST(u32,4,(60u+r4),25u,4783854u);
{u32 t=5147728u,p=r4-4;ST(u32,4,p,4783867u,4783862u);r4=p;pc=t;goto out;}
L48fefb:steps+=3;
ST(u32,4,(104u+r4),4294967295u,4783867u);
{u32 x=LD(u32,4,(60u+r4),4783875u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48ff17;
L48ff0a:steps+=3;
r2=LD(u32,4,(40u+r4),4783882u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4783886u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4783892u,4783887u);r4=p;pc=t;goto out;}
L48ff14:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48ff17:steps+=4;
r0=LD(u32,4,(156u+r7),4783895u);
r0=LD(u32,4,(2492u+r0),4783901u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48ffcc;
L48ff2c:steps+=3;
r1=LD(u32,4,(7786296u),4783916u);
r0=r6;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4783929u,4783924u);r4=p;pc=t;goto out;}
L48ff39:steps+=5;
r2=86u;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4783934u);r4=p;}
r1=(49u+r2);
r0=(24u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4783948u,4783943u);r4=p;pc=t;goto out;}
L48ff4c:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4783955u,4783950u);r4=p;pc=t;goto out;}
L48ff53:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4783955u);r4=p;}
{u32 x=7340440u,p=r4-4;ST(u32,4,p,x,4783957u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,4783966u);
ST(u32,4,(64u+r4),r3,4783974u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4783978u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4783987u,4783982u);r4=p;pc=t;goto out;}
L48ff73:steps+=17;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4783987u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4783988u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4783990u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4783991u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4783992u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4783998u);r4=p;}
ST(u32,4,(128u+r4),2u,4783999u);
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4784014u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
ST(u32,4,(48u+r4),488u,4784019u);
ST(u32,4,(52u+r4),500u,4784027u);
ST(u32,4,(56u+r4),222u,4784035u);
ST(u32,4,(60u+r4),25u,4784043u);
{u32 t=5147728u,p=r4-4;ST(u32,4,p,4784056u,4784051u);r4=p;pc=t;goto out;}
L48ffb8:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4784056u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L490075;
L48ffc3:steps+=2;
r0=LD(u32,4,(40u+r4),4784067u);
goto L49006c;
L48ffcc:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L490075;
L48ffd5:steps+=3;
r1=LD(u32,4,(7786296u),4784085u);
r0=r6;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4784098u,4784093u);r4=p;pc=t;goto out;}
L48ffe2:steps+=5;
r2=86u;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4784103u);r4=p;}
r1=(49u+r2);
r0=(24u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4784117u,4784112u);r4=p;pc=t;goto out;}
L48fff5:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4784124u,4784119u);r4=p;pc=t;goto out;}
L48fffc:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4784124u);r4=p;}
{u32 x=7340460u,p=r4-4;ST(u32,4,p,x,4784126u);r4=p;}
r1=(72u+r4);
ST(u32,4,(96u+r4),15u,4784135u);
ST(u32,4,(92u+r4),r3,4784143u);
ST(u8,1,(76u+r4),((r3>>0)&255u),4784147u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4784156u,4784151u);r4=p;pc=t;goto out;}
L49001c:steps+=17;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4784156u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4784157u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4784159u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4784160u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4784161u);r4=p;}
r1=(84u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4784167u);r4=p;}
ST(u32,4,(128u+r4),3u,4784168u);
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4784183u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
ST(u32,4,(48u+r4),488u,4784188u);
ST(u32,4,(52u+r4),500u,4784196u);
ST(u32,4,(56u+r4),222u,4784204u);
ST(u32,4,(60u+r4),25u,4784212u);
{u32 t=5147728u,p=r4-4;ST(u32,4,p,4784225u,4784220u);r4=p;pc=t;goto out;}
L490061:steps+=2;
{u32 x=LD(u32,4,(88u+r4),4784225u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L490075;
L490068:steps+=1;
r0=LD(u32,4,(68u+r4),4784232u);
L49006c:steps+=1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4784236u);r4=p;}
L49006d:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4784242u,4784237u);r4=p;pc=t;goto out;}
L490072:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L490075:steps+=9;
r1=LD(u32,4,(96u+r4),4784245u);
ST(u32,4,(0u+X->fs),r1,4784249u);
{u32 x=LD(u32,4,r4,4784256u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4784257u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4784258u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4784259u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4784262u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4784263u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f490090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4784272u:goto L490090;
case 4784295u:goto L4900a7;
case 4784299u:goto L4900ab;
case 4784317u:goto L4900bd;
case 4784330u:goto L4900ca;
case 4784343u:goto L4900d7;
case 4784352u:goto L4900e0;
case 4784361u:goto L4900e9;
case 4784368u:goto L4900f0;
case 4784374u:goto L4900f6;
case 4784376u:goto L4900f8;
case 4784389u:goto L490105;
case 4784398u:goto L49010e;
case 4784414u:goto L49011e;
case 4784422u:goto L490126;
case 4784439u:goto L490137;
case 4784449u:goto L490141;
case 4784460u:goto L49014c;
case 4784470u:goto L490156;
case 4784474u:goto L49015a;
case 4784488u:goto L490168;
case 4784500u:goto L490174;
case 4784517u:goto L490185;
case 4784522u:goto L49018a;
case 4784527u:goto L49018f;
case 4784532u:goto L490194;
case 4784546u:goto L4901a2;
case 4784558u:goto L4901ae;
case 4784578u:goto L4901c2;
case 4784583u:goto L4901c7;
case 4784588u:goto L4901cc;
case 4784600u:goto L4901d8;
case 4784622u:goto L4901ee;
case 4784636u:goto L4901fc;
default:goto out_flags;}
L490090:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4784272u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4784273u);r4=p;}
r7=r1;
r0=LD(u32,4,(12u+r7),4784276u);
r6=LD(u32,4,(2468u+r0),4784279u);
r1=LD(u32,4,(4u+r6),4784285u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4784288u);r4=p;}
{u32 t=LD(u32,4,(7230568u),4784289u),p=r4-4;ST(u32,4,p,4784295u,4784289u);r4=p;pc=t;goto out;}
L4900a7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4900f0;
L4900ab:steps+=7;
r2=LD(u32,4,(44u+r6),4784299u);
r0=LD(u32,4,(4u+r6),4784302u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4784305u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4784307u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4784309u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4784310u);r4=p;}
{u32 t=LD(u32,4,(7230484u),4784311u),p=r4-4;ST(u32,4,p,4784317u,4784311u);r4=p;pc=t;goto out;}
L4900bd:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4901fc;
L4900ca:steps+=4;
r1=LD(u32,4,(12u+r7),4784330u);
r0=LD(u32,4,(2148u+r1),4784333u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L490105;
L4900d7:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4784343u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4900f6;
L4900e0:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4784352u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4900f6;
L4900e9:steps+=2;
r0=1u;
goto L4900f8;
L4900f0:steps+=2;
ST(u8,1,(16u+r6),0u,4784368u);
{if(steps>=X->end){pc=4784330u;goto out_flags;}goto L4900ca;}
L4900f6:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4900f8:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4901fc;
L490105:steps+=2;
{u32 x=LD(u32,4,(2432u+r1),4784389u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L490126;
L49010e:steps+=4;
r1=LD(u32,4,(2432u+r1),4784398u);
r2=LD(u32,4,(0u+r1),4784404u);
r0=LD(u32,4,(368u+r2),4784406u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4784414u,4784412u);r4=p;pc=t;goto out;}
L49011e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4901fc;
L490126:steps+=5;
r0=LD(u32,4,(20u+r7),4784422u);
r2=LD(u32,4,(136u+r0),4784425u);
r6=LD(u32,4,(12u+r4),4784431u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L490141;
L490137:steps+=2;
{u32 x=LD(u8,1,(72u+r0),4784439u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4901fc;
L490141:steps+=3;
r1=LD(u32,4,(16u+r7),4784449u);
{u32 x=r6,y=(LD(u32,4,(136u+r1),4784452u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L490156;
L49014c:steps+=2;
{u32 x=LD(u8,1,(72u+r1),4784460u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4901fc;
L490156:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L490194;
L49015a:steps+=5;
r2=LD(u32,4,(0u+r0),4784474u);
r1=r0;
r0=LD(u32,4,(148u+r2),4784478u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4784484u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4784488u,4784486u);r4=p;pc=t;goto out;}
L490168:steps+=3;
r6=LD(u32,4,(12u+r7),4784488u);
{u32 x=LD(u32,4,(2492u+r6),4784491u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49018a;
L490174:steps+=4;
ST(u8,1,(36u+r7),1u,4784500u);
r0=LD(u32,4,(2468u+r6),4784504u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4784510u);r4=p;}
{u32 t=4682208u,p=r4-4;ST(u32,4,p,4784517u,4784512u);r4=p;pc=t;goto out;}
L490185:steps+=3;
{u32 x=LD(u32,4,r4,4784517u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4784518u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4784519u);r4+=8;goto out;}
L49018a:steps+=1;
{u32 t=4487888u,p=r4-4;ST(u32,4,p,4784527u,4784522u);r4=p;pc=t;goto out;}
L49018f:steps+=3;
{u32 x=LD(u32,4,r4,4784527u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4784528u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4784529u);r4+=8;goto out;}
L490194:steps+=4;
r2=LD(u32,4,(12u+r7),4784532u);
r0=LD(u32,4,(2492u+r2),4784535u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4901c7;
L4901a2:steps+=4;
r0=LD(u32,4,(0u+r1),4784546u);
r2=LD(u32,4,(148u+r0),4784548u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4784554u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4784558u,4784556u);r4=p;pc=t;goto out;}
L4901ae:steps+=5;
r0=LD(u32,4,(12u+r7),4784558u);
ST(u8,1,(36u+r7),1u,4784561u);
r0=LD(u32,4,(2468u+r0),4784565u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4784571u);r4=p;}
{u32 t=4682208u,p=r4-4;ST(u32,4,p,4784578u,4784573u);r4=p;pc=t;goto out;}
L4901c2:steps+=3;
{u32 x=LD(u32,4,r4,4784578u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4784579u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4784580u);r4+=8;goto out;}
L4901c7:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4901fc;
L4901cc:steps+=4;
r2=LD(u32,4,(0u+r1),4784588u);
r0=LD(u32,4,(148u+r2),4784590u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4784596u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4784600u,4784598u);r4=p;pc=t;goto out;}
L4901d8:steps+=6;
r1=LD(u32,4,(12u+r7),4784600u);
ST(u8,1,(36u+r7),1u,4784603u);
r2=LD(u32,4,(848u+r1),4784607u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4784613u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4784615u);r4=p;}
{u32 t=LD(u32,4,(7230264u),4784616u),p=r4-4;ST(u32,4,p,4784622u,4784616u);r4=p;pc=t;goto out;}
L4901ee:steps+=3;
r0=LD(u32,4,(12u+r7),4784622u);
r0=LD(u32,4,(2468u+r0),4784625u);
{u32 t=4682368u,p=r4-4;ST(u32,4,p,4784636u,4784631u);r4=p;pc=t;goto out;}
L4901fc:steps+=3;
{u32 x=LD(u32,4,r4,4784636u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4784637u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4784638u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f490210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4784656u:goto L490210;
case 4784672u:goto L490220;
case 4784681u:goto L490229;
case 4784690u:goto L490232;
case 4784697u:goto L490239;
case 4784699u:goto L49023b;
case 4784708u:goto L490244;
case 4784717u:goto L49024d;
case 4784733u:goto L49025d;
case 4784737u:goto L490261;
case 4784754u:goto L490272;
case 4784759u:goto L490277;
case 4784770u:goto L490282;
case 4784775u:goto L490287;
case 4784799u:goto L49029f;
default:goto out_flags;}
L490210:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4784656u);r4=p;}
r6=r1;
r1=LD(u32,4,(12u+r6),4784659u);
r0=LD(u32,4,(2148u+r1),4784662u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L490244;
L490220:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4784672u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L490239;
L490229:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4784681u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L490239;
L490232:steps+=2;
r0=1u;
goto L49023b;
L490239:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L49023b:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49029f;
L490244:steps+=2;
{u32 x=LD(u32,4,(2432u+r1),4784708u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L490261;
L49024d:steps+=4;
r1=LD(u32,4,(2432u+r1),4784717u);
r0=LD(u32,4,(0u+r1),4784723u);
r2=LD(u32,4,(368u+r0),4784725u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4784733u,4784731u);r4=p;pc=t;goto out;}
L49025d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49029f;
L490261:steps+=5;
r0=LD(u32,4,(20u+r6),4784737u);
r1=LD(u32,4,(8u+r4),4784740u);
{u32 x=r1,y=(LD(u32,4,(136u+r0),4784744u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(16u))<<0)&255u);
if(!zf)goto L490277;
L490272:steps+=2;
{u32 x=LD(u8,1,(72u+r0),4784754u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49029f;
L490277:steps+=3;
r0=LD(u32,4,(16u+r6),4784759u);
{u32 x=r1,y=(LD(u32,4,(136u+r0),4784762u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L490287;
L490282:steps+=2;
{u32 x=LD(u8,1,(72u+r0),4784770u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49029f;
L490287:steps+=7;
r1=LD(u32,4,(12u+r6),4784775u);
r0=LD(u32,4,(0u+r1),4784778u);
r2=LD(u32,4,(7786840u),4784780u);
{u32 x=LD(u32,4,r4,4784786u);r4+=4;r6=x;}
ST(u32,4,(4u+r4),r2,4784787u);
r0=LD(u32,4,(216u+r0),4784791u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L49029f:steps+=2;
{u32 x=LD(u32,4,r4,4784799u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4784800u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4902b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4784816u:goto L4902b0;
case 4784874u:goto L4902ea;
case 4784885u:goto L4902f5;
case 4784892u:goto L4902fc;
case 4784902u:goto L490306;
case 4784905u:goto L490309;
default:goto out_flags;}
L4902b0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4784816u);r4=p;}
{u32 x=7100264u,p=r4-4;ST(u32,4,p,x,4784818u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4784823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4784829u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4784830u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4784831u);r4=p;}
r0=LD(u32,4,(7721152u),4784832u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4784839u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4784844u);
r0=(28u+r4);
ST(u32,4,(20u+r4),0u,4784854u);
r6=LD(u32,4,(148u+r7),4784862u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4784868u);r4=p;}
{u32 t=5306032u,p=r4-4;ST(u32,4,p,4784874u,4784869u);r4=p;pc=t;goto out;}
L4902ea:steps+=2;
r0=LD(u32,4,(148u+r7),4784874u);
{u32 t=5306400u,p=r4-4;ST(u32,4,p,4784885u,4784880u);r4=p;pc=t;goto out;}
L4902f5:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4784885u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L490309;
L4902fc:steps+=3;
r1=LD(u32,4,(32u+r4),4784892u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4784896u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4784902u,4784897u);r4=p;pc=t;goto out;}
L490306:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L490309:steps+=6;
r1=LD(u32,4,(12u+r4),4784905u);
ST(u32,4,(0u+X->fs),r1,4784909u);
{u32 x=LD(u32,4,r4,4784916u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4784917u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4784921u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f490320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4784928u:goto L490320;
case 4784981u:goto L490355;
case 4784999u:goto L490367;
case 4785047u:goto L490397;
case 4785060u:goto L4903a4;
case 4785062u:goto L4903a6;
case 4785070u:goto L4903ae;
case 4785072u:goto L4903b0;
case 4785079u:goto L4903b7;
case 4785104u:goto L4903d0;
case 4785113u:goto L4903d9;
case 4785126u:goto L4903e6;
case 4785149u:goto L4903fd;
case 4785166u:goto L49040e;
case 4785176u:goto L490418;
case 4785179u:goto L49041b;
case 4785190u:goto L490426;
case 4785216u:goto L490440;
case 4785225u:goto L490449;
case 4785238u:goto L490456;
case 4785265u:goto L490471;
case 4785272u:goto L490478;
case 4785282u:goto L490482;
case 4785285u:goto L490485;
case 4785299u:goto L490493;
case 4785307u:goto L49049b;
case 4785312u:goto L4904a0;
case 4785320u:goto L4904a8;
case 4785344u:goto L4904c0;
case 4785348u:goto L4904c4;
case 4785353u:goto L4904c9;
case 4785358u:goto L4904ce;
case 4785363u:goto L4904d3;
case 4785392u:goto L4904f0;
case 4785398u:goto L4904f6;
default:goto out_flags;}
L490320:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4784928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4784934u);r4=p;}
{u32 x=7117374u,p=r4-4;ST(u32,4,p,x,4784936u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4784941u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4784947u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4784951u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4784952u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4784953u);r4=p;}
r0=LD(u32,4,(7721152u),4784954u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4784961u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4784966u);
{u32 x=LD(u8,1,(8198072u),4784972u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4903a4;
L490355:steps+=4;
{u32 x=LD(u32,4,(8198072u),4784981u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8198072u),z,4784981u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(96u+r4),r3,4784990u);
{u32 t=6642192u,p=r4-4;ST(u32,4,p,4784999u,4784994u);r4=p;pc=t;goto out;}
L490367:steps+=11;
ST(u32,4,(8197932u),r0,4784999u);
ST(u8,1,(45u+r0),1u,4785004u);
r0=LD(u32,4,(8197932u),4785008u);
ST(u32,4,(4u+r0),r0,4785013u);
r0=LD(u32,4,(8197932u),4785016u);
ST(u32,4,(0u+r0),r0,4785021u);
r0=LD(u32,4,(8197932u),4785023u);
ST(u32,4,(8u+r0),r0,4785028u);
{u32 x=7225648u,p=r4-4;ST(u32,4,p,x,4785031u);r4=p;}
ST(u32,4,(8197936u),r3,4785036u);
{u32 t=6898043u,p=r4-4;ST(u32,4,p,4785047u,4785042u);r4=p;pc=t;goto out;}
L490397:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(96u+r4),4294967295u,4785050u);
goto L4903a6;
L4903a4:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4903a6:steps+=2;
{u32 x=LD(u32,4,(8197936u),4785062u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L490426;
L4903ae:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4903b0:steps+=2;
r0=r7;
{u32 t=4828688u,p=r4-4;ST(u32,4,p,4785079u,4785074u);r4=p;pc=t;goto out;}
L4903b7:steps+=6;
r1=r0;
ST(u32,4,(52u+r4),15u,4785081u);
ST(u32,4,(48u+r4),r3,4785089u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4785093u);
r6=(1u+r1);
r4=(0u+r4);
L4903d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4785104u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4785104u;goto out_flags;}goto L4903d0;}
L4903d9:steps+=5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4785115u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4785116u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4785126u,4785121u);r4=p;pc=t;goto out;}
L4903e6:steps+=5;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4785130u);r4=p;}
r1=8197928u;
ST(u32,4,(100u+r4),1u,4785136u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4785149u,4785144u);r4=p;pc=t;goto out;}
L4903fd:steps+=4;
ST(u32,4,(0u+r0),r7,4785149u);
ST(u32,4,(96u+r4),4294967295u,4785151u);
{u32 x=LD(u32,4,(52u+r4),4785159u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49041b;
L49040e:steps+=3;
r1=LD(u32,4,(32u+r4),4785166u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4785170u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4785176u,4785171u);r4=p;pc=t;goto out;}
L490418:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49041b:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(550u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4785072u;goto out_flags;}goto L4903b0;}
L490426:steps+=7;
r2=LD(u32,4,(8u+r5),4785190u);
r0=r2;
ST(u32,4,(80u+r4),15u,4785195u);
ST(u32,4,(76u+r4),r3,4785203u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4785207u);
r6=(1u+r0);
r7=r7;
L490440:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4785216u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4785216u;goto out_flags;}goto L490440;}
L490449:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4785227u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4785228u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4785238u,4785233u);r4=p;pc=t;goto out;}
L490456:steps+=6;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4785242u);r4=p;}
r3=(60u+r4);
r7=8197928u;
ST(u32,4,(100u+r4),2u,4785252u);
{u32 t=4933184u,p=r4-4;ST(u32,4,p,4785265u,4785260u);r4=p;pc=t;goto out;}
L490471:steps+=2;
{u32 x=LD(u32,4,(80u+r4),4785265u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L490485;
L490478:steps+=3;
r0=LD(u32,4,(60u+r4),4785272u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4785276u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4785282u,4785277u);r4=p;pc=t;goto out;}
L490482:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L490485:steps+=4;
r6=LD(u32,4,(20u+r4),4785285u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8197932u),4785291u);
if(zf)goto L49049b;
L490493:steps+=2;
{u32 x=r6,y=(8197928u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4904a0;
L49049b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4785312u,4785307u);r4=p;pc=t;goto out;}
L4904a0:steps+=3;
r7=LD(u32,4,(24u+r4),4785312u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4904c0;
L4904a8:steps+=10;
r0=550u;
r1=LD(u32,4,(88u+r4),4785325u);
ST(u32,4,(0u+X->fs),r1,4785329u);
{u32 x=LD(u32,4,r4,4785336u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4785337u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4785338u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4785339u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4785342u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4785343u);r4+=4;goto out;}
L4904c0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4904c9;
L4904c4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4785353u,4785348u);r4=p;pc=t;goto out;}
L4904c9:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4785353u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4904d3;
L4904ce:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4785363u,4785358u);r4=p;pc=t;goto out;}
L4904d3:steps+=10;
r0=LD(u32,4,(40u+r7),4785363u);
r1=LD(u32,4,(88u+r4),4785366u);
ST(u32,4,(0u+X->fs),r1,4785370u);
{u32 x=LD(u32,4,r4,4785377u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4785378u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4785379u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4785380u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4785383u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4785384u);r4+=4;goto out;}
L4904f0:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4785392u);r4=p;}
{u32 t=4834496u,p=r4-4;ST(u32,4,p,4785398u,4785393u);r4=p;pc=t;goto out;}
L4904f6:steps+=2;
{u32 x=LD(u32,4,r4,4785398u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4785399u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f490500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4785408u:goto L490500;
case 4785441u:goto L490521;
case 4785506u:goto L490562;
case 4785530u:goto L49057a;
case 4785537u:goto L490581;
case 4785553u:goto L490591;
case 4785562u:goto L49059a;
case 4785571u:goto L4905a3;
case 4785574u:goto L4905a6;
case 4785612u:goto L4905cc;
case 4785636u:goto L4905e4;
case 4785643u:goto L4905eb;
case 4785659u:goto L4905fb;
case 4785668u:goto L490604;
case 4785677u:goto L49060d;
case 4785680u:goto L490610;
case 4785718u:goto L490636;
case 4785742u:goto L49064e;
case 4785749u:goto L490655;
case 4785765u:goto L490665;
case 4785774u:goto L49066e;
case 4785783u:goto L490677;
case 4785786u:goto L49067a;
case 4785812u:goto L490694;
case 4785836u:goto L4906ac;
case 4785843u:goto L4906b3;
case 4785859u:goto L4906c3;
case 4785868u:goto L4906cc;
case 4785877u:goto L4906d5;
case 4785880u:goto L4906d8;
case 4785909u:goto L4906f5;
case 4785936u:goto L490710;
case 4785943u:goto L490717;
case 4785959u:goto L490727;
case 4785971u:goto L490733;
case 4785983u:goto L49073f;
case 4785986u:goto L490742;
case 4786024u:goto L490768;
case 4786051u:goto L490783;
case 4786058u:goto L49078a;
case 4786074u:goto L49079a;
case 4786086u:goto L4907a6;
case 4786098u:goto L4907b2;
case 4786101u:goto L4907b5;
case 4786139u:goto L4907db;
case 4786166u:goto L4907f6;
case 4786173u:goto L4907fd;
case 4786189u:goto L49080d;
case 4786201u:goto L490819;
case 4786213u:goto L490825;
case 4786216u:goto L490828;
case 4786254u:goto L49084e;
case 4786281u:goto L490869;
case 4786288u:goto L490870;
case 4786304u:goto L490880;
case 4786316u:goto L49088c;
case 4786328u:goto L490898;
case 4786331u:goto L49089b;
case 4786369u:goto L4908c1;
case 4786396u:goto L4908dc;
case 4786403u:goto L4908e3;
case 4786419u:goto L4908f3;
case 4786431u:goto L4908ff;
case 4786443u:goto L49090b;
case 4786446u:goto L49090e;
case 4786484u:goto L490934;
case 4786511u:goto L49094f;
case 4786518u:goto L490956;
case 4786534u:goto L490966;
case 4786546u:goto L490972;
case 4786558u:goto L49097e;
case 4786561u:goto L490981;
case 4786599u:goto L4909a7;
case 4786626u:goto L4909c2;
case 4786633u:goto L4909c9;
case 4786649u:goto L4909d9;
case 4786661u:goto L4909e5;
case 4786673u:goto L4909f1;
case 4786676u:goto L4909f4;
case 4786714u:goto L490a1a;
case 4786741u:goto L490a35;
case 4786748u:goto L490a3c;
case 4786764u:goto L490a4c;
case 4786776u:goto L490a58;
case 4786788u:goto L490a64;
case 4786791u:goto L490a67;
case 4786829u:goto L490a8d;
case 4786856u:goto L490aa8;
case 4786863u:goto L490aaf;
case 4786879u:goto L490abf;
case 4786891u:goto L490acb;
case 4786903u:goto L490ad7;
case 4786906u:goto L490ada;
case 4786944u:goto L490b00;
case 4786971u:goto L490b1b;
case 4786978u:goto L490b22;
case 4786994u:goto L490b32;
case 4787006u:goto L490b3e;
case 4787018u:goto L490b4a;
case 4787021u:goto L490b4d;
case 4787059u:goto L490b73;
case 4787086u:goto L490b8e;
case 4787093u:goto L490b95;
case 4787109u:goto L490ba5;
case 4787121u:goto L490bb1;
case 4787133u:goto L490bbd;
case 4787136u:goto L490bc0;
case 4787174u:goto L490be6;
case 4787201u:goto L490c01;
case 4787208u:goto L490c08;
case 4787224u:goto L490c18;
case 4787236u:goto L490c24;
case 4787248u:goto L490c30;
case 4787251u:goto L490c33;
case 4787289u:goto L490c59;
case 4787316u:goto L490c74;
case 4787323u:goto L490c7b;
case 4787339u:goto L490c8b;
case 4787351u:goto L490c97;
case 4787363u:goto L490ca3;
case 4787366u:goto L490ca6;
case 4787404u:goto L490ccc;
case 4787431u:goto L490ce7;
case 4787438u:goto L490cee;
case 4787454u:goto L490cfe;
case 4787466u:goto L490d0a;
case 4787478u:goto L490d16;
case 4787481u:goto L490d19;
case 4787519u:goto L490d3f;
case 4787546u:goto L490d5a;
case 4787553u:goto L490d61;
case 4787569u:goto L490d71;
case 4787581u:goto L490d7d;
case 4787593u:goto L490d89;
case 4787596u:goto L490d8c;
case 4787634u:goto L490db2;
case 4787661u:goto L490dcd;
case 4787668u:goto L490dd4;
case 4787684u:goto L490de4;
case 4787696u:goto L490df0;
case 4787708u:goto L490dfc;
case 4787711u:goto L490dff;
case 4787749u:goto L490e25;
case 4787776u:goto L490e40;
case 4787783u:goto L490e47;
case 4787799u:goto L490e57;
case 4787811u:goto L490e63;
case 4787823u:goto L490e6f;
case 4787826u:goto L490e72;
case 4787864u:goto L490e98;
case 4787891u:goto L490eb3;
case 4787898u:goto L490eba;
case 4787914u:goto L490eca;
case 4787926u:goto L490ed6;
case 4787938u:goto L490ee2;
case 4787941u:goto L490ee5;
case 4787979u:goto L490f0b;
case 4788006u:goto L490f26;
case 4788013u:goto L490f2d;
case 4788029u:goto L490f3d;
case 4788041u:goto L490f49;
case 4788053u:goto L490f55;
case 4788056u:goto L490f58;
case 4788094u:goto L490f7e;
case 4788121u:goto L490f99;
case 4788128u:goto L490fa0;
case 4788144u:goto L490fb0;
case 4788156u:goto L490fbc;
case 4788168u:goto L490fc8;
case 4788171u:goto L490fcb;
case 4788209u:goto L490ff1;
case 4788236u:goto L49100c;
case 4788243u:goto L491013;
case 4788259u:goto L491023;
case 4788271u:goto L49102f;
case 4788283u:goto L49103b;
case 4788286u:goto L49103e;
case 4788324u:goto L491064;
case 4788351u:goto L49107f;
case 4788358u:goto L491086;
case 4788374u:goto L491096;
case 4788386u:goto L4910a2;
case 4788398u:goto L4910ae;
case 4788401u:goto L4910b1;
case 4788439u:goto L4910d7;
case 4788466u:goto L4910f2;
case 4788473u:goto L4910f9;
case 4788489u:goto L491109;
case 4788501u:goto L491115;
case 4788513u:goto L491121;
case 4788516u:goto L491124;
case 4788554u:goto L49114a;
case 4788581u:goto L491165;
case 4788588u:goto L49116c;
case 4788604u:goto L49117c;
case 4788616u:goto L491188;
case 4788628u:goto L491194;
case 4788631u:goto L491197;
case 4788669u:goto L4911bd;
case 4788696u:goto L4911d8;
case 4788703u:goto L4911df;
case 4788719u:goto L4911ef;
case 4788731u:goto L4911fb;
case 4788743u:goto L491207;
case 4788746u:goto L49120a;
case 4788784u:goto L491230;
case 4788811u:goto L49124b;
case 4788818u:goto L491252;
case 4788834u:goto L491262;
case 4788846u:goto L49126e;
case 4788858u:goto L49127a;
case 4788861u:goto L49127d;
case 4788899u:goto L4912a3;
case 4788926u:goto L4912be;
case 4788933u:goto L4912c5;
case 4788949u:goto L4912d5;
case 4788961u:goto L4912e1;
case 4788973u:goto L4912ed;
case 4788976u:goto L4912f0;
case 4789014u:goto L491316;
case 4789041u:goto L491331;
case 4789048u:goto L491338;
case 4789064u:goto L491348;
case 4789076u:goto L491354;
case 4789088u:goto L491360;
case 4789091u:goto L491363;
case 4789129u:goto L491389;
case 4789156u:goto L4913a4;
case 4789163u:goto L4913ab;
case 4789179u:goto L4913bb;
case 4789191u:goto L4913c7;
case 4789203u:goto L4913d3;
case 4789206u:goto L4913d6;
case 4789244u:goto L4913fc;
case 4789271u:goto L491417;
case 4789278u:goto L49141e;
case 4789294u:goto L49142e;
case 4789306u:goto L49143a;
case 4789318u:goto L491446;
case 4789321u:goto L491449;
case 4789359u:goto L49146f;
case 4789386u:goto L49148a;
case 4789393u:goto L491491;
case 4789409u:goto L4914a1;
case 4789421u:goto L4914ad;
case 4789433u:goto L4914b9;
case 4789436u:goto L4914bc;
case 4789471u:goto L4914df;
case 4789495u:goto L4914f7;
case 4789502u:goto L4914fe;
case 4789518u:goto L49150e;
case 4789527u:goto L491517;
case 4789536u:goto L491520;
case 4789539u:goto L491523;
case 4789565u:goto L49153d;
case 4789589u:goto L491555;
case 4789596u:goto L49155c;
case 4789612u:goto L49156c;
case 4789621u:goto L491575;
case 4789630u:goto L49157e;
case 4789633u:goto L491581;
case 4789662u:goto L49159e;
case 4789689u:goto L4915b9;
case 4789696u:goto L4915c0;
case 4789712u:goto L4915d0;
case 4789724u:goto L4915dc;
case 4789736u:goto L4915e8;
case 4789739u:goto L4915eb;
case 4789777u:goto L491611;
case 4789804u:goto L49162c;
case 4789811u:goto L491633;
case 4789827u:goto L491643;
case 4789839u:goto L49164f;
case 4789851u:goto L49165b;
case 4789854u:goto L49165e;
case 4789892u:goto L491684;
case 4789919u:goto L49169f;
case 4789926u:goto L4916a6;
case 4789942u:goto L4916b6;
case 4789954u:goto L4916c2;
case 4789966u:goto L4916ce;
case 4789969u:goto L4916d1;
case 4790007u:goto L4916f7;
case 4790034u:goto L491712;
case 4790041u:goto L491719;
case 4790057u:goto L491729;
case 4790069u:goto L491735;
case 4790081u:goto L491741;
case 4790084u:goto L491744;
case 4790122u:goto L49176a;
case 4790149u:goto L491785;
case 4790156u:goto L49178c;
case 4790172u:goto L49179c;
case 4790184u:goto L4917a8;
case 4790196u:goto L4917b4;
case 4790199u:goto L4917b7;
case 4790237u:goto L4917dd;
case 4790264u:goto L4917f8;
case 4790271u:goto L4917ff;
case 4790287u:goto L49180f;
case 4790299u:goto L49181b;
case 4790311u:goto L491827;
case 4790314u:goto L49182a;
case 4790352u:goto L491850;
case 4790379u:goto L49186b;
case 4790386u:goto L491872;
case 4790402u:goto L491882;
case 4790414u:goto L49188e;
case 4790426u:goto L49189a;
case 4790429u:goto L49189d;
case 4790467u:goto L4918c3;
case 4790494u:goto L4918de;
case 4790501u:goto L4918e5;
case 4790517u:goto L4918f5;
case 4790529u:goto L491901;
case 4790541u:goto L49190d;
case 4790544u:goto L491910;
case 4790582u:goto L491936;
case 4790609u:goto L491951;
case 4790616u:goto L491958;
case 4790632u:goto L491968;
case 4790644u:goto L491974;
case 4790656u:goto L491980;
case 4790659u:goto L491983;
case 4790697u:goto L4919a9;
case 4790724u:goto L4919c4;
case 4790731u:goto L4919cb;
case 4790747u:goto L4919db;
case 4790759u:goto L4919e7;
case 4790771u:goto L4919f3;
case 4790774u:goto L4919f6;
case 4790812u:goto L491a1c;
case 4790839u:goto L491a37;
case 4790846u:goto L491a3e;
case 4790862u:goto L491a4e;
case 4790874u:goto L491a5a;
case 4790886u:goto L491a66;
case 4790889u:goto L491a69;
case 4790927u:goto L491a8f;
case 4790954u:goto L491aaa;
case 4790961u:goto L491ab1;
case 4790977u:goto L491ac1;
case 4790989u:goto L491acd;
case 4791001u:goto L491ad9;
case 4791004u:goto L491adc;
case 4791042u:goto L491b02;
case 4791069u:goto L491b1d;
case 4791076u:goto L491b24;
case 4791092u:goto L491b34;
case 4791104u:goto L491b40;
case 4791116u:goto L491b4c;
case 4791119u:goto L491b4f;
case 4791157u:goto L491b75;
case 4791184u:goto L491b90;
case 4791191u:goto L491b97;
case 4791207u:goto L491ba7;
case 4791219u:goto L491bb3;
case 4791231u:goto L491bbf;
case 4791234u:goto L491bc2;
case 4791272u:goto L491be8;
case 4791299u:goto L491c03;
case 4791306u:goto L491c0a;
case 4791322u:goto L491c1a;
case 4791334u:goto L491c26;
case 4791346u:goto L491c32;
case 4791349u:goto L491c35;
case 4791387u:goto L491c5b;
case 4791414u:goto L491c76;
case 4791421u:goto L491c7d;
case 4791437u:goto L491c8d;
case 4791449u:goto L491c99;
case 4791461u:goto L491ca5;
case 4791464u:goto L491ca8;
case 4791502u:goto L491cce;
case 4791529u:goto L491ce9;
case 4791536u:goto L491cf0;
case 4791552u:goto L491d00;
case 4791564u:goto L491d0c;
case 4791576u:goto L491d18;
case 4791579u:goto L491d1b;
case 4791617u:goto L491d41;
case 4791644u:goto L491d5c;
case 4791651u:goto L491d63;
case 4791667u:goto L491d73;
case 4791679u:goto L491d7f;
case 4791691u:goto L491d8b;
case 4791694u:goto L491d8e;
case 4791732u:goto L491db4;
case 4791759u:goto L491dcf;
case 4791766u:goto L491dd6;
case 4791782u:goto L491de6;
case 4791794u:goto L491df2;
case 4791806u:goto L491dfe;
case 4791809u:goto L491e01;
case 4791847u:goto L491e27;
case 4791874u:goto L491e42;
case 4791881u:goto L491e49;
case 4791897u:goto L491e59;
case 4791909u:goto L491e65;
case 4791921u:goto L491e71;
case 4791924u:goto L491e74;
case 4791962u:goto L491e9a;
case 4791989u:goto L491eb5;
case 4791996u:goto L491ebc;
case 4792012u:goto L491ecc;
case 4792024u:goto L491ed8;
case 4792036u:goto L491ee4;
case 4792039u:goto L491ee7;
case 4792077u:goto L491f0d;
case 4792104u:goto L491f28;
case 4792111u:goto L491f2f;
case 4792127u:goto L491f3f;
case 4792139u:goto L491f4b;
case 4792151u:goto L491f57;
case 4792154u:goto L491f5a;
case 4792192u:goto L491f80;
case 4792219u:goto L491f9b;
case 4792226u:goto L491fa2;
case 4792242u:goto L491fb2;
case 4792254u:goto L491fbe;
case 4792266u:goto L491fca;
case 4792269u:goto L491fcd;
case 4792307u:goto L491ff3;
case 4792334u:goto L49200e;
case 4792341u:goto L492015;
case 4792357u:goto L492025;
case 4792369u:goto L492031;
case 4792381u:goto L49203d;
case 4792384u:goto L492040;
case 4792422u:goto L492066;
case 4792449u:goto L492081;
case 4792456u:goto L492088;
case 4792472u:goto L492098;
case 4792484u:goto L4920a4;
case 4792496u:goto L4920b0;
case 4792499u:goto L4920b3;
case 4792537u:goto L4920d9;
case 4792564u:goto L4920f4;
case 4792571u:goto L4920fb;
case 4792587u:goto L49210b;
case 4792599u:goto L492117;
case 4792611u:goto L492123;
case 4792614u:goto L492126;
case 4792652u:goto L49214c;
case 4792679u:goto L492167;
case 4792686u:goto L49216e;
case 4792702u:goto L49217e;
case 4792714u:goto L49218a;
case 4792726u:goto L492196;
case 4792729u:goto L492199;
case 4792767u:goto L4921bf;
case 4792794u:goto L4921da;
case 4792801u:goto L4921e1;
case 4792817u:goto L4921f1;
case 4792829u:goto L4921fd;
case 4792841u:goto L492209;
case 4792844u:goto L49220c;
case 4792882u:goto L492232;
case 4792909u:goto L49224d;
case 4792916u:goto L492254;
case 4792932u:goto L492264;
case 4792944u:goto L492270;
case 4792956u:goto L49227c;
case 4792959u:goto L49227f;
case 4792994u:goto L4922a2;
case 4793018u:goto L4922ba;
case 4793025u:goto L4922c1;
case 4793041u:goto L4922d1;
case 4793050u:goto L4922da;
case 4793059u:goto L4922e3;
case 4793062u:goto L4922e6;
case 4793091u:goto L492303;
case 4793118u:goto L49231e;
case 4793125u:goto L492325;
case 4793141u:goto L492335;
case 4793153u:goto L492341;
case 4793165u:goto L49234d;
case 4793168u:goto L492350;
case 4793203u:goto L492373;
case 4793227u:goto L49238b;
case 4793234u:goto L492392;
case 4793250u:goto L4923a2;
case 4793259u:goto L4923ab;
case 4793268u:goto L4923b4;
case 4793271u:goto L4923b7;
case 4793300u:goto L4923d4;
case 4793327u:goto L4923ef;
case 4793334u:goto L4923f6;
case 4793350u:goto L492406;
case 4793362u:goto L492412;
case 4793374u:goto L49241e;
case 4793377u:goto L492421;
case 4793415u:goto L492447;
case 4793442u:goto L492462;
case 4793449u:goto L492469;
case 4793465u:goto L492479;
case 4793477u:goto L492485;
case 4793489u:goto L492491;
case 4793492u:goto L492494;
case 4793530u:goto L4924ba;
case 4793557u:goto L4924d5;
case 4793564u:goto L4924dc;
case 4793580u:goto L4924ec;
case 4793592u:goto L4924f8;
case 4793604u:goto L492504;
case 4793607u:goto L492507;
case 4793645u:goto L49252d;
case 4793672u:goto L492548;
case 4793679u:goto L49254f;
case 4793695u:goto L49255f;
case 4793707u:goto L49256b;
case 4793719u:goto L492577;
case 4793722u:goto L49257a;
case 4793760u:goto L4925a0;
case 4793787u:goto L4925bb;
case 4793794u:goto L4925c2;
case 4793810u:goto L4925d2;
case 4793824u:goto L4925e0;
case 4793840u:goto L4925f0;
case 4793867u:goto L49260b;
case 4793874u:goto L492612;
case 4793890u:goto L492622;
case 4793904u:goto L492630;
case 4793920u:goto L492640;
case 4793947u:goto L49265b;
case 4793954u:goto L492662;
case 4793970u:goto L492672;
case 4793984u:goto L492680;
case 4794000u:goto L492690;
case 4794027u:goto L4926ab;
case 4794034u:goto L4926b2;
case 4794050u:goto L4926c2;
case 4794064u:goto L4926d0;
case 4794080u:goto L4926e0;
case 4794107u:goto L4926fb;
case 4794114u:goto L492702;
case 4794130u:goto L492712;
case 4794144u:goto L492720;
case 4794160u:goto L492730;
case 4794187u:goto L49274b;
case 4794194u:goto L492752;
case 4794210u:goto L492762;
case 4794224u:goto L492770;
case 4794240u:goto L492780;
case 4794267u:goto L49279b;
case 4794274u:goto L4927a2;
case 4794290u:goto L4927b2;
case 4794304u:goto L4927c0;
case 4794320u:goto L4927d0;
case 4794347u:goto L4927eb;
case 4794354u:goto L4927f2;
case 4794370u:goto L492802;
case 4794384u:goto L492810;
case 4794400u:goto L492820;
case 4794427u:goto L49283b;
case 4794434u:goto L492842;
case 4794450u:goto L492852;
case 4794464u:goto L492860;
case 4794480u:goto L492870;
case 4794507u:goto L49288b;
case 4794514u:goto L492892;
case 4794530u:goto L4928a2;
case 4794544u:goto L4928b0;
case 4794560u:goto L4928c0;
case 4794587u:goto L4928db;
case 4794594u:goto L4928e2;
case 4794610u:goto L4928f2;
case 4794624u:goto L492900;
case 4794640u:goto L492910;
case 4794667u:goto L49292b;
case 4794674u:goto L492932;
case 4794690u:goto L492942;
case 4794704u:goto L492950;
case 4794720u:goto L492960;
case 4794747u:goto L49297b;
case 4794754u:goto L492982;
case 4794770u:goto L492992;
case 4794784u:goto L4929a0;
case 4794800u:goto L4929b0;
case 4794827u:goto L4929cb;
case 4794834u:goto L4929d2;
case 4794850u:goto L4929e2;
case 4794864u:goto L4929f0;
case 4794880u:goto L492a00;
case 4794907u:goto L492a1b;
case 4794914u:goto L492a22;
case 4794930u:goto L492a32;
case 4794944u:goto L492a40;
case 4794960u:goto L492a50;
case 4794987u:goto L492a6b;
case 4794994u:goto L492a72;
case 4795010u:goto L492a82;
case 4795024u:goto L492a90;
case 4795040u:goto L492aa0;
case 4795067u:goto L492abb;
case 4795074u:goto L492ac2;
case 4795090u:goto L492ad2;
case 4795104u:goto L492ae0;
case 4795120u:goto L492af0;
case 4795147u:goto L492b0b;
case 4795154u:goto L492b12;
case 4795170u:goto L492b22;
case 4795184u:goto L492b30;
case 4795200u:goto L492b40;
case 4795227u:goto L492b5b;
case 4795234u:goto L492b62;
case 4795250u:goto L492b72;
case 4795264u:goto L492b80;
case 4795280u:goto L492b90;
case 4795307u:goto L492bab;
case 4795314u:goto L492bb2;
case 4795330u:goto L492bc2;
case 4795344u:goto L492bd0;
case 4795360u:goto L492be0;
case 4795387u:goto L492bfb;
case 4795394u:goto L492c02;
case 4795410u:goto L492c12;
case 4795424u:goto L492c20;
case 4795440u:goto L492c30;
case 4795467u:goto L492c4b;
case 4795474u:goto L492c52;
case 4795490u:goto L492c62;
case 4795504u:goto L492c70;
case 4795520u:goto L492c80;
case 4795547u:goto L492c9b;
case 4795554u:goto L492ca2;
case 4795570u:goto L492cb2;
case 4795584u:goto L492cc0;
case 4795600u:goto L492cd0;
case 4795627u:goto L492ceb;
case 4795634u:goto L492cf2;
case 4795650u:goto L492d02;
case 4795664u:goto L492d10;
case 4795680u:goto L492d20;
case 4795707u:goto L492d3b;
case 4795714u:goto L492d42;
case 4795730u:goto L492d52;
case 4795744u:goto L492d60;
case 4795760u:goto L492d70;
case 4795787u:goto L492d8b;
case 4795794u:goto L492d92;
case 4795810u:goto L492da2;
case 4795824u:goto L492db0;
case 4795840u:goto L492dc0;
case 4795867u:goto L492ddb;
case 4795874u:goto L492de2;
case 4795890u:goto L492df2;
case 4795904u:goto L492e00;
case 4795920u:goto L492e10;
case 4795947u:goto L492e2b;
case 4795954u:goto L492e32;
case 4795970u:goto L492e42;
case 4795984u:goto L492e50;
case 4796000u:goto L492e60;
case 4796027u:goto L492e7b;
case 4796034u:goto L492e82;
case 4796050u:goto L492e92;
case 4796064u:goto L492ea0;
case 4796080u:goto L492eb0;
case 4796107u:goto L492ecb;
case 4796114u:goto L492ed2;
case 4796130u:goto L492ee2;
case 4796144u:goto L492ef0;
case 4796160u:goto L492f00;
case 4796187u:goto L492f1b;
case 4796194u:goto L492f22;
case 4796210u:goto L492f32;
case 4796224u:goto L492f40;
case 4796240u:goto L492f50;
case 4796267u:goto L492f6b;
case 4796274u:goto L492f72;
case 4796290u:goto L492f82;
case 4796304u:goto L492f90;
case 4796320u:goto L492fa0;
case 4796347u:goto L492fbb;
case 4796354u:goto L492fc2;
case 4796370u:goto L492fd2;
case 4796384u:goto L492fe0;
case 4796400u:goto L492ff0;
case 4796427u:goto L49300b;
case 4796434u:goto L493012;
case 4796450u:goto L493022;
case 4796464u:goto L493030;
case 4796480u:goto L493040;
case 4796507u:goto L49305b;
case 4796514u:goto L493062;
case 4796530u:goto L493072;
case 4796544u:goto L493080;
case 4796560u:goto L493090;
case 4796587u:goto L4930ab;
case 4796594u:goto L4930b2;
case 4796610u:goto L4930c2;
case 4796624u:goto L4930d0;
case 4796640u:goto L4930e0;
case 4796667u:goto L4930fb;
case 4796674u:goto L493102;
case 4796690u:goto L493112;
case 4796704u:goto L493120;
case 4796720u:goto L493130;
case 4796747u:goto L49314b;
case 4796754u:goto L493152;
case 4796770u:goto L493162;
case 4796784u:goto L493170;
case 4796800u:goto L493180;
case 4796827u:goto L49319b;
case 4796834u:goto L4931a2;
case 4796850u:goto L4931b2;
case 4796864u:goto L4931c0;
case 4796880u:goto L4931d0;
case 4796907u:goto L4931eb;
case 4796914u:goto L4931f2;
case 4796930u:goto L493202;
case 4796944u:goto L493210;
case 4796960u:goto L493220;
case 4796987u:goto L49323b;
case 4796994u:goto L493242;
case 4797010u:goto L493252;
case 4797024u:goto L493260;
case 4797040u:goto L493270;
case 4797067u:goto L49328b;
case 4797074u:goto L493292;
case 4797090u:goto L4932a2;
case 4797104u:goto L4932b0;
case 4797120u:goto L4932c0;
case 4797147u:goto L4932db;
case 4797154u:goto L4932e2;
case 4797170u:goto L4932f2;
case 4797184u:goto L493300;
case 4797200u:goto L493310;
case 4797227u:goto L49332b;
case 4797234u:goto L493332;
case 4797250u:goto L493342;
case 4797264u:goto L493350;
case 4797280u:goto L493360;
case 4797307u:goto L49337b;
case 4797314u:goto L493382;
case 4797330u:goto L493392;
case 4797344u:goto L4933a0;
case 4797360u:goto L4933b0;
case 4797387u:goto L4933cb;
case 4797394u:goto L4933d2;
case 4797410u:goto L4933e2;
case 4797424u:goto L4933f0;
case 4797440u:goto L493400;
case 4797467u:goto L49341b;
case 4797474u:goto L493422;
case 4797490u:goto L493432;
case 4797504u:goto L493440;
case 4797520u:goto L493450;
case 4797547u:goto L49346b;
case 4797554u:goto L493472;
case 4797570u:goto L493482;
case 4797584u:goto L493490;
case 4797600u:goto L4934a0;
case 4797627u:goto L4934bb;
case 4797634u:goto L4934c2;
case 4797650u:goto L4934d2;
case 4797664u:goto L4934e0;
case 4797680u:goto L4934f0;
case 4797707u:goto L49350b;
case 4797714u:goto L493512;
case 4797730u:goto L493522;
case 4797744u:goto L493530;
case 4797760u:goto L493540;
case 4797787u:goto L49355b;
case 4797794u:goto L493562;
case 4797810u:goto L493572;
case 4797824u:goto L493580;
case 4797840u:goto L493590;
case 4797867u:goto L4935ab;
case 4797874u:goto L4935b2;
case 4797890u:goto L4935c2;
case 4797904u:goto L4935d0;
case 4797920u:goto L4935e0;
case 4797947u:goto L4935fb;
case 4797954u:goto L493602;
case 4797970u:goto L493612;
case 4797984u:goto L493620;
case 4798000u:goto L493630;
case 4798027u:goto L49364b;
case 4798034u:goto L493652;
case 4798050u:goto L493662;
case 4798064u:goto L493670;
case 4798080u:goto L493680;
case 4798107u:goto L49369b;
case 4798114u:goto L4936a2;
case 4798130u:goto L4936b2;
case 4798144u:goto L4936c0;
case 4798160u:goto L4936d0;
case 4798187u:goto L4936eb;
case 4798194u:goto L4936f2;
case 4798210u:goto L493702;
case 4798224u:goto L493710;
case 4798240u:goto L493720;
case 4798267u:goto L49373b;
case 4798274u:goto L493742;
case 4798290u:goto L493752;
case 4798304u:goto L493760;
case 4798320u:goto L493770;
case 4798347u:goto L49378b;
case 4798354u:goto L493792;
case 4798370u:goto L4937a2;
case 4798384u:goto L4937b0;
case 4798400u:goto L4937c0;
case 4798427u:goto L4937db;
case 4798434u:goto L4937e2;
case 4798450u:goto L4937f2;
case 4798464u:goto L493800;
case 4798480u:goto L493810;
case 4798507u:goto L49382b;
case 4798514u:goto L493832;
case 4798530u:goto L493842;
case 4798544u:goto L493850;
case 4798560u:goto L493860;
case 4798587u:goto L49387b;
case 4798594u:goto L493882;
case 4798610u:goto L493892;
case 4798624u:goto L4938a0;
case 4798640u:goto L4938b0;
case 4798667u:goto L4938cb;
case 4798674u:goto L4938d2;
case 4798690u:goto L4938e2;
case 4798704u:goto L4938f0;
case 4798720u:goto L493900;
case 4798747u:goto L49391b;
case 4798754u:goto L493922;
case 4798770u:goto L493932;
case 4798784u:goto L493940;
case 4798800u:goto L493950;
case 4798827u:goto L49396b;
case 4798834u:goto L493972;
case 4798850u:goto L493982;
case 4798864u:goto L493990;
case 4798880u:goto L4939a0;
case 4798907u:goto L4939bb;
case 4798914u:goto L4939c2;
case 4798930u:goto L4939d2;
case 4798944u:goto L4939e0;
case 4798960u:goto L4939f0;
case 4798987u:goto L493a0b;
case 4798994u:goto L493a12;
case 4799010u:goto L493a22;
case 4799024u:goto L493a30;
case 4799040u:goto L493a40;
case 4799067u:goto L493a5b;
case 4799074u:goto L493a62;
case 4799090u:goto L493a72;
case 4799104u:goto L493a80;
case 4799120u:goto L493a90;
case 4799147u:goto L493aab;
case 4799154u:goto L493ab2;
case 4799170u:goto L493ac2;
case 4799184u:goto L493ad0;
case 4799200u:goto L493ae0;
case 4799227u:goto L493afb;
case 4799234u:goto L493b02;
case 4799250u:goto L493b12;
case 4799264u:goto L493b20;
case 4799280u:goto L493b30;
case 4799307u:goto L493b4b;
case 4799314u:goto L493b52;
case 4799330u:goto L493b62;
case 4799344u:goto L493b70;
case 4799360u:goto L493b80;
case 4799387u:goto L493b9b;
case 4799394u:goto L493ba2;
case 4799410u:goto L493bb2;
case 4799424u:goto L493bc0;
case 4799440u:goto L493bd0;
case 4799467u:goto L493beb;
case 4799474u:goto L493bf2;
case 4799490u:goto L493c02;
case 4799504u:goto L493c10;
case 4799520u:goto L493c20;
case 4799547u:goto L493c3b;
case 4799554u:goto L493c42;
case 4799570u:goto L493c52;
case 4799584u:goto L493c60;
case 4799600u:goto L493c70;
case 4799627u:goto L493c8b;
case 4799634u:goto L493c92;
case 4799650u:goto L493ca2;
case 4799664u:goto L493cb0;
case 4799680u:goto L493cc0;
case 4799707u:goto L493cdb;
case 4799714u:goto L493ce2;
case 4799730u:goto L493cf2;
case 4799744u:goto L493d00;
case 4799760u:goto L493d10;
case 4799787u:goto L493d2b;
case 4799794u:goto L493d32;
case 4799810u:goto L493d42;
case 4799824u:goto L493d50;
case 4799840u:goto L493d60;
case 4799867u:goto L493d7b;
case 4799874u:goto L493d82;
case 4799890u:goto L493d92;
case 4799904u:goto L493da0;
case 4799920u:goto L493db0;
case 4799947u:goto L493dcb;
case 4799954u:goto L493dd2;
case 4799970u:goto L493de2;
case 4799984u:goto L493df0;
case 4800000u:goto L493e00;
case 4800027u:goto L493e1b;
case 4800034u:goto L493e22;
case 4800050u:goto L493e32;
case 4800064u:goto L493e40;
case 4800080u:goto L493e50;
case 4800107u:goto L493e6b;
case 4800114u:goto L493e72;
case 4800130u:goto L493e82;
case 4800144u:goto L493e90;
case 4800160u:goto L493ea0;
case 4800187u:goto L493ebb;
case 4800194u:goto L493ec2;
case 4800210u:goto L493ed2;
case 4800224u:goto L493ee0;
case 4800240u:goto L493ef0;
case 4800267u:goto L493f0b;
case 4800274u:goto L493f12;
case 4800290u:goto L493f22;
case 4800304u:goto L493f30;
case 4800320u:goto L493f40;
case 4800347u:goto L493f5b;
case 4800354u:goto L493f62;
case 4800370u:goto L493f72;
case 4800384u:goto L493f80;
case 4800400u:goto L493f90;
case 4800427u:goto L493fab;
case 4800434u:goto L493fb2;
case 4800450u:goto L493fc2;
case 4800464u:goto L493fd0;
case 4800480u:goto L493fe0;
case 4800507u:goto L493ffb;
case 4800514u:goto L494002;
case 4800530u:goto L494012;
case 4800544u:goto L494020;
case 4800560u:goto L494030;
case 4800587u:goto L49404b;
case 4800594u:goto L494052;
case 4800610u:goto L494062;
case 4800624u:goto L494070;
case 4800640u:goto L494080;
case 4800667u:goto L49409b;
case 4800674u:goto L4940a2;
case 4800690u:goto L4940b2;
case 4800704u:goto L4940c0;
case 4800720u:goto L4940d0;
case 4800747u:goto L4940eb;
case 4800754u:goto L4940f2;
case 4800770u:goto L494102;
case 4800784u:goto L494110;
case 4800800u:goto L494120;
case 4800827u:goto L49413b;
case 4800834u:goto L494142;
case 4800850u:goto L494152;
case 4800864u:goto L494160;
case 4800880u:goto L494170;
case 4800907u:goto L49418b;
case 4800914u:goto L494192;
case 4800930u:goto L4941a2;
case 4800944u:goto L4941b0;
case 4800960u:goto L4941c0;
case 4800987u:goto L4941db;
case 4800994u:goto L4941e2;
case 4801010u:goto L4941f2;
case 4801024u:goto L494200;
case 4801040u:goto L494210;
case 4801067u:goto L49422b;
case 4801074u:goto L494232;
case 4801090u:goto L494242;
case 4801104u:goto L494250;
case 4801120u:goto L494260;
case 4801147u:goto L49427b;
case 4801154u:goto L494282;
case 4801170u:goto L494292;
case 4801184u:goto L4942a0;
case 4801200u:goto L4942b0;
case 4801227u:goto L4942cb;
case 4801234u:goto L4942d2;
case 4801250u:goto L4942e2;
case 4801264u:goto L4942f0;
case 4801280u:goto L494300;
case 4801307u:goto L49431b;
case 4801314u:goto L494322;
case 4801330u:goto L494332;
case 4801344u:goto L494340;
case 4801360u:goto L494350;
case 4801387u:goto L49436b;
case 4801394u:goto L494372;
case 4801410u:goto L494382;
case 4801424u:goto L494390;
case 4801440u:goto L4943a0;
case 4801467u:goto L4943bb;
case 4801474u:goto L4943c2;
case 4801490u:goto L4943d2;
case 4801504u:goto L4943e0;
case 4801520u:goto L4943f0;
case 4801547u:goto L49440b;
case 4801554u:goto L494412;
case 4801570u:goto L494422;
case 4801584u:goto L494430;
case 4801600u:goto L494440;
case 4801607u:goto L494447;
case 4801627u:goto L49445b;
case 4801634u:goto L494462;
case 4801650u:goto L494472;
case 4801664u:goto L494480;
case 4801680u:goto L494490;
case 4801707u:goto L4944ab;
case 4801714u:goto L4944b2;
case 4801730u:goto L4944c2;
case 4801744u:goto L4944d0;
case 4801760u:goto L4944e0;
case 4801787u:goto L4944fb;
case 4801794u:goto L494502;
case 4801810u:goto L494512;
case 4801824u:goto L494520;
case 4801840u:goto L494530;
case 4801867u:goto L49454b;
case 4801874u:goto L494552;
case 4801890u:goto L494562;
case 4801904u:goto L494570;
case 4801920u:goto L494580;
case 4801947u:goto L49459b;
case 4801954u:goto L4945a2;
case 4801970u:goto L4945b2;
case 4801984u:goto L4945c0;
case 4802000u:goto L4945d0;
case 4802027u:goto L4945eb;
case 4802034u:goto L4945f2;
case 4802050u:goto L494602;
case 4802064u:goto L494610;
case 4802080u:goto L494620;
case 4802107u:goto L49463b;
case 4802114u:goto L494642;
case 4802130u:goto L494652;
case 4802144u:goto L494660;
case 4802160u:goto L494670;
case 4802187u:goto L49468b;
case 4802194u:goto L494692;
case 4802210u:goto L4946a2;
case 4802224u:goto L4946b0;
case 4802240u:goto L4946c0;
case 4802267u:goto L4946db;
case 4802274u:goto L4946e2;
case 4802290u:goto L4946f2;
case 4802304u:goto L494700;
case 4802320u:goto L494710;
case 4802347u:goto L49472b;
case 4802354u:goto L494732;
case 4802370u:goto L494742;
case 4802384u:goto L494750;
case 4802400u:goto L494760;
case 4802427u:goto L49477b;
case 4802434u:goto L494782;
case 4802450u:goto L494792;
case 4802464u:goto L4947a0;
case 4802480u:goto L4947b0;
case 4802507u:goto L4947cb;
case 4802514u:goto L4947d2;
case 4802530u:goto L4947e2;
case 4802544u:goto L4947f0;
case 4802560u:goto L494800;
case 4802587u:goto L49481b;
case 4802594u:goto L494822;
case 4802610u:goto L494832;
case 4802624u:goto L494840;
case 4802640u:goto L494850;
case 4802650u:goto L49485a;
case 4802667u:goto L49486b;
case 4802674u:goto L494872;
case 4802690u:goto L494882;
case 4802704u:goto L494890;
case 4802720u:goto L4948a0;
case 4802747u:goto L4948bb;
case 4802754u:goto L4948c2;
case 4802770u:goto L4948d2;
case 4802784u:goto L4948e0;
case 4802800u:goto L4948f0;
case 4802827u:goto L49490b;
case 4802834u:goto L494912;
case 4802850u:goto L494922;
case 4802864u:goto L494930;
case 4802880u:goto L494940;
case 4802907u:goto L49495b;
case 4802914u:goto L494962;
case 4802930u:goto L494972;
case 4802944u:goto L494980;
case 4802960u:goto L494990;
case 4802987u:goto L4949ab;
case 4802994u:goto L4949b2;
case 4803010u:goto L4949c2;
case 4803024u:goto L4949d0;
case 4803040u:goto L4949e0;
case 4803067u:goto L4949fb;
case 4803074u:goto L494a02;
case 4803090u:goto L494a12;
case 4803104u:goto L494a20;
case 4803120u:goto L494a30;
case 4803147u:goto L494a4b;
case 4803154u:goto L494a52;
case 4803170u:goto L494a62;
case 4803184u:goto L494a70;
case 4803200u:goto L494a80;
case 4803227u:goto L494a9b;
case 4803234u:goto L494aa2;
case 4803250u:goto L494ab2;
case 4803264u:goto L494ac0;
case 4803280u:goto L494ad0;
case 4803307u:goto L494aeb;
case 4803314u:goto L494af2;
case 4803330u:goto L494b02;
case 4803344u:goto L494b10;
case 4803360u:goto L494b20;
case 4803387u:goto L494b3b;
case 4803394u:goto L494b42;
case 4803410u:goto L494b52;
case 4803424u:goto L494b60;
case 4803440u:goto L494b70;
case 4803467u:goto L494b8b;
case 4803474u:goto L494b92;
case 4803490u:goto L494ba2;
case 4803504u:goto L494bb0;
case 4803520u:goto L494bc0;
case 4803547u:goto L494bdb;
case 4803554u:goto L494be2;
case 4803570u:goto L494bf2;
case 4803584u:goto L494c00;
case 4803600u:goto L494c10;
case 4803627u:goto L494c2b;
case 4803634u:goto L494c32;
case 4803650u:goto L494c42;
case 4803664u:goto L494c50;
case 4803680u:goto L494c60;
case 4803707u:goto L494c7b;
case 4803714u:goto L494c82;
case 4803730u:goto L494c92;
case 4803744u:goto L494ca0;
case 4803760u:goto L494cb0;
case 4803787u:goto L494ccb;
case 4803794u:goto L494cd2;
case 4803810u:goto L494ce2;
case 4803824u:goto L494cf0;
case 4803840u:goto L494d00;
case 4803867u:goto L494d1b;
case 4803874u:goto L494d22;
case 4803890u:goto L494d32;
case 4803904u:goto L494d40;
case 4803920u:goto L494d50;
case 4803947u:goto L494d6b;
case 4803954u:goto L494d72;
case 4803970u:goto L494d82;
case 4803984u:goto L494d90;
case 4804000u:goto L494da0;
case 4804027u:goto L494dbb;
case 4804034u:goto L494dc2;
case 4804050u:goto L494dd2;
case 4804064u:goto L494de0;
case 4804080u:goto L494df0;
case 4804107u:goto L494e0b;
case 4804114u:goto L494e12;
case 4804130u:goto L494e22;
case 4804144u:goto L494e30;
case 4804160u:goto L494e40;
case 4804165u:goto L494e45;
case 4804187u:goto L494e5b;
case 4804194u:goto L494e62;
case 4804210u:goto L494e72;
case 4804224u:goto L494e80;
case 4804240u:goto L494e90;
case 4804267u:goto L494eab;
case 4804274u:goto L494eb2;
case 4804290u:goto L494ec2;
case 4804304u:goto L494ed0;
case 4804320u:goto L494ee0;
case 4804347u:goto L494efb;
case 4804354u:goto L494f02;
case 4804370u:goto L494f12;
case 4804384u:goto L494f20;
case 4804400u:goto L494f30;
case 4804427u:goto L494f4b;
case 4804434u:goto L494f52;
case 4804450u:goto L494f62;
case 4804464u:goto L494f70;
case 4804480u:goto L494f80;
case 4804507u:goto L494f9b;
case 4804514u:goto L494fa2;
case 4804530u:goto L494fb2;
case 4804544u:goto L494fc0;
case 4804560u:goto L494fd0;
case 4804587u:goto L494feb;
case 4804594u:goto L494ff2;
case 4804610u:goto L495002;
case 4804624u:goto L495010;
case 4804640u:goto L495020;
case 4804667u:goto L49503b;
case 4804674u:goto L495042;
case 4804690u:goto L495052;
case 4804704u:goto L495060;
case 4804720u:goto L495070;
case 4804747u:goto L49508b;
case 4804754u:goto L495092;
case 4804770u:goto L4950a2;
case 4804784u:goto L4950b0;
case 4804800u:goto L4950c0;
case 4804827u:goto L4950db;
case 4804834u:goto L4950e2;
case 4804850u:goto L4950f2;
case 4804864u:goto L495100;
case 4804880u:goto L495110;
case 4804907u:goto L49512b;
case 4804914u:goto L495132;
case 4804930u:goto L495142;
case 4804944u:goto L495150;
case 4804960u:goto L495160;
case 4804987u:goto L49517b;
case 4804994u:goto L495182;
case 4805010u:goto L495192;
case 4805024u:goto L4951a0;
case 4805040u:goto L4951b0;
case 4805067u:goto L4951cb;
case 4805074u:goto L4951d2;
case 4805090u:goto L4951e2;
case 4805104u:goto L4951f0;
case 4805120u:goto L495200;
case 4805147u:goto L49521b;
case 4805154u:goto L495222;
case 4805170u:goto L495232;
case 4805184u:goto L495240;
case 4805200u:goto L495250;
case 4805227u:goto L49526b;
case 4805234u:goto L495272;
case 4805250u:goto L495282;
case 4805264u:goto L495290;
case 4805280u:goto L4952a0;
case 4805307u:goto L4952bb;
case 4805314u:goto L4952c2;
case 4805330u:goto L4952d2;
case 4805344u:goto L4952e0;
case 4805360u:goto L4952f0;
case 4805387u:goto L49530b;
case 4805394u:goto L495312;
case 4805410u:goto L495322;
case 4805424u:goto L495330;
case 4805440u:goto L495340;
case 4805445u:goto L495345;
case 4805465u:goto L495359;
case 4805467u:goto L49535b;
case 4805474u:goto L495362;
case 4805490u:goto L495372;
case 4805504u:goto L495380;
case 4805520u:goto L495390;
case 4805547u:goto L4953ab;
case 4805554u:goto L4953b2;
case 4805570u:goto L4953c2;
case 4805584u:goto L4953d0;
case 4805600u:goto L4953e0;
case 4805627u:goto L4953fb;
case 4805634u:goto L495402;
case 4805650u:goto L495412;
case 4805664u:goto L495420;
case 4805680u:goto L495430;
case 4805707u:goto L49544b;
case 4805714u:goto L495452;
case 4805730u:goto L495462;
case 4805744u:goto L495470;
case 4805760u:goto L495480;
case 4805787u:goto L49549b;
case 4805794u:goto L4954a2;
case 4805810u:goto L4954b2;
case 4805824u:goto L4954c0;
case 4805840u:goto L4954d0;
case 4805867u:goto L4954eb;
case 4805874u:goto L4954f2;
case 4805890u:goto L495502;
case 4805904u:goto L495510;
case 4805920u:goto L495520;
case 4805947u:goto L49553b;
case 4805954u:goto L495542;
case 4805970u:goto L495552;
case 4805984u:goto L495560;
case 4806000u:goto L495570;
case 4806027u:goto L49558b;
case 4806034u:goto L495592;
case 4806050u:goto L4955a2;
case 4806064u:goto L4955b0;
case 4806080u:goto L4955c0;
case 4806107u:goto L4955db;
case 4806114u:goto L4955e2;
case 4806130u:goto L4955f2;
case 4806144u:goto L495600;
case 4806160u:goto L495610;
case 4806187u:goto L49562b;
case 4806194u:goto L495632;
case 4806210u:goto L495642;
case 4806224u:goto L495650;
case 4806240u:goto L495660;
case 4806267u:goto L49567b;
case 4806274u:goto L495682;
case 4806290u:goto L495692;
case 4806304u:goto L4956a0;
case 4806320u:goto L4956b0;
case 4806347u:goto L4956cb;
case 4806354u:goto L4956d2;
case 4806370u:goto L4956e2;
case 4806384u:goto L4956f0;
case 4806400u:goto L495700;
case 4806427u:goto L49571b;
case 4806434u:goto L495722;
case 4806450u:goto L495732;
case 4806464u:goto L495740;
case 4806480u:goto L495750;
case 4806507u:goto L49576b;
case 4806514u:goto L495772;
case 4806530u:goto L495782;
case 4806544u:goto L495790;
case 4806560u:goto L4957a0;
case 4806587u:goto L4957bb;
case 4806594u:goto L4957c2;
case 4806610u:goto L4957d2;
case 4806624u:goto L4957e0;
case 4806640u:goto L4957f0;
case 4806667u:goto L49580b;
case 4806674u:goto L495812;
case 4806690u:goto L495822;
case 4806704u:goto L495830;
case 4806720u:goto L495840;
case 4806747u:goto L49585b;
case 4806754u:goto L495862;
case 4806770u:goto L495872;
case 4806784u:goto L495880;
case 4806800u:goto L495890;
case 4806827u:goto L4958ab;
case 4806834u:goto L4958b2;
case 4806850u:goto L4958c2;
case 4806864u:goto L4958d0;
case 4806880u:goto L4958e0;
case 4806907u:goto L4958fb;
case 4806914u:goto L495902;
case 4806930u:goto L495912;
case 4806944u:goto L495920;
case 4806960u:goto L495930;
case 4806987u:goto L49594b;
case 4806994u:goto L495952;
case 4807010u:goto L495962;
case 4807024u:goto L495970;
case 4807040u:goto L495980;
case 4807067u:goto L49599b;
case 4807074u:goto L4959a2;
case 4807090u:goto L4959b2;
case 4807104u:goto L4959c0;
case 4807120u:goto L4959d0;
case 4807147u:goto L4959eb;
case 4807154u:goto L4959f2;
case 4807170u:goto L495a02;
case 4807184u:goto L495a10;
case 4807200u:goto L495a20;
case 4807227u:goto L495a3b;
case 4807234u:goto L495a42;
case 4807250u:goto L495a52;
case 4807264u:goto L495a60;
case 4807280u:goto L495a70;
case 4807307u:goto L495a8b;
case 4807314u:goto L495a92;
case 4807330u:goto L495aa2;
case 4807344u:goto L495ab0;
case 4807360u:goto L495ac0;
case 4807387u:goto L495adb;
case 4807394u:goto L495ae2;
case 4807410u:goto L495af2;
case 4807424u:goto L495b00;
case 4807440u:goto L495b10;
case 4807467u:goto L495b2b;
case 4807474u:goto L495b32;
case 4807490u:goto L495b42;
case 4807504u:goto L495b50;
case 4807520u:goto L495b60;
case 4807547u:goto L495b7b;
case 4807554u:goto L495b82;
case 4807570u:goto L495b92;
case 4807584u:goto L495ba0;
case 4807600u:goto L495bb0;
case 4807627u:goto L495bcb;
case 4807634u:goto L495bd2;
case 4807650u:goto L495be2;
case 4807664u:goto L495bf0;
case 4807680u:goto L495c00;
case 4807707u:goto L495c1b;
case 4807714u:goto L495c22;
case 4807730u:goto L495c32;
case 4807744u:goto L495c40;
case 4807760u:goto L495c50;
case 4807787u:goto L495c6b;
case 4807794u:goto L495c72;
case 4807810u:goto L495c82;
case 4807824u:goto L495c90;
case 4807840u:goto L495ca0;
case 4807867u:goto L495cbb;
case 4807874u:goto L495cc2;
case 4807890u:goto L495cd2;
case 4807904u:goto L495ce0;
case 4807920u:goto L495cf0;
case 4807947u:goto L495d0b;
case 4807954u:goto L495d12;
case 4807970u:goto L495d22;
case 4807984u:goto L495d30;
case 4808000u:goto L495d40;
case 4808027u:goto L495d5b;
case 4808034u:goto L495d62;
case 4808050u:goto L495d72;
case 4808064u:goto L495d80;
case 4808080u:goto L495d90;
case 4808107u:goto L495dab;
case 4808114u:goto L495db2;
case 4808130u:goto L495dc2;
case 4808144u:goto L495dd0;
case 4808160u:goto L495de0;
case 4808187u:goto L495dfb;
case 4808194u:goto L495e02;
case 4808210u:goto L495e12;
case 4808224u:goto L495e20;
case 4808240u:goto L495e30;
case 4808267u:goto L495e4b;
case 4808274u:goto L495e52;
case 4808290u:goto L495e62;
case 4808304u:goto L495e70;
case 4808320u:goto L495e80;
case 4808350u:goto L495e9e;
case 4808357u:goto L495ea5;
case 4808373u:goto L495eb5;
case 4808387u:goto L495ec3;
case 4808403u:goto L495ed3;
case 4808433u:goto L495ef1;
case 4808440u:goto L495ef8;
case 4808456u:goto L495f08;
case 4808470u:goto L495f16;
case 4808486u:goto L495f26;
case 4808516u:goto L495f44;
case 4808523u:goto L495f4b;
case 4808539u:goto L495f5b;
case 4808553u:goto L495f69;
case 4808569u:goto L495f79;
case 4808599u:goto L495f97;
case 4808606u:goto L495f9e;
case 4808622u:goto L495fae;
case 4808636u:goto L495fbc;
case 4808652u:goto L495fcc;
case 4808682u:goto L495fea;
case 4808689u:goto L495ff1;
case 4808705u:goto L496001;
case 4808719u:goto L49600f;
case 4808735u:goto L49601f;
case 4808765u:goto L49603d;
case 4808772u:goto L496044;
case 4808788u:goto L496054;
case 4808802u:goto L496062;
case 4808818u:goto L496072;
case 4808848u:goto L496090;
case 4808855u:goto L496097;
case 4808871u:goto L4960a7;
case 4808885u:goto L4960b5;
case 4808901u:goto L4960c5;
case 4808931u:goto L4960e3;
case 4808938u:goto L4960ea;
case 4808954u:goto L4960fa;
case 4808968u:goto L496108;
case 4808984u:goto L496118;
case 4809014u:goto L496136;
case 4809021u:goto L49613d;
case 4809037u:goto L49614d;
case 4809051u:goto L49615b;
case 4809067u:goto L49616b;
case 4809090u:goto L496182;
case 4809109u:goto L496195;
case 4809125u:goto L4961a5;
case 4809148u:goto L4961bc;
case 4809167u:goto L4961cf;
case 4809183u:goto L4961df;
case 4809206u:goto L4961f6;
case 4809225u:goto L496209;
case 4809241u:goto L496219;
case 4809264u:goto L496230;
case 4809283u:goto L496243;
case 4809299u:goto L496253;
case 4809322u:goto L49626a;
case 4809341u:goto L49627d;
case 4809357u:goto L49628d;
case 4809380u:goto L4962a4;
case 4809399u:goto L4962b7;
case 4809415u:goto L4962c7;
case 4809438u:goto L4962de;
case 4809457u:goto L4962f1;
case 4809473u:goto L496301;
case 4809496u:goto L496318;
case 4809515u:goto L49632b;
case 4809531u:goto L49633b;
case 4809554u:goto L496352;
case 4809573u:goto L496365;
case 4809589u:goto L496375;
case 4809612u:goto L49638c;
case 4809631u:goto L49639f;
case 4809647u:goto L4963af;
case 4809670u:goto L4963c6;
case 4809689u:goto L4963d9;
case 4809705u:goto L4963e9;
case 4809728u:goto L496400;
case 4809747u:goto L496413;
case 4809763u:goto L496423;
case 4809786u:goto L49643a;
case 4809805u:goto L49644d;
case 4809821u:goto L49645d;
case 4809844u:goto L496474;
case 4809863u:goto L496487;
case 4809879u:goto L496497;
case 4809902u:goto L4964ae;
case 4809921u:goto L4964c1;
case 4809937u:goto L4964d1;
case 4809960u:goto L4964e8;
case 4809979u:goto L4964fb;
case 4809995u:goto L49650b;
case 4810018u:goto L496522;
case 4810037u:goto L496535;
case 4810053u:goto L496545;
case 4810076u:goto L49655c;
case 4810095u:goto L49656f;
case 4810111u:goto L49657f;
case 4810134u:goto L496596;
case 4810153u:goto L4965a9;
case 4810169u:goto L4965b9;
case 4810192u:goto L4965d0;
case 4810211u:goto L4965e3;
case 4810227u:goto L4965f3;
case 4810250u:goto L49660a;
case 4810269u:goto L49661d;
case 4810285u:goto L49662d;
case 4810308u:goto L496644;
case 4810327u:goto L496657;
case 4810343u:goto L496667;
case 4810366u:goto L49667e;
case 4810385u:goto L496691;
case 4810401u:goto L4966a1;
case 4810424u:goto L4966b8;
case 4810443u:goto L4966cb;
case 4810459u:goto L4966db;
case 4810482u:goto L4966f2;
case 4810501u:goto L496705;
case 4810517u:goto L496715;
case 4810540u:goto L49672c;
case 4810559u:goto L49673f;
case 4810575u:goto L49674f;
case 4810598u:goto L496766;
case 4810617u:goto L496779;
case 4810633u:goto L496789;
case 4810656u:goto L4967a0;
case 4810675u:goto L4967b3;
case 4810691u:goto L4967c3;
case 4810714u:goto L4967da;
case 4810733u:goto L4967ed;
case 4810749u:goto L4967fd;
case 4810772u:goto L496814;
case 4810791u:goto L496827;
case 4810807u:goto L496837;
case 4810830u:goto L49684e;
case 4810849u:goto L496861;
case 4810865u:goto L496871;
case 4810888u:goto L496888;
case 4810907u:goto L49689b;
case 4810923u:goto L4968ab;
case 4810946u:goto L4968c2;
case 4810965u:goto L4968d5;
case 4810981u:goto L4968e5;
case 4811004u:goto L4968fc;
case 4811023u:goto L49690f;
case 4811039u:goto L49691f;
case 4811062u:goto L496936;
case 4811081u:goto L496949;
case 4811097u:goto L496959;
case 4811120u:goto L496970;
case 4811139u:goto L496983;
case 4811155u:goto L496993;
case 4811178u:goto L4969aa;
case 4811197u:goto L4969bd;
case 4811213u:goto L4969cd;
case 4811236u:goto L4969e4;
case 4811255u:goto L4969f7;
case 4811271u:goto L496a07;
case 4811294u:goto L496a1e;
case 4811313u:goto L496a31;
case 4811329u:goto L496a41;
case 4811352u:goto L496a58;
case 4811371u:goto L496a6b;
case 4811387u:goto L496a7b;
case 4811410u:goto L496a92;
case 4811429u:goto L496aa5;
case 4811445u:goto L496ab5;
case 4811468u:goto L496acc;
case 4811487u:goto L496adf;
case 4811503u:goto L496aef;
case 4811526u:goto L496b06;
case 4811545u:goto L496b19;
case 4811561u:goto L496b29;
case 4811584u:goto L496b40;
case 4811603u:goto L496b53;
case 4811619u:goto L496b63;
case 4811642u:goto L496b7a;
case 4811661u:goto L496b8d;
case 4811677u:goto L496b9d;
case 4811700u:goto L496bb4;
case 4811719u:goto L496bc7;
case 4811735u:goto L496bd7;
case 4811758u:goto L496bee;
case 4811777u:goto L496c01;
case 4811793u:goto L496c11;
case 4811816u:goto L496c28;
case 4811835u:goto L496c3b;
case 4811851u:goto L496c4b;
case 4811874u:goto L496c62;
case 4811893u:goto L496c75;
case 4811909u:goto L496c85;
case 4811932u:goto L496c9c;
case 4811951u:goto L496caf;
case 4811967u:goto L496cbf;
case 4811990u:goto L496cd6;
case 4812009u:goto L496ce9;
case 4812025u:goto L496cf9;
case 4812048u:goto L496d10;
case 4812067u:goto L496d23;
case 4812083u:goto L496d33;
case 4812106u:goto L496d4a;
case 4812125u:goto L496d5d;
case 4812141u:goto L496d6d;
case 4812164u:goto L496d84;
case 4812183u:goto L496d97;
case 4812199u:goto L496da7;
case 4812222u:goto L496dbe;
case 4812241u:goto L496dd1;
case 4812257u:goto L496de1;
case 4812280u:goto L496df8;
case 4812299u:goto L496e0b;
case 4812315u:goto L496e1b;
case 4812338u:goto L496e32;
case 4812357u:goto L496e45;
case 4812373u:goto L496e55;
case 4812396u:goto L496e6c;
case 4812415u:goto L496e7f;
case 4812431u:goto L496e8f;
case 4812454u:goto L496ea6;
case 4812473u:goto L496eb9;
case 4812489u:goto L496ec9;
case 4812512u:goto L496ee0;
case 4812531u:goto L496ef3;
case 4812547u:goto L496f03;
case 4812570u:goto L496f1a;
case 4812589u:goto L496f2d;
case 4812605u:goto L496f3d;
case 4812628u:goto L496f54;
case 4812647u:goto L496f67;
case 4812663u:goto L496f77;
case 4812686u:goto L496f8e;
case 4812705u:goto L496fa1;
case 4812721u:goto L496fb1;
case 4812744u:goto L496fc8;
case 4812763u:goto L496fdb;
case 4812779u:goto L496feb;
case 4812802u:goto L497002;
case 4812821u:goto L497015;
case 4812837u:goto L497025;
case 4812860u:goto L49703c;
case 4812879u:goto L49704f;
case 4812895u:goto L49705f;
case 4812918u:goto L497076;
case 4812937u:goto L497089;
case 4812953u:goto L497099;
case 4812976u:goto L4970b0;
case 4812995u:goto L4970c3;
case 4813011u:goto L4970d3;
case 4813034u:goto L4970ea;
case 4813053u:goto L4970fd;
case 4813069u:goto L49710d;
case 4813092u:goto L497124;
case 4813111u:goto L497137;
case 4813127u:goto L497147;
case 4813150u:goto L49715e;
case 4813169u:goto L497171;
case 4813185u:goto L497181;
case 4813208u:goto L497198;
case 4813227u:goto L4971ab;
case 4813243u:goto L4971bb;
case 4813266u:goto L4971d2;
case 4813285u:goto L4971e5;
case 4813301u:goto L4971f5;
case 4813324u:goto L49720c;
case 4813343u:goto L49721f;
case 4813359u:goto L49722f;
case 4813382u:goto L497246;
case 4813401u:goto L497259;
case 4813417u:goto L497269;
case 4813440u:goto L497280;
case 4813459u:goto L497293;
case 4813475u:goto L4972a3;
case 4813498u:goto L4972ba;
case 4813517u:goto L4972cd;
case 4813533u:goto L4972dd;
case 4813556u:goto L4972f4;
case 4813575u:goto L497307;
case 4813591u:goto L497317;
case 4813614u:goto L49732e;
case 4813633u:goto L497341;
case 4813649u:goto L497351;
case 4813672u:goto L497368;
case 4813691u:goto L49737b;
case 4813707u:goto L49738b;
case 4813730u:goto L4973a2;
case 4813749u:goto L4973b5;
case 4813765u:goto L4973c5;
case 4813788u:goto L4973dc;
case 4813807u:goto L4973ef;
case 4813823u:goto L4973ff;
case 4813846u:goto L497416;
case 4813865u:goto L497429;
case 4813881u:goto L497439;
case 4813904u:goto L497450;
case 4813923u:goto L497463;
case 4813939u:goto L497473;
case 4813962u:goto L49748a;
case 4813981u:goto L49749d;
case 4813997u:goto L4974ad;
case 4814020u:goto L4974c4;
case 4814039u:goto L4974d7;
case 4814055u:goto L4974e7;
case 4814078u:goto L4974fe;
case 4814097u:goto L497511;
case 4814113u:goto L497521;
case 4814136u:goto L497538;
case 4814155u:goto L49754b;
case 4814171u:goto L49755b;
case 4814194u:goto L497572;
case 4814213u:goto L497585;
case 4814229u:goto L497595;
case 4814252u:goto L4975ac;
case 4814271u:goto L4975bf;
case 4814287u:goto L4975cf;
case 4814310u:goto L4975e6;
case 4814329u:goto L4975f9;
case 4814345u:goto L497609;
case 4814368u:goto L497620;
case 4814387u:goto L497633;
case 4814403u:goto L497643;
case 4814426u:goto L49765a;
case 4814445u:goto L49766d;
case 4814461u:goto L49767d;
case 4814484u:goto L497694;
case 4814503u:goto L4976a7;
case 4814519u:goto L4976b7;
case 4814542u:goto L4976ce;
case 4814561u:goto L4976e1;
case 4814577u:goto L4976f1;
case 4814600u:goto L497708;
case 4814619u:goto L49771b;
case 4814635u:goto L49772b;
case 4814658u:goto L497742;
case 4814677u:goto L497755;
case 4814693u:goto L497765;
case 4814716u:goto L49777c;
case 4814735u:goto L49778f;
case 4814751u:goto L49779f;
case 4814774u:goto L4977b6;
case 4814793u:goto L4977c9;
case 4814809u:goto L4977d9;
case 4814832u:goto L4977f0;
case 4814851u:goto L497803;
case 4814867u:goto L497813;
case 4814890u:goto L49782a;
case 4814909u:goto L49783d;
case 4814925u:goto L49784d;
case 4814948u:goto L497864;
case 4814967u:goto L497877;
case 4814983u:goto L497887;
case 4815006u:goto L49789e;
case 4815025u:goto L4978b1;
case 4815041u:goto L4978c1;
case 4815064u:goto L4978d8;
case 4815083u:goto L4978eb;
case 4815099u:goto L4978fb;
case 4815122u:goto L497912;
case 4815141u:goto L497925;
case 4815157u:goto L497935;
case 4815180u:goto L49794c;
case 4815199u:goto L49795f;
case 4815215u:goto L49796f;
case 4815238u:goto L497986;
case 4815257u:goto L497999;
case 4815273u:goto L4979a9;
case 4815296u:goto L4979c0;
case 4815315u:goto L4979d3;
case 4815331u:goto L4979e3;
case 4815354u:goto L4979fa;
case 4815373u:goto L497a0d;
case 4815389u:goto L497a1d;
case 4815412u:goto L497a34;
case 4815431u:goto L497a47;
case 4815447u:goto L497a57;
case 4815470u:goto L497a6e;
case 4815489u:goto L497a81;
case 4815505u:goto L497a91;
case 4815528u:goto L497aa8;
case 4815547u:goto L497abb;
case 4815563u:goto L497acb;
case 4815586u:goto L497ae2;
case 4815605u:goto L497af5;
case 4815621u:goto L497b05;
case 4815644u:goto L497b1c;
case 4815663u:goto L497b2f;
case 4815679u:goto L497b3f;
case 4815702u:goto L497b56;
case 4815721u:goto L497b69;
case 4815737u:goto L497b79;
case 4815760u:goto L497b90;
case 4815779u:goto L497ba3;
case 4815795u:goto L497bb3;
case 4815818u:goto L497bca;
case 4815837u:goto L497bdd;
case 4815853u:goto L497bed;
case 4815876u:goto L497c04;
case 4815895u:goto L497c17;
case 4815911u:goto L497c27;
case 4815934u:goto L497c3e;
case 4815953u:goto L497c51;
case 4815969u:goto L497c61;
case 4815992u:goto L497c78;
case 4816011u:goto L497c8b;
case 4816027u:goto L497c9b;
case 4816050u:goto L497cb2;
case 4816069u:goto L497cc5;
case 4816085u:goto L497cd5;
case 4816108u:goto L497cec;
case 4816127u:goto L497cff;
case 4816143u:goto L497d0f;
case 4816166u:goto L497d26;
case 4816185u:goto L497d39;
case 4816201u:goto L497d49;
case 4816224u:goto L497d60;
case 4816243u:goto L497d73;
case 4816259u:goto L497d83;
case 4816282u:goto L497d9a;
case 4816301u:goto L497dad;
case 4816317u:goto L497dbd;
case 4816340u:goto L497dd4;
case 4816359u:goto L497de7;
case 4816375u:goto L497df7;
case 4816398u:goto L497e0e;
case 4816417u:goto L497e21;
case 4816433u:goto L497e31;
case 4816456u:goto L497e48;
case 4816475u:goto L497e5b;
case 4816491u:goto L497e6b;
case 4816514u:goto L497e82;
case 4816533u:goto L497e95;
case 4816549u:goto L497ea5;
case 4816572u:goto L497ebc;
case 4816591u:goto L497ecf;
case 4816607u:goto L497edf;
case 4816630u:goto L497ef6;
case 4816649u:goto L497f09;
case 4816665u:goto L497f19;
case 4816688u:goto L497f30;
case 4816707u:goto L497f43;
case 4816723u:goto L497f53;
case 4816746u:goto L497f6a;
case 4816762u:goto L497f7a;
case 4816766u:goto L497f7e;
case 4816772u:goto L497f84;
case 4816774u:goto L497f86;
default:goto out_flags;}
L490500:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4785408u);r4=p;}
r5=(4294967184u+r4);
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4785416u);r4=p;}
{u32 x=7081927u,p=r4-4;ST(u32,4,p,x,4785418u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4785423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4785429u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4785430u);r4=p;}
r0=14172u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,4785441u,4785436u);r4=p;pc=t;goto out;}
L490521:steps+=20;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4785441u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4785442u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4785443u);r4=p;}
r0=LD(u32,4,(7721152u),4785444u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4785451u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4785455u);
ST(u32,4,(4294967280u+r5),r4,4785461u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,4785468u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4785471u);r4=p;}
{u32 x=7340820u,p=r4-4;ST(u32,4,p,x,4785473u);r4=p;}
r1=(84u+r5);
ST(u8,1,(7893155u),1u,4785481u);
ST(u32,4,(108u+r5),15u,4785488u);
ST(u32,4,(104u+r5),r3,4785495u);
ST(u8,1,(88u+r5),((r3>>0)&255u),4785498u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4785506u,4785501u);r4=p;pc=t;goto out;}
L490562:steps+=9;
ST(u8,1,(4294967292u+r5),1u,4785506u);
r0=LD(u32,4,(0u+r7),4785510u);
r0=LD(u32,4,(64u+r0),4785512u);
r1=(84u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4785518u);r4=p;}
r2=(4294962324u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4785525u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4785530u,4785528u);r4=p;pc=t;goto out;}
L49057a:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4785537u,4785532u);r4=p;pc=t;goto out;}
L490581:steps+=3;
r6=(4294962324u+r5);
ST(u32,4,(7787548u),r0,4785543u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4785553u,4785548u);r4=p;pc=t;goto out;}
L490591:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4785553u);
{u32 x=LD(u32,4,(108u+r5),4785556u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4905a6;
L49059a:steps+=3;
r1=LD(u32,4,(88u+r5),4785562u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4785565u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4785571u,4785566u);r4=p;pc=t;goto out;}
L4905a3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4905a6:steps+=11;
r0=15u;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4785579u);r4=p;}
{u32 x=7340832u,p=r4-4;ST(u32,4,p,x,4785581u);r4=p;}
r1=(28u+r5);
ST(u32,4,(108u+r5),r0,4785589u);
ST(u32,4,(104u+r5),r3,4785592u);
ST(u8,1,(88u+r5),((r3>>0)&255u),4785595u);
ST(u32,4,(52u+r5),r0,4785598u);
ST(u32,4,(48u+r5),r3,4785601u);
ST(u8,1,(32u+r5),((r3>>0)&255u),4785604u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4785612u,4785607u);r4=p;pc=t;goto out;}
L4905cc:steps+=9;
r0=(28u+r5);
ST(u8,1,(4294967292u+r5),2u,4785615u);
r2=LD(u32,4,(0u+r7),4785619u);
r2=LD(u32,4,(64u+r2),4785621u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4785624u);r4=p;}
r1=(4294963908u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4785631u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4785636u,4785634u);r4=p;pc=t;goto out;}
L4905e4:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4785643u,4785638u);r4=p;pc=t;goto out;}
L4905eb:steps+=3;
r6=(4294963908u+r5);
ST(u32,4,(7786044u),r0,4785649u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4785659u,4785654u);r4=p;pc=t;goto out;}
L4905fb:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4785659u);
{u32 x=LD(u32,4,(52u+r5),4785662u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L490610;
L490604:steps+=3;
r0=LD(u32,4,(32u+r5),4785668u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4785671u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4785677u,4785672u);r4=p;pc=t;goto out;}
L49060d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L490610:steps+=11;
r0=15u;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4785685u);r4=p;}
{u32 x=7340852u,p=r4-4;ST(u32,4,p,x,4785687u);r4=p;}
r1=(56u+r5);
ST(u32,4,(52u+r5),r0,4785695u);
ST(u32,4,(48u+r5),r3,4785698u);
ST(u8,1,(32u+r5),((r3>>0)&255u),4785701u);
ST(u32,4,(80u+r5),r0,4785704u);
ST(u32,4,(76u+r5),r3,4785707u);
ST(u8,1,(60u+r5),((r3>>0)&255u),4785710u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4785718u,4785713u);r4=p;pc=t;goto out;}
L490636:steps+=9;
r0=(56u+r5);
ST(u8,1,(4294967292u+r5),3u,4785721u);
r2=LD(u32,4,(0u+r7),4785725u);
r2=LD(u32,4,(64u+r2),4785727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4785730u);r4=p;}
r1=(4294963884u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4785737u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4785742u,4785740u);r4=p;pc=t;goto out;}
L49064e:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4785749u,4785744u);r4=p;pc=t;goto out;}
L490655:steps+=3;
r6=(4294963884u+r5);
ST(u32,4,(7787224u),r0,4785755u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4785765u,4785760u);r4=p;pc=t;goto out;}
L490665:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4785765u);
{u32 x=LD(u32,4,(80u+r5),4785768u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49067a;
L49066e:steps+=3;
r0=LD(u32,4,(60u+r5),4785774u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4785777u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4785783u,4785778u);r4=p;pc=t;goto out;}
L490677:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49067a:steps+=6;
{u32 x=7340872u,p=r4-4;ST(u32,4,p,x,4785786u);r4=p;}
r1=(4294967168u+r5);
ST(u32,4,(80u+r5),15u,4785794u);
ST(u32,4,(76u+r5),r3,4785801u);
ST(u8,1,(60u+r5),((r3>>0)&255u),4785804u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4785812u,4785807u);r4=p;pc=t;goto out;}
L490694:steps+=9;
r0=(4294967168u+r5);
ST(u8,1,(4294967292u+r5),4u,4785815u);
r2=LD(u32,4,(0u+r7),4785819u);
r2=LD(u32,4,(64u+r2),4785821u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4785824u);r4=p;}
r1=(4294963860u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4785831u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4785836u,4785834u);r4=p;pc=t;goto out;}
L4906ac:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4785843u,4785838u);r4=p;pc=t;goto out;}
L4906b3:steps+=3;
r6=(4294963860u+r5);
ST(u32,4,(7787464u),r0,4785849u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4785859u,4785854u);r4=p;pc=t;goto out;}
L4906c3:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4785859u);
{u32 x=LD(u32,4,(4294967192u+r5),4785862u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4906d8;
L4906cc:steps+=3;
r0=LD(u32,4,(4294967172u+r5),4785868u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4785871u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4785877u,4785872u);r4=p;pc=t;goto out;}
L4906d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4906d8:steps+=6;
{u32 x=7340892u,p=r4-4;ST(u32,4,p,x,4785880u);r4=p;}
r1=(4294965376u+r5);
ST(u32,4,(4294967192u+r5),15u,4785891u);
ST(u32,4,(4294967188u+r5),r3,4785898u);
ST(u8,1,(4294967172u+r5),((r3>>0)&255u),4785901u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4785909u,4785904u);r4=p;pc=t;goto out;}
L4906f5:steps+=9;
r0=(4294965376u+r5);
ST(u8,1,(4294967292u+r5),5u,4785915u);
r2=LD(u32,4,(0u+r7),4785919u);
r2=LD(u32,4,(64u+r2),4785921u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4785924u);r4=p;}
r1=(4294965336u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4785931u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4785936u,4785934u);r4=p;pc=t;goto out;}
L490710:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4785943u,4785938u);r4=p;pc=t;goto out;}
L490717:steps+=3;
r6=(4294965336u+r5);
ST(u32,4,(7787316u),r0,4785949u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4785959u,4785954u);r4=p;pc=t;goto out;}
L490727:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4785959u);
{u32 x=LD(u32,4,(4294965400u+r5),4785962u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L490742;
L490733:steps+=3;
r0=LD(u32,4,(4294965380u+r5),4785971u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4785977u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4785983u,4785978u);r4=p;pc=t;goto out;}
L49073f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L490742:steps+=6;
{u32 x=7340912u,p=r4-4;ST(u32,4,p,x,4785986u);r4=p;}
r1=(4294967112u+r5);
ST(u32,4,(4294965400u+r5),15u,4785997u);
ST(u32,4,(4294965396u+r5),r3,4786007u);
ST(u8,1,(4294965380u+r5),((r3>>0)&255u),4786013u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4786024u,4786019u);r4=p;pc=t;goto out;}
L490768:steps+=9;
r0=(4294967112u+r5);
ST(u8,1,(4294967292u+r5),6u,4786030u);
r2=LD(u32,4,(0u+r7),4786034u);
r2=LD(u32,4,(64u+r2),4786036u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4786039u);r4=p;}
r1=(4294962276u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4786046u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4786051u,4786049u);r4=p;pc=t;goto out;}
L490783:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4786058u,4786053u);r4=p;pc=t;goto out;}
L49078a:steps+=3;
r6=(4294962276u+r5);
ST(u32,4,(7786796u),r0,4786064u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4786074u,4786069u);r4=p;pc=t;goto out;}
L49079a:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4786074u);
{u32 x=LD(u32,4,(4294967136u+r5),4786077u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4907b5;
L4907a6:steps+=3;
r0=LD(u32,4,(4294967116u+r5),4786086u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4786092u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4786098u,4786093u);r4=p;pc=t;goto out;}
L4907b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4907b5:steps+=6;
{u32 x=7340936u,p=r4-4;ST(u32,4,p,x,4786101u);r4=p;}
r1=(4294966216u+r5);
ST(u32,4,(4294967136u+r5),15u,4786112u);
ST(u32,4,(4294967132u+r5),r3,4786122u);
ST(u8,1,(4294967116u+r5),((r3>>0)&255u),4786128u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4786139u,4786134u);r4=p;pc=t;goto out;}
L4907db:steps+=9;
r0=(4294966216u+r5);
ST(u8,1,(4294967292u+r5),7u,4786145u);
r2=LD(u32,4,(0u+r7),4786149u);
r2=LD(u32,4,(64u+r2),4786151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4786154u);r4=p;}
r1=(4294963836u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4786161u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4786166u,4786164u);r4=p;pc=t;goto out;}
L4907f6:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4786173u,4786168u);r4=p;pc=t;goto out;}
L4907fd:steps+=3;
r6=(4294963836u+r5);
ST(u32,4,(7785716u),r0,4786179u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4786189u,4786184u);r4=p;pc=t;goto out;}
L49080d:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4786189u);
{u32 x=LD(u32,4,(4294966240u+r5),4786192u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L490828;
L490819:steps+=3;
r0=LD(u32,4,(4294966220u+r5),4786201u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4786207u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4786213u,4786208u);r4=p;pc=t;goto out;}
L490825:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L490828:steps+=6;
{u32 x=7340964u,p=r4-4;ST(u32,4,p,x,4786216u);r4=p;}
r1=(4294967056u+r5);
ST(u32,4,(4294966240u+r5),15u,4786227u);
ST(u32,4,(4294966236u+r5),r3,4786237u);
ST(u8,1,(4294966220u+r5),((r3>>0)&255u),4786243u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4786254u,4786249u);r4=p;pc=t;goto out;}
L49084e:steps+=9;
r0=(4294967056u+r5);
ST(u8,1,(4294967292u+r5),8u,4786260u);
r2=LD(u32,4,(0u+r7),4786264u);
r2=LD(u32,4,(64u+r2),4786266u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4786269u);r4=p;}
r1=(4294963812u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4786276u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4786281u,4786279u);r4=p;pc=t;goto out;}
L490869:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4786288u,4786283u);r4=p;pc=t;goto out;}
L490870:steps+=3;
r6=(4294963812u+r5);
ST(u32,4,(7786400u),r0,4786294u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4786304u,4786299u);r4=p;pc=t;goto out;}
L490880:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4786304u);
{u32 x=LD(u32,4,(4294967080u+r5),4786307u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49089b;
L49088c:steps+=3;
r0=LD(u32,4,(4294967060u+r5),4786316u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4786322u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4786328u,4786323u);r4=p;pc=t;goto out;}
L490898:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49089b:steps+=6;
{u32 x=7340996u,p=r4-4;ST(u32,4,p,x,4786331u);r4=p;}
r1=(4294965768u+r5);
ST(u32,4,(4294967080u+r5),15u,4786342u);
ST(u32,4,(4294967076u+r5),r3,4786352u);
ST(u8,1,(4294967060u+r5),((r3>>0)&255u),4786358u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4786369u,4786364u);r4=p;pc=t;goto out;}
L4908c1:steps+=9;
r0=(4294965768u+r5);
ST(u8,1,(4294967292u+r5),9u,4786375u);
r2=LD(u32,4,(0u+r7),4786379u);
r2=LD(u32,4,(64u+r2),4786381u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4786384u);r4=p;}
r1=(4294963788u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4786391u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4786396u,4786394u);r4=p;pc=t;goto out;}
L4908dc:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4786403u,4786398u);r4=p;pc=t;goto out;}
L4908e3:steps+=3;
r6=(4294963788u+r5);
ST(u32,4,(7786560u),r0,4786409u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4786419u,4786414u);r4=p;pc=t;goto out;}
L4908f3:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4786419u);
{u32 x=LD(u32,4,(4294965792u+r5),4786422u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49090e;
L4908ff:steps+=3;
r0=LD(u32,4,(4294965772u+r5),4786431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4786437u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4786443u,4786438u);r4=p;pc=t;goto out;}
L49090b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49090e:steps+=6;
{u32 x=7341024u,p=r4-4;ST(u32,4,p,x,4786446u);r4=p;}
r1=(4294967000u+r5);
ST(u32,4,(4294965792u+r5),15u,4786457u);
ST(u32,4,(4294965788u+r5),r3,4786467u);
ST(u8,1,(4294965772u+r5),((r3>>0)&255u),4786473u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4786484u,4786479u);r4=p;pc=t;goto out;}
L490934:steps+=9;
r0=(4294967000u+r5);
ST(u8,1,(4294967292u+r5),10u,4786490u);
r2=LD(u32,4,(0u+r7),4786494u);
r2=LD(u32,4,(64u+r2),4786496u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4786499u);r4=p;}
r1=(4294963764u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4786506u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4786511u,4786509u);r4=p;pc=t;goto out;}
L49094f:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4786518u,4786513u);r4=p;pc=t;goto out;}
L490956:steps+=3;
r6=(4294963764u+r5);
ST(u32,4,(7787368u),r0,4786524u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4786534u,4786529u);r4=p;pc=t;goto out;}
L490966:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4786534u);
{u32 x=LD(u32,4,(4294967024u+r5),4786537u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L490981;
L490972:steps+=3;
r0=LD(u32,4,(4294967004u+r5),4786546u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4786552u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4786558u,4786553u);r4=p;pc=t;goto out;}
L49097e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L490981:steps+=6;
{u32 x=7341048u,p=r4-4;ST(u32,4,p,x,4786561u);r4=p;}
r1=(4294966160u+r5);
ST(u32,4,(4294967024u+r5),15u,4786572u);
ST(u32,4,(4294967020u+r5),r3,4786582u);
ST(u8,1,(4294967004u+r5),((r3>>0)&255u),4786588u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4786599u,4786594u);r4=p;pc=t;goto out;}
L4909a7:steps+=9;
r0=(4294966160u+r5);
ST(u8,1,(4294967292u+r5),11u,4786605u);
r2=LD(u32,4,(0u+r7),4786609u);
r2=LD(u32,4,(64u+r2),4786611u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4786614u);r4=p;}
r1=(4294963740u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4786621u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4786626u,4786624u);r4=p;pc=t;goto out;}
L4909c2:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4786633u,4786628u);r4=p;pc=t;goto out;}
L4909c9:steps+=3;
r6=(4294963740u+r5);
ST(u32,4,(7787004u),r0,4786639u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4786649u,4786644u);r4=p;pc=t;goto out;}
L4909d9:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4786649u);
{u32 x=LD(u32,4,(4294966184u+r5),4786652u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4909f4;
L4909e5:steps+=3;
r0=LD(u32,4,(4294966164u+r5),4786661u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4786667u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4786673u,4786668u);r4=p;pc=t;goto out;}
L4909f1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4909f4:steps+=6;
{u32 x=7341076u,p=r4-4;ST(u32,4,p,x,4786676u);r4=p;}
r1=(4294966944u+r5);
ST(u32,4,(4294966184u+r5),15u,4786687u);
ST(u32,4,(4294966180u+r5),r3,4786697u);
ST(u8,1,(4294966164u+r5),((r3>>0)&255u),4786703u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4786714u,4786709u);r4=p;pc=t;goto out;}
L490a1a:steps+=9;
r0=(4294966944u+r5);
ST(u8,1,(4294967292u+r5),12u,4786720u);
r2=LD(u32,4,(0u+r7),4786724u);
r2=LD(u32,4,(64u+r2),4786726u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4786729u);r4=p;}
r1=(4294963716u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4786736u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4786741u,4786739u);r4=p;pc=t;goto out;}
L490a35:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4786748u,4786743u);r4=p;pc=t;goto out;}
L490a3c:steps+=3;
r6=(4294963716u+r5);
ST(u32,4,(7785532u),r0,4786754u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4786764u,4786759u);r4=p;pc=t;goto out;}
L490a4c:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4786764u);
{u32 x=LD(u32,4,(4294966968u+r5),4786767u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L490a67;
L490a58:steps+=3;
r0=LD(u32,4,(4294966948u+r5),4786776u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4786782u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4786788u,4786783u);r4=p;pc=t;goto out;}
L490a64:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L490a67:steps+=6;
{u32 x=7341104u,p=r4-4;ST(u32,4,p,x,4786791u);r4=p;}
r1=(4294965544u+r5);
ST(u32,4,(4294966968u+r5),15u,4786802u);
ST(u32,4,(4294966964u+r5),r3,4786812u);
ST(u8,1,(4294966948u+r5),((r3>>0)&255u),4786818u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4786829u,4786824u);r4=p;pc=t;goto out;}
L490a8d:steps+=9;
r0=(4294965544u+r5);
ST(u8,1,(4294967292u+r5),13u,4786835u);
r2=LD(u32,4,(0u+r7),4786839u);
r2=LD(u32,4,(64u+r2),4786841u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4786844u);r4=p;}
r1=(4294963692u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4786851u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4786856u,4786854u);r4=p;pc=t;goto out;}
L490aa8:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4786863u,4786858u);r4=p;pc=t;goto out;}
L490aaf:steps+=3;
r6=(4294963692u+r5);
ST(u32,4,(7786092u),r0,4786869u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4786879u,4786874u);r4=p;pc=t;goto out;}
L490abf:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4786879u);
{u32 x=LD(u32,4,(4294965568u+r5),4786882u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L490ada;
L490acb:steps+=3;
r0=LD(u32,4,(4294965548u+r5),4786891u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4786897u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4786903u,4786898u);r4=p;pc=t;goto out;}
L490ad7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L490ada:steps+=6;
{u32 x=7341128u,p=r4-4;ST(u32,4,p,x,4786906u);r4=p;}
r1=(4294966888u+r5);
ST(u32,4,(4294965568u+r5),15u,4786917u);
ST(u32,4,(4294965564u+r5),r3,4786927u);
ST(u8,1,(4294965548u+r5),((r3>>0)&255u),4786933u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4786944u,4786939u);r4=p;pc=t;goto out;}
L490b00:steps+=9;
r0=(4294966888u+r5);
ST(u8,1,(4294967292u+r5),14u,4786950u);
r2=LD(u32,4,(0u+r7),4786954u);
r2=LD(u32,4,(64u+r2),4786956u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4786959u);r4=p;}
r1=(4294963668u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4786966u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4786971u,4786969u);r4=p;pc=t;goto out;}
L490b1b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4786978u,4786973u);r4=p;pc=t;goto out;}
L490b22:steps+=3;
r6=(4294963668u+r5);
ST(u32,4,(7786144u),r0,4786984u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4786994u,4786989u);r4=p;pc=t;goto out;}
L490b32:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4786994u);
{u32 x=LD(u32,4,(4294966912u+r5),4786997u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L490b4d;
L490b3e:steps+=3;
r0=LD(u32,4,(4294966892u+r5),4787006u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4787012u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4787018u,4787013u);r4=p;pc=t;goto out;}
L490b4a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L490b4d:steps+=6;
{u32 x=7341148u,p=r4-4;ST(u32,4,p,x,4787021u);r4=p;}
r1=(4294966104u+r5);
ST(u32,4,(4294966912u+r5),15u,4787032u);
ST(u32,4,(4294966908u+r5),r3,4787042u);
ST(u8,1,(4294966892u+r5),((r3>>0)&255u),4787048u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4787059u,4787054u);r4=p;pc=t;goto out;}
L490b73:steps+=9;
r0=(4294966104u+r5);
ST(u8,1,(4294967292u+r5),15u,4787065u);
r2=LD(u32,4,(0u+r7),4787069u);
r2=LD(u32,4,(64u+r2),4787071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4787074u);r4=p;}
r1=(4294963644u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4787081u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4787086u,4787084u);r4=p;pc=t;goto out;}
L490b8e:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4787093u,4787088u);r4=p;pc=t;goto out;}
L490b95:steps+=3;
r6=(4294963644u+r5);
ST(u32,4,(7787500u),r0,4787099u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4787109u,4787104u);r4=p;pc=t;goto out;}
L490ba5:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4787109u);
{u32 x=LD(u32,4,(4294966128u+r5),4787112u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L490bc0;
L490bb1:steps+=3;
r0=LD(u32,4,(4294966108u+r5),4787121u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4787127u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4787133u,4787128u);r4=p;pc=t;goto out;}
L490bbd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L490bc0:steps+=6;
{u32 x=7341172u,p=r4-4;ST(u32,4,p,x,4787136u);r4=p;}
r1=(4294966832u+r5);
ST(u32,4,(4294966128u+r5),15u,4787147u);
ST(u32,4,(4294966124u+r5),r3,4787157u);
ST(u8,1,(4294966108u+r5),((r3>>0)&255u),4787163u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4787174u,4787169u);r4=p;pc=t;goto out;}
L490be6:steps+=9;
r0=(4294966832u+r5);
ST(u8,1,(4294967292u+r5),16u,4787180u);
r2=LD(u32,4,(0u+r7),4787184u);
r2=LD(u32,4,(64u+r2),4787186u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4787189u);r4=p;}
r1=(4294963620u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4787196u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4787201u,4787199u);r4=p;pc=t;goto out;}
L490c01:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4787208u,4787203u);r4=p;pc=t;goto out;}
L490c08:steps+=3;
r6=(4294963620u+r5);
ST(u32,4,(7787624u),r0,4787214u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4787224u,4787219u);r4=p;pc=t;goto out;}
L490c18:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4787224u);
{u32 x=LD(u32,4,(4294966856u+r5),4787227u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L490c33;
L490c24:steps+=3;
r0=LD(u32,4,(4294966836u+r5),4787236u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4787242u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4787248u,4787243u);r4=p;pc=t;goto out;}
L490c30:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L490c33:steps+=6;
{u32 x=7341196u,p=r4-4;ST(u32,4,p,x,4787251u);r4=p;}
r1=(4294965712u+r5);
ST(u32,4,(4294966856u+r5),15u,4787262u);
ST(u32,4,(4294966852u+r5),r3,4787272u);
ST(u8,1,(4294966836u+r5),((r3>>0)&255u),4787278u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4787289u,4787284u);r4=p;pc=t;goto out;}
L490c59:steps+=9;
r0=(4294965712u+r5);
ST(u8,1,(4294967292u+r5),17u,4787295u);
r2=LD(u32,4,(0u+r7),4787299u);
r2=LD(u32,4,(64u+r2),4787301u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4787304u);r4=p;}
r1=(4294963596u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4787311u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4787316u,4787314u);r4=p;pc=t;goto out;}
L490c74:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4787323u,4787318u);r4=p;pc=t;goto out;}
L490c7b:steps+=3;
r6=(4294963596u+r5);
ST(u32,4,(7785512u),r0,4787329u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4787339u,4787334u);r4=p;pc=t;goto out;}
L490c8b:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4787339u);
{u32 x=LD(u32,4,(4294965736u+r5),4787342u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L490ca6;
L490c97:steps+=3;
r0=LD(u32,4,(4294965716u+r5),4787351u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4787357u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4787363u,4787358u);r4=p;pc=t;goto out;}
L490ca3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L490ca6:steps+=6;
{u32 x=7341220u,p=r4-4;ST(u32,4,p,x,4787366u);r4=p;}
r1=(4294966776u+r5);
ST(u32,4,(4294965736u+r5),15u,4787377u);
ST(u32,4,(4294965732u+r5),r3,4787387u);
ST(u8,1,(4294965716u+r5),((r3>>0)&255u),4787393u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4787404u,4787399u);r4=p;pc=t;goto out;}
L490ccc:steps+=9;
r0=(4294966776u+r5);
ST(u8,1,(4294967292u+r5),18u,4787410u);
r2=LD(u32,4,(0u+r7),4787414u);
r2=LD(u32,4,(64u+r2),4787416u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4787419u);r4=p;}
r1=(4294963572u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4787426u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4787431u,4787429u);r4=p;pc=t;goto out;}
L490ce7:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4787438u,4787433u);r4=p;pc=t;goto out;}
L490cee:steps+=3;
r6=(4294963572u+r5);
ST(u32,4,(7785832u),r0,4787444u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4787454u,4787449u);r4=p;pc=t;goto out;}
L490cfe:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4787454u);
{u32 x=LD(u32,4,(4294966800u+r5),4787457u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L490d19;
L490d0a:steps+=3;
r0=LD(u32,4,(4294966780u+r5),4787466u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4787472u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4787478u,4787473u);r4=p;pc=t;goto out;}
L490d16:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L490d19:steps+=6;
{u32 x=7341244u,p=r4-4;ST(u32,4,p,x,4787481u);r4=p;}
r1=(4294966048u+r5);
ST(u32,4,(4294966800u+r5),15u,4787492u);
ST(u32,4,(4294966796u+r5),r3,4787502u);
ST(u8,1,(4294966780u+r5),((r3>>0)&255u),4787508u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4787519u,4787514u);r4=p;pc=t;goto out;}
L490d3f:steps+=9;
r0=(4294966048u+r5);
ST(u8,1,(4294967292u+r5),19u,4787525u);
r2=LD(u32,4,(0u+r7),4787529u);
r2=LD(u32,4,(64u+r2),4787531u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4787534u);r4=p;}
r1=(4294963548u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4787541u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4787546u,4787544u);r4=p;pc=t;goto out;}
L490d5a:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4787553u,4787548u);r4=p;pc=t;goto out;}
L490d61:steps+=3;
r6=(4294963548u+r5);
ST(u32,4,(7787404u),r0,4787559u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4787569u,4787564u);r4=p;pc=t;goto out;}
L490d71:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4787569u);
{u32 x=LD(u32,4,(4294966072u+r5),4787572u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L490d8c;
L490d7d:steps+=3;
r0=LD(u32,4,(4294966052u+r5),4787581u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4787587u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4787593u,4787588u);r4=p;pc=t;goto out;}
L490d89:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L490d8c:steps+=6;
{u32 x=7341260u,p=r4-4;ST(u32,4,p,x,4787596u);r4=p;}
r1=(4294966720u+r5);
ST(u32,4,(4294966072u+r5),15u,4787607u);
ST(u32,4,(4294966068u+r5),r3,4787617u);
ST(u8,1,(4294966052u+r5),((r3>>0)&255u),4787623u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4787634u,4787629u);r4=p;pc=t;goto out;}
L490db2:steps+=9;
r0=(4294966720u+r5);
ST(u8,1,(4294967292u+r5),20u,4787640u);
r2=LD(u32,4,(0u+r7),4787644u);
r2=LD(u32,4,(64u+r2),4787646u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4787649u);r4=p;}
r1=(4294963524u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4787656u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4787661u,4787659u);r4=p;pc=t;goto out;}
L490dcd:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4787668u,4787663u);r4=p;pc=t;goto out;}
L490dd4:steps+=3;
r6=(4294963524u+r5);
ST(u32,4,(7786304u),r0,4787674u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4787684u,4787679u);r4=p;pc=t;goto out;}
L490de4:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4787684u);
{u32 x=LD(u32,4,(4294966744u+r5),4787687u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L490dff;
L490df0:steps+=3;
r0=LD(u32,4,(4294966724u+r5),4787696u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4787702u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4787708u,4787703u);r4=p;pc=t;goto out;}
L490dfc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L490dff:steps+=6;
{u32 x=7341280u,p=r4-4;ST(u32,4,p,x,4787711u);r4=p;}
r1=(4294965432u+r5);
ST(u32,4,(4294966744u+r5),15u,4787722u);
ST(u32,4,(4294966740u+r5),r3,4787732u);
ST(u8,1,(4294966724u+r5),((r3>>0)&255u),4787738u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4787749u,4787744u);r4=p;pc=t;goto out;}
L490e25:steps+=9;
r0=(4294965432u+r5);
ST(u8,1,(4294967292u+r5),21u,4787755u);
r2=LD(u32,4,(0u+r7),4787759u);
r2=LD(u32,4,(64u+r2),4787761u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4787764u);r4=p;}
r1=(4294963500u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4787771u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4787776u,4787774u);r4=p;pc=t;goto out;}
L490e40:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4787783u,4787778u);r4=p;pc=t;goto out;}
L490e47:steps+=3;
r6=(4294963500u+r5);
ST(u32,4,(7785728u),r0,4787789u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4787799u,4787794u);r4=p;pc=t;goto out;}
L490e57:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4787799u);
{u32 x=LD(u32,4,(4294965456u+r5),4787802u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L490e72;
L490e63:steps+=3;
r0=LD(u32,4,(4294965436u+r5),4787811u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4787817u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4787823u,4787818u);r4=p;pc=t;goto out;}
L490e6f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L490e72:steps+=6;
{u32 x=7341304u,p=r4-4;ST(u32,4,p,x,4787826u);r4=p;}
r1=(4294966664u+r5);
ST(u32,4,(4294965456u+r5),15u,4787837u);
ST(u32,4,(4294965452u+r5),r3,4787847u);
ST(u8,1,(4294965436u+r5),((r3>>0)&255u),4787853u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4787864u,4787859u);r4=p;pc=t;goto out;}
L490e98:steps+=9;
r0=(4294966664u+r5);
ST(u8,1,(4294967292u+r5),22u,4787870u);
r2=LD(u32,4,(0u+r7),4787874u);
r2=LD(u32,4,(64u+r2),4787876u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4787879u);r4=p;}
r1=(4294963476u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4787886u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4787891u,4787889u);r4=p;pc=t;goto out;}
L490eb3:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4787898u,4787893u);r4=p;pc=t;goto out;}
L490eba:steps+=3;
r6=(4294963476u+r5);
ST(u32,4,(7787192u),r0,4787904u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4787914u,4787909u);r4=p;pc=t;goto out;}
L490eca:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4787914u);
{u32 x=LD(u32,4,(4294966688u+r5),4787917u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L490ee5;
L490ed6:steps+=3;
r0=LD(u32,4,(4294966668u+r5),4787926u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4787932u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4787938u,4787933u);r4=p;pc=t;goto out;}
L490ee2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L490ee5:steps+=6;
{u32 x=7341324u,p=r4-4;ST(u32,4,p,x,4787941u);r4=p;}
r1=(4294965992u+r5);
ST(u32,4,(4294966688u+r5),15u,4787952u);
ST(u32,4,(4294966684u+r5),r3,4787962u);
ST(u8,1,(4294966668u+r5),((r3>>0)&255u),4787968u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4787979u,4787974u);r4=p;pc=t;goto out;}
L490f0b:steps+=9;
r0=(4294965992u+r5);
ST(u8,1,(4294967292u+r5),23u,4787985u);
r2=LD(u32,4,(0u+r7),4787989u);
r2=LD(u32,4,(64u+r2),4787991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4787994u);r4=p;}
r1=(4294963452u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4788001u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4788006u,4788004u);r4=p;pc=t;goto out;}
L490f26:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4788013u,4788008u);r4=p;pc=t;goto out;}
L490f2d:steps+=3;
r6=(4294963452u+r5);
ST(u32,4,(7786212u),r0,4788019u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4788029u,4788024u);r4=p;pc=t;goto out;}
L490f3d:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4788029u);
{u32 x=LD(u32,4,(4294966016u+r5),4788032u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L490f58;
L490f49:steps+=3;
r0=LD(u32,4,(4294965996u+r5),4788041u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4788047u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4788053u,4788048u);r4=p;pc=t;goto out;}
L490f55:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L490f58:steps+=6;
{u32 x=7341344u,p=r4-4;ST(u32,4,p,x,4788056u);r4=p;}
r1=(4294966608u+r5);
ST(u32,4,(4294966016u+r5),15u,4788067u);
ST(u32,4,(4294966012u+r5),r3,4788077u);
ST(u8,1,(4294965996u+r5),((r3>>0)&255u),4788083u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4788094u,4788089u);r4=p;pc=t;goto out;}
L490f7e:steps+=9;
r0=(4294966608u+r5);
ST(u8,1,(4294967292u+r5),24u,4788100u);
r2=LD(u32,4,(0u+r7),4788104u);
r2=LD(u32,4,(64u+r2),4788106u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4788109u);r4=p;}
r1=(4294963428u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4788116u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4788121u,4788119u);r4=p;pc=t;goto out;}
L490f99:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4788128u,4788123u);r4=p;pc=t;goto out;}
L490fa0:steps+=3;
r6=(4294963428u+r5);
ST(u32,4,(7786100u),r0,4788134u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4788144u,4788139u);r4=p;pc=t;goto out;}
L490fb0:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4788144u);
{u32 x=LD(u32,4,(4294966632u+r5),4788147u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L490fcb;
L490fbc:steps+=3;
r0=LD(u32,4,(4294966612u+r5),4788156u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4788162u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4788168u,4788163u);r4=p;pc=t;goto out;}
L490fc8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L490fcb:steps+=6;
{u32 x=7341364u,p=r4-4;ST(u32,4,p,x,4788171u);r4=p;}
r1=(4294965656u+r5);
ST(u32,4,(4294966632u+r5),15u,4788182u);
ST(u32,4,(4294966628u+r5),r3,4788192u);
ST(u8,1,(4294966612u+r5),((r3>>0)&255u),4788198u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4788209u,4788204u);r4=p;pc=t;goto out;}
L490ff1:steps+=9;
r0=(4294965656u+r5);
ST(u8,1,(4294967292u+r5),25u,4788215u);
r2=LD(u32,4,(0u+r7),4788219u);
r2=LD(u32,4,(64u+r2),4788221u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4788224u);r4=p;}
r1=(4294963404u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4788231u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4788236u,4788234u);r4=p;pc=t;goto out;}
L49100c:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4788243u,4788238u);r4=p;pc=t;goto out;}
L491013:steps+=3;
r6=(4294963404u+r5);
ST(u32,4,(7787396u),r0,4788249u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4788259u,4788254u);r4=p;pc=t;goto out;}
L491023:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4788259u);
{u32 x=LD(u32,4,(4294965680u+r5),4788262u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49103e;
L49102f:steps+=3;
r0=LD(u32,4,(4294965660u+r5),4788271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4788277u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4788283u,4788278u);r4=p;pc=t;goto out;}
L49103b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49103e:steps+=6;
{u32 x=7341388u,p=r4-4;ST(u32,4,p,x,4788286u);r4=p;}
r1=(4294966552u+r5);
ST(u32,4,(4294965680u+r5),15u,4788297u);
ST(u32,4,(4294965676u+r5),r3,4788307u);
ST(u8,1,(4294965660u+r5),((r3>>0)&255u),4788313u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4788324u,4788319u);r4=p;pc=t;goto out;}
L491064:steps+=9;
r0=(4294966552u+r5);
ST(u8,1,(4294967292u+r5),26u,4788330u);
r2=LD(u32,4,(0u+r7),4788334u);
r2=LD(u32,4,(64u+r2),4788336u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4788339u);r4=p;}
r1=(4294963380u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4788346u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4788351u,4788349u);r4=p;pc=t;goto out;}
L49107f:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4788358u,4788353u);r4=p;pc=t;goto out;}
L491086:steps+=3;
r6=(4294963380u+r5);
ST(u32,4,(7786072u),r0,4788364u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4788374u,4788369u);r4=p;pc=t;goto out;}
L491096:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4788374u);
{u32 x=LD(u32,4,(4294966576u+r5),4788377u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4910b1;
L4910a2:steps+=3;
r0=LD(u32,4,(4294966556u+r5),4788386u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4788392u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4788398u,4788393u);r4=p;pc=t;goto out;}
L4910ae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4910b1:steps+=6;
{u32 x=7341412u,p=r4-4;ST(u32,4,p,x,4788401u);r4=p;}
r1=(4294965936u+r5);
ST(u32,4,(4294966576u+r5),15u,4788412u);
ST(u32,4,(4294966572u+r5),r3,4788422u);
ST(u8,1,(4294966556u+r5),((r3>>0)&255u),4788428u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4788439u,4788434u);r4=p;pc=t;goto out;}
L4910d7:steps+=9;
r0=(4294965936u+r5);
ST(u8,1,(4294967292u+r5),27u,4788445u);
r2=LD(u32,4,(0u+r7),4788449u);
r2=LD(u32,4,(64u+r2),4788451u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4788454u);r4=p;}
r1=(4294963356u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4788461u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4788466u,4788464u);r4=p;pc=t;goto out;}
L4910f2:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4788473u,4788468u);r4=p;pc=t;goto out;}
L4910f9:steps+=3;
r6=(4294963356u+r5);
ST(u32,4,(7787576u),r0,4788479u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4788489u,4788484u);r4=p;pc=t;goto out;}
L491109:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4788489u);
{u32 x=LD(u32,4,(4294965960u+r5),4788492u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L491124;
L491115:steps+=3;
r0=LD(u32,4,(4294965940u+r5),4788501u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4788507u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4788513u,4788508u);r4=p;pc=t;goto out;}
L491121:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L491124:steps+=6;
{u32 x=7341436u,p=r4-4;ST(u32,4,p,x,4788516u);r4=p;}
r1=(4294966496u+r5);
ST(u32,4,(4294965960u+r5),15u,4788527u);
ST(u32,4,(4294965956u+r5),r3,4788537u);
ST(u8,1,(4294965940u+r5),((r3>>0)&255u),4788543u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4788554u,4788549u);r4=p;pc=t;goto out;}
L49114a:steps+=9;
r0=(4294966496u+r5);
ST(u8,1,(4294967292u+r5),28u,4788560u);
r2=LD(u32,4,(0u+r7),4788564u);
r2=LD(u32,4,(64u+r2),4788566u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4788569u);r4=p;}
r1=(4294963332u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4788576u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4788581u,4788579u);r4=p;pc=t;goto out;}
L491165:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4788588u,4788583u);r4=p;pc=t;goto out;}
L49116c:steps+=3;
r6=(4294963332u+r5);
ST(u32,4,(7785780u),r0,4788594u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4788604u,4788599u);r4=p;pc=t;goto out;}
L49117c:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4788604u);
{u32 x=LD(u32,4,(4294966520u+r5),4788607u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L491197;
L491188:steps+=3;
r0=LD(u32,4,(4294966500u+r5),4788616u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4788622u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4788628u,4788623u);r4=p;pc=t;goto out;}
L491194:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L491197:steps+=6;
{u32 x=7341456u,p=r4-4;ST(u32,4,p,x,4788631u);r4=p;}
r1=(4294965488u+r5);
ST(u32,4,(4294966520u+r5),15u,4788642u);
ST(u32,4,(4294966516u+r5),r3,4788652u);
ST(u8,1,(4294966500u+r5),((r3>>0)&255u),4788658u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4788669u,4788664u);r4=p;pc=t;goto out;}
L4911bd:steps+=9;
r0=(4294965488u+r5);
ST(u8,1,(4294967292u+r5),29u,4788675u);
r2=LD(u32,4,(0u+r7),4788679u);
r2=LD(u32,4,(64u+r2),4788681u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4788684u);r4=p;}
r1=(4294963308u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4788691u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4788696u,4788694u);r4=p;pc=t;goto out;}
L4911d8:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4788703u,4788698u);r4=p;pc=t;goto out;}
L4911df:steps+=3;
r6=(4294963308u+r5);
ST(u32,4,(7786272u),r0,4788709u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4788719u,4788714u);r4=p;pc=t;goto out;}
L4911ef:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4788719u);
{u32 x=LD(u32,4,(4294965512u+r5),4788722u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49120a;
L4911fb:steps+=3;
r0=LD(u32,4,(4294965492u+r5),4788731u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4788737u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4788743u,4788738u);r4=p;pc=t;goto out;}
L491207:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49120a:steps+=6;
{u32 x=7341480u,p=r4-4;ST(u32,4,p,x,4788746u);r4=p;}
r1=(4294966440u+r5);
ST(u32,4,(4294965512u+r5),15u,4788757u);
ST(u32,4,(4294965508u+r5),r3,4788767u);
ST(u8,1,(4294965492u+r5),((r3>>0)&255u),4788773u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4788784u,4788779u);r4=p;pc=t;goto out;}
L491230:steps+=9;
r0=(4294966440u+r5);
ST(u8,1,(4294967292u+r5),30u,4788790u);
r2=LD(u32,4,(0u+r7),4788794u);
r2=LD(u32,4,(64u+r2),4788796u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4788799u);r4=p;}
r1=(4294963284u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4788806u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4788811u,4788809u);r4=p;pc=t;goto out;}
L49124b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4788818u,4788813u);r4=p;pc=t;goto out;}
L491252:steps+=3;
r6=(4294963284u+r5);
ST(u32,4,(7787240u),r0,4788824u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4788834u,4788829u);r4=p;pc=t;goto out;}
L491262:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4788834u);
{u32 x=LD(u32,4,(4294966464u+r5),4788837u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49127d;
L49126e:steps+=3;
r0=LD(u32,4,(4294966444u+r5),4788846u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4788852u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4788858u,4788853u);r4=p;pc=t;goto out;}
L49127a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49127d:steps+=6;
{u32 x=7341508u,p=r4-4;ST(u32,4,p,x,4788861u);r4=p;}
r1=(4294965880u+r5);
ST(u32,4,(4294966464u+r5),15u,4788872u);
ST(u32,4,(4294966460u+r5),r3,4788882u);
ST(u8,1,(4294966444u+r5),((r3>>0)&255u),4788888u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4788899u,4788894u);r4=p;pc=t;goto out;}
L4912a3:steps+=9;
r0=(4294965880u+r5);
ST(u8,1,(4294967292u+r5),31u,4788905u);
r2=LD(u32,4,(0u+r7),4788909u);
r2=LD(u32,4,(64u+r2),4788911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4788914u);r4=p;}
r1=(4294963260u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4788921u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4788926u,4788924u);r4=p;pc=t;goto out;}
L4912be:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4788933u,4788928u);r4=p;pc=t;goto out;}
L4912c5:steps+=3;
r6=(4294963260u+r5);
ST(u32,4,(7785692u),r0,4788939u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4788949u,4788944u);r4=p;pc=t;goto out;}
L4912d5:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4788949u);
{u32 x=LD(u32,4,(4294965904u+r5),4788952u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4912f0;
L4912e1:steps+=3;
r0=LD(u32,4,(4294965884u+r5),4788961u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4788967u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4788973u,4788968u);r4=p;pc=t;goto out;}
L4912ed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4912f0:steps+=6;
{u32 x=7341532u,p=r4-4;ST(u32,4,p,x,4788976u);r4=p;}
r1=(4294966384u+r5);
ST(u32,4,(4294965904u+r5),15u,4788987u);
ST(u32,4,(4294965900u+r5),r3,4788997u);
ST(u8,1,(4294965884u+r5),((r3>>0)&255u),4789003u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4789014u,4789009u);r4=p;pc=t;goto out;}
L491316:steps+=9;
r0=(4294966384u+r5);
ST(u8,1,(4294967292u+r5),32u,4789020u);
r2=LD(u32,4,(0u+r7),4789024u);
r2=LD(u32,4,(64u+r2),4789026u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4789029u);r4=p;}
r1=(4294963236u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4789036u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4789041u,4789039u);r4=p;pc=t;goto out;}
L491331:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4789048u,4789043u);r4=p;pc=t;goto out;}
L491338:steps+=3;
r6=(4294963236u+r5);
ST(u32,4,(7785844u),r0,4789054u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4789064u,4789059u);r4=p;pc=t;goto out;}
L491348:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4789064u);
{u32 x=LD(u32,4,(4294966408u+r5),4789067u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L491363;
L491354:steps+=3;
r0=LD(u32,4,(4294966388u+r5),4789076u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4789082u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4789088u,4789083u);r4=p;pc=t;goto out;}
L491360:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L491363:steps+=6;
{u32 x=7341552u,p=r4-4;ST(u32,4,p,x,4789091u);r4=p;}
r1=(4294965600u+r5);
ST(u32,4,(4294966408u+r5),15u,4789102u);
ST(u32,4,(4294966404u+r5),r3,4789112u);
ST(u8,1,(4294966388u+r5),((r3>>0)&255u),4789118u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4789129u,4789124u);r4=p;pc=t;goto out;}
L491389:steps+=9;
r0=(4294965600u+r5);
ST(u8,1,(4294967292u+r5),33u,4789135u);
r2=LD(u32,4,(0u+r7),4789139u);
r2=LD(u32,4,(64u+r2),4789141u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4789144u);r4=p;}
r1=(4294963212u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4789151u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4789156u,4789154u);r4=p;pc=t;goto out;}
L4913a4:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4789163u,4789158u);r4=p;pc=t;goto out;}
L4913ab:steps+=3;
r6=(4294963212u+r5);
ST(u32,4,(7787572u),r0,4789169u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4789179u,4789174u);r4=p;pc=t;goto out;}
L4913bb:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4789179u);
{u32 x=LD(u32,4,(4294965624u+r5),4789182u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4913d6;
L4913c7:steps+=3;
r0=LD(u32,4,(4294965604u+r5),4789191u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4789197u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4789203u,4789198u);r4=p;pc=t;goto out;}
L4913d3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4913d6:steps+=6;
{u32 x=7341572u,p=r4-4;ST(u32,4,p,x,4789206u);r4=p;}
r1=(4294966328u+r5);
ST(u32,4,(4294965624u+r5),15u,4789217u);
ST(u32,4,(4294965620u+r5),r3,4789227u);
ST(u8,1,(4294965604u+r5),((r3>>0)&255u),4789233u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4789244u,4789239u);r4=p;pc=t;goto out;}
L4913fc:steps+=9;
r0=(4294966328u+r5);
ST(u8,1,(4294967292u+r5),34u,4789250u);
r2=LD(u32,4,(0u+r7),4789254u);
r2=LD(u32,4,(64u+r2),4789256u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4789259u);r4=p;}
r1=(4294963188u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4789266u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4789271u,4789269u);r4=p;pc=t;goto out;}
L491417:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4789278u,4789273u);r4=p;pc=t;goto out;}
L49141e:steps+=3;
r6=(4294963188u+r5);
ST(u32,4,(7786088u),r0,4789284u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4789294u,4789289u);r4=p;pc=t;goto out;}
L49142e:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4789294u);
{u32 x=LD(u32,4,(4294966352u+r5),4789297u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L491449;
L49143a:steps+=3;
r0=LD(u32,4,(4294966332u+r5),4789306u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4789312u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4789318u,4789313u);r4=p;pc=t;goto out;}
L491446:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L491449:steps+=6;
{u32 x=7341592u,p=r4-4;ST(u32,4,p,x,4789321u);r4=p;}
r1=(4294965824u+r5);
ST(u32,4,(4294966352u+r5),15u,4789332u);
ST(u32,4,(4294966348u+r5),r3,4789342u);
ST(u8,1,(4294966332u+r5),((r3>>0)&255u),4789348u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4789359u,4789354u);r4=p;pc=t;goto out;}
L49146f:steps+=9;
r0=(4294965824u+r5);
ST(u8,1,(4294967292u+r5),35u,4789365u);
r2=LD(u32,4,(0u+r7),4789369u);
r2=LD(u32,4,(64u+r2),4789371u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4789374u);r4=p;}
r1=(4294963164u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4789381u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4789386u,4789384u);r4=p;pc=t;goto out;}
L49148a:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4789393u,4789388u);r4=p;pc=t;goto out;}
L491491:steps+=3;
r6=(4294963164u+r5);
ST(u32,4,(7785916u),r0,4789399u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4789409u,4789404u);r4=p;pc=t;goto out;}
L4914a1:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4789409u);
{u32 x=LD(u32,4,(4294965848u+r5),4789412u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4914bc;
L4914ad:steps+=3;
r0=LD(u32,4,(4294965828u+r5),4789421u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4789427u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4789433u,4789428u);r4=p;pc=t;goto out;}
L4914b9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4914bc:steps+=6;
{u32 x=7341616u,p=r4-4;ST(u32,4,p,x,4789436u);r4=p;}
r1=(4294967224u+r5);
ST(u32,4,(4294965848u+r5),15u,4789444u);
ST(u32,4,(4294965844u+r5),r3,4789454u);
ST(u8,1,(4294965828u+r5),((r3>>0)&255u),4789460u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4789471u,4789466u);r4=p;pc=t;goto out;}
L4914df:steps+=9;
r0=(4294967224u+r5);
ST(u8,1,(4294967292u+r5),36u,4789474u);
r2=LD(u32,4,(0u+r7),4789478u);
r2=LD(u32,4,(64u+r2),4789480u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4789483u);r4=p;}
r1=(4294963140u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4789490u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4789495u,4789493u);r4=p;pc=t;goto out;}
L4914f7:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4789502u,4789497u);r4=p;pc=t;goto out;}
L4914fe:steps+=3;
r6=(4294963140u+r5);
ST(u32,4,(7786792u),r0,4789508u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4789518u,4789513u);r4=p;pc=t;goto out;}
L49150e:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4789518u);
{u32 x=LD(u32,4,(4294967248u+r5),4789521u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L491523;
L491517:steps+=3;
r0=LD(u32,4,(4294967228u+r5),4789527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4789530u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4789536u,4789531u);r4=p;pc=t;goto out;}
L491520:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L491523:steps+=6;
{u32 x=7341640u,p=r4-4;ST(u32,4,p,x,4789539u);r4=p;}
r1=(4294967196u+r5);
ST(u32,4,(4294967248u+r5),15u,4789547u);
ST(u32,4,(4294967244u+r5),r3,4789554u);
ST(u8,1,(4294967228u+r5),((r3>>0)&255u),4789557u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4789565u,4789560u);r4=p;pc=t;goto out;}
L49153d:steps+=9;
r0=(4294967196u+r5);
ST(u8,1,(4294967292u+r5),37u,4789568u);
r2=LD(u32,4,(0u+r7),4789572u);
r2=LD(u32,4,(64u+r2),4789574u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4789577u);r4=p;}
r1=(4294963116u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4789584u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4789589u,4789587u);r4=p;pc=t;goto out;}
L491555:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4789596u,4789591u);r4=p;pc=t;goto out;}
L49155c:steps+=3;
r6=(4294963116u+r5);
ST(u32,4,(7786016u),r0,4789602u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4789612u,4789607u);r4=p;pc=t;goto out;}
L49156c:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4789612u);
{u32 x=LD(u32,4,(4294967220u+r5),4789615u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L491581;
L491575:steps+=3;
r0=LD(u32,4,(4294967200u+r5),4789621u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4789624u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4789630u,4789625u);r4=p;pc=t;goto out;}
L49157e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L491581:steps+=6;
{u32 x=7341664u,p=r4-4;ST(u32,4,p,x,4789633u);r4=p;}
r1=(4294967140u+r5);
ST(u32,4,(4294967220u+r5),15u,4789644u);
ST(u32,4,(4294967216u+r5),r3,4789651u);
ST(u8,1,(4294967200u+r5),((r3>>0)&255u),4789654u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4789662u,4789657u);r4=p;pc=t;goto out;}
L49159e:steps+=9;
r0=(4294967140u+r5);
ST(u8,1,(4294967292u+r5),38u,4789668u);
r2=LD(u32,4,(0u+r7),4789672u);
r2=LD(u32,4,(64u+r2),4789674u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4789677u);r4=p;}
r1=(4294963092u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4789684u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4789689u,4789687u);r4=p;pc=t;goto out;}
L4915b9:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4789696u,4789691u);r4=p;pc=t;goto out;}
L4915c0:steps+=3;
r6=(4294963092u+r5);
ST(u32,4,(7786944u),r0,4789702u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4789712u,4789707u);r4=p;pc=t;goto out;}
L4915d0:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4789712u);
{u32 x=LD(u32,4,(4294967164u+r5),4789715u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4915eb;
L4915dc:steps+=3;
r0=LD(u32,4,(4294967144u+r5),4789724u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4789730u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4789736u,4789731u);r4=p;pc=t;goto out;}
L4915e8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4915eb:steps+=6;
{u32 x=7341688u,p=r4-4;ST(u32,4,p,x,4789739u);r4=p;}
r1=(4294967084u+r5);
ST(u32,4,(4294967164u+r5),15u,4789750u);
ST(u32,4,(4294967160u+r5),r3,4789760u);
ST(u8,1,(4294967144u+r5),((r3>>0)&255u),4789766u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4789777u,4789772u);r4=p;pc=t;goto out;}
L491611:steps+=9;
r0=(4294967084u+r5);
ST(u8,1,(4294967292u+r5),39u,4789783u);
r2=LD(u32,4,(0u+r7),4789787u);
r2=LD(u32,4,(64u+r2),4789789u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4789792u);r4=p;}
r1=(4294963068u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4789799u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4789804u,4789802u);r4=p;pc=t;goto out;}
L49162c:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4789811u,4789806u);r4=p;pc=t;goto out;}
L491633:steps+=3;
r6=(4294963068u+r5);
ST(u32,4,(7786300u),r0,4789817u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4789827u,4789822u);r4=p;pc=t;goto out;}
L491643:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4789827u);
{u32 x=LD(u32,4,(4294967108u+r5),4789830u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49165e;
L49164f:steps+=3;
r0=LD(u32,4,(4294967088u+r5),4789839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4789845u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4789851u,4789846u);r4=p;pc=t;goto out;}
L49165b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49165e:steps+=6;
{u32 x=7341716u,p=r4-4;ST(u32,4,p,x,4789854u);r4=p;}
r1=(4294967028u+r5);
ST(u32,4,(4294967108u+r5),15u,4789865u);
ST(u32,4,(4294967104u+r5),r3,4789875u);
ST(u8,1,(4294967088u+r5),((r3>>0)&255u),4789881u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4789892u,4789887u);r4=p;pc=t;goto out;}
L491684:steps+=9;
r0=(4294967028u+r5);
ST(u8,1,(4294967292u+r5),40u,4789898u);
r2=LD(u32,4,(0u+r7),4789902u);
r2=LD(u32,4,(64u+r2),4789904u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4789907u);r4=p;}
r1=(4294963044u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4789914u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4789919u,4789917u);r4=p;pc=t;goto out;}
L49169f:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4789926u,4789921u);r4=p;pc=t;goto out;}
L4916a6:steps+=3;
r6=(4294963044u+r5);
ST(u32,4,(7787484u),r0,4789932u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4789942u,4789937u);r4=p;pc=t;goto out;}
L4916b6:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4789942u);
{u32 x=LD(u32,4,(4294967052u+r5),4789945u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4916d1;
L4916c2:steps+=3;
r0=LD(u32,4,(4294967032u+r5),4789954u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4789960u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4789966u,4789961u);r4=p;pc=t;goto out;}
L4916ce:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4916d1:steps+=6;
{u32 x=7341744u,p=r4-4;ST(u32,4,p,x,4789969u);r4=p;}
r1=(4294966972u+r5);
ST(u32,4,(4294967052u+r5),15u,4789980u);
ST(u32,4,(4294967048u+r5),r3,4789990u);
ST(u8,1,(4294967032u+r5),((r3>>0)&255u),4789996u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4790007u,4790002u);r4=p;pc=t;goto out;}
L4916f7:steps+=9;
r0=(4294966972u+r5);
ST(u8,1,(4294967292u+r5),41u,4790013u);
r2=LD(u32,4,(0u+r7),4790017u);
r2=LD(u32,4,(64u+r2),4790019u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790022u);r4=p;}
r1=(4294963020u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790029u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4790034u,4790032u);r4=p;pc=t;goto out;}
L491712:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4790041u,4790036u);r4=p;pc=t;goto out;}
L491719:steps+=3;
r6=(4294963020u+r5);
ST(u32,4,(7785592u),r0,4790047u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4790057u,4790052u);r4=p;pc=t;goto out;}
L491729:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4790057u);
{u32 x=LD(u32,4,(4294966996u+r5),4790060u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L491744;
L491735:steps+=3;
r0=LD(u32,4,(4294966976u+r5),4790069u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790075u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4790081u,4790076u);r4=p;pc=t;goto out;}
L491741:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L491744:steps+=6;
{u32 x=7341772u,p=r4-4;ST(u32,4,p,x,4790084u);r4=p;}
r1=(4294966916u+r5);
ST(u32,4,(4294966996u+r5),15u,4790095u);
ST(u32,4,(4294966992u+r5),r3,4790105u);
ST(u8,1,(4294966976u+r5),((r3>>0)&255u),4790111u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4790122u,4790117u);r4=p;pc=t;goto out;}
L49176a:steps+=9;
r0=(4294966916u+r5);
ST(u8,1,(4294967292u+r5),42u,4790128u);
r2=LD(u32,4,(0u+r7),4790132u);
r2=LD(u32,4,(64u+r2),4790134u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790137u);r4=p;}
r1=(4294962996u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790144u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4790149u,4790147u);r4=p;pc=t;goto out;}
L491785:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4790156u,4790151u);r4=p;pc=t;goto out;}
L49178c:steps+=3;
r6=(4294962996u+r5);
ST(u32,4,(7786332u),r0,4790162u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4790172u,4790167u);r4=p;pc=t;goto out;}
L49179c:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4790172u);
{u32 x=LD(u32,4,(4294966940u+r5),4790175u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4917b7;
L4917a8:steps+=3;
r0=LD(u32,4,(4294966920u+r5),4790184u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790190u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4790196u,4790191u);r4=p;pc=t;goto out;}
L4917b4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4917b7:steps+=6;
{u32 x=7341792u,p=r4-4;ST(u32,4,p,x,4790199u);r4=p;}
r1=(4294966860u+r5);
ST(u32,4,(4294966940u+r5),15u,4790210u);
ST(u32,4,(4294966936u+r5),r3,4790220u);
ST(u8,1,(4294966920u+r5),((r3>>0)&255u),4790226u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4790237u,4790232u);r4=p;pc=t;goto out;}
L4917dd:steps+=9;
r0=(4294966860u+r5);
ST(u8,1,(4294967292u+r5),43u,4790243u);
r2=LD(u32,4,(0u+r7),4790247u);
r2=LD(u32,4,(64u+r2),4790249u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790252u);r4=p;}
r1=(4294962972u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790259u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4790264u,4790262u);r4=p;pc=t;goto out;}
L4917f8:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4790271u,4790266u);r4=p;pc=t;goto out;}
L4917ff:steps+=3;
r6=(4294962972u+r5);
ST(u32,4,(7786676u),r0,4790277u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4790287u,4790282u);r4=p;pc=t;goto out;}
L49180f:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4790287u);
{u32 x=LD(u32,4,(4294966884u+r5),4790290u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49182a;
L49181b:steps+=3;
r0=LD(u32,4,(4294966864u+r5),4790299u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790305u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4790311u,4790306u);r4=p;pc=t;goto out;}
L491827:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49182a:steps+=6;
{u32 x=7341812u,p=r4-4;ST(u32,4,p,x,4790314u);r4=p;}
r1=(4294966804u+r5);
ST(u32,4,(4294966884u+r5),15u,4790325u);
ST(u32,4,(4294966880u+r5),r3,4790335u);
ST(u8,1,(4294966864u+r5),((r3>>0)&255u),4790341u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4790352u,4790347u);r4=p;pc=t;goto out;}
L491850:steps+=9;
r0=(4294966804u+r5);
ST(u8,1,(4294967292u+r5),44u,4790358u);
r2=LD(u32,4,(0u+r7),4790362u);
r2=LD(u32,4,(64u+r2),4790364u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790367u);r4=p;}
r1=(4294962948u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790374u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4790379u,4790377u);r4=p;pc=t;goto out;}
L49186b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4790386u,4790381u);r4=p;pc=t;goto out;}
L491872:steps+=3;
r6=(4294962948u+r5);
ST(u32,4,(7785640u),r0,4790392u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4790402u,4790397u);r4=p;pc=t;goto out;}
L491882:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4790402u);
{u32 x=LD(u32,4,(4294966828u+r5),4790405u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49189d;
L49188e:steps+=3;
r0=LD(u32,4,(4294966808u+r5),4790414u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790420u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4790426u,4790421u);r4=p;pc=t;goto out;}
L49189a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49189d:steps+=6;
{u32 x=7341836u,p=r4-4;ST(u32,4,p,x,4790429u);r4=p;}
r1=(4294966748u+r5);
ST(u32,4,(4294966828u+r5),15u,4790440u);
ST(u32,4,(4294966824u+r5),r3,4790450u);
ST(u8,1,(4294966808u+r5),((r3>>0)&255u),4790456u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4790467u,4790462u);r4=p;pc=t;goto out;}
L4918c3:steps+=9;
r0=(4294966748u+r5);
ST(u8,1,(4294967292u+r5),45u,4790473u);
r2=LD(u32,4,(0u+r7),4790477u);
r2=LD(u32,4,(64u+r2),4790479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790482u);r4=p;}
r1=(4294962924u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790489u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4790494u,4790492u);r4=p;pc=t;goto out;}
L4918de:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4790501u,4790496u);r4=p;pc=t;goto out;}
L4918e5:steps+=3;
r6=(4294962924u+r5);
ST(u32,4,(7786664u),r0,4790507u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4790517u,4790512u);r4=p;pc=t;goto out;}
L4918f5:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4790517u);
{u32 x=LD(u32,4,(4294966772u+r5),4790520u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L491910;
L491901:steps+=3;
r0=LD(u32,4,(4294966752u+r5),4790529u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790535u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4790541u,4790536u);r4=p;pc=t;goto out;}
L49190d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L491910:steps+=6;
{u32 x=7341856u,p=r4-4;ST(u32,4,p,x,4790544u);r4=p;}
r1=(4294966692u+r5);
ST(u32,4,(4294966772u+r5),15u,4790555u);
ST(u32,4,(4294966768u+r5),r3,4790565u);
ST(u8,1,(4294966752u+r5),((r3>>0)&255u),4790571u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4790582u,4790577u);r4=p;pc=t;goto out;}
L491936:steps+=9;
r0=(4294966692u+r5);
ST(u8,1,(4294967292u+r5),46u,4790588u);
r2=LD(u32,4,(0u+r7),4790592u);
r2=LD(u32,4,(64u+r2),4790594u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790597u);r4=p;}
r1=(4294962900u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790604u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4790609u,4790607u);r4=p;pc=t;goto out;}
L491951:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4790616u,4790611u);r4=p;pc=t;goto out;}
L491958:steps+=3;
r6=(4294962900u+r5);
ST(u32,4,(7786024u),r0,4790622u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4790632u,4790627u);r4=p;pc=t;goto out;}
L491968:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4790632u);
{u32 x=LD(u32,4,(4294966716u+r5),4790635u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L491983;
L491974:steps+=3;
r0=LD(u32,4,(4294966696u+r5),4790644u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790650u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4790656u,4790651u);r4=p;pc=t;goto out;}
L491980:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L491983:steps+=6;
{u32 x=7341880u,p=r4-4;ST(u32,4,p,x,4790659u);r4=p;}
r1=(4294966636u+r5);
ST(u32,4,(4294966716u+r5),15u,4790670u);
ST(u32,4,(4294966712u+r5),r3,4790680u);
ST(u8,1,(4294966696u+r5),((r3>>0)&255u),4790686u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4790697u,4790692u);r4=p;pc=t;goto out;}
L4919a9:steps+=9;
r0=(4294966636u+r5);
ST(u8,1,(4294967292u+r5),47u,4790703u);
r2=LD(u32,4,(0u+r7),4790707u);
r2=LD(u32,4,(64u+r2),4790709u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790712u);r4=p;}
r1=(4294962876u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790719u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4790724u,4790722u);r4=p;pc=t;goto out;}
L4919c4:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4790731u,4790726u);r4=p;pc=t;goto out;}
L4919cb:steps+=3;
r6=(4294962876u+r5);
ST(u32,4,(7786260u),r0,4790737u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4790747u,4790742u);r4=p;pc=t;goto out;}
L4919db:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4790747u);
{u32 x=LD(u32,4,(4294966660u+r5),4790750u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4919f6;
L4919e7:steps+=3;
r0=LD(u32,4,(4294966640u+r5),4790759u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790765u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4790771u,4790766u);r4=p;pc=t;goto out;}
L4919f3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4919f6:steps+=6;
{u32 x=7341904u,p=r4-4;ST(u32,4,p,x,4790774u);r4=p;}
r1=(4294966580u+r5);
ST(u32,4,(4294966660u+r5),15u,4790785u);
ST(u32,4,(4294966656u+r5),r3,4790795u);
ST(u8,1,(4294966640u+r5),((r3>>0)&255u),4790801u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4790812u,4790807u);r4=p;pc=t;goto out;}
L491a1c:steps+=9;
r0=(4294966580u+r5);
ST(u8,1,(4294967292u+r5),48u,4790818u);
r2=LD(u32,4,(0u+r7),4790822u);
r2=LD(u32,4,(64u+r2),4790824u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790827u);r4=p;}
r1=(4294962852u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790834u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4790839u,4790837u);r4=p;pc=t;goto out;}
L491a37:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4790846u,4790841u);r4=p;pc=t;goto out;}
L491a3e:steps+=3;
r6=(4294962852u+r5);
ST(u32,4,(7785884u),r0,4790852u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4790862u,4790857u);r4=p;pc=t;goto out;}
L491a4e:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4790862u);
{u32 x=LD(u32,4,(4294966604u+r5),4790865u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L491a69;
L491a5a:steps+=3;
r0=LD(u32,4,(4294966584u+r5),4790874u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790880u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4790886u,4790881u);r4=p;pc=t;goto out;}
L491a66:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L491a69:steps+=6;
{u32 x=7341924u,p=r4-4;ST(u32,4,p,x,4790889u);r4=p;}
r1=(4294966524u+r5);
ST(u32,4,(4294966604u+r5),15u,4790900u);
ST(u32,4,(4294966600u+r5),r3,4790910u);
ST(u8,1,(4294966584u+r5),((r3>>0)&255u),4790916u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4790927u,4790922u);r4=p;pc=t;goto out;}
L491a8f:steps+=9;
r0=(4294966524u+r5);
ST(u8,1,(4294967292u+r5),49u,4790933u);
r2=LD(u32,4,(0u+r7),4790937u);
r2=LD(u32,4,(64u+r2),4790939u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790942u);r4=p;}
r1=(4294962828u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790949u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4790954u,4790952u);r4=p;pc=t;goto out;}
L491aaa:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4790961u,4790956u);r4=p;pc=t;goto out;}
L491ab1:steps+=3;
r6=(4294962828u+r5);
ST(u32,4,(7786724u),r0,4790967u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4790977u,4790972u);r4=p;pc=t;goto out;}
L491ac1:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4790977u);
{u32 x=LD(u32,4,(4294966548u+r5),4790980u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L491adc;
L491acd:steps+=3;
r0=LD(u32,4,(4294966528u+r5),4790989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790995u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4791001u,4790996u);r4=p;pc=t;goto out;}
L491ad9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L491adc:steps+=6;
{u32 x=7341940u,p=r4-4;ST(u32,4,p,x,4791004u);r4=p;}
r1=(4294966468u+r5);
ST(u32,4,(4294966548u+r5),15u,4791015u);
ST(u32,4,(4294966544u+r5),r3,4791025u);
ST(u8,1,(4294966528u+r5),((r3>>0)&255u),4791031u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4791042u,4791037u);r4=p;pc=t;goto out;}
L491b02:steps+=9;
r0=(4294966468u+r5);
ST(u8,1,(4294967292u+r5),50u,4791048u);
r2=LD(u32,4,(0u+r7),4791052u);
r2=LD(u32,4,(64u+r2),4791054u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4791057u);r4=p;}
r1=(4294962804u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4791064u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4791069u,4791067u);r4=p;pc=t;goto out;}
L491b1d:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4791076u,4791071u);r4=p;pc=t;goto out;}
L491b24:steps+=3;
r6=(4294962804u+r5);
ST(u32,4,(7787348u),r0,4791082u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4791092u,4791087u);r4=p;pc=t;goto out;}
L491b34:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4791092u);
{u32 x=LD(u32,4,(4294966492u+r5),4791095u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L491b4f;
L491b40:steps+=3;
r0=LD(u32,4,(4294966472u+r5),4791104u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4791110u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4791116u,4791111u);r4=p;pc=t;goto out;}
L491b4c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L491b4f:steps+=6;
{u32 x=7341952u,p=r4-4;ST(u32,4,p,x,4791119u);r4=p;}
r1=(4294966412u+r5);
ST(u32,4,(4294966492u+r5),15u,4791130u);
ST(u32,4,(4294966488u+r5),r3,4791140u);
ST(u8,1,(4294966472u+r5),((r3>>0)&255u),4791146u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4791157u,4791152u);r4=p;pc=t;goto out;}
L491b75:steps+=9;
r0=(4294966412u+r5);
ST(u8,1,(4294967292u+r5),51u,4791163u);
r2=LD(u32,4,(0u+r7),4791167u);
r2=LD(u32,4,(64u+r2),4791169u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4791172u);r4=p;}
r1=(4294962780u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4791179u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4791184u,4791182u);r4=p;pc=t;goto out;}
L491b90:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4791191u,4791186u);r4=p;pc=t;goto out;}
L491b97:steps+=3;
r6=(4294962780u+r5);
ST(u32,4,(7786012u),r0,4791197u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4791207u,4791202u);r4=p;pc=t;goto out;}
L491ba7:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4791207u);
{u32 x=LD(u32,4,(4294966436u+r5),4791210u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L491bc2;
L491bb3:steps+=3;
r0=LD(u32,4,(4294966416u+r5),4791219u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4791225u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4791231u,4791226u);r4=p;pc=t;goto out;}
L491bbf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L491bc2:steps+=6;
{u32 x=7341968u,p=r4-4;ST(u32,4,p,x,4791234u);r4=p;}
r1=(4294966356u+r5);
ST(u32,4,(4294966436u+r5),15u,4791245u);
ST(u32,4,(4294966432u+r5),r3,4791255u);
ST(u8,1,(4294966416u+r5),((r3>>0)&255u),4791261u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4791272u,4791267u);r4=p;pc=t;goto out;}
L491be8:steps+=9;
r0=(4294966356u+r5);
ST(u8,1,(4294967292u+r5),52u,4791278u);
r2=LD(u32,4,(0u+r7),4791282u);
r2=LD(u32,4,(64u+r2),4791284u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4791287u);r4=p;}
r1=(4294962756u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4791294u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4791299u,4791297u);r4=p;pc=t;goto out;}
L491c03:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4791306u,4791301u);r4=p;pc=t;goto out;}
L491c0a:steps+=3;
r6=(4294962756u+r5);
ST(u32,4,(7787656u),r0,4791312u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4791322u,4791317u);r4=p;pc=t;goto out;}
L491c1a:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4791322u);
{u32 x=LD(u32,4,(4294966380u+r5),4791325u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L491c35;
L491c26:steps+=3;
r0=LD(u32,4,(4294966360u+r5),4791334u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4791340u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4791346u,4791341u);r4=p;pc=t;goto out;}
L491c32:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L491c35:steps+=6;
{u32 x=7341984u,p=r4-4;ST(u32,4,p,x,4791349u);r4=p;}
r1=(4294966300u+r5);
ST(u32,4,(4294966380u+r5),15u,4791360u);
ST(u32,4,(4294966376u+r5),r3,4791370u);
ST(u8,1,(4294966360u+r5),((r3>>0)&255u),4791376u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4791387u,4791382u);r4=p;pc=t;goto out;}
L491c5b:steps+=9;
r0=(4294966300u+r5);
ST(u8,1,(4294967292u+r5),53u,4791393u);
r2=LD(u32,4,(0u+r7),4791397u);
r2=LD(u32,4,(64u+r2),4791399u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4791402u);r4=p;}
r1=(4294962732u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4791409u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4791414u,4791412u);r4=p;pc=t;goto out;}
L491c76:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4791421u,4791416u);r4=p;pc=t;goto out;}
L491c7d:steps+=3;
r6=(4294962732u+r5);
ST(u32,4,(7785776u),r0,4791427u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4791437u,4791432u);r4=p;pc=t;goto out;}
L491c8d:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4791437u);
{u32 x=LD(u32,4,(4294966324u+r5),4791440u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L491ca8;
L491c99:steps+=3;
r0=LD(u32,4,(4294966304u+r5),4791449u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4791455u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4791461u,4791456u);r4=p;pc=t;goto out;}
L491ca5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L491ca8:steps+=6;
{u32 x=7342000u,p=r4-4;ST(u32,4,p,x,4791464u);r4=p;}
r1=(4294966244u+r5);
ST(u32,4,(4294966324u+r5),15u,4791475u);
ST(u32,4,(4294966320u+r5),r3,4791485u);
ST(u8,1,(4294966304u+r5),((r3>>0)&255u),4791491u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4791502u,4791497u);r4=p;pc=t;goto out;}
L491cce:steps+=9;
r0=(4294966244u+r5);
ST(u8,1,(4294967292u+r5),54u,4791508u);
r2=LD(u32,4,(0u+r7),4791512u);
r2=LD(u32,4,(64u+r2),4791514u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4791517u);r4=p;}
r1=(4294962708u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4791524u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4791529u,4791527u);r4=p;pc=t;goto out;}
L491ce9:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4791536u,4791531u);r4=p;pc=t;goto out;}
L491cf0:steps+=3;
r6=(4294962708u+r5);
ST(u32,4,(7786476u),r0,4791542u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4791552u,4791547u);r4=p;pc=t;goto out;}
L491d00:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4791552u);
{u32 x=LD(u32,4,(4294966268u+r5),4791555u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L491d1b;
L491d0c:steps+=3;
r0=LD(u32,4,(4294966248u+r5),4791564u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4791570u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4791576u,4791571u);r4=p;pc=t;goto out;}
L491d18:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L491d1b:steps+=6;
{u32 x=7342016u,p=r4-4;ST(u32,4,p,x,4791579u);r4=p;}
r1=(4294966188u+r5);
ST(u32,4,(4294966268u+r5),15u,4791590u);
ST(u32,4,(4294966264u+r5),r3,4791600u);
ST(u8,1,(4294966248u+r5),((r3>>0)&255u),4791606u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4791617u,4791612u);r4=p;pc=t;goto out;}
L491d41:steps+=9;
r0=(4294966188u+r5);
ST(u8,1,(4294967292u+r5),55u,4791623u);
r2=LD(u32,4,(0u+r7),4791627u);
r2=LD(u32,4,(64u+r2),4791629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4791632u);r4=p;}
r1=(4294962684u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4791639u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4791644u,4791642u);r4=p;pc=t;goto out;}
L491d5c:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4791651u,4791646u);r4=p;pc=t;goto out;}
L491d63:steps+=3;
r6=(4294962684u+r5);
ST(u32,4,(7786936u),r0,4791657u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4791667u,4791662u);r4=p;pc=t;goto out;}
L491d73:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4791667u);
{u32 x=LD(u32,4,(4294966212u+r5),4791670u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L491d8e;
L491d7f:steps+=3;
r0=LD(u32,4,(4294966192u+r5),4791679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4791685u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4791691u,4791686u);r4=p;pc=t;goto out;}
L491d8b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L491d8e:steps+=6;
{u32 x=7342036u,p=r4-4;ST(u32,4,p,x,4791694u);r4=p;}
r1=(4294966132u+r5);
ST(u32,4,(4294966212u+r5),15u,4791705u);
ST(u32,4,(4294966208u+r5),r3,4791715u);
ST(u8,1,(4294966192u+r5),((r3>>0)&255u),4791721u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4791732u,4791727u);r4=p;pc=t;goto out;}
L491db4:steps+=9;
r0=(4294966132u+r5);
ST(u8,1,(4294967292u+r5),56u,4791738u);
r2=LD(u32,4,(0u+r7),4791742u);
r2=LD(u32,4,(64u+r2),4791744u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4791747u);r4=p;}
r1=(4294962660u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4791754u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4791759u,4791757u);r4=p;pc=t;goto out;}
L491dcf:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4791766u,4791761u);r4=p;pc=t;goto out;}
L491dd6:steps+=3;
r6=(4294962660u+r5);
ST(u32,4,(7787376u),r0,4791772u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4791782u,4791777u);r4=p;pc=t;goto out;}
L491de6:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4791782u);
{u32 x=LD(u32,4,(4294966156u+r5),4791785u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L491e01;
L491df2:steps+=3;
r0=LD(u32,4,(4294966136u+r5),4791794u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4791800u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4791806u,4791801u);r4=p;pc=t;goto out;}
L491dfe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L491e01:steps+=6;
{u32 x=7342060u,p=r4-4;ST(u32,4,p,x,4791809u);r4=p;}
r1=(4294966076u+r5);
ST(u32,4,(4294966156u+r5),15u,4791820u);
ST(u32,4,(4294966152u+r5),r3,4791830u);
ST(u8,1,(4294966136u+r5),((r3>>0)&255u),4791836u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4791847u,4791842u);r4=p;pc=t;goto out;}
L491e27:steps+=9;
r0=(4294966076u+r5);
ST(u8,1,(4294967292u+r5),57u,4791853u);
r2=LD(u32,4,(0u+r7),4791857u);
r2=LD(u32,4,(64u+r2),4791859u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4791862u);r4=p;}
r1=(4294962636u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4791869u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4791874u,4791872u);r4=p;pc=t;goto out;}
L491e42:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4791881u,4791876u);r4=p;pc=t;goto out;}
L491e49:steps+=3;
r6=(4294962636u+r5);
ST(u32,4,(7786040u),r0,4791887u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4791897u,4791892u);r4=p;pc=t;goto out;}
L491e59:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4791897u);
{u32 x=LD(u32,4,(4294966100u+r5),4791900u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L491e74;
L491e65:steps+=3;
r0=LD(u32,4,(4294966080u+r5),4791909u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4791915u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4791921u,4791916u);r4=p;pc=t;goto out;}
L491e71:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L491e74:steps+=6;
{u32 x=7342080u,p=r4-4;ST(u32,4,p,x,4791924u);r4=p;}
r1=(4294966020u+r5);
ST(u32,4,(4294966100u+r5),15u,4791935u);
ST(u32,4,(4294966096u+r5),r3,4791945u);
ST(u8,1,(4294966080u+r5),((r3>>0)&255u),4791951u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4791962u,4791957u);r4=p;pc=t;goto out;}
L491e9a:steps+=9;
r0=(4294966020u+r5);
ST(u8,1,(4294967292u+r5),58u,4791968u);
r2=LD(u32,4,(0u+r7),4791972u);
r2=LD(u32,4,(64u+r2),4791974u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4791977u);r4=p;}
r1=(4294962612u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4791984u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4791989u,4791987u);r4=p;pc=t;goto out;}
L491eb5:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4791996u,4791991u);r4=p;pc=t;goto out;}
L491ebc:steps+=3;
r6=(4294962612u+r5);
ST(u32,4,(7787164u),r0,4792002u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4792012u,4792007u);r4=p;pc=t;goto out;}
L491ecc:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4792012u);
{u32 x=LD(u32,4,(4294966044u+r5),4792015u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L491ee7;
L491ed8:steps+=3;
r0=LD(u32,4,(4294966024u+r5),4792024u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792030u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4792036u,4792031u);r4=p;pc=t;goto out;}
L491ee4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L491ee7:steps+=6;
{u32 x=7342100u,p=r4-4;ST(u32,4,p,x,4792039u);r4=p;}
r1=(4294965964u+r5);
ST(u32,4,(4294966044u+r5),15u,4792050u);
ST(u32,4,(4294966040u+r5),r3,4792060u);
ST(u8,1,(4294966024u+r5),((r3>>0)&255u),4792066u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4792077u,4792072u);r4=p;pc=t;goto out;}
L491f0d:steps+=9;
r0=(4294965964u+r5);
ST(u8,1,(4294967292u+r5),59u,4792083u);
r2=LD(u32,4,(0u+r7),4792087u);
r2=LD(u32,4,(64u+r2),4792089u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792092u);r4=p;}
r1=(4294962588u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4792099u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4792104u,4792102u);r4=p;pc=t;goto out;}
L491f28:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4792111u,4792106u);r4=p;pc=t;goto out;}
L491f2f:steps+=3;
r6=(4294962588u+r5);
ST(u32,4,(7787160u),r0,4792117u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4792127u,4792122u);r4=p;pc=t;goto out;}
L491f3f:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4792127u);
{u32 x=LD(u32,4,(4294965988u+r5),4792130u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L491f5a;
L491f4b:steps+=3;
r0=LD(u32,4,(4294965968u+r5),4792139u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792145u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4792151u,4792146u);r4=p;pc=t;goto out;}
L491f57:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L491f5a:steps+=6;
{u32 x=7342124u,p=r4-4;ST(u32,4,p,x,4792154u);r4=p;}
r1=(4294965908u+r5);
ST(u32,4,(4294965988u+r5),15u,4792165u);
ST(u32,4,(4294965984u+r5),r3,4792175u);
ST(u8,1,(4294965968u+r5),((r3>>0)&255u),4792181u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4792192u,4792187u);r4=p;pc=t;goto out;}
L491f80:steps+=9;
r0=(4294965908u+r5);
ST(u8,1,(4294967292u+r5),60u,4792198u);
r2=LD(u32,4,(0u+r7),4792202u);
r2=LD(u32,4,(64u+r2),4792204u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792207u);r4=p;}
r1=(4294962564u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4792214u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4792219u,4792217u);r4=p;pc=t;goto out;}
L491f9b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4792226u,4792221u);r4=p;pc=t;goto out;}
L491fa2:steps+=3;
r6=(4294962564u+r5);
ST(u32,4,(7787588u),r0,4792232u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4792242u,4792237u);r4=p;pc=t;goto out;}
L491fb2:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4792242u);
{u32 x=LD(u32,4,(4294965932u+r5),4792245u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L491fcd;
L491fbe:steps+=3;
r0=LD(u32,4,(4294965912u+r5),4792254u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792260u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4792266u,4792261u);r4=p;pc=t;goto out;}
L491fca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L491fcd:steps+=6;
{u32 x=7342156u,p=r4-4;ST(u32,4,p,x,4792269u);r4=p;}
r1=(4294965852u+r5);
ST(u32,4,(4294965932u+r5),15u,4792280u);
ST(u32,4,(4294965928u+r5),r3,4792290u);
ST(u8,1,(4294965912u+r5),((r3>>0)&255u),4792296u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4792307u,4792302u);r4=p;pc=t;goto out;}
L491ff3:steps+=9;
r0=(4294965852u+r5);
ST(u8,1,(4294967292u+r5),61u,4792313u);
r2=LD(u32,4,(0u+r7),4792317u);
r2=LD(u32,4,(64u+r2),4792319u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792322u);r4=p;}
r1=(4294962540u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4792329u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4792334u,4792332u);r4=p;pc=t;goto out;}
L49200e:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4792341u,4792336u);r4=p;pc=t;goto out;}
L492015:steps+=3;
r6=(4294962540u+r5);
ST(u32,4,(7786744u),r0,4792347u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4792357u,4792352u);r4=p;pc=t;goto out;}
L492025:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4792357u);
{u32 x=LD(u32,4,(4294965876u+r5),4792360u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L492040;
L492031:steps+=3;
r0=LD(u32,4,(4294965856u+r5),4792369u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792375u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4792381u,4792376u);r4=p;pc=t;goto out;}
L49203d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L492040:steps+=6;
{u32 x=7342180u,p=r4-4;ST(u32,4,p,x,4792384u);r4=p;}
r1=(4294965796u+r5);
ST(u32,4,(4294965876u+r5),15u,4792395u);
ST(u32,4,(4294965872u+r5),r3,4792405u);
ST(u8,1,(4294965856u+r5),((r3>>0)&255u),4792411u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4792422u,4792417u);r4=p;pc=t;goto out;}
L492066:steps+=9;
r0=(4294965796u+r5);
ST(u8,1,(4294967292u+r5),62u,4792428u);
r2=LD(u32,4,(0u+r7),4792432u);
r2=LD(u32,4,(64u+r2),4792434u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792437u);r4=p;}
r1=(4294962516u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4792444u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4792449u,4792447u);r4=p;pc=t;goto out;}
L492081:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4792456u,4792451u);r4=p;pc=t;goto out;}
L492088:steps+=3;
r6=(4294962516u+r5);
ST(u32,4,(7785544u),r0,4792462u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4792472u,4792467u);r4=p;pc=t;goto out;}
L492098:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4792472u);
{u32 x=LD(u32,4,(4294965820u+r5),4792475u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4920b3;
L4920a4:steps+=3;
r0=LD(u32,4,(4294965800u+r5),4792484u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792490u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4792496u,4792491u);r4=p;pc=t;goto out;}
L4920b0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4920b3:steps+=6;
{u32 x=7342204u,p=r4-4;ST(u32,4,p,x,4792499u);r4=p;}
r1=(4294965740u+r5);
ST(u32,4,(4294965820u+r5),15u,4792510u);
ST(u32,4,(4294965816u+r5),r3,4792520u);
ST(u8,1,(4294965800u+r5),((r3>>0)&255u),4792526u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4792537u,4792532u);r4=p;pc=t;goto out;}
L4920d9:steps+=9;
r0=(4294965740u+r5);
ST(u8,1,(4294967292u+r5),63u,4792543u);
r2=LD(u32,4,(0u+r7),4792547u);
r2=LD(u32,4,(64u+r2),4792549u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792552u);r4=p;}
r1=(4294962492u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4792559u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4792564u,4792562u);r4=p;pc=t;goto out;}
L4920f4:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4792571u,4792566u);r4=p;pc=t;goto out;}
L4920fb:steps+=3;
r6=(4294962492u+r5);
ST(u32,4,(7786556u),r0,4792577u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4792587u,4792582u);r4=p;pc=t;goto out;}
L49210b:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4792587u);
{u32 x=LD(u32,4,(4294965764u+r5),4792590u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L492126;
L492117:steps+=3;
r0=LD(u32,4,(4294965744u+r5),4792599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792605u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4792611u,4792606u);r4=p;pc=t;goto out;}
L492123:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L492126:steps+=6;
{u32 x=7342224u,p=r4-4;ST(u32,4,p,x,4792614u);r4=p;}
r1=(4294965684u+r5);
ST(u32,4,(4294965764u+r5),15u,4792625u);
ST(u32,4,(4294965760u+r5),r3,4792635u);
ST(u8,1,(4294965744u+r5),((r3>>0)&255u),4792641u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4792652u,4792647u);r4=p;pc=t;goto out;}
L49214c:steps+=9;
r0=(4294965684u+r5);
ST(u8,1,(4294967292u+r5),64u,4792658u);
r2=LD(u32,4,(0u+r7),4792662u);
r2=LD(u32,4,(64u+r2),4792664u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792667u);r4=p;}
r1=(4294962468u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4792674u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4792679u,4792677u);r4=p;pc=t;goto out;}
L492167:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4792686u,4792681u);r4=p;pc=t;goto out;}
L49216e:steps+=3;
r6=(4294962468u+r5);
ST(u32,4,(7785840u),r0,4792692u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4792702u,4792697u);r4=p;pc=t;goto out;}
L49217e:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4792702u);
{u32 x=LD(u32,4,(4294965708u+r5),4792705u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L492199;
L49218a:steps+=3;
r0=LD(u32,4,(4294965688u+r5),4792714u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792720u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4792726u,4792721u);r4=p;pc=t;goto out;}
L492196:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L492199:steps+=6;
{u32 x=7342252u,p=r4-4;ST(u32,4,p,x,4792729u);r4=p;}
r1=(4294965628u+r5);
ST(u32,4,(4294965708u+r5),15u,4792740u);
ST(u32,4,(4294965704u+r5),r3,4792750u);
ST(u8,1,(4294965688u+r5),((r3>>0)&255u),4792756u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4792767u,4792762u);r4=p;pc=t;goto out;}
L4921bf:steps+=9;
r0=(4294965628u+r5);
ST(u8,1,(4294967292u+r5),65u,4792773u);
r2=LD(u32,4,(0u+r7),4792777u);
r2=LD(u32,4,(64u+r2),4792779u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792782u);r4=p;}
r1=(4294962444u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4792789u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4792794u,4792792u);r4=p;pc=t;goto out;}
L4921da:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4792801u,4792796u);r4=p;pc=t;goto out;}
L4921e1:steps+=3;
r6=(4294962444u+r5);
ST(u32,4,(7786708u),r0,4792807u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4792817u,4792812u);r4=p;pc=t;goto out;}
L4921f1:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4792817u);
{u32 x=LD(u32,4,(4294965652u+r5),4792820u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49220c;
L4921fd:steps+=3;
r0=LD(u32,4,(4294965632u+r5),4792829u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792835u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4792841u,4792836u);r4=p;pc=t;goto out;}
L492209:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49220c:steps+=6;
{u32 x=7342276u,p=r4-4;ST(u32,4,p,x,4792844u);r4=p;}
r1=(4294965572u+r5);
ST(u32,4,(4294965652u+r5),15u,4792855u);
ST(u32,4,(4294965648u+r5),r3,4792865u);
ST(u8,1,(4294965632u+r5),((r3>>0)&255u),4792871u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4792882u,4792877u);r4=p;pc=t;goto out;}
L492232:steps+=9;
r0=(4294965572u+r5);
ST(u8,1,(4294967292u+r5),66u,4792888u);
r2=LD(u32,4,(0u+r7),4792892u);
r2=LD(u32,4,(64u+r2),4792894u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792897u);r4=p;}
r1=(4294962420u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4792904u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4792909u,4792907u);r4=p;pc=t;goto out;}
L49224d:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4792916u,4792911u);r4=p;pc=t;goto out;}
L492254:steps+=3;
r6=(4294962420u+r5);
ST(u32,4,(7787568u),r0,4792922u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4792932u,4792927u);r4=p;pc=t;goto out;}
L492264:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4792932u);
{u32 x=LD(u32,4,(4294965596u+r5),4792935u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49227f;
L492270:steps+=3;
r0=LD(u32,4,(4294965576u+r5),4792944u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792950u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4792956u,4792951u);r4=p;pc=t;goto out;}
L49227c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49227f:steps+=6;
{u32 x=7342296u,p=r4-4;ST(u32,4,p,x,4792959u);r4=p;}
r1=(0u+r5);
ST(u32,4,(4294965596u+r5),15u,4792967u);
ST(u32,4,(4294965592u+r5),r3,4792977u);
ST(u8,1,(4294965576u+r5),((r3>>0)&255u),4792983u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4792994u,4792989u);r4=p;pc=t;goto out;}
L4922a2:steps+=9;
r0=(0u+r5);
ST(u8,1,(4294967292u+r5),67u,4792997u);
r2=LD(u32,4,(0u+r7),4793001u);
r2=LD(u32,4,(64u+r2),4793003u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793006u);r4=p;}
r1=(4294962396u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4793013u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4793018u,4793016u);r4=p;pc=t;goto out;}
L4922ba:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4793025u,4793020u);r4=p;pc=t;goto out;}
L4922c1:steps+=3;
r6=(4294962396u+r5);
ST(u32,4,(7787136u),r0,4793031u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4793041u,4793036u);r4=p;pc=t;goto out;}
L4922d1:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4793041u);
{u32 x=LD(u32,4,(24u+r5),4793044u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4922e6;
L4922da:steps+=3;
r0=LD(u32,4,(4u+r5),4793050u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793053u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4793059u,4793054u);r4=p;pc=t;goto out;}
L4922e3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4922e6:steps+=6;
{u32 x=7342316u,p=r4-4;ST(u32,4,p,x,4793062u);r4=p;}
r1=(4294965516u+r5);
ST(u32,4,(24u+r5),15u,4793073u);
ST(u32,4,(20u+r5),r3,4793080u);
ST(u8,1,(4u+r5),((r3>>0)&255u),4793083u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4793091u,4793086u);r4=p;pc=t;goto out;}
L492303:steps+=9;
r0=(4294965516u+r5);
ST(u8,1,(4294967292u+r5),68u,4793097u);
r2=LD(u32,4,(0u+r7),4793101u);
r2=LD(u32,4,(64u+r2),4793103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793106u);r4=p;}
r1=(4294962372u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4793113u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4793118u,4793116u);r4=p;pc=t;goto out;}
L49231e:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4793125u,4793120u);r4=p;pc=t;goto out;}
L492325:steps+=3;
r6=(4294962372u+r5);
ST(u32,4,(7787120u),r0,4793131u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4793141u,4793136u);r4=p;pc=t;goto out;}
L492335:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4793141u);
{u32 x=LD(u32,4,(4294965540u+r5),4793144u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L492350;
L492341:steps+=3;
r0=LD(u32,4,(4294965520u+r5),4793153u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793159u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4793165u,4793160u);r4=p;pc=t;goto out;}
L49234d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L492350:steps+=6;
{u32 x=7342336u,p=r4-4;ST(u32,4,p,x,4793168u);r4=p;}
r1=(4294967252u+r5);
ST(u32,4,(4294965540u+r5),15u,4793176u);
ST(u32,4,(4294965536u+r5),r3,4793186u);
ST(u8,1,(4294965520u+r5),((r3>>0)&255u),4793192u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4793203u,4793198u);r4=p;pc=t;goto out;}
L492373:steps+=9;
r0=(4294967252u+r5);
ST(u8,1,(4294967292u+r5),69u,4793206u);
r2=LD(u32,4,(0u+r7),4793210u);
r2=LD(u32,4,(64u+r2),4793212u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793215u);r4=p;}
r1=(4294962348u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4793222u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4793227u,4793225u);r4=p;pc=t;goto out;}
L49238b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4793234u,4793229u);r4=p;pc=t;goto out;}
L492392:steps+=3;
r6=(4294962348u+r5);
ST(u32,4,(7785880u),r0,4793240u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4793250u,4793245u);r4=p;pc=t;goto out;}
L4923a2:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4793250u);
{u32 x=LD(u32,4,(4294967276u+r5),4793253u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4923b7;
L4923ab:steps+=3;
r0=LD(u32,4,(4294967256u+r5),4793259u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793262u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4793268u,4793263u);r4=p;pc=t;goto out;}
L4923b4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4923b7:steps+=6;
{u32 x=7342360u,p=r4-4;ST(u32,4,p,x,4793271u);r4=p;}
r1=(4294965460u+r5);
ST(u32,4,(4294967276u+r5),15u,4793282u);
ST(u32,4,(4294967272u+r5),r3,4793289u);
ST(u8,1,(4294967256u+r5),((r3>>0)&255u),4793292u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4793300u,4793295u);r4=p;pc=t;goto out;}
L4923d4:steps+=9;
r0=(4294965460u+r5);
ST(u8,1,(4294967292u+r5),70u,4793306u);
r2=LD(u32,4,(0u+r7),4793310u);
r2=LD(u32,4,(64u+r2),4793312u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793315u);r4=p;}
r1=(4294962300u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4793322u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4793327u,4793325u);r4=p;pc=t;goto out;}
L4923ef:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4793334u,4793329u);r4=p;pc=t;goto out;}
L4923f6:steps+=3;
r6=(4294962300u+r5);
ST(u32,4,(7787280u),r0,4793340u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4793350u,4793345u);r4=p;pc=t;goto out;}
L492406:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4793350u);
{u32 x=LD(u32,4,(4294965484u+r5),4793353u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L492421;
L492412:steps+=3;
r0=LD(u32,4,(4294965464u+r5),4793362u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793368u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4793374u,4793369u);r4=p;pc=t;goto out;}
L49241e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L492421:steps+=6;
{u32 x=7342388u,p=r4-4;ST(u32,4,p,x,4793377u);r4=p;}
r1=(4294965404u+r5);
ST(u32,4,(4294965484u+r5),15u,4793388u);
ST(u32,4,(4294965480u+r5),r3,4793398u);
ST(u8,1,(4294965464u+r5),((r3>>0)&255u),4793404u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4793415u,4793410u);r4=p;pc=t;goto out;}
L492447:steps+=9;
r0=(4294965404u+r5);
ST(u8,1,(4294967292u+r5),71u,4793421u);
r2=LD(u32,4,(0u+r7),4793425u);
r2=LD(u32,4,(64u+r2),4793427u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793430u);r4=p;}
r1=(4294962252u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4793437u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4793442u,4793440u);r4=p;pc=t;goto out;}
L492462:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4793449u,4793444u);r4=p;pc=t;goto out;}
L492469:steps+=3;
r6=(4294962252u+r5);
ST(u32,4,(7787544u),r0,4793455u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4793465u,4793460u);r4=p;pc=t;goto out;}
L492479:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4793465u);
{u32 x=LD(u32,4,(4294965428u+r5),4793468u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L492494;
L492485:steps+=3;
r0=LD(u32,4,(4294965408u+r5),4793477u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793483u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4793489u,4793484u);r4=p;pc=t;goto out;}
L492491:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L492494:steps+=6;
{u32 x=7342412u,p=r4-4;ST(u32,4,p,x,4793492u);r4=p;}
r1=(4294965348u+r5);
ST(u32,4,(4294965428u+r5),15u,4793503u);
ST(u32,4,(4294965424u+r5),r3,4793513u);
ST(u8,1,(4294965408u+r5),((r3>>0)&255u),4793519u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4793530u,4793525u);r4=p;pc=t;goto out;}
L4924ba:steps+=9;
r0=(4294965348u+r5);
ST(u8,1,(4294967292u+r5),72u,4793536u);
r2=LD(u32,4,(0u+r7),4793540u);
r2=LD(u32,4,(64u+r2),4793542u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793545u);r4=p;}
r1=(4294962228u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4793552u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4793557u,4793555u);r4=p;pc=t;goto out;}
L4924d5:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4793564u,4793559u);r4=p;pc=t;goto out;}
L4924dc:steps+=3;
r6=(4294962228u+r5);
ST(u32,4,(7785540u),r0,4793570u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4793580u,4793575u);r4=p;pc=t;goto out;}
L4924ec:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4793580u);
{u32 x=LD(u32,4,(4294965372u+r5),4793583u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L492507;
L4924f8:steps+=3;
r0=LD(u32,4,(4294965352u+r5),4793592u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793598u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4793604u,4793599u);r4=p;pc=t;goto out;}
L492504:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L492507:steps+=6;
{u32 x=7342436u,p=r4-4;ST(u32,4,p,x,4793607u);r4=p;}
r1=(4294966272u+r5);
ST(u32,4,(4294965372u+r5),15u,4793618u);
ST(u32,4,(4294965368u+r5),r3,4793628u);
ST(u8,1,(4294965352u+r5),((r3>>0)&255u),4793634u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4793645u,4793640u);r4=p;pc=t;goto out;}
L49252d:steps+=9;
r0=(4294966272u+r5);
ST(u8,1,(4294967292u+r5),73u,4793651u);
r2=LD(u32,4,(0u+r7),4793655u);
r2=LD(u32,4,(64u+r2),4793657u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793660u);r4=p;}
r1=(4294962204u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4793667u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4793672u,4793670u);r4=p;pc=t;goto out;}
L492548:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4793679u,4793674u);r4=p;pc=t;goto out;}
L49254f:steps+=3;
r6=(4294962204u+r5);
ST(u32,4,(7787112u),r0,4793685u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4793695u,4793690u);r4=p;pc=t;goto out;}
L49255f:steps+=3;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4793695u);
{u32 x=LD(u32,4,(4294966296u+r5),4793698u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49257a;
L49256b:steps+=3;
r0=LD(u32,4,(4294966276u+r5),4793707u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793713u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4793719u,4793714u);r4=p;pc=t;goto out;}
L492577:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49257a:steps+=6;
{u32 x=7342456u,p=r4-4;ST(u32,4,p,x,4793722u);r4=p;}
r1=(4294955152u+r5);
ST(u32,4,(4294966296u+r5),15u,4793733u);
ST(u32,4,(4294966292u+r5),r3,4793743u);
ST(u8,1,(4294966276u+r5),((r3>>0)&255u),4793749u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4793760u,4793755u);r4=p;pc=t;goto out;}
L4925a0:steps+=9;
r0=(4294955152u+r5);
ST(u8,1,(4294967292u+r5),74u,4793766u);
r2=LD(u32,4,(0u+r7),4793770u);
r2=LD(u32,4,(64u+r2),4793772u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793775u);r4=p;}
r1=(4294962180u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4793782u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4793787u,4793785u);r4=p;pc=t;goto out;}
L4925bb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4793794u,4793789u);r4=p;pc=t;goto out;}
L4925c2:steps+=3;
r6=(4294962180u+r5);
ST(u32,4,(7787156u),r0,4793800u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4793810u,4793805u);r4=p;pc=t;goto out;}
L4925d2:steps+=3;
r1=(4294955152u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4793816u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4793824u,4793819u);r4=p;pc=t;goto out;}
L4925e0:steps+=3;
{u32 x=7342476u,p=r4-4;ST(u32,4,p,x,4793824u);r4=p;}
r1=(4294962096u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4793840u,4793835u);r4=p;pc=t;goto out;}
L4925f0:steps+=9;
ST(u8,1,(4294967292u+r5),75u,4793840u);
r0=LD(u32,4,(0u+r7),4793844u);
r0=LD(u32,4,(64u+r0),4793846u);
r1=(4294962096u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4793855u);r4=p;}
r2=(4294965312u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4793862u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4793867u,4793865u);r4=p;pc=t;goto out;}
L49260b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4793874u,4793869u);r4=p;pc=t;goto out;}
L492612:steps+=3;
r6=(4294965312u+r5);
ST(u32,4,(7785560u),r0,4793880u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4793890u,4793885u);r4=p;pc=t;goto out;}
L492622:steps+=3;
r1=(4294962096u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4793896u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4793904u,4793899u);r4=p;pc=t;goto out;}
L492630:steps+=3;
{u32 x=7342496u,p=r4-4;ST(u32,4,p,x,4793904u);r4=p;}
r1=(4294953248u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4793920u,4793915u);r4=p;pc=t;goto out;}
L492640:steps+=9;
r0=(4294953248u+r5);
ST(u8,1,(4294967292u+r5),76u,4793926u);
r2=LD(u32,4,(0u+r7),4793930u);
r2=LD(u32,4,(64u+r2),4793932u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793935u);r4=p;}
r1=(4294962960u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4793942u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4793947u,4793945u);r4=p;pc=t;goto out;}
L49265b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4793954u,4793949u);r4=p;pc=t;goto out;}
L492662:steps+=3;
r6=(4294962960u+r5);
ST(u32,4,(7787300u),r0,4793960u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4793970u,4793965u);r4=p;pc=t;goto out;}
L492672:steps+=3;
r1=(4294953248u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4793976u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4793984u,4793979u);r4=p;pc=t;goto out;}
L492680:steps+=3;
{u32 x=7342512u,p=r4-4;ST(u32,4,p,x,4793984u);r4=p;}
r1=(4294962040u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4794000u,4793995u);r4=p;pc=t;goto out;}
L492690:steps+=9;
ST(u8,1,(4294967292u+r5),77u,4794000u);
r0=LD(u32,4,(0u+r7),4794004u);
r0=LD(u32,4,(64u+r0),4794006u);
r1=(4294962040u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4794015u);r4=p;}
r2=(4294965288u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4794022u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4794027u,4794025u);r4=p;pc=t;goto out;}
L4926ab:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4794034u,4794029u);r4=p;pc=t;goto out;}
L4926b2:steps+=3;
r6=(4294965288u+r5);
ST(u32,4,(7786008u),r0,4794040u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4794050u,4794045u);r4=p;pc=t;goto out;}
L4926c2:steps+=3;
r1=(4294962040u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4794056u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4794064u,4794059u);r4=p;pc=t;goto out;}
L4926d0:steps+=3;
{u32 x=7342528u,p=r4-4;ST(u32,4,p,x,4794064u);r4=p;}
r1=(4294957560u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4794080u,4794075u);r4=p;pc=t;goto out;}
L4926e0:steps+=9;
r0=(4294957560u+r5);
ST(u8,1,(4294967292u+r5),78u,4794086u);
r2=LD(u32,4,(0u+r7),4794090u);
r2=LD(u32,4,(64u+r2),4794092u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4794095u);r4=p;}
r1=(4294963728u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4794102u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4794107u,4794105u);r4=p;pc=t;goto out;}
L4926fb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4794114u,4794109u);r4=p;pc=t;goto out;}
L492702:steps+=3;
r6=(4294963728u+r5);
ST(u32,4,(7786952u),r0,4794120u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4794130u,4794125u);r4=p;pc=t;goto out;}
L492712:steps+=3;
r1=(4294957560u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4794136u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4794144u,4794139u);r4=p;pc=t;goto out;}
L492720:steps+=3;
{u32 x=7342544u,p=r4-4;ST(u32,4,p,x,4794144u);r4=p;}
r1=(4294961984u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4794160u,4794155u);r4=p;pc=t;goto out;}
L492730:steps+=9;
ST(u8,1,(4294967292u+r5),79u,4794160u);
r0=LD(u32,4,(0u+r7),4794164u);
r0=LD(u32,4,(64u+r0),4794166u);
r1=(4294961984u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4794175u);r4=p;}
r2=(4294965264u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4794182u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4794187u,4794185u);r4=p;pc=t;goto out;}
L49274b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4794194u,4794189u);r4=p;pc=t;goto out;}
L492752:steps+=3;
r6=(4294965264u+r5);
ST(u32,4,(7785816u),r0,4794200u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4794210u,4794205u);r4=p;pc=t;goto out;}
L492762:steps+=3;
r1=(4294961984u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4794216u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4794224u,4794219u);r4=p;pc=t;goto out;}
L492770:steps+=3;
{u32 x=7342564u,p=r4-4;ST(u32,4,p,x,4794224u);r4=p;}
r1=(4294955320u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4794240u,4794235u);r4=p;pc=t;goto out;}
L492780:steps+=9;
r0=(4294955320u+r5);
ST(u8,1,(4294967292u+r5),80u,4794246u);
r2=LD(u32,4,(0u+r7),4794250u);
r2=LD(u32,4,(64u+r2),4794252u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4794255u);r4=p;}
r1=(4294962192u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4794262u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4794267u,4794265u);r4=p;pc=t;goto out;}
L49279b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4794274u,4794269u);r4=p;pc=t;goto out;}
L4927a2:steps+=3;
r6=(4294962192u+r5);
ST(u32,4,(7785584u),r0,4794280u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4794290u,4794285u);r4=p;pc=t;goto out;}
L4927b2:steps+=3;
r1=(4294955320u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4794296u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4794304u,4794299u);r4=p;pc=t;goto out;}
L4927c0:steps+=3;
{u32 x=7342584u,p=r4-4;ST(u32,4,p,x,4794304u);r4=p;}
r1=(4294961928u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4794320u,4794315u);r4=p;pc=t;goto out;}
L4927d0:steps+=9;
r1=(4294961928u+r5);
ST(u8,1,(4294967292u+r5),81u,4794326u);
r0=LD(u32,4,(0u+r7),4794330u);
r0=LD(u32,4,(64u+r0),4794332u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4794335u);r4=p;}
r2=(4294965240u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4794342u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4794347u,4794345u);r4=p;pc=t;goto out;}
L4927eb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4794354u,4794349u);r4=p;pc=t;goto out;}
L4927f2:steps+=3;
r6=(4294965240u+r5);
ST(u32,4,(7786636u),r0,4794360u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4794370u,4794365u);r4=p;pc=t;goto out;}
L492802:steps+=3;
r1=(4294961928u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4794376u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4794384u,4794379u);r4=p;pc=t;goto out;}
L492810:steps+=3;
{u32 x=7342604u,p=r4-4;ST(u32,4,p,x,4794384u);r4=p;}
r1=(4294957504u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4794400u,4794395u);r4=p;pc=t;goto out;}
L492820:steps+=9;
r0=(4294957504u+r5);
ST(u8,1,(4294967292u+r5),82u,4794406u);
r2=LD(u32,4,(0u+r7),4794410u);
r2=LD(u32,4,(64u+r2),4794412u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4794415u);r4=p;}
r1=(4294963704u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4794422u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4794427u,4794425u);r4=p;pc=t;goto out;}
L49283b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4794434u,4794429u);r4=p;pc=t;goto out;}
L492842:steps+=3;
r6=(4294963704u+r5);
ST(u32,4,(7786500u),r0,4794440u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4794450u,4794445u);r4=p;pc=t;goto out;}
L492852:steps+=3;
r1=(4294957504u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4794456u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4794464u,4794459u);r4=p;pc=t;goto out;}
L492860:steps+=3;
{u32 x=7342628u,p=r4-4;ST(u32,4,p,x,4794464u);r4=p;}
r1=(4294961872u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4794480u,4794475u);r4=p;pc=t;goto out;}
L492870:steps+=9;
ST(u8,1,(4294967292u+r5),83u,4794480u);
r0=LD(u32,4,(0u+r7),4794484u);
r0=LD(u32,4,(64u+r0),4794486u);
r1=(4294961872u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4794495u);r4=p;}
r2=(4294965216u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4794502u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4794507u,4794505u);r4=p;pc=t;goto out;}
L49288b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4794514u,4794509u);r4=p;pc=t;goto out;}
L492892:steps+=3;
r6=(4294965216u+r5);
ST(u32,4,(7786032u),r0,4794520u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4794530u,4794525u);r4=p;pc=t;goto out;}
L4928a2:steps+=3;
r1=(4294961872u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4794536u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4794544u,4794539u);r4=p;pc=t;goto out;}
L4928b0:steps+=3;
{u32 x=7342652u,p=r4-4;ST(u32,4,p,x,4794544u);r4=p;}
r1=(4294954200u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4794560u,4794555u);r4=p;pc=t;goto out;}
L4928c0:steps+=9;
r0=(4294954200u+r5);
ST(u8,1,(4294967292u+r5),84u,4794566u);
r2=LD(u32,4,(0u+r7),4794570u);
r2=LD(u32,4,(64u+r2),4794572u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4794575u);r4=p;}
r1=(4294962936u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4794582u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4794587u,4794585u);r4=p;pc=t;goto out;}
L4928db:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4794594u,4794589u);r4=p;pc=t;goto out;}
L4928e2:steps+=3;
r6=(4294962936u+r5);
ST(u32,4,(7785940u),r0,4794600u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4794610u,4794605u);r4=p;pc=t;goto out;}
L4928f2:steps+=3;
r1=(4294954200u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4794616u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4794624u,4794619u);r4=p;pc=t;goto out;}
L492900:steps+=3;
{u32 x=7342676u,p=r4-4;ST(u32,4,p,x,4794624u);r4=p;}
r1=(4294961816u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4794640u,4794635u);r4=p;pc=t;goto out;}
L492910:steps+=9;
r1=(4294961816u+r5);
ST(u8,1,(4294967292u+r5),85u,4794646u);
r0=LD(u32,4,(0u+r7),4794650u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4794652u);r4=p;}
r2=(4294965192u+r5);
r0=LD(u32,4,(64u+r0),4794659u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4794662u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4794667u,4794665u);r4=p;pc=t;goto out;}
L49292b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4794674u,4794669u);r4=p;pc=t;goto out;}
L492932:steps+=3;
r6=(4294965192u+r5);
ST(u32,4,(7787256u),r0,4794680u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4794690u,4794685u);r4=p;pc=t;goto out;}
L492942:steps+=3;
r1=(4294961816u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4794696u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4794704u,4794699u);r4=p;pc=t;goto out;}
L492950:steps+=3;
{u32 x=7342704u,p=r4-4;ST(u32,4,p,x,4794704u);r4=p;}
r1=(4294957448u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4794720u,4794715u);r4=p;pc=t;goto out;}
L492960:steps+=9;
r0=(4294957448u+r5);
ST(u8,1,(4294967292u+r5),86u,4794726u);
r2=LD(u32,4,(0u+r7),4794730u);
r2=LD(u32,4,(64u+r2),4794732u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4794735u);r4=p;}
r1=(4294963680u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4794742u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4794747u,4794745u);r4=p;pc=t;goto out;}
L49297b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4794754u,4794749u);r4=p;pc=t;goto out;}
L492982:steps+=3;
r6=(4294963680u+r5);
ST(u32,4,(7785748u),r0,4794760u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4794770u,4794765u);r4=p;pc=t;goto out;}
L492992:steps+=3;
r1=(4294957448u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4794776u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4794784u,4794779u);r4=p;pc=t;goto out;}
L4929a0:steps+=3;
{u32 x=7342728u,p=r4-4;ST(u32,4,p,x,4794784u);r4=p;}
r1=(4294961760u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4794800u,4794795u);r4=p;pc=t;goto out;}
L4929b0:steps+=9;
ST(u8,1,(4294967292u+r5),87u,4794800u);
r0=LD(u32,4,(0u+r7),4794804u);
r0=LD(u32,4,(64u+r0),4794806u);
r1=(4294961760u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4794815u);r4=p;}
r2=(4294965168u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4794822u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4794827u,4794825u);r4=p;pc=t;goto out;}
L4929cb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4794834u,4794829u);r4=p;pc=t;goto out;}
L4929d2:steps+=3;
r6=(4294965168u+r5);
ST(u32,4,(7785876u),r0,4794840u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4794850u,4794845u);r4=p;pc=t;goto out;}
L4929e2:steps+=3;
r1=(4294961760u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4794856u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4794864u,4794859u);r4=p;pc=t;goto out;}
L4929f0:steps+=3;
{u32 x=7342752u,p=r4-4;ST(u32,4,p,x,4794864u);r4=p;}
r1=(4294955264u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4794880u,4794875u);r4=p;pc=t;goto out;}
L492a00:steps+=9;
r0=(4294955264u+r5);
ST(u8,1,(4294967292u+r5),88u,4794886u);
r2=LD(u32,4,(0u+r7),4794890u);
r2=LD(u32,4,(64u+r2),4794892u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4794895u);r4=p;}
r1=(4294962552u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4794902u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4794907u,4794905u);r4=p;pc=t;goto out;}
L492a1b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4794914u,4794909u);r4=p;pc=t;goto out;}
L492a22:steps+=3;
r6=(4294962552u+r5);
ST(u32,4,(7786780u),r0,4794920u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4794930u,4794925u);r4=p;pc=t;goto out;}
L492a32:steps+=3;
r1=(4294955264u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4794936u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4794944u,4794939u);r4=p;pc=t;goto out;}
L492a40:steps+=3;
{u32 x=7342776u,p=r4-4;ST(u32,4,p,x,4794944u);r4=p;}
r1=(4294961704u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4794960u,4794955u);r4=p;pc=t;goto out;}
L492a50:steps+=9;
ST(u8,1,(4294967292u+r5),89u,4794960u);
r0=LD(u32,4,(0u+r7),4794964u);
r0=LD(u32,4,(64u+r0),4794966u);
r1=(4294961704u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4794975u);r4=p;}
r2=(4294965144u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4794982u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4794987u,4794985u);r4=p;pc=t;goto out;}
L492a6b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4794994u,4794989u);r4=p;pc=t;goto out;}
L492a72:steps+=3;
r6=(4294965144u+r5);
ST(u32,4,(7786532u),r0,4795000u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4795010u,4795005u);r4=p;pc=t;goto out;}
L492a82:steps+=3;
r1=(4294961704u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4795016u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4795024u,4795019u);r4=p;pc=t;goto out;}
L492a90:steps+=3;
{u32 x=7342800u,p=r4-4;ST(u32,4,p,x,4795024u);r4=p;}
r1=(4294957392u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4795040u,4795035u);r4=p;pc=t;goto out;}
L492aa0:steps+=9;
r0=(4294957392u+r5);
ST(u8,1,(4294967292u+r5),90u,4795046u);
r2=LD(u32,4,(0u+r7),4795050u);
r2=LD(u32,4,(64u+r2),4795052u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4795055u);r4=p;}
r1=(4294963656u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4795062u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4795067u,4795065u);r4=p;pc=t;goto out;}
L492abb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4795074u,4795069u);r4=p;pc=t;goto out;}
L492ac2:steps+=3;
r6=(4294963656u+r5);
ST(u32,4,(7786644u),r0,4795080u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4795090u,4795085u);r4=p;pc=t;goto out;}
L492ad2:steps+=3;
r1=(4294957392u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4795096u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4795104u,4795099u);r4=p;pc=t;goto out;}
L492ae0:steps+=3;
{u32 x=7342824u,p=r4-4;ST(u32,4,p,x,4795104u);r4=p;}
r1=(4294961648u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4795120u,4795115u);r4=p;pc=t;goto out;}
L492af0:steps+=9;
ST(u8,1,(4294967292u+r5),91u,4795120u);
r0=LD(u32,4,(0u+r7),4795124u);
r0=LD(u32,4,(64u+r0),4795126u);
r1=(4294961648u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4795135u);r4=p;}
r2=(4294965120u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4795142u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4795147u,4795145u);r4=p;pc=t;goto out;}
L492b0b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4795154u,4795149u);r4=p;pc=t;goto out;}
L492b12:steps+=3;
r6=(4294965120u+r5);
ST(u32,4,(7786892u),r0,4795160u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4795170u,4795165u);r4=p;pc=t;goto out;}
L492b22:steps+=3;
r1=(4294961648u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4795176u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4795184u,4795179u);r4=p;pc=t;goto out;}
L492b30:steps+=3;
{u32 x=7342844u,p=r4-4;ST(u32,4,p,x,4795184u);r4=p;}
r1=(4294953640u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4795200u,4795195u);r4=p;pc=t;goto out;}
L492b40:steps+=9;
r0=(4294953640u+r5);
ST(u8,1,(4294967292u+r5),92u,4795206u);
r2=LD(u32,4,(0u+r7),4795210u);
r2=LD(u32,4,(64u+r2),4795212u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4795215u);r4=p;}
r1=(4294962912u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4795222u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4795227u,4795225u);r4=p;pc=t;goto out;}
L492b5b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4795234u,4795229u);r4=p;pc=t;goto out;}
L492b62:steps+=3;
r6=(4294962912u+r5);
ST(u32,4,(7787028u),r0,4795240u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4795250u,4795245u);r4=p;pc=t;goto out;}
L492b72:steps+=3;
r1=(4294953640u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4795256u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4795264u,4795259u);r4=p;pc=t;goto out;}
L492b80:steps+=3;
{u32 x=7342868u,p=r4-4;ST(u32,4,p,x,4795264u);r4=p;}
r1=(4294961592u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4795280u,4795275u);r4=p;pc=t;goto out;}
L492b90:steps+=9;
ST(u8,1,(4294967292u+r5),93u,4795280u);
r0=LD(u32,4,(0u+r7),4795284u);
r0=LD(u32,4,(64u+r0),4795286u);
r1=(4294961592u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4795295u);r4=p;}
r2=(4294965096u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4795302u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4795307u,4795305u);r4=p;pc=t;goto out;}
L492bab:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4795314u,4795309u);r4=p;pc=t;goto out;}
L492bb2:steps+=3;
r6=(4294965096u+r5);
ST(u32,4,(7786120u),r0,4795320u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4795330u,4795325u);r4=p;pc=t;goto out;}
L492bc2:steps+=3;
r1=(4294961592u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4795336u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4795344u,4795339u);r4=p;pc=t;goto out;}
L492bd0:steps+=3;
{u32 x=7342888u,p=r4-4;ST(u32,4,p,x,4795344u);r4=p;}
r1=(4294957336u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4795360u,4795355u);r4=p;pc=t;goto out;}
L492be0:steps+=9;
r0=(4294957336u+r5);
ST(u8,1,(4294967292u+r5),94u,4795366u);
r2=LD(u32,4,(0u+r7),4795370u);
r2=LD(u32,4,(64u+r2),4795372u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4795375u);r4=p;}
r1=(4294963632u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4795382u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4795387u,4795385u);r4=p;pc=t;goto out;}
L492bfb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4795394u,4795389u);r4=p;pc=t;goto out;}
L492c02:steps+=3;
r6=(4294963632u+r5);
ST(u32,4,(7787492u),r0,4795400u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4795410u,4795405u);r4=p;pc=t;goto out;}
L492c12:steps+=3;
r1=(4294957336u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4795416u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4795424u,4795419u);r4=p;pc=t;goto out;}
L492c20:steps+=3;
{u32 x=7342908u,p=r4-4;ST(u32,4,p,x,4795424u);r4=p;}
r1=(4294961536u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4795440u,4795435u);r4=p;pc=t;goto out;}
L492c30:steps+=9;
ST(u8,1,(4294967292u+r5),95u,4795440u);
r0=LD(u32,4,(0u+r7),4795444u);
r0=LD(u32,4,(64u+r0),4795446u);
r1=(4294961536u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4795455u);r4=p;}
r2=(4294965072u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4795462u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4795467u,4795465u);r4=p;pc=t;goto out;}
L492c4b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4795474u,4795469u);r4=p;pc=t;goto out;}
L492c52:steps+=3;
r6=(4294965072u+r5);
ST(u32,4,(7786084u),r0,4795480u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4795490u,4795485u);r4=p;pc=t;goto out;}
L492c62:steps+=3;
r1=(4294961536u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4795496u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4795504u,4795499u);r4=p;pc=t;goto out;}
L492c70:steps+=3;
{u32 x=7342928u,p=r4-4;ST(u32,4,p,x,4795504u);r4=p;}
r1=(4294955208u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4795520u,4795515u);r4=p;pc=t;goto out;}
L492c80:steps+=9;
r0=(4294955208u+r5);
ST(u8,1,(4294967292u+r5),96u,4795526u);
r2=LD(u32,4,(0u+r7),4795530u);
r2=LD(u32,4,(64u+r2),4795532u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4795535u);r4=p;}
r1=(4294962360u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4795542u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4795547u,4795545u);r4=p;pc=t;goto out;}
L492c9b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4795554u,4795549u);r4=p;pc=t;goto out;}
L492ca2:steps+=3;
r6=(4294962360u+r5);
ST(u32,4,(7787676u),r0,4795560u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4795570u,4795565u);r4=p;pc=t;goto out;}
L492cb2:steps+=3;
r1=(4294955208u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4795576u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4795584u,4795579u);r4=p;pc=t;goto out;}
L492cc0:steps+=3;
{u32 x=7342952u,p=r4-4;ST(u32,4,p,x,4795584u);r4=p;}
r1=(4294961480u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4795600u,4795595u);r4=p;pc=t;goto out;}
L492cd0:steps+=9;
ST(u8,1,(4294967292u+r5),97u,4795600u);
r0=LD(u32,4,(0u+r7),4795604u);
r0=LD(u32,4,(64u+r0),4795606u);
r1=(4294961480u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4795615u);r4=p;}
r2=(4294965048u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4795622u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4795627u,4795625u);r4=p;pc=t;goto out;}
L492ceb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4795634u,4795629u);r4=p;pc=t;goto out;}
L492cf2:steps+=3;
r6=(4294965048u+r5);
ST(u32,4,(7786692u),r0,4795640u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4795650u,4795645u);r4=p;pc=t;goto out;}
L492d02:steps+=3;
r1=(4294961480u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4795656u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4795664u,4795659u);r4=p;pc=t;goto out;}
L492d10:steps+=3;
{u32 x=7342972u,p=r4-4;ST(u32,4,p,x,4795664u);r4=p;}
r1=(4294957280u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4795680u,4795675u);r4=p;pc=t;goto out;}
L492d20:steps+=9;
r0=(4294957280u+r5);
ST(u8,1,(4294967292u+r5),98u,4795686u);
r2=LD(u32,4,(0u+r7),4795690u);
r2=LD(u32,4,(64u+r2),4795692u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4795695u);r4=p;}
r1=(4294963608u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4795702u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4795707u,4795705u);r4=p;pc=t;goto out;}
L492d3b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4795714u,4795709u);r4=p;pc=t;goto out;}
L492d42:steps+=3;
r6=(4294963608u+r5);
ST(u32,4,(7786108u),r0,4795720u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4795730u,4795725u);r4=p;pc=t;goto out;}
L492d52:steps+=3;
r1=(4294957280u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4795736u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4795744u,4795739u);r4=p;pc=t;goto out;}
L492d60:steps+=3;
{u32 x=7342996u,p=r4-4;ST(u32,4,p,x,4795744u);r4=p;}
r1=(4294961424u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4795760u,4795755u);r4=p;pc=t;goto out;}
L492d70:steps+=9;
ST(u8,1,(4294967292u+r5),99u,4795760u);
r0=LD(u32,4,(0u+r7),4795764u);
r0=LD(u32,4,(64u+r0),4795766u);
r1=(4294961424u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4795775u);r4=p;}
r2=(4294965024u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4795782u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4795787u,4795785u);r4=p;pc=t;goto out;}
L492d8b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4795794u,4795789u);r4=p;pc=t;goto out;}
L492d92:steps+=3;
r6=(4294965024u+r5);
ST(u32,4,(7787496u),r0,4795800u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4795810u,4795805u);r4=p;pc=t;goto out;}
L492da2:steps+=3;
r1=(4294961424u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4795816u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4795824u,4795819u);r4=p;pc=t;goto out;}
L492db0:steps+=3;
{u32 x=7343012u,p=r4-4;ST(u32,4,p,x,4795824u);r4=p;}
r1=(4294954144u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4795840u,4795835u);r4=p;pc=t;goto out;}
L492dc0:steps+=9;
r0=(4294954144u+r5);
ST(u8,1,(4294967292u+r5),100u,4795846u);
r2=LD(u32,4,(0u+r7),4795850u);
r2=LD(u32,4,(64u+r2),4795852u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4795855u);r4=p;}
r1=(4294962888u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4795862u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4795867u,4795865u);r4=p;pc=t;goto out;}
L492ddb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4795874u,4795869u);r4=p;pc=t;goto out;}
L492de2:steps+=3;
r6=(4294962888u+r5);
ST(u32,4,(7786660u),r0,4795880u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4795890u,4795885u);r4=p;pc=t;goto out;}
L492df2:steps+=3;
r1=(4294954144u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4795896u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4795904u,4795899u);r4=p;pc=t;goto out;}
L492e00:steps+=3;
{u32 x=7343032u,p=r4-4;ST(u32,4,p,x,4795904u);r4=p;}
r1=(4294961368u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4795920u,4795915u);r4=p;pc=t;goto out;}
L492e10:steps+=9;
ST(u8,1,(4294967292u+r5),101u,4795920u);
r0=LD(u32,4,(0u+r7),4795924u);
r0=LD(u32,4,(64u+r0),4795926u);
r1=(4294961368u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4795935u);r4=p;}
r2=(4294965000u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4795942u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4795947u,4795945u);r4=p;pc=t;goto out;}
L492e2b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4795954u,4795949u);r4=p;pc=t;goto out;}
L492e32:steps+=3;
r6=(4294965000u+r5);
ST(u32,4,(7786688u),r0,4795960u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4795970u,4795965u);r4=p;pc=t;goto out;}
L492e42:steps+=3;
r1=(4294961368u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4795976u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4795984u,4795979u);r4=p;pc=t;goto out;}
L492e50:steps+=3;
{u32 x=7343056u,p=r4-4;ST(u32,4,p,x,4795984u);r4=p;}
r1=(4294957224u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4796000u,4795995u);r4=p;pc=t;goto out;}
L492e60:steps+=9;
r0=(4294957224u+r5);
ST(u8,1,(4294967292u+r5),102u,4796006u);
r2=LD(u32,4,(0u+r7),4796010u);
r2=LD(u32,4,(64u+r2),4796012u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4796015u);r4=p;}
r1=(4294963584u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796022u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4796027u,4796025u);r4=p;pc=t;goto out;}
L492e7b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4796034u,4796029u);r4=p;pc=t;goto out;}
L492e82:steps+=3;
r6=(4294963584u+r5);
ST(u32,4,(7787332u),r0,4796040u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4796050u,4796045u);r4=p;pc=t;goto out;}
L492e92:steps+=3;
r1=(4294957224u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4796056u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4796064u,4796059u);r4=p;pc=t;goto out;}
L492ea0:steps+=3;
{u32 x=7343080u,p=r4-4;ST(u32,4,p,x,4796064u);r4=p;}
r1=(4294961312u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4796080u,4796075u);r4=p;pc=t;goto out;}
L492eb0:steps+=9;
ST(u8,1,(4294967292u+r5),103u,4796080u);
r0=LD(u32,4,(0u+r7),4796084u);
r0=LD(u32,4,(64u+r0),4796086u);
r1=(4294961312u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796095u);r4=p;}
r2=(4294964976u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4796102u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4796107u,4796105u);r4=p;pc=t;goto out;}
L492ecb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4796114u,4796109u);r4=p;pc=t;goto out;}
L492ed2:steps+=3;
r6=(4294964976u+r5);
ST(u32,4,(7786452u),r0,4796120u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4796130u,4796125u);r4=p;pc=t;goto out;}
L492ee2:steps+=3;
r1=(4294961312u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4796136u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4796144u,4796139u);r4=p;pc=t;goto out;}
L492ef0:steps+=3;
{u32 x=7343100u,p=r4-4;ST(u32,4,p,x,4796144u);r4=p;}
r1=(4294962152u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4796160u,4796155u);r4=p;pc=t;goto out;}
L492f00:steps+=9;
r0=(4294962152u+r5);
ST(u8,1,(4294967292u+r5),104u,4796166u);
r2=LD(u32,4,(0u+r7),4796170u);
r2=LD(u32,4,(64u+r2),4796172u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4796175u);r4=p;}
r1=(4294962528u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796182u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4796187u,4796185u);r4=p;pc=t;goto out;}
L492f1b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4796194u,4796189u);r4=p;pc=t;goto out;}
L492f22:steps+=3;
r6=(4294962528u+r5);
ST(u32,4,(7787152u),r0,4796200u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4796210u,4796205u);r4=p;pc=t;goto out;}
L492f32:steps+=3;
r1=(4294962152u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4796216u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4796224u,4796219u);r4=p;pc=t;goto out;}
L492f40:steps+=3;
{u32 x=7343124u,p=r4-4;ST(u32,4,p,x,4796224u);r4=p;}
r1=(4294961256u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4796240u,4796235u);r4=p;pc=t;goto out;}
L492f50:steps+=9;
ST(u8,1,(4294967292u+r5),105u,4796240u);
r0=LD(u32,4,(0u+r7),4796244u);
r0=LD(u32,4,(64u+r0),4796246u);
r1=(4294961256u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796255u);r4=p;}
r2=(4294964952u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4796262u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4796267u,4796265u);r4=p;pc=t;goto out;}
L492f6b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4796274u,4796269u);r4=p;pc=t;goto out;}
L492f72:steps+=3;
r6=(4294964952u+r5);
ST(u32,4,(7786752u),r0,4796280u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4796290u,4796285u);r4=p;pc=t;goto out;}
L492f82:steps+=3;
r1=(4294961256u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4796296u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4796304u,4796299u);r4=p;pc=t;goto out;}
L492f90:steps+=3;
{u32 x=7343144u,p=r4-4;ST(u32,4,p,x,4796304u);r4=p;}
r1=(4294957168u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4796320u,4796315u);r4=p;pc=t;goto out;}
L492fa0:steps+=9;
r0=(4294957168u+r5);
ST(u8,1,(4294967292u+r5),106u,4796326u);
r2=LD(u32,4,(0u+r7),4796330u);
r2=LD(u32,4,(64u+r2),4796332u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4796335u);r4=p;}
r1=(4294963560u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796342u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4796347u,4796345u);r4=p;pc=t;goto out;}
L492fbb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4796354u,4796349u);r4=p;pc=t;goto out;}
L492fc2:steps+=3;
r6=(4294963560u+r5);
ST(u32,4,(7787440u),r0,4796360u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4796370u,4796365u);r4=p;pc=t;goto out;}
L492fd2:steps+=3;
r1=(4294957168u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4796376u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4796384u,4796379u);r4=p;pc=t;goto out;}
L492fe0:steps+=3;
{u32 x=7343164u,p=r4-4;ST(u32,4,p,x,4796384u);r4=p;}
r1=(4294961200u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4796400u,4796395u);r4=p;pc=t;goto out;}
L492ff0:steps+=9;
ST(u8,1,(4294967292u+r5),107u,4796400u);
r0=LD(u32,4,(0u+r7),4796404u);
r0=LD(u32,4,(64u+r0),4796406u);
r1=(4294961200u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796415u);r4=p;}
r2=(4294964928u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4796422u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4796427u,4796425u);r4=p;pc=t;goto out;}
L49300b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4796434u,4796429u);r4=p;pc=t;goto out;}
L493012:steps+=3;
r6=(4294964928u+r5);
ST(u32,4,(7786408u),r0,4796440u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4796450u,4796445u);r4=p;pc=t;goto out;}
L493022:steps+=3;
r1=(4294961200u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4796456u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4796464u,4796459u);r4=p;pc=t;goto out;}
L493030:steps+=3;
{u32 x=7343188u,p=r4-4;ST(u32,4,p,x,4796464u);r4=p;}
r1=(4294953360u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4796480u,4796475u);r4=p;pc=t;goto out;}
L493040:steps+=9;
r0=(4294953360u+r5);
ST(u8,1,(4294967292u+r5),108u,4796486u);
r2=LD(u32,4,(0u+r7),4796490u);
r2=LD(u32,4,(64u+r2),4796492u);
r1=(4294962864u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4796501u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796502u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4796507u,4796505u);r4=p;pc=t;goto out;}
L49305b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4796514u,4796509u);r4=p;pc=t;goto out;}
L493062:steps+=3;
r6=(4294962864u+r5);
ST(u32,4,(7787508u),r0,4796520u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4796530u,4796525u);r4=p;pc=t;goto out;}
L493072:steps+=3;
r1=(4294953360u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4796536u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4796544u,4796539u);r4=p;pc=t;goto out;}
L493080:steps+=3;
{u32 x=7343216u,p=r4-4;ST(u32,4,p,x,4796544u);r4=p;}
r1=(4294961144u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4796560u,4796555u);r4=p;pc=t;goto out;}
L493090:steps+=9;
ST(u8,1,(4294967292u+r5),109u,4796560u);
r0=LD(u32,4,(0u+r7),4796564u);
r0=LD(u32,4,(64u+r0),4796566u);
r1=(4294961144u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796575u);r4=p;}
r2=(4294964904u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4796582u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4796587u,4796585u);r4=p;pc=t;goto out;}
L4930ab:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4796594u,4796589u);r4=p;pc=t;goto out;}
L4930b2:steps+=3;
r6=(4294964904u+r5);
ST(u32,4,(7786080u),r0,4796600u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4796610u,4796605u);r4=p;pc=t;goto out;}
L4930c2:steps+=3;
r1=(4294961144u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4796616u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4796624u,4796619u);r4=p;pc=t;goto out;}
L4930d0:steps+=3;
{u32 x=7343248u,p=r4-4;ST(u32,4,p,x,4796624u);r4=p;}
r1=(4294957112u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4796640u,4796635u);r4=p;pc=t;goto out;}
L4930e0:steps+=9;
r0=(4294957112u+r5);
ST(u8,1,(4294967292u+r5),110u,4796646u);
r2=LD(u32,4,(0u+r7),4796650u);
r2=LD(u32,4,(64u+r2),4796652u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4796655u);r4=p;}
r1=(4294963536u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796662u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4796667u,4796665u);r4=p;pc=t;goto out;}
L4930fb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4796674u,4796669u);r4=p;pc=t;goto out;}
L493102:steps+=3;
r6=(4294963536u+r5);
ST(u32,4,(7787672u),r0,4796680u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4796690u,4796685u);r4=p;pc=t;goto out;}
L493112:steps+=3;
r1=(4294957112u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4796696u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4796704u,4796699u);r4=p;pc=t;goto out;}
L493120:steps+=3;
{u32 x=7343272u,p=r4-4;ST(u32,4,p,x,4796704u);r4=p;}
r1=(4294961088u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4796720u,4796715u);r4=p;pc=t;goto out;}
L493130:steps+=9;
ST(u8,1,(4294967292u+r5),111u,4796720u);
r0=LD(u32,4,(0u+r7),4796724u);
r0=LD(u32,4,(64u+r0),4796726u);
r1=(4294961088u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796735u);r4=p;}
r2=(4294964880u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4796742u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4796747u,4796745u);r4=p;pc=t;goto out;}
L49314b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4796754u,4796749u);r4=p;pc=t;goto out;}
L493152:steps+=3;
r6=(4294964880u+r5);
ST(u32,4,(7786572u),r0,4796760u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4796770u,4796765u);r4=p;pc=t;goto out;}
L493162:steps+=3;
r1=(4294961088u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4796776u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4796784u,4796779u);r4=p;pc=t;goto out;}
L493170:steps+=3;
{u32 x=7343296u,p=r4-4;ST(u32,4,p,x,4796784u);r4=p;}
r1=(4294955096u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4796800u,4796795u);r4=p;pc=t;goto out;}
L493180:steps+=9;
r0=(4294955096u+r5);
ST(u8,1,(4294967292u+r5),112u,4796806u);
r2=LD(u32,4,(0u+r7),4796810u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4796812u);r4=p;}
r1=(4294962264u+r5);
r2=LD(u32,4,(64u+r2),4796819u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796822u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4796827u,4796825u);r4=p;pc=t;goto out;}
L49319b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4796834u,4796829u);r4=p;pc=t;goto out;}
L4931a2:steps+=3;
r6=(4294962264u+r5);
ST(u32,4,(7785604u),r0,4796840u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4796850u,4796845u);r4=p;pc=t;goto out;}
L4931b2:steps+=3;
r1=(4294955096u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4796856u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4796864u,4796859u);r4=p;pc=t;goto out;}
L4931c0:steps+=3;
{u32 x=7343312u,p=r4-4;ST(u32,4,p,x,4796864u);r4=p;}
r1=(4294961032u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4796880u,4796875u);r4=p;pc=t;goto out;}
L4931d0:steps+=9;
ST(u8,1,(4294967292u+r5),113u,4796880u);
r0=LD(u32,4,(0u+r7),4796884u);
r0=LD(u32,4,(64u+r0),4796886u);
r1=(4294961032u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796895u);r4=p;}
r2=(4294964856u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4796902u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4796907u,4796905u);r4=p;pc=t;goto out;}
L4931eb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4796914u,4796909u);r4=p;pc=t;goto out;}
L4931f2:steps+=3;
r6=(4294964856u+r5);
ST(u32,4,(7786020u),r0,4796920u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4796930u,4796925u);r4=p;pc=t;goto out;}
L493202:steps+=3;
r1=(4294961032u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4796936u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4796944u,4796939u);r4=p;pc=t;goto out;}
L493210:steps+=3;
{u32 x=7343332u,p=r4-4;ST(u32,4,p,x,4796944u);r4=p;}
r1=(4294957056u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4796960u,4796955u);r4=p;pc=t;goto out;}
L493220:steps+=9;
r0=(4294957056u+r5);
ST(u8,1,(4294967292u+r5),114u,4796966u);
r2=LD(u32,4,(0u+r7),4796970u);
r2=LD(u32,4,(64u+r2),4796972u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4796975u);r4=p;}
r1=(4294963512u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796982u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4796987u,4796985u);r4=p;pc=t;goto out;}
L49323b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4796994u,4796989u);r4=p;pc=t;goto out;}
L493242:steps+=3;
r6=(4294963512u+r5);
ST(u32,4,(7787516u),r0,4797000u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4797010u,4797005u);r4=p;pc=t;goto out;}
L493252:steps+=3;
r1=(4294957056u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4797016u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4797024u,4797019u);r4=p;pc=t;goto out;}
L493260:steps+=3;
{u32 x=7343352u,p=r4-4;ST(u32,4,p,x,4797024u);r4=p;}
r1=(4294960976u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4797040u,4797035u);r4=p;pc=t;goto out;}
L493270:steps+=9;
ST(u8,1,(4294967292u+r5),115u,4797040u);
r0=LD(u32,4,(0u+r7),4797044u);
r0=LD(u32,4,(64u+r0),4797046u);
r1=(4294960976u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4797055u);r4=p;}
r2=(4294964832u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4797062u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4797067u,4797065u);r4=p;pc=t;goto out;}
L49328b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4797074u,4797069u);r4=p;pc=t;goto out;}
L493292:steps+=3;
r6=(4294964832u+r5);
ST(u32,4,(7785632u),r0,4797080u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4797090u,4797085u);r4=p;pc=t;goto out;}
L4932a2:steps+=3;
r1=(4294960976u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4797096u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4797104u,4797099u);r4=p;pc=t;goto out;}
L4932b0:steps+=3;
{u32 x=7343376u,p=r4-4;ST(u32,4,p,x,4797104u);r4=p;}
r1=(4294954088u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4797120u,4797115u);r4=p;pc=t;goto out;}
L4932c0:steps+=9;
ST(u8,1,(4294967292u+r5),116u,4797120u);
r2=LD(u32,4,(0u+r7),4797124u);
r2=LD(u32,4,(64u+r2),4797126u);
r0=(4294954088u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4797135u);r4=p;}
r1=(4294962840u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4797142u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4797147u,4797145u);r4=p;pc=t;goto out;}
L4932db:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4797154u,4797149u);r4=p;pc=t;goto out;}
L4932e2:steps+=3;
r6=(4294962840u+r5);
ST(u32,4,(7786328u),r0,4797160u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4797170u,4797165u);r4=p;pc=t;goto out;}
L4932f2:steps+=3;
r1=(4294954088u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4797176u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4797184u,4797179u);r4=p;pc=t;goto out;}
L493300:steps+=3;
{u32 x=7343404u,p=r4-4;ST(u32,4,p,x,4797184u);r4=p;}
r1=(4294960920u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4797200u,4797195u);r4=p;pc=t;goto out;}
L493310:steps+=9;
ST(u8,1,(4294967292u+r5),117u,4797200u);
r0=LD(u32,4,(0u+r7),4797204u);
r0=LD(u32,4,(64u+r0),4797206u);
r1=(4294960920u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4797215u);r4=p;}
r2=(4294964808u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4797222u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4797227u,4797225u);r4=p;pc=t;goto out;}
L49332b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4797234u,4797229u);r4=p;pc=t;goto out;}
L493332:steps+=3;
r6=(4294964808u+r5);
ST(u32,4,(7787060u),r0,4797240u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4797250u,4797245u);r4=p;pc=t;goto out;}
L493342:steps+=3;
r1=(4294960920u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4797256u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4797264u,4797259u);r4=p;pc=t;goto out;}
L493350:steps+=3;
{u32 x=7343432u,p=r4-4;ST(u32,4,p,x,4797264u);r4=p;}
r1=(4294957000u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4797280u,4797275u);r4=p;pc=t;goto out;}
L493360:steps+=9;
r0=(4294957000u+r5);
ST(u8,1,(4294967292u+r5),118u,4797286u);
r2=LD(u32,4,(0u+r7),4797290u);
r2=LD(u32,4,(64u+r2),4797292u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4797295u);r4=p;}
r1=(4294963488u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4797302u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4797307u,4797305u);r4=p;pc=t;goto out;}
L49337b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4797314u,4797309u);r4=p;pc=t;goto out;}
L493382:steps+=3;
r6=(4294963488u+r5);
ST(u32,4,(7785792u),r0,4797320u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4797330u,4797325u);r4=p;pc=t;goto out;}
L493392:steps+=3;
r1=(4294957000u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4797336u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4797344u,4797339u);r4=p;pc=t;goto out;}
L4933a0:steps+=3;
{u32 x=7343448u,p=r4-4;ST(u32,4,p,x,4797344u);r4=p;}
r1=(4294960864u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4797360u,4797355u);r4=p;pc=t;goto out;}
L4933b0:steps+=9;
ST(u8,1,(4294967292u+r5),119u,4797360u);
r0=LD(u32,4,(0u+r7),4797364u);
r0=LD(u32,4,(64u+r0),4797366u);
r1=(4294960864u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4797375u);r4=p;}
r2=(4294964784u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4797382u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4797387u,4797385u);r4=p;pc=t;goto out;}
L4933cb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4797394u,4797389u);r4=p;pc=t;goto out;}
L4933d2:steps+=3;
r6=(4294964784u+r5);
ST(u32,4,(7787480u),r0,4797400u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4797410u,4797405u);r4=p;pc=t;goto out;}
L4933e2:steps+=3;
r1=(4294960864u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4797416u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4797424u,4797419u);r4=p;pc=t;goto out;}
L4933f0:steps+=3;
{u32 x=7343464u,p=r4-4;ST(u32,4,p,x,4797424u);r4=p;}
r1=(4294955040u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4797440u,4797435u);r4=p;pc=t;goto out;}
L493400:steps+=9;
r0=(4294955040u+r5);
ST(u8,1,(4294967292u+r5),120u,4797446u);
r2=LD(u32,4,(0u+r7),4797450u);
r2=LD(u32,4,(64u+r2),4797452u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4797455u);r4=p;}
r1=(4294962504u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4797462u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4797467u,4797465u);r4=p;pc=t;goto out;}
L49341b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4797474u,4797469u);r4=p;pc=t;goto out;}
L493422:steps+=3;
r6=(4294962504u+r5);
ST(u32,4,(7787208u),r0,4797480u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4797490u,4797485u);r4=p;pc=t;goto out;}
L493432:steps+=3;
r1=(4294955040u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4797496u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4797504u,4797499u);r4=p;pc=t;goto out;}
L493440:steps+=3;
{u32 x=7343484u,p=r4-4;ST(u32,4,p,x,4797504u);r4=p;}
r1=(4294960808u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4797520u,4797515u);r4=p;pc=t;goto out;}
L493450:steps+=9;
ST(u8,1,(4294967292u+r5),121u,4797520u);
r0=LD(u32,4,(0u+r7),4797524u);
r0=LD(u32,4,(64u+r0),4797526u);
r1=(4294960808u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4797535u);r4=p;}
r2=(4294964760u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4797542u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4797547u,4797545u);r4=p;pc=t;goto out;}
L49346b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4797554u,4797549u);r4=p;pc=t;goto out;}
L493472:steps+=3;
r6=(4294964760u+r5);
ST(u32,4,(7786448u),r0,4797560u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4797570u,4797565u);r4=p;pc=t;goto out;}
L493482:steps+=3;
r1=(4294960808u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4797576u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4797584u,4797579u);r4=p;pc=t;goto out;}
L493490:steps+=3;
{u32 x=7343508u,p=r4-4;ST(u32,4,p,x,4797584u);r4=p;}
r1=(4294956944u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4797600u,4797595u);r4=p;pc=t;goto out;}
L4934a0:steps+=9;
r0=(4294956944u+r5);
ST(u8,1,(4294967292u+r5),122u,4797606u);
r2=LD(u32,4,(0u+r7),4797610u);
r2=LD(u32,4,(64u+r2),4797612u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4797615u);r4=p;}
r1=(4294963464u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4797622u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4797627u,4797625u);r4=p;pc=t;goto out;}
L4934bb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4797634u,4797629u);r4=p;pc=t;goto out;}
L4934c2:steps+=3;
r6=(4294963464u+r5);
ST(u32,4,(7785620u),r0,4797640u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4797650u,4797645u);r4=p;pc=t;goto out;}
L4934d2:steps+=3;
r1=(4294956944u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4797656u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4797664u,4797659u);r4=p;pc=t;goto out;}
L4934e0:steps+=3;
{u32 x=7343528u,p=r4-4;ST(u32,4,p,x,4797664u);r4=p;}
r1=(4294960752u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4797680u,4797675u);r4=p;pc=t;goto out;}
L4934f0:steps+=9;
ST(u8,1,(4294967292u+r5),123u,4797680u);
r0=LD(u32,4,(0u+r7),4797684u);
r0=LD(u32,4,(64u+r0),4797686u);
r1=(4294960752u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4797695u);r4=p;}
r2=(4294964736u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4797702u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4797707u,4797705u);r4=p;pc=t;goto out;}
L49350b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4797714u,4797709u);r4=p;pc=t;goto out;}
L493512:steps+=3;
r6=(4294964736u+r5);
ST(u32,4,(7787288u),r0,4797720u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4797730u,4797725u);r4=p;pc=t;goto out;}
L493522:steps+=3;
r1=(4294960752u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4797736u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4797744u,4797739u);r4=p;pc=t;goto out;}
L493530:steps+=3;
{u32 x=7343556u,p=r4-4;ST(u32,4,p,x,4797744u);r4=p;}
r1=(4294953584u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4797760u,4797755u);r4=p;pc=t;goto out;}
L493540:steps+=9;
r0=(4294953584u+r5);
ST(u8,1,(4294967292u+r5),124u,4797766u);
r2=LD(u32,4,(0u+r7),4797770u);
r2=LD(u32,4,(64u+r2),4797772u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4797775u);r4=p;}
r1=(4294962816u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4797782u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4797787u,4797785u);r4=p;pc=t;goto out;}
L49355b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4797794u,4797789u);r4=p;pc=t;goto out;}
L493562:steps+=3;
r6=(4294962816u+r5);
ST(u32,4,(7787248u),r0,4797800u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4797810u,4797805u);r4=p;pc=t;goto out;}
L493572:steps+=3;
r1=(4294953584u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4797816u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4797824u,4797819u);r4=p;pc=t;goto out;}
L493580:steps+=3;
{u32 x=7343580u,p=r4-4;ST(u32,4,p,x,4797824u);r4=p;}
r1=(4294960696u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4797840u,4797835u);r4=p;pc=t;goto out;}
L493590:steps+=9;
ST(u8,1,(4294967292u+r5),125u,4797840u);
r0=LD(u32,4,(0u+r7),4797844u);
r0=LD(u32,4,(64u+r0),4797846u);
r1=(4294960696u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4797855u);r4=p;}
r2=(4294964712u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4797862u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4797867u,4797865u);r4=p;pc=t;goto out;}
L4935ab:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4797874u,4797869u);r4=p;pc=t;goto out;}
L4935b2:steps+=3;
r6=(4294964712u+r5);
ST(u32,4,(7786888u),r0,4797880u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4797890u,4797885u);r4=p;pc=t;goto out;}
L4935c2:steps+=3;
r1=(4294960696u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4797896u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4797904u,4797899u);r4=p;pc=t;goto out;}
L4935d0:steps+=3;
{u32 x=7343608u,p=r4-4;ST(u32,4,p,x,4797904u);r4=p;}
r1=(4294956888u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4797920u,4797915u);r4=p;pc=t;goto out;}
L4935e0:steps+=9;
r0=(4294956888u+r5);
ST(u8,1,(4294967292u+r5),126u,4797926u);
r2=LD(u32,4,(0u+r7),4797930u);
r2=LD(u32,4,(64u+r2),4797932u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4797935u);r4=p;}
r1=(4294963440u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4797942u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4797947u,4797945u);r4=p;pc=t;goto out;}
L4935fb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4797954u,4797949u);r4=p;pc=t;goto out;}
L493602:steps+=3;
r6=(4294963440u+r5);
ST(u32,4,(7786004u),r0,4797960u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4797970u,4797965u);r4=p;pc=t;goto out;}
L493612:steps+=3;
r1=(4294956888u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4797976u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4797984u,4797979u);r4=p;pc=t;goto out;}
L493620:steps+=3;
{u32 x=7343636u,p=r4-4;ST(u32,4,p,x,4797984u);r4=p;}
r1=(4294960640u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4798000u,4797995u);r4=p;pc=t;goto out;}
L493630:steps+=9;
ST(u8,1,(4294967292u+r5),127u,4798000u);
r0=LD(u32,4,(0u+r7),4798004u);
r0=LD(u32,4,(64u+r0),4798006u);
r1=(4294960640u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4798015u);r4=p;}
r2=(4294964688u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4798022u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4798027u,4798025u);r4=p;pc=t;goto out;}
L49364b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4798034u,4798029u);r4=p;pc=t;goto out;}
L493652:steps+=3;
r6=(4294964688u+r5);
ST(u32,4,(7786404u),r0,4798040u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4798050u,4798045u);r4=p;pc=t;goto out;}
L493662:steps+=3;
r1=(4294960640u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4798056u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4798064u,4798059u);r4=p;pc=t;goto out;}
L493670:steps+=3;
{u32 x=7343664u,p=r4-4;ST(u32,4,p,x,4798064u);r4=p;}
r1=(4294954984u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4798080u,4798075u);r4=p;pc=t;goto out;}
L493680:steps+=9;
r0=(4294954984u+r5);
ST(u8,1,(4294967292u+r5),128u,4798086u);
r2=LD(u32,4,(0u+r7),4798090u);
r2=LD(u32,4,(64u+r2),4798092u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798095u);r4=p;}
r1=(4294962336u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4798102u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4798107u,4798105u);r4=p;pc=t;goto out;}
L49369b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4798114u,4798109u);r4=p;pc=t;goto out;}
L4936a2:steps+=3;
r6=(4294962336u+r5);
ST(u32,4,(7787528u),r0,4798120u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4798130u,4798125u);r4=p;pc=t;goto out;}
L4936b2:steps+=3;
r1=(4294954984u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4798136u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4798144u,4798139u);r4=p;pc=t;goto out;}
L4936c0:steps+=3;
{u32 x=7343688u,p=r4-4;ST(u32,4,p,x,4798144u);r4=p;}
r1=(4294960584u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4798160u,4798155u);r4=p;pc=t;goto out;}
L4936d0:steps+=9;
ST(u8,1,(4294967292u+r5),129u,4798160u);
r0=LD(u32,4,(0u+r7),4798164u);
r0=LD(u32,4,(64u+r0),4798166u);
r1=(4294960584u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4798175u);r4=p;}
r2=(4294964664u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4798182u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4798187u,4798185u);r4=p;pc=t;goto out;}
L4936eb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4798194u,4798189u);r4=p;pc=t;goto out;}
L4936f2:steps+=3;
r6=(4294964664u+r5);
ST(u32,4,(7785828u),r0,4798200u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4798210u,4798205u);r4=p;pc=t;goto out;}
L493702:steps+=3;
r1=(4294960584u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4798216u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4798224u,4798219u);r4=p;pc=t;goto out;}
L493710:steps+=3;
{u32 x=7343716u,p=r4-4;ST(u32,4,p,x,4798224u);r4=p;}
r1=(4294956832u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4798240u,4798235u);r4=p;pc=t;goto out;}
L493720:steps+=9;
r0=(4294956832u+r5);
ST(u8,1,(4294967292u+r5),130u,4798246u);
r2=LD(u32,4,(0u+r7),4798250u);
r2=LD(u32,4,(64u+r2),4798252u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798255u);r4=p;}
r1=(4294963416u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4798262u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4798267u,4798265u);r4=p;pc=t;goto out;}
L49373b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4798274u,4798269u);r4=p;pc=t;goto out;}
L493742:steps+=3;
r6=(4294963416u+r5);
ST(u32,4,(7787608u),r0,4798280u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4798290u,4798285u);r4=p;pc=t;goto out;}
L493752:steps+=3;
r1=(4294956832u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4798296u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4798304u,4798299u);r4=p;pc=t;goto out;}
L493760:steps+=3;
{u32 x=7343740u,p=r4-4;ST(u32,4,p,x,4798304u);r4=p;}
r1=(4294960528u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4798320u,4798315u);r4=p;pc=t;goto out;}
L493770:steps+=9;
ST(u8,1,(4294967292u+r5),131u,4798320u);
r0=LD(u32,4,(0u+r7),4798324u);
r0=LD(u32,4,(64u+r0),4798326u);
r1=(4294960528u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4798335u);r4=p;}
r2=(4294964640u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4798342u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4798347u,4798345u);r4=p;pc=t;goto out;}
L49378b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4798354u,4798349u);r4=p;pc=t;goto out;}
L493792:steps+=3;
r6=(4294964640u+r5);
ST(u32,4,(7786528u),r0,4798360u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4798370u,4798365u);r4=p;pc=t;goto out;}
L4937a2:steps+=3;
r1=(4294960528u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4798376u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4798384u,4798379u);r4=p;pc=t;goto out;}
L4937b0:steps+=3;
{u32 x=7343760u,p=r4-4;ST(u32,4,p,x,4798384u);r4=p;}
r1=(4294954032u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4798400u,4798395u);r4=p;pc=t;goto out;}
L4937c0:steps+=9;
r0=(4294954032u+r5);
ST(u8,1,(4294967292u+r5),132u,4798406u);
r2=LD(u32,4,(0u+r7),4798410u);
r2=LD(u32,4,(64u+r2),4798412u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798415u);r4=p;}
r1=(4294962792u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4798422u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4798427u,4798425u);r4=p;pc=t;goto out;}
L4937db:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4798434u,4798429u);r4=p;pc=t;goto out;}
L4937e2:steps+=3;
r6=(4294962792u+r5);
ST(u32,4,(7786116u),r0,4798440u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4798450u,4798445u);r4=p;pc=t;goto out;}
L4937f2:steps+=3;
r1=(4294954032u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4798456u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4798464u,4798459u);r4=p;pc=t;goto out;}
L493800:steps+=3;
{u32 x=7343784u,p=r4-4;ST(u32,4,p,x,4798464u);r4=p;}
r1=(4294960472u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4798480u,4798475u);r4=p;pc=t;goto out;}
L493810:steps+=9;
ST(u8,1,(4294967292u+r5),133u,4798480u);
r0=LD(u32,4,(0u+r7),4798484u);
r0=LD(u32,4,(64u+r0),4798486u);
r1=(4294960472u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4798495u);r4=p;}
r2=(4294964616u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4798502u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4798507u,4798505u);r4=p;pc=t;goto out;}
L49382b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4798514u,4798509u);r4=p;pc=t;goto out;}
L493832:steps+=3;
r6=(4294964616u+r5);
ST(u32,4,(7787000u),r0,4798520u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4798530u,4798525u);r4=p;pc=t;goto out;}
L493842:steps+=3;
r1=(4294960472u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4798536u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4798544u,4798539u);r4=p;pc=t;goto out;}
L493850:steps+=3;
{u32 x=7343808u,p=r4-4;ST(u32,4,p,x,4798544u);r4=p;}
r1=(4294956776u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4798560u,4798555u);r4=p;pc=t;goto out;}
L493860:steps+=9;
r0=(4294956776u+r5);
ST(u8,1,(4294967292u+r5),134u,4798566u);
r2=LD(u32,4,(0u+r7),4798570u);
r2=LD(u32,4,(64u+r2),4798572u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798575u);r4=p;}
r1=(4294963392u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4798582u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4798587u,4798585u);r4=p;pc=t;goto out;}
L49387b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4798594u,4798589u);r4=p;pc=t;goto out;}
L493882:steps+=3;
r6=(4294963392u+r5);
ST(u32,4,(7786568u),r0,4798600u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4798610u,4798605u);r4=p;pc=t;goto out;}
L493892:steps+=3;
r1=(4294956776u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4798616u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4798624u,4798619u);r4=p;pc=t;goto out;}
L4938a0:steps+=3;
{u32 x=7343832u,p=r4-4;ST(u32,4,p,x,4798624u);r4=p;}
r1=(4294960416u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4798640u,4798635u);r4=p;pc=t;goto out;}
L4938b0:steps+=9;
r1=(4294960416u+r5);
ST(u8,1,(4294967292u+r5),135u,4798646u);
r0=LD(u32,4,(0u+r7),4798650u);
r0=LD(u32,4,(64u+r0),4798652u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4798655u);r4=p;}
r2=(4294964592u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4798662u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4798667u,4798665u);r4=p;pc=t;goto out;}
L4938cb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4798674u,4798669u);r4=p;pc=t;goto out;}
L4938d2:steps+=3;
r6=(4294964592u+r5);
ST(u32,4,(7786828u),r0,4798680u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4798690u,4798685u);r4=p;pc=t;goto out;}
L4938e2:steps+=3;
r1=(4294960416u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4798696u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4798704u,4798699u);r4=p;pc=t;goto out;}
L4938f0:steps+=3;
{u32 x=7343852u,p=r4-4;ST(u32,4,p,x,4798704u);r4=p;}
r1=(4294954928u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4798720u,4798715u);r4=p;pc=t;goto out;}
L493900:steps+=9;
r0=(4294954928u+r5);
ST(u8,1,(4294967292u+r5),136u,4798726u);
r2=LD(u32,4,(0u+r7),4798730u);
r2=LD(u32,4,(64u+r2),4798732u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798735u);r4=p;}
r1=(4294962480u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4798742u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4798747u,4798745u);r4=p;pc=t;goto out;}
L49391b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4798754u,4798749u);r4=p;pc=t;goto out;}
L493922:steps+=3;
r6=(4294962480u+r5);
ST(u32,4,(7787016u),r0,4798760u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4798770u,4798765u);r4=p;pc=t;goto out;}
L493932:steps+=3;
r1=(4294954928u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4798776u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4798784u,4798779u);r4=p;pc=t;goto out;}
L493940:steps+=3;
{u32 x=7343876u,p=r4-4;ST(u32,4,p,x,4798784u);r4=p;}
r1=(4294960360u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4798800u,4798795u);r4=p;pc=t;goto out;}
L493950:steps+=9;
ST(u8,1,(4294967292u+r5),137u,4798800u);
r0=LD(u32,4,(0u+r7),4798804u);
r0=LD(u32,4,(64u+r0),4798806u);
r1=(4294960360u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4798815u);r4=p;}
r2=(4294964568u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4798822u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4798827u,4798825u);r4=p;pc=t;goto out;}
L49396b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4798834u,4798829u);r4=p;pc=t;goto out;}
L493972:steps+=3;
r6=(4294964568u+r5);
ST(u32,4,(7785528u),r0,4798840u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4798850u,4798845u);r4=p;pc=t;goto out;}
L493982:steps+=3;
r1=(4294960360u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4798856u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4798864u,4798859u);r4=p;pc=t;goto out;}
L493990:steps+=3;
{u32 x=7343896u,p=r4-4;ST(u32,4,p,x,4798864u);r4=p;}
r1=(4294956720u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4798880u,4798875u);r4=p;pc=t;goto out;}
L4939a0:steps+=9;
r0=(4294956720u+r5);
ST(u8,1,(4294967292u+r5),138u,4798886u);
r2=LD(u32,4,(0u+r7),4798890u);
r2=LD(u32,4,(64u+r2),4798892u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798895u);r4=p;}
r1=(4294963368u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4798902u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4798907u,4798905u);r4=p;pc=t;goto out;}
L4939bb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4798914u,4798909u);r4=p;pc=t;goto out;}
L4939c2:steps+=3;
r6=(4294963368u+r5);
ST(u32,4,(7787008u),r0,4798920u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4798930u,4798925u);r4=p;pc=t;goto out;}
L4939d2:steps+=3;
r1=(4294956720u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4798936u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4798944u,4798939u);r4=p;pc=t;goto out;}
L4939e0:steps+=3;
{u32 x=7343920u,p=r4-4;ST(u32,4,p,x,4798944u);r4=p;}
r1=(4294960304u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4798960u,4798955u);r4=p;pc=t;goto out;}
L4939f0:steps+=9;
r1=(4294960304u+r5);
ST(u8,1,(4294967292u+r5),139u,4798966u);
r0=LD(u32,4,(0u+r7),4798970u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4798972u);r4=p;}
r2=(4294964544u+r5);
r0=LD(u32,4,(64u+r0),4798979u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4798982u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4798987u,4798985u);r4=p;pc=t;goto out;}
L493a0b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4798994u,4798989u);r4=p;pc=t;goto out;}
L493a12:steps+=3;
r6=(4294964544u+r5);
ST(u32,4,(7787080u),r0,4799000u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4799010u,4799005u);r4=p;pc=t;goto out;}
L493a22:steps+=3;
r1=(4294960304u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4799016u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4799024u,4799019u);r4=p;pc=t;goto out;}
L493a30:steps+=3;
{u32 x=7343940u,p=r4-4;ST(u32,4,p,x,4799024u);r4=p;}
r1=(4294953136u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4799040u,4799035u);r4=p;pc=t;goto out;}
L493a40:steps+=9;
r0=(4294953136u+r5);
ST(u8,1,(4294967292u+r5),140u,4799046u);
r2=LD(u32,4,(0u+r7),4799050u);
r2=LD(u32,4,(64u+r2),4799052u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799055u);r4=p;}
r1=(4294962768u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4799062u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4799067u,4799065u);r4=p;pc=t;goto out;}
L493a5b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4799074u,4799069u);r4=p;pc=t;goto out;}
L493a62:steps+=3;
r6=(4294962768u+r5);
ST(u32,4,(7787284u),r0,4799080u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4799090u,4799085u);r4=p;pc=t;goto out;}
L493a72:steps+=3;
r1=(4294953136u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4799096u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4799104u,4799099u);r4=p;pc=t;goto out;}
L493a80:steps+=3;
{u32 x=7343968u,p=r4-4;ST(u32,4,p,x,4799104u);r4=p;}
r1=(4294960248u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4799120u,4799115u);r4=p;pc=t;goto out;}
L493a90:steps+=9;
ST(u8,1,(4294967292u+r5),141u,4799120u);
r0=LD(u32,4,(0u+r7),4799124u);
r0=LD(u32,4,(64u+r0),4799126u);
r1=(4294960248u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4799135u);r4=p;}
r2=(4294964520u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4799142u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4799147u,4799145u);r4=p;pc=t;goto out;}
L493aab:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4799154u,4799149u);r4=p;pc=t;goto out;}
L493ab2:steps+=3;
r6=(4294964520u+r5);
ST(u32,4,(7785744u),r0,4799160u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4799170u,4799165u);r4=p;pc=t;goto out;}
L493ac2:steps+=3;
r1=(4294960248u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4799176u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4799184u,4799179u);r4=p;pc=t;goto out;}
L493ad0:steps+=3;
{u32 x=7343992u,p=r4-4;ST(u32,4,p,x,4799184u);r4=p;}
r1=(4294956664u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4799200u,4799195u);r4=p;pc=t;goto out;}
L493ae0:steps+=9;
r0=(4294956664u+r5);
ST(u8,1,(4294967292u+r5),142u,4799206u);
r2=LD(u32,4,(0u+r7),4799210u);
r2=LD(u32,4,(64u+r2),4799212u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799215u);r4=p;}
r1=(4294963344u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4799222u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4799227u,4799225u);r4=p;pc=t;goto out;}
L493afb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4799234u,4799229u);r4=p;pc=t;goto out;}
L493b02:steps+=3;
r6=(4294963344u+r5);
ST(u32,4,(7786368u),r0,4799240u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4799250u,4799245u);r4=p;pc=t;goto out;}
L493b12:steps+=3;
r1=(4294956664u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4799256u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4799264u,4799259u);r4=p;pc=t;goto out;}
L493b20:steps+=3;
{u32 x=7344008u,p=r4-4;ST(u32,4,p,x,4799264u);r4=p;}
r1=(4294960192u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4799280u,4799275u);r4=p;pc=t;goto out;}
L493b30:steps+=9;
ST(u8,1,(4294967292u+r5),143u,4799280u);
r0=LD(u32,4,(0u+r7),4799284u);
r0=LD(u32,4,(64u+r0),4799286u);
r1=(4294960192u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4799295u);r4=p;}
r2=(4294964496u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4799302u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4799307u,4799305u);r4=p;pc=t;goto out;}
L493b4b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4799314u,4799309u);r4=p;pc=t;goto out;}
L493b52:steps+=3;
r6=(4294964496u+r5);
ST(u32,4,(7786684u),r0,4799320u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4799330u,4799325u);r4=p;pc=t;goto out;}
L493b62:steps+=3;
r1=(4294960192u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4799336u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4799344u,4799339u);r4=p;pc=t;goto out;}
L493b70:steps+=3;
{u32 x=7344028u,p=r4-4;ST(u32,4,p,x,4799344u);r4=p;}
r1=(4294954872u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4799360u,4799355u);r4=p;pc=t;goto out;}
L493b80:steps+=9;
r0=(4294954872u+r5);
ST(u8,1,(4294967292u+r5),144u,4799366u);
r2=LD(u32,4,(0u+r7),4799370u);
r2=LD(u32,4,(64u+r2),4799372u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799375u);r4=p;}
r1=(4294962216u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4799382u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4799387u,4799385u);r4=p;pc=t;goto out;}
L493b9b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4799394u,4799389u);r4=p;pc=t;goto out;}
L493ba2:steps+=3;
r6=(4294962216u+r5);
ST(u32,4,(7786912u),r0,4799400u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4799410u,4799405u);r4=p;pc=t;goto out;}
L493bb2:steps+=3;
r1=(4294954872u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4799416u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4799424u,4799419u);r4=p;pc=t;goto out;}
L493bc0:steps+=3;
{u32 x=7344048u,p=r4-4;ST(u32,4,p,x,4799424u);r4=p;}
r1=(4294960136u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4799440u,4799435u);r4=p;pc=t;goto out;}
L493bd0:steps+=9;
ST(u8,1,(4294967292u+r5),145u,4799440u);
r0=LD(u32,4,(0u+r7),4799444u);
r0=LD(u32,4,(64u+r0),4799446u);
r1=(4294960136u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4799455u);r4=p;}
r2=(4294964472u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4799462u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4799467u,4799465u);r4=p;pc=t;goto out;}
L493beb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4799474u,4799469u);r4=p;pc=t;goto out;}
L493bf2:steps+=3;
r6=(4294964472u+r5);
ST(u32,4,(7786424u),r0,4799480u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4799490u,4799485u);r4=p;pc=t;goto out;}
L493c02:steps+=3;
r1=(4294960136u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4799496u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4799504u,4799499u);r4=p;pc=t;goto out;}
L493c10:steps+=3;
{u32 x=7344076u,p=r4-4;ST(u32,4,p,x,4799504u);r4=p;}
r1=(4294956608u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4799520u,4799515u);r4=p;pc=t;goto out;}
L493c20:steps+=9;
r0=(4294956608u+r5);
ST(u8,1,(4294967292u+r5),146u,4799526u);
r2=LD(u32,4,(0u+r7),4799530u);
r2=LD(u32,4,(64u+r2),4799532u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799535u);r4=p;}
r1=(4294963320u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4799542u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4799547u,4799545u);r4=p;pc=t;goto out;}
L493c3b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4799554u,4799549u);r4=p;pc=t;goto out;}
L493c42:steps+=3;
r6=(4294963320u+r5);
ST(u32,4,(7786376u),r0,4799560u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4799570u,4799565u);r4=p;pc=t;goto out;}
L493c52:steps+=3;
r1=(4294956608u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4799576u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4799584u,4799579u);r4=p;pc=t;goto out;}
L493c60:steps+=3;
{u32 x=7344104u,p=r4-4;ST(u32,4,p,x,4799584u);r4=p;}
r1=(4294960080u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4799600u,4799595u);r4=p;pc=t;goto out;}
L493c70:steps+=9;
ST(u8,1,(4294967292u+r5),147u,4799600u);
r0=LD(u32,4,(0u+r7),4799604u);
r0=LD(u32,4,(64u+r0),4799606u);
r1=(4294960080u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4799615u);r4=p;}
r2=(4294964448u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4799622u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4799627u,4799625u);r4=p;pc=t;goto out;}
L493c8b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4799634u,4799629u);r4=p;pc=t;goto out;}
L493c92:steps+=3;
r6=(4294964448u+r5);
ST(u32,4,(7786860u),r0,4799640u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4799650u,4799645u);r4=p;pc=t;goto out;}
L493ca2:steps+=3;
r1=(4294960080u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4799656u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4799664u,4799659u);r4=p;pc=t;goto out;}
L493cb0:steps+=3;
{u32 x=7344132u,p=r4-4;ST(u32,4,p,x,4799664u);r4=p;}
r1=(4294953976u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4799680u,4799675u);r4=p;pc=t;goto out;}
L493cc0:steps+=9;
r0=(4294953976u+r5);
ST(u8,1,(4294967292u+r5),148u,4799686u);
r2=LD(u32,4,(0u+r7),4799690u);
r2=LD(u32,4,(64u+r2),4799692u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799695u);r4=p;}
r1=(4294962744u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4799702u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4799707u,4799705u);r4=p;pc=t;goto out;}
L493cdb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4799714u,4799709u);r4=p;pc=t;goto out;}
L493ce2:steps+=3;
r6=(4294962744u+r5);
ST(u32,4,(7785768u),r0,4799720u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4799730u,4799725u);r4=p;pc=t;goto out;}
L493cf2:steps+=3;
r1=(4294953976u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4799736u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4799744u,4799739u);r4=p;pc=t;goto out;}
L493d00:steps+=3;
{u32 x=7344156u,p=r4-4;ST(u32,4,p,x,4799744u);r4=p;}
r1=(4294960024u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4799760u,4799755u);r4=p;pc=t;goto out;}
L493d10:steps+=9;
ST(u8,1,(4294967292u+r5),149u,4799760u);
r0=LD(u32,4,(0u+r7),4799764u);
r0=LD(u32,4,(64u+r0),4799766u);
r1=(4294960024u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4799775u);r4=p;}
r2=(4294964424u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4799782u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4799787u,4799785u);r4=p;pc=t;goto out;}
L493d2b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4799794u,4799789u);r4=p;pc=t;goto out;}
L493d32:steps+=3;
r6=(4294964424u+r5);
ST(u32,4,(7786256u),r0,4799800u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4799810u,4799805u);r4=p;pc=t;goto out;}
L493d42:steps+=3;
r1=(4294960024u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4799816u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4799824u,4799819u);r4=p;pc=t;goto out;}
L493d50:steps+=3;
{u32 x=7344180u,p=r4-4;ST(u32,4,p,x,4799824u);r4=p;}
r1=(4294956552u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4799840u,4799835u);r4=p;pc=t;goto out;}
L493d60:steps+=9;
r0=(4294956552u+r5);
ST(u8,1,(4294967292u+r5),150u,4799846u);
r2=LD(u32,4,(0u+r7),4799850u);
r2=LD(u32,4,(64u+r2),4799852u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799855u);r4=p;}
r1=(4294963296u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4799862u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4799867u,4799865u);r4=p;pc=t;goto out;}
L493d7b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4799874u,4799869u);r4=p;pc=t;goto out;}
L493d82:steps+=3;
r6=(4294963296u+r5);
ST(u32,4,(7785796u),r0,4799880u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4799890u,4799885u);r4=p;pc=t;goto out;}
L493d92:steps+=3;
r1=(4294956552u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4799896u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4799904u,4799899u);r4=p;pc=t;goto out;}
L493da0:steps+=3;
{u32 x=7344208u,p=r4-4;ST(u32,4,p,x,4799904u);r4=p;}
r1=(4294959968u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4799920u,4799915u);r4=p;pc=t;goto out;}
L493db0:steps+=9;
ST(u8,1,(4294967292u+r5),151u,4799920u);
r0=LD(u32,4,(0u+r7),4799924u);
r0=LD(u32,4,(64u+r0),4799926u);
r1=(4294959968u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4799935u);r4=p;}
r2=(4294964400u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4799942u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4799947u,4799945u);r4=p;pc=t;goto out;}
L493dcb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4799954u,4799949u);r4=p;pc=t;goto out;}
L493dd2:steps+=3;
r6=(4294964400u+r5);
ST(u32,4,(7786104u),r0,4799960u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4799970u,4799965u);r4=p;pc=t;goto out;}
L493de2:steps+=3;
r1=(4294959968u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4799976u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4799984u,4799979u);r4=p;pc=t;goto out;}
L493df0:steps+=3;
{u32 x=7344236u,p=r4-4;ST(u32,4,p,x,4799984u);r4=p;}
r1=(4294954816u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4800000u,4799995u);r4=p;pc=t;goto out;}
L493e00:steps+=9;
r0=(4294954816u+r5);
ST(u8,1,(4294967292u+r5),152u,4800006u);
r2=LD(u32,4,(0u+r7),4800010u);
r2=LD(u32,4,(64u+r2),4800012u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4800015u);r4=p;}
r1=(4294962456u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4800022u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4800027u,4800025u);r4=p;pc=t;goto out;}
L493e1b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4800034u,4800029u);r4=p;pc=t;goto out;}
L493e22:steps+=3;
r6=(4294962456u+r5);
ST(u32,4,(7787392u),r0,4800040u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4800050u,4800045u);r4=p;pc=t;goto out;}
L493e32:steps+=3;
r1=(4294954816u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4800056u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4800064u,4800059u);r4=p;pc=t;goto out;}
L493e40:steps+=3;
{u32 x=7344264u,p=r4-4;ST(u32,4,p,x,4800064u);r4=p;}
r1=(4294959912u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4800080u,4800075u);r4=p;pc=t;goto out;}
L493e50:steps+=9;
ST(u8,1,(4294967292u+r5),153u,4800080u);
r0=LD(u32,4,(0u+r7),4800084u);
r0=LD(u32,4,(64u+r0),4800086u);
r1=(4294959912u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4800095u);r4=p;}
r2=(4294964376u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4800102u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4800107u,4800105u);r4=p;pc=t;goto out;}
L493e6b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4800114u,4800109u);r4=p;pc=t;goto out;}
L493e72:steps+=3;
r6=(4294964376u+r5);
ST(u32,4,(7786756u),r0,4800120u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4800130u,4800125u);r4=p;pc=t;goto out;}
L493e82:steps+=3;
r1=(4294959912u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4800136u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4800144u,4800139u);r4=p;pc=t;goto out;}
L493e90:steps+=3;
{u32 x=7344292u,p=r4-4;ST(u32,4,p,x,4800144u);r4=p;}
r1=(4294956496u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4800160u,4800155u);r4=p;pc=t;goto out;}
L493ea0:steps+=9;
r0=(4294956496u+r5);
ST(u8,1,(4294967292u+r5),154u,4800166u);
r2=LD(u32,4,(0u+r7),4800170u);
r2=LD(u32,4,(64u+r2),4800172u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4800175u);r4=p;}
r1=(4294963272u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4800182u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4800187u,4800185u);r4=p;pc=t;goto out;}
L493ebb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4800194u,4800189u);r4=p;pc=t;goto out;}
L493ec2:steps+=3;
r6=(4294963272u+r5);
ST(u32,4,(7786768u),r0,4800200u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4800210u,4800205u);r4=p;pc=t;goto out;}
L493ed2:steps+=3;
r1=(4294956496u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4800216u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4800224u,4800219u);r4=p;pc=t;goto out;}
L493ee0:steps+=3;
{u32 x=7344320u,p=r4-4;ST(u32,4,p,x,4800224u);r4=p;}
r1=(4294959856u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4800240u,4800235u);r4=p;pc=t;goto out;}
L493ef0:steps+=9;
ST(u8,1,(4294967292u+r5),155u,4800240u);
r0=LD(u32,4,(0u+r7),4800244u);
r0=LD(u32,4,(64u+r0),4800246u);
r1=(4294959856u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4800255u);r4=p;}
r2=(4294964352u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4800262u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4800267u,4800265u);r4=p;pc=t;goto out;}
L493f0b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4800274u,4800269u);r4=p;pc=t;goto out;}
L493f12:steps+=3;
r6=(4294964352u+r5);
ST(u32,4,(7787584u),r0,4800280u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4800290u,4800285u);r4=p;pc=t;goto out;}
L493f22:steps+=3;
r1=(4294959856u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4800296u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4800304u,4800299u);r4=p;pc=t;goto out;}
L493f30:steps+=3;
{u32 x=7344348u,p=r4-4;ST(u32,4,p,x,4800304u);r4=p;}
r1=(4294953528u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4800320u,4800315u);r4=p;pc=t;goto out;}
L493f40:steps+=9;
r0=(4294953528u+r5);
ST(u8,1,(4294967292u+r5),156u,4800326u);
r2=LD(u32,4,(0u+r7),4800330u);
r2=LD(u32,4,(64u+r2),4800332u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4800335u);r4=p;}
r1=(4294962720u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4800342u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4800347u,4800345u);r4=p;pc=t;goto out;}
L493f5b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4800354u,4800349u);r4=p;pc=t;goto out;}
L493f62:steps+=3;
r6=(4294962720u+r5);
ST(u32,4,(7787560u),r0,4800360u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4800370u,4800365u);r4=p;pc=t;goto out;}
L493f72:steps+=3;
r1=(4294953528u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4800376u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4800384u,4800379u);r4=p;pc=t;goto out;}
L493f80:steps+=3;
{u32 x=7344376u,p=r4-4;ST(u32,4,p,x,4800384u);r4=p;}
r1=(4294959800u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4800400u,4800395u);r4=p;pc=t;goto out;}
L493f90:steps+=9;
ST(u8,1,(4294967292u+r5),157u,4800400u);
r0=LD(u32,4,(0u+r7),4800404u);
r0=LD(u32,4,(64u+r0),4800406u);
r1=(4294959800u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4800415u);r4=p;}
r2=(4294964328u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4800422u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4800427u,4800425u);r4=p;pc=t;goto out;}
L493fab:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4800434u,4800429u);r4=p;pc=t;goto out;}
L493fb2:steps+=3;
r6=(4294964328u+r5);
ST(u32,4,(7785508u),r0,4800440u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4800450u,4800445u);r4=p;pc=t;goto out;}
L493fc2:steps+=3;
r1=(4294959800u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4800456u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4800464u,4800459u);r4=p;pc=t;goto out;}
L493fd0:steps+=3;
{u32 x=7344396u,p=r4-4;ST(u32,4,p,x,4800464u);r4=p;}
r1=(4294956440u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4800480u,4800475u);r4=p;pc=t;goto out;}
L493fe0:steps+=9;
r0=(4294956440u+r5);
ST(u8,1,(4294967292u+r5),158u,4800486u);
r2=LD(u32,4,(0u+r7),4800490u);
r2=LD(u32,4,(64u+r2),4800492u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4800495u);r4=p;}
r1=(4294963248u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4800502u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4800507u,4800505u);r4=p;pc=t;goto out;}
L493ffb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4800514u,4800509u);r4=p;pc=t;goto out;}
L494002:steps+=3;
r6=(4294963248u+r5);
ST(u32,4,(7785764u),r0,4800520u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4800530u,4800525u);r4=p;pc=t;goto out;}
L494012:steps+=3;
r1=(4294956440u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4800536u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4800544u,4800539u);r4=p;pc=t;goto out;}
L494020:steps+=3;
{u32 x=7344416u,p=r4-4;ST(u32,4,p,x,4800544u);r4=p;}
r1=(4294959744u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4800560u,4800555u);r4=p;pc=t;goto out;}
L494030:steps+=9;
ST(u8,1,(4294967292u+r5),159u,4800560u);
r0=LD(u32,4,(0u+r7),4800564u);
r0=LD(u32,4,(64u+r0),4800566u);
r1=(4294959744u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4800575u);r4=p;}
r2=(4294964304u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4800582u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4800587u,4800585u);r4=p;pc=t;goto out;}
L49404b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4800594u,4800589u);r4=p;pc=t;goto out;}
L494052:steps+=3;
r6=(4294964304u+r5);
ST(u32,4,(7785724u),r0,4800600u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4800610u,4800605u);r4=p;pc=t;goto out;}
L494062:steps+=3;
r1=(4294959744u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4800616u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4800624u,4800619u);r4=p;pc=t;goto out;}
L494070:steps+=3;
{u32 x=7344436u,p=r4-4;ST(u32,4,p,x,4800624u);r4=p;}
r1=(4294954760u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4800640u,4800635u);r4=p;pc=t;goto out;}
L494080:steps+=9;
r0=(4294954760u+r5);
ST(u8,1,(4294967292u+r5),160u,4800646u);
r2=LD(u32,4,(0u+r7),4800650u);
r2=LD(u32,4,(64u+r2),4800652u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4800655u);r4=p;}
r1=(4294962312u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4800662u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4800667u,4800665u);r4=p;pc=t;goto out;}
L49409b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4800674u,4800669u);r4=p;pc=t;goto out;}
L4940a2:steps+=3;
r6=(4294962312u+r5);
ST(u32,4,(7787644u),r0,4800680u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4800690u,4800685u);r4=p;pc=t;goto out;}
L4940b2:steps+=3;
r1=(4294954760u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4800696u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4800704u,4800699u);r4=p;pc=t;goto out;}
L4940c0:steps+=3;
{u32 x=7344460u,p=r4-4;ST(u32,4,p,x,4800704u);r4=p;}
r1=(4294959688u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4800720u,4800715u);r4=p;pc=t;goto out;}
L4940d0:steps+=9;
ST(u8,1,(4294967292u+r5),161u,4800720u);
r0=LD(u32,4,(0u+r7),4800724u);
r0=LD(u32,4,(64u+r0),4800726u);
r1=(4294959688u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4800735u);r4=p;}
r2=(4294964280u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4800742u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4800747u,4800745u);r4=p;pc=t;goto out;}
L4940eb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4800754u,4800749u);r4=p;pc=t;goto out;}
L4940f2:steps+=3;
r6=(4294964280u+r5);
ST(u32,4,(7787524u),r0,4800760u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4800770u,4800765u);r4=p;pc=t;goto out;}
L494102:steps+=3;
r1=(4294959688u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4800776u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4800784u,4800779u);r4=p;pc=t;goto out;}
L494110:steps+=3;
{u32 x=7344488u,p=r4-4;ST(u32,4,p,x,4800784u);r4=p;}
r1=(4294956384u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4800800u,4800795u);r4=p;pc=t;goto out;}
L494120:steps+=9;
r0=(4294956384u+r5);
ST(u8,1,(4294967292u+r5),162u,4800806u);
r2=LD(u32,4,(0u+r7),4800810u);
r2=LD(u32,4,(64u+r2),4800812u);
r1=(4294963224u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4800821u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4800822u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4800827u,4800825u);r4=p;pc=t;goto out;}
L49413b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4800834u,4800829u);r4=p;pc=t;goto out;}
L494142:steps+=3;
r6=(4294963224u+r5);
ST(u32,4,(7786812u),r0,4800840u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4800850u,4800845u);r4=p;pc=t;goto out;}
L494152:steps+=3;
r1=(4294956384u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4800856u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4800864u,4800859u);r4=p;pc=t;goto out;}
L494160:steps+=3;
{u32 x=7344508u,p=r4-4;ST(u32,4,p,x,4800864u);r4=p;}
r1=(4294959632u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4800880u,4800875u);r4=p;pc=t;goto out;}
L494170:steps+=9;
ST(u8,1,(4294967292u+r5),163u,4800880u);
r0=LD(u32,4,(0u+r7),4800884u);
r0=LD(u32,4,(64u+r0),4800886u);
r1=(4294959632u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4800895u);r4=p;}
r2=(4294964256u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4800902u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4800907u,4800905u);r4=p;pc=t;goto out;}
L49418b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4800914u,4800909u);r4=p;pc=t;goto out;}
L494192:steps+=3;
r6=(4294964256u+r5);
ST(u32,4,(7786324u),r0,4800920u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4800930u,4800925u);r4=p;pc=t;goto out;}
L4941a2:steps+=3;
r1=(4294959632u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4800936u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4800944u,4800939u);r4=p;pc=t;goto out;}
L4941b0:steps+=3;
{u32 x=7344524u,p=r4-4;ST(u32,4,p,x,4800944u);r4=p;}
r1=(4294953920u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4800960u,4800955u);r4=p;pc=t;goto out;}
L4941c0:steps+=9;
r0=(4294953920u+r5);
ST(u8,1,(4294967292u+r5),164u,4800966u);
r2=LD(u32,4,(0u+r7),4800970u);
r2=LD(u32,4,(64u+r2),4800972u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4800975u);r4=p;}
r1=(4294962696u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4800982u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4800987u,4800985u);r4=p;pc=t;goto out;}
L4941db:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4800994u,4800989u);r4=p;pc=t;goto out;}
L4941e2:steps+=3;
r6=(4294962696u+r5);
ST(u32,4,(7786384u),r0,4801000u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4801010u,4801005u);r4=p;pc=t;goto out;}
L4941f2:steps+=3;
r1=(4294953920u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4801016u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4801024u,4801019u);r4=p;pc=t;goto out;}
L494200:steps+=3;
{u32 x=7344544u,p=r4-4;ST(u32,4,p,x,4801024u);r4=p;}
r1=(4294959576u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4801040u,4801035u);r4=p;pc=t;goto out;}
L494210:steps+=9;
ST(u8,1,(4294967292u+r5),165u,4801040u);
r0=LD(u32,4,(0u+r7),4801044u);
r0=LD(u32,4,(64u+r0),4801046u);
r1=(4294959576u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4801055u);r4=p;}
r2=(4294964232u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4801062u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4801067u,4801065u);r4=p;pc=t;goto out;}
L49422b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4801074u,4801069u);r4=p;pc=t;goto out;}
L494232:steps+=3;
r6=(4294964232u+r5);
ST(u32,4,(7785504u),r0,4801080u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4801090u,4801085u);r4=p;pc=t;goto out;}
L494242:steps+=3;
r1=(4294959576u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4801096u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4801104u,4801099u);r4=p;pc=t;goto out;}
L494250:steps+=3;
{u32 x=7344564u,p=r4-4;ST(u32,4,p,x,4801104u);r4=p;}
r1=(4294956328u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4801120u,4801115u);r4=p;pc=t;goto out;}
L494260:steps+=9;
r0=(4294956328u+r5);
ST(u8,1,(4294967292u+r5),166u,4801126u);
r2=LD(u32,4,(0u+r7),4801130u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4801132u);r4=p;}
r1=(4294963200u+r5);
r2=LD(u32,4,(64u+r2),4801139u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4801142u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4801147u,4801145u);r4=p;pc=t;goto out;}
L49427b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4801154u,4801149u);r4=p;pc=t;goto out;}
L494282:steps+=3;
r6=(4294963200u+r5);
ST(u32,4,(7786352u),r0,4801160u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4801170u,4801165u);r4=p;pc=t;goto out;}
L494292:steps+=3;
r1=(4294956328u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4801176u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4801184u,4801179u);r4=p;pc=t;goto out;}
L4942a0:steps+=3;
{u32 x=7344588u,p=r4-4;ST(u32,4,p,x,4801184u);r4=p;}
r1=(4294959520u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4801200u,4801195u);r4=p;pc=t;goto out;}
L4942b0:steps+=9;
ST(u8,1,(4294967292u+r5),167u,4801200u);
r0=LD(u32,4,(0u+r7),4801204u);
r0=LD(u32,4,(64u+r0),4801206u);
r1=(4294959520u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4801215u);r4=p;}
r2=(4294964208u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4801222u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4801227u,4801225u);r4=p;pc=t;goto out;}
L4942cb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4801234u,4801229u);r4=p;pc=t;goto out;}
L4942d2:steps+=3;
r6=(4294964208u+r5);
ST(u32,4,(7786588u),r0,4801240u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4801250u,4801245u);r4=p;pc=t;goto out;}
L4942e2:steps+=3;
r1=(4294959520u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4801256u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4801264u,4801259u);r4=p;pc=t;goto out;}
L4942f0:steps+=3;
{u32 x=7344612u,p=r4-4;ST(u32,4,p,x,4801264u);r4=p;}
r1=(4294954704u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4801280u,4801275u);r4=p;pc=t;goto out;}
L494300:steps+=9;
r0=(4294954704u+r5);
ST(u8,1,(4294967292u+r5),168u,4801286u);
r2=LD(u32,4,(0u+r7),4801290u);
r2=LD(u32,4,(64u+r2),4801292u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4801295u);r4=p;}
r1=(4294962432u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4801302u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4801307u,4801305u);r4=p;pc=t;goto out;}
L49431b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4801314u,4801309u);r4=p;pc=t;goto out;}
L494322:steps+=3;
r6=(4294962432u+r5);
ST(u32,4,(7785580u),r0,4801320u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4801330u,4801325u);r4=p;pc=t;goto out;}
L494332:steps+=3;
r1=(4294954704u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4801336u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4801344u,4801339u);r4=p;pc=t;goto out;}
L494340:steps+=3;
{u32 x=7344640u,p=r4-4;ST(u32,4,p,x,4801344u);r4=p;}
r1=(4294959464u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4801360u,4801355u);r4=p;pc=t;goto out;}
L494350:steps+=9;
ST(u8,1,(4294967292u+r5),169u,4801360u);
r0=LD(u32,4,(0u+r7),4801364u);
r0=LD(u32,4,(64u+r0),4801366u);
r1=(4294959464u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4801375u);r4=p;}
r2=(4294964184u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4801382u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4801387u,4801385u);r4=p;pc=t;goto out;}
L49436b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4801394u,4801389u);r4=p;pc=t;goto out;}
L494372:steps+=3;
r6=(4294964184u+r5);
ST(u32,4,(7786312u),r0,4801400u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4801410u,4801405u);r4=p;pc=t;goto out;}
L494382:steps+=3;
r1=(4294959464u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4801416u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4801424u,4801419u);r4=p;pc=t;goto out;}
L494390:steps+=3;
{u32 x=7344660u,p=r4-4;ST(u32,4,p,x,4801424u);r4=p;}
r1=(4294956272u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4801440u,4801435u);r4=p;pc=t;goto out;}
L4943a0:steps+=9;
ST(u8,1,(4294967292u+r5),170u,4801440u);
r2=LD(u32,4,(0u+r7),4801444u);
r2=LD(u32,4,(64u+r2),4801446u);
r0=(4294956272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4801455u);r4=p;}
r1=(4294963176u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4801462u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4801467u,4801465u);r4=p;pc=t;goto out;}
L4943bb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4801474u,4801469u);r4=p;pc=t;goto out;}
L4943c2:steps+=3;
r6=(4294963176u+r5);
ST(u32,4,(7785484u),r0,4801480u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4801490u,4801485u);r4=p;pc=t;goto out;}
L4943d2:steps+=3;
r1=(4294956272u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4801496u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4801504u,4801499u);r4=p;pc=t;goto out;}
L4943e0:steps+=3;
{u32 x=7344684u,p=r4-4;ST(u32,4,p,x,4801504u);r4=p;}
r1=(4294959408u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4801520u,4801515u);r4=p;pc=t;goto out;}
L4943f0:steps+=9;
ST(u8,1,(4294967292u+r5),171u,4801520u);
r0=LD(u32,4,(0u+r7),4801524u);
r0=LD(u32,4,(64u+r0),4801526u);
r1=(4294959408u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4801535u);r4=p;}
r2=(4294964160u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4801542u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4801547u,4801545u);r4=p;pc=t;goto out;}
L49440b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4801554u,4801549u);r4=p;pc=t;goto out;}
L494412:steps+=3;
r6=(4294964160u+r5);
ST(u32,4,(7785708u),r0,4801560u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4801570u,4801565u);r4=p;pc=t;goto out;}
L494422:steps+=3;
r1=(4294959408u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4801576u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4801584u,4801579u);r4=p;pc=t;goto out;}
L494430:steps+=3;
{u32 x=7344712u,p=r4-4;ST(u32,4,p,x,4801584u);r4=p;}
r1=(4294953304u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4801600u,4801595u);r4=p;pc=t;goto out;}
L494440:steps+=9;
r0=(4294953304u+r5);
ST(u8,1,(4294967292u+r5),172u,4801606u);
r2=LD(u32,4,(0u+r7),4801610u);
r2=LD(u32,4,(64u+r2),4801612u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4801615u);r4=p;}
r1=(4294962672u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4801622u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4801627u,4801625u);r4=p;pc=t;goto out;}
L494447:steps+=10;
{u32 x=r5,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4801608u;if(X->exec(X->cpu,52,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4801608u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4801609u;if(X->exec(X->cpu,53,21474836480ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 4801609u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r7),4801610u);
r2=LD(u32,4,(64u+r2),4801612u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4801615u);r4=p;}
r1=(4294962672u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4801622u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4801627u,4801625u);r4=p;pc=t;goto out;}
L49445b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4801634u,4801629u);r4=p;pc=t;goto out;}
L494462:steps+=3;
r6=(4294962672u+r5);
ST(u32,4,(7786788u),r0,4801640u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4801650u,4801645u);r4=p;pc=t;goto out;}
L494472:steps+=3;
r1=(4294953304u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4801656u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4801664u,4801659u);r4=p;pc=t;goto out;}
L494480:steps+=3;
{u32 x=7344736u,p=r4-4;ST(u32,4,p,x,4801664u);r4=p;}
r1=(4294959352u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4801680u,4801675u);r4=p;pc=t;goto out;}
L494490:steps+=9;
ST(u8,1,(4294967292u+r5),173u,4801680u);
r0=LD(u32,4,(0u+r7),4801684u);
r0=LD(u32,4,(64u+r0),4801686u);
r1=(4294959352u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4801695u);r4=p;}
r2=(4294964136u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4801702u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4801707u,4801705u);r4=p;pc=t;goto out;}
L4944ab:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4801714u,4801709u);r4=p;pc=t;goto out;}
L4944b2:steps+=3;
r6=(4294964136u+r5);
ST(u32,4,(7786824u),r0,4801720u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4801730u,4801725u);r4=p;pc=t;goto out;}
L4944c2:steps+=3;
r1=(4294959352u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4801736u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4801744u,4801739u);r4=p;pc=t;goto out;}
L4944d0:steps+=3;
{u32 x=7344764u,p=r4-4;ST(u32,4,p,x,4801744u);r4=p;}
r1=(4294956216u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4801760u,4801755u);r4=p;pc=t;goto out;}
L4944e0:steps+=9;
r0=(4294956216u+r5);
ST(u8,1,(4294967292u+r5),174u,4801766u);
r2=LD(u32,4,(0u+r7),4801770u);
r2=LD(u32,4,(64u+r2),4801772u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4801775u);r4=p;}
r1=(4294963152u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4801782u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4801787u,4801785u);r4=p;pc=t;goto out;}
L4944fb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4801794u,4801789u);r4=p;pc=t;goto out;}
L494502:steps+=3;
r6=(4294963152u+r5);
ST(u32,4,(7786700u),r0,4801800u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4801810u,4801805u);r4=p;pc=t;goto out;}
L494512:steps+=3;
r1=(4294956216u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4801816u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4801824u,4801819u);r4=p;pc=t;goto out;}
L494520:steps+=3;
{u32 x=7344784u,p=r4-4;ST(u32,4,p,x,4801824u);r4=p;}
r1=(4294959296u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4801840u,4801835u);r4=p;pc=t;goto out;}
L494530:steps+=9;
ST(u8,1,(4294967292u+r5),175u,4801840u);
r0=LD(u32,4,(0u+r7),4801844u);
r0=LD(u32,4,(64u+r0),4801846u);
r1=(4294959296u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4801855u);r4=p;}
r2=(4294964112u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4801862u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4801867u,4801865u);r4=p;pc=t;goto out;}
L49454b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4801874u,4801869u);r4=p;pc=t;goto out;}
L494552:steps+=3;
r6=(4294964112u+r5);
ST(u32,4,(7785556u),r0,4801880u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4801890u,4801885u);r4=p;pc=t;goto out;}
L494562:steps+=3;
r1=(4294959296u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4801896u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4801904u,4801899u);r4=p;pc=t;goto out;}
L494570:steps+=3;
{u32 x=7344804u,p=r4-4;ST(u32,4,p,x,4801904u);r4=p;}
r1=(4294954648u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4801920u,4801915u);r4=p;pc=t;goto out;}
L494580:steps+=9;
r0=(4294954648u+r5);
ST(u8,1,(4294967292u+r5),176u,4801926u);
r2=LD(u32,4,(0u+r7),4801930u);
r2=LD(u32,4,(64u+r2),4801932u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4801935u);r4=p;}
r1=(4294962240u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4801942u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4801947u,4801945u);r4=p;pc=t;goto out;}
L49459b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4801954u,4801949u);r4=p;pc=t;goto out;}
L4945a2:steps+=3;
r6=(4294962240u+r5);
ST(u32,4,(7785720u),r0,4801960u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4801970u,4801965u);r4=p;pc=t;goto out;}
L4945b2:steps+=3;
r1=(4294954648u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4801976u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4801984u,4801979u);r4=p;pc=t;goto out;}
L4945c0:steps+=3;
{u32 x=7344836u,p=r4-4;ST(u32,4,p,x,4801984u);r4=p;}
r1=(4294959240u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4802000u,4801995u);r4=p;pc=t;goto out;}
L4945d0:steps+=9;
ST(u8,1,(4294967292u+r5),177u,4802000u);
r0=LD(u32,4,(0u+r7),4802004u);
r0=LD(u32,4,(64u+r0),4802006u);
r1=(4294959240u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4802015u);r4=p;}
r2=(4294964088u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4802022u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4802027u,4802025u);r4=p;pc=t;goto out;}
L4945eb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4802034u,4802029u);r4=p;pc=t;goto out;}
L4945f2:steps+=3;
r6=(4294964088u+r5);
ST(u32,4,(7786628u),r0,4802040u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4802050u,4802045u);r4=p;pc=t;goto out;}
L494602:steps+=3;
r1=(4294959240u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4802056u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4802064u,4802059u);r4=p;pc=t;goto out;}
L494610:steps+=3;
{u32 x=7344856u,p=r4-4;ST(u32,4,p,x,4802064u);r4=p;}
r1=(4294956160u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4802080u,4802075u);r4=p;pc=t;goto out;}
L494620:steps+=9;
r0=(4294956160u+r5);
ST(u8,1,(4294967292u+r5),178u,4802086u);
r2=LD(u32,4,(0u+r7),4802090u);
r2=LD(u32,4,(64u+r2),4802092u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4802095u);r4=p;}
r1=(4294963128u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4802102u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4802107u,4802105u);r4=p;pc=t;goto out;}
L49463b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4802114u,4802109u);r4=p;pc=t;goto out;}
L494642:steps+=3;
r6=(4294963128u+r5);
ST(u32,4,(7787504u),r0,4802120u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4802130u,4802125u);r4=p;pc=t;goto out;}
L494652:steps+=3;
r1=(4294956160u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4802136u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4802144u,4802139u);r4=p;pc=t;goto out;}
L494660:steps+=3;
{u32 x=7344876u,p=r4-4;ST(u32,4,p,x,4802144u);r4=p;}
r1=(4294959184u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4802160u,4802155u);r4=p;pc=t;goto out;}
L494670:steps+=9;
ST(u8,1,(4294967292u+r5),179u,4802160u);
r0=LD(u32,4,(0u+r7),4802164u);
r0=LD(u32,4,(64u+r0),4802166u);
r1=(4294959184u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4802175u);r4=p;}
r2=(4294964064u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4802182u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4802187u,4802185u);r4=p;pc=t;goto out;}
L49468b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4802194u,4802189u);r4=p;pc=t;goto out;}
L494692:steps+=3;
r6=(4294964064u+r5);
ST(u32,4,(7785660u),r0,4802200u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4802210u,4802205u);r4=p;pc=t;goto out;}
L4946a2:steps+=3;
r1=(4294959184u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4802216u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4802224u,4802219u);r4=p;pc=t;goto out;}
L4946b0:steps+=3;
{u32 x=7344904u,p=r4-4;ST(u32,4,p,x,4802224u);r4=p;}
r1=(4294953864u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4802240u,4802235u);r4=p;pc=t;goto out;}
L4946c0:steps+=9;
r0=(4294953864u+r5);
ST(u8,1,(4294967292u+r5),180u,4802246u);
r2=LD(u32,4,(0u+r7),4802250u);
r2=LD(u32,4,(64u+r2),4802252u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4802255u);r4=p;}
r1=(4294962648u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4802262u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4802267u,4802265u);r4=p;pc=t;goto out;}
L4946db:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4802274u,4802269u);r4=p;pc=t;goto out;}
L4946e2:steps+=3;
r6=(4294962648u+r5);
ST(u32,4,(7785988u),r0,4802280u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4802290u,4802285u);r4=p;pc=t;goto out;}
L4946f2:steps+=3;
r1=(4294953864u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4802296u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4802304u,4802299u);r4=p;pc=t;goto out;}
L494700:steps+=3;
{u32 x=7344928u,p=r4-4;ST(u32,4,p,x,4802304u);r4=p;}
r1=(4294959128u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4802320u,4802315u);r4=p;pc=t;goto out;}
L494710:steps+=9;
ST(u8,1,(4294967292u+r5),181u,4802320u);
r0=LD(u32,4,(0u+r7),4802324u);
r0=LD(u32,4,(64u+r0),4802326u);
r1=(4294959128u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4802335u);r4=p;}
r2=(4294964040u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4802342u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4802347u,4802345u);r4=p;pc=t;goto out;}
L49472b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4802354u,4802349u);r4=p;pc=t;goto out;}
L494732:steps+=3;
r6=(4294964040u+r5);
ST(u32,4,(7785552u),r0,4802360u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4802370u,4802365u);r4=p;pc=t;goto out;}
L494742:steps+=3;
r1=(4294959128u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4802376u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4802384u,4802379u);r4=p;pc=t;goto out;}
L494750:steps+=3;
{u32 x=7344952u,p=r4-4;ST(u32,4,p,x,4802384u);r4=p;}
r1=(4294956104u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4802400u,4802395u);r4=p;pc=t;goto out;}
L494760:steps+=9;
r0=(4294956104u+r5);
ST(u8,1,(4294967292u+r5),182u,4802406u);
r2=LD(u32,4,(0u+r7),4802410u);
r2=LD(u32,4,(64u+r2),4802412u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4802415u);r4=p;}
r1=(4294963104u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4802422u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4802427u,4802425u);r4=p;pc=t;goto out;}
L49477b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4802434u,4802429u);r4=p;pc=t;goto out;}
L494782:steps+=3;
r6=(4294963104u+r5);
ST(u32,4,(7786800u),r0,4802440u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4802450u,4802445u);r4=p;pc=t;goto out;}
L494792:steps+=3;
r1=(4294956104u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4802456u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4802464u,4802459u);r4=p;pc=t;goto out;}
L4947a0:steps+=3;
{u32 x=7344976u,p=r4-4;ST(u32,4,p,x,4802464u);r4=p;}
r1=(4294959072u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4802480u,4802475u);r4=p;pc=t;goto out;}
L4947b0:steps+=9;
ST(u8,1,(4294967292u+r5),183u,4802480u);
r0=LD(u32,4,(0u+r7),4802484u);
r0=LD(u32,4,(64u+r0),4802486u);
r1=(4294959072u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4802495u);r4=p;}
r2=(4294964016u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4802502u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4802507u,4802505u);r4=p;pc=t;goto out;}
L4947cb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4802514u,4802509u);r4=p;pc=t;goto out;}
L4947d2:steps+=3;
r6=(4294964016u+r5);
ST(u32,4,(7787668u),r0,4802520u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4802530u,4802525u);r4=p;pc=t;goto out;}
L4947e2:steps+=3;
r1=(4294959072u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4802536u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4802544u,4802539u);r4=p;pc=t;goto out;}
L4947f0:steps+=3;
{u32 x=7345000u,p=r4-4;ST(u32,4,p,x,4802544u);r4=p;}
r1=(4294954592u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4802560u,4802555u);r4=p;pc=t;goto out;}
L494800:steps+=9;
r0=(4294954592u+r5);
ST(u8,1,(4294967292u+r5),184u,4802566u);
r2=LD(u32,4,(0u+r7),4802570u);
r2=LD(u32,4,(64u+r2),4802572u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4802575u);r4=p;}
r1=(4294962408u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4802582u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4802587u,4802585u);r4=p;pc=t;goto out;}
L49481b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4802594u,4802589u);r4=p;pc=t;goto out;}
L494822:steps+=3;
r6=(4294962408u+r5);
ST(u32,4,(7786712u),r0,4802600u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4802610u,4802605u);r4=p;pc=t;goto out;}
L494832:steps+=3;
r1=(4294954592u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4802616u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4802624u,4802619u);r4=p;pc=t;goto out;}
L494840:steps+=3;
{u32 x=7345028u,p=r4-4;ST(u32,4,p,x,4802624u);r4=p;}
r1=(4294959016u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4802640u,4802635u);r4=p;pc=t;goto out;}
L494850:steps+=9;
ST(u8,1,(4294967292u+r5),185u,4802640u);
r0=LD(u32,4,(0u+r7),4802644u);
r0=LD(u32,4,(64u+r0),4802646u);
r1=(4294959016u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4802655u);r4=p;}
r2=(4294963992u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4802662u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4802667u,4802665u);r4=p;pc=t;goto out;}
L49485a:steps+=5;
r5=(1375731679u+r0);
r2=(4294963992u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4802662u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4802667u,4802665u);r4=p;pc=t;goto out;}
L49486b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4802674u,4802669u);r4=p;pc=t;goto out;}
L494872:steps+=3;
r6=(4294963992u+r5);
ST(u32,4,(7785656u),r0,4802680u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4802690u,4802685u);r4=p;pc=t;goto out;}
L494882:steps+=3;
r1=(4294959016u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4802696u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4802704u,4802699u);r4=p;pc=t;goto out;}
L494890:steps+=3;
{u32 x=7345048u,p=r4-4;ST(u32,4,p,x,4802704u);r4=p;}
r1=(4294956048u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4802720u,4802715u);r4=p;pc=t;goto out;}
L4948a0:steps+=9;
r0=(4294956048u+r5);
ST(u8,1,(4294967292u+r5),186u,4802726u);
r2=LD(u32,4,(0u+r7),4802730u);
r2=LD(u32,4,(64u+r2),4802732u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4802735u);r4=p;}
r1=(4294963080u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4802742u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4802747u,4802745u);r4=p;pc=t;goto out;}
L4948bb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4802754u,4802749u);r4=p;pc=t;goto out;}
L4948c2:steps+=3;
r6=(4294963080u+r5);
ST(u32,4,(7787640u),r0,4802760u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4802770u,4802765u);r4=p;pc=t;goto out;}
L4948d2:steps+=3;
r1=(4294956048u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4802776u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4802784u,4802779u);r4=p;pc=t;goto out;}
L4948e0:steps+=3;
{u32 x=7345068u,p=r4-4;ST(u32,4,p,x,4802784u);r4=p;}
r1=(4294958960u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4802800u,4802795u);r4=p;pc=t;goto out;}
L4948f0:steps+=9;
ST(u8,1,(4294967292u+r5),187u,4802800u);
r0=LD(u32,4,(0u+r7),4802804u);
r0=LD(u32,4,(64u+r0),4802806u);
r1=(4294958960u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4802815u);r4=p;}
r2=(4294963968u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4802822u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4802827u,4802825u);r4=p;pc=t;goto out;}
L49490b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4802834u,4802829u);r4=p;pc=t;goto out;}
L494912:steps+=3;
r6=(4294963968u+r5);
ST(u32,4,(7786268u),r0,4802840u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4802850u,4802845u);r4=p;pc=t;goto out;}
L494922:steps+=3;
r1=(4294958960u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4802856u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4802864u,4802859u);r4=p;pc=t;goto out;}
L494930:steps+=3;
{u32 x=7345100u,p=r4-4;ST(u32,4,p,x,4802864u);r4=p;}
r1=(4294953472u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4802880u,4802875u);r4=p;pc=t;goto out;}
L494940:steps+=9;
r0=(4294953472u+r5);
ST(u8,1,(4294967292u+r5),188u,4802886u);
r2=LD(u32,4,(0u+r7),4802890u);
r2=LD(u32,4,(64u+r2),4802892u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4802895u);r4=p;}
r1=(4294962624u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4802902u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4802907u,4802905u);r4=p;pc=t;goto out;}
L49495b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4802914u,4802909u);r4=p;pc=t;goto out;}
L494962:steps+=3;
r6=(4294962624u+r5);
ST(u32,4,(7786064u),r0,4802920u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4802930u,4802925u);r4=p;pc=t;goto out;}
L494972:steps+=3;
r1=(4294953472u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4802936u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4802944u,4802939u);r4=p;pc=t;goto out;}
L494980:steps+=3;
{u32 x=7345124u,p=r4-4;ST(u32,4,p,x,4802944u);r4=p;}
r1=(4294958904u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4802960u,4802955u);r4=p;pc=t;goto out;}
L494990:steps+=9;
r1=(4294958904u+r5);
ST(u8,1,(4294967292u+r5),189u,4802966u);
r0=LD(u32,4,(0u+r7),4802970u);
r0=LD(u32,4,(64u+r0),4802972u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4802975u);r4=p;}
r2=(4294963944u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4802982u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4802987u,4802985u);r4=p;pc=t;goto out;}
L4949ab:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4802994u,4802989u);r4=p;pc=t;goto out;}
L4949b2:steps+=3;
r6=(4294963944u+r5);
ST(u32,4,(7786624u),r0,4803000u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4803010u,4803005u);r4=p;pc=t;goto out;}
L4949c2:steps+=3;
r1=(4294958904u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4803016u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4803024u,4803019u);r4=p;pc=t;goto out;}
L4949d0:steps+=3;
{u32 x=7345148u,p=r4-4;ST(u32,4,p,x,4803024u);r4=p;}
r1=(4294955992u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4803040u,4803035u);r4=p;pc=t;goto out;}
L4949e0:steps+=9;
r0=(4294955992u+r5);
ST(u8,1,(4294967292u+r5),190u,4803046u);
r2=LD(u32,4,(0u+r7),4803050u);
r2=LD(u32,4,(64u+r2),4803052u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4803055u);r4=p;}
r1=(4294963056u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4803062u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4803067u,4803065u);r4=p;pc=t;goto out;}
L4949fb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4803074u,4803069u);r4=p;pc=t;goto out;}
L494a02:steps+=3;
r6=(4294963056u+r5);
ST(u32,4,(7787344u),r0,4803080u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4803090u,4803085u);r4=p;pc=t;goto out;}
L494a12:steps+=3;
r1=(4294955992u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4803096u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4803104u,4803099u);r4=p;pc=t;goto out;}
L494a20:steps+=3;
{u32 x=7345172u,p=r4-4;ST(u32,4,p,x,4803104u);r4=p;}
r1=(4294958848u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4803120u,4803115u);r4=p;pc=t;goto out;}
L494a30:steps+=9;
ST(u8,1,(4294967292u+r5),191u,4803120u);
r0=LD(u32,4,(0u+r7),4803124u);
r0=LD(u32,4,(64u+r0),4803126u);
r1=(4294958848u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4803135u);r4=p;}
r2=(4294963920u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4803142u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4803147u,4803145u);r4=p;pc=t;goto out;}
L494a4b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4803154u,4803149u);r4=p;pc=t;goto out;}
L494a52:steps+=3;
r6=(4294963920u+r5);
ST(u32,4,(7785852u),r0,4803160u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4803170u,4803165u);r4=p;pc=t;goto out;}
L494a62:steps+=3;
r1=(4294958848u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4803176u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4803184u,4803179u);r4=p;pc=t;goto out;}
L494a70:steps+=3;
{u32 x=7345192u,p=r4-4;ST(u32,4,p,x,4803184u);r4=p;}
r1=(4294954536u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4803200u,4803195u);r4=p;pc=t;goto out;}
L494a80:steps+=9;
r0=(4294954536u+r5);
ST(u8,1,(4294967292u+r5),192u,4803206u);
r2=LD(u32,4,(0u+r7),4803210u);
r2=LD(u32,4,(64u+r2),4803212u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4803215u);r4=p;}
r1=(4294962288u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4803222u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4803227u,4803225u);r4=p;pc=t;goto out;}
L494a9b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4803234u,4803229u);r4=p;pc=t;goto out;}
L494aa2:steps+=3;
r6=(4294962288u+r5);
ST(u32,4,(7787056u),r0,4803240u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4803250u,4803245u);r4=p;pc=t;goto out;}
L494ab2:steps+=3;
r1=(4294954536u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4803256u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4803264u,4803259u);r4=p;pc=t;goto out;}
L494ac0:steps+=3;
{u32 x=7345220u,p=r4-4;ST(u32,4,p,x,4803264u);r4=p;}
r1=(4294958792u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4803280u,4803275u);r4=p;pc=t;goto out;}
L494ad0:steps+=9;
r1=(4294958792u+r5);
ST(u8,1,(4294967292u+r5),193u,4803286u);
r0=LD(u32,4,(0u+r7),4803290u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4803292u);r4=p;}
r2=(4294963896u+r5);
r0=LD(u32,4,(64u+r0),4803299u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4803302u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4803307u,4803305u);r4=p;pc=t;goto out;}
L494aeb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4803314u,4803309u);r4=p;pc=t;goto out;}
L494af2:steps+=3;
r6=(4294963896u+r5);
ST(u32,4,(7787108u),r0,4803320u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4803330u,4803325u);r4=p;pc=t;goto out;}
L494b02:steps+=3;
r1=(4294958792u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4803336u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4803344u,4803339u);r4=p;pc=t;goto out;}
L494b10:steps+=3;
{u32 x=7345236u,p=r4-4;ST(u32,4,p,x,4803344u);r4=p;}
r1=(4294955936u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4803360u,4803355u);r4=p;pc=t;goto out;}
L494b20:steps+=9;
r0=(4294955936u+r5);
ST(u8,1,(4294967292u+r5),194u,4803366u);
r2=LD(u32,4,(0u+r7),4803370u);
r2=LD(u32,4,(64u+r2),4803372u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4803375u);r4=p;}
r1=(4294963032u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4803382u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4803387u,4803385u);r4=p;pc=t;goto out;}
L494b3b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4803394u,4803389u);r4=p;pc=t;goto out;}
L494b42:steps+=3;
r6=(4294963032u+r5);
ST(u32,4,(7787600u),r0,4803400u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4803410u,4803405u);r4=p;pc=t;goto out;}
L494b52:steps+=3;
r1=(4294955936u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4803416u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4803424u,4803419u);r4=p;pc=t;goto out;}
L494b60:steps+=3;
{u32 x=7345256u,p=r4-4;ST(u32,4,p,x,4803424u);r4=p;}
r1=(4294958736u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4803440u,4803435u);r4=p;pc=t;goto out;}
L494b70:steps+=9;
ST(u8,1,(4294967292u+r5),195u,4803440u);
r0=LD(u32,4,(0u+r7),4803444u);
r0=LD(u32,4,(64u+r0),4803446u);
r1=(4294958736u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4803455u);r4=p;}
r2=(4294963872u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4803462u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4803467u,4803465u);r4=p;pc=t;goto out;}
L494b8b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4803474u,4803469u);r4=p;pc=t;goto out;}
L494b92:steps+=3;
r6=(4294963872u+r5);
ST(u32,4,(7787564u),r0,4803480u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4803490u,4803485u);r4=p;pc=t;goto out;}
L494ba2:steps+=3;
r1=(4294958736u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4803496u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4803504u,4803499u);r4=p;pc=t;goto out;}
L494bb0:steps+=3;
{u32 x=7345280u,p=r4-4;ST(u32,4,p,x,4803504u);r4=p;}
r1=(4294953808u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4803520u,4803515u);r4=p;pc=t;goto out;}
L494bc0:steps+=9;
r0=(4294953808u+r5);
ST(u8,1,(4294967292u+r5),196u,4803526u);
r2=LD(u32,4,(0u+r7),4803530u);
r2=LD(u32,4,(64u+r2),4803532u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4803535u);r4=p;}
r1=(4294962600u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4803542u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4803547u,4803545u);r4=p;pc=t;goto out;}
L494bdb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4803554u,4803549u);r4=p;pc=t;goto out;}
L494be2:steps+=3;
r6=(4294962600u+r5);
ST(u32,4,(7786652u),r0,4803560u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4803570u,4803565u);r4=p;pc=t;goto out;}
L494bf2:steps+=3;
r1=(4294953808u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4803576u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4803584u,4803579u);r4=p;pc=t;goto out;}
L494c00:steps+=3;
{u32 x=7345308u,p=r4-4;ST(u32,4,p,x,4803584u);r4=p;}
r1=(4294958680u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4803600u,4803595u);r4=p;pc=t;goto out;}
L494c10:steps+=9;
ST(u8,1,(4294967292u+r5),197u,4803600u);
r0=LD(u32,4,(0u+r7),4803604u);
r0=LD(u32,4,(64u+r0),4803606u);
r1=(4294958680u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4803615u);r4=p;}
r2=(4294963848u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4803622u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4803627u,4803625u);r4=p;pc=t;goto out;}
L494c2b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4803634u,4803629u);r4=p;pc=t;goto out;}
L494c32:steps+=3;
r6=(4294963848u+r5);
ST(u32,4,(7786764u),r0,4803640u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4803650u,4803645u);r4=p;pc=t;goto out;}
L494c42:steps+=3;
r1=(4294958680u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4803656u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4803664u,4803659u);r4=p;pc=t;goto out;}
L494c50:steps+=3;
{u32 x=7345328u,p=r4-4;ST(u32,4,p,x,4803664u);r4=p;}
r1=(4294955880u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4803680u,4803675u);r4=p;pc=t;goto out;}
L494c60:steps+=9;
r0=(4294955880u+r5);
ST(u8,1,(4294967292u+r5),198u,4803686u);
r2=LD(u32,4,(0u+r7),4803690u);
r2=LD(u32,4,(64u+r2),4803692u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4803695u);r4=p;}
r1=(4294963008u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4803702u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4803707u,4803705u);r4=p;pc=t;goto out;}
L494c7b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4803714u,4803709u);r4=p;pc=t;goto out;}
L494c82:steps+=3;
r6=(4294963008u+r5);
ST(u32,4,(7786760u),r0,4803720u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4803730u,4803725u);r4=p;pc=t;goto out;}
L494c92:steps+=3;
r1=(4294955880u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4803736u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4803744u,4803739u);r4=p;pc=t;goto out;}
L494ca0:steps+=3;
{u32 x=7345356u,p=r4-4;ST(u32,4,p,x,4803744u);r4=p;}
r1=(4294958624u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4803760u,4803755u);r4=p;pc=t;goto out;}
L494cb0:steps+=9;
ST(u8,1,(4294967292u+r5),199u,4803760u);
r0=LD(u32,4,(0u+r7),4803764u);
r0=LD(u32,4,(64u+r0),4803766u);
r1=(4294958624u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4803775u);r4=p;}
r2=(4294963824u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4803782u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4803787u,4803785u);r4=p;pc=t;goto out;}
L494ccb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4803794u,4803789u);r4=p;pc=t;goto out;}
L494cd2:steps+=3;
r6=(4294963824u+r5);
ST(u32,4,(7787328u),r0,4803800u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4803810u,4803805u);r4=p;pc=t;goto out;}
L494ce2:steps+=3;
r1=(4294958624u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4803816u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4803824u,4803819u);r4=p;pc=t;goto out;}
L494cf0:steps+=3;
{u32 x=7345376u,p=r4-4;ST(u32,4,p,x,4803824u);r4=p;}
r1=(4294954480u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4803840u,4803835u);r4=p;pc=t;goto out;}
L494d00:steps+=9;
r0=(4294954480u+r5);
ST(u8,1,(4294967292u+r5),200u,4803846u);
r2=LD(u32,4,(0u+r7),4803850u);
r2=LD(u32,4,(64u+r2),4803852u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4803855u);r4=p;}
r1=(4294962384u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4803862u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4803867u,4803865u);r4=p;pc=t;goto out;}
L494d1b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4803874u,4803869u);r4=p;pc=t;goto out;}
L494d22:steps+=3;
r6=(4294962384u+r5);
ST(u32,4,(7785936u),r0,4803880u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4803890u,4803885u);r4=p;pc=t;goto out;}
L494d32:steps+=3;
r1=(4294954480u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4803896u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4803904u,4803899u);r4=p;pc=t;goto out;}
L494d40:steps+=3;
{u32 x=7345396u,p=r4-4;ST(u32,4,p,x,4803904u);r4=p;}
r1=(4294958568u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4803920u,4803915u);r4=p;pc=t;goto out;}
L494d50:steps+=9;
ST(u8,1,(4294967292u+r5),201u,4803920u);
r0=LD(u32,4,(0u+r7),4803924u);
r0=LD(u32,4,(64u+r0),4803926u);
r1=(4294958568u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4803935u);r4=p;}
r2=(4294963800u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4803942u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4803947u,4803945u);r4=p;pc=t;goto out;}
L494d6b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4803954u,4803949u);r4=p;pc=t;goto out;}
L494d72:steps+=3;
r6=(4294963800u+r5);
ST(u32,4,(7786620u),r0,4803960u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4803970u,4803965u);r4=p;pc=t;goto out;}
L494d82:steps+=3;
r1=(4294958568u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4803976u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4803984u,4803979u);r4=p;pc=t;goto out;}
L494d90:steps+=3;
{u32 x=7345420u,p=r4-4;ST(u32,4,p,x,4803984u);r4=p;}
r1=(4294955824u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4804000u,4803995u);r4=p;pc=t;goto out;}
L494da0:steps+=9;
r0=(4294955824u+r5);
ST(u8,1,(4294967292u+r5),202u,4804006u);
r2=LD(u32,4,(0u+r7),4804010u);
r2=LD(u32,4,(64u+r2),4804012u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4804015u);r4=p;}
r1=(4294962984u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4804022u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4804027u,4804025u);r4=p;pc=t;goto out;}
L494dbb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4804034u,4804029u);r4=p;pc=t;goto out;}
L494dc2:steps+=3;
r6=(4294962984u+r5);
ST(u32,4,(7785516u),r0,4804040u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4804050u,4804045u);r4=p;pc=t;goto out;}
L494dd2:steps+=3;
r1=(4294955824u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4804056u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4804064u,4804059u);r4=p;pc=t;goto out;}
L494de0:steps+=3;
{u32 x=7345440u,p=r4-4;ST(u32,4,p,x,4804064u);r4=p;}
r1=(4294958512u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4804080u,4804075u);r4=p;pc=t;goto out;}
L494df0:steps+=9;
ST(u8,1,(4294967292u+r5),203u,4804080u);
r0=LD(u32,4,(0u+r7),4804084u);
r0=LD(u32,4,(64u+r0),4804086u);
r1=(4294958512u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4804095u);r4=p;}
r2=(4294963776u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4804102u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4804107u,4804105u);r4=p;pc=t;goto out;}
L494e0b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4804114u,4804109u);r4=p;pc=t;goto out;}
L494e12:steps+=3;
r6=(4294963776u+r5);
ST(u32,4,(7787616u),r0,4804120u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4804130u,4804125u);r4=p;pc=t;goto out;}
L494e22:steps+=3;
r1=(4294958512u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4804136u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4804144u,4804139u);r4=p;pc=t;goto out;}
L494e30:steps+=3;
{u32 x=7345468u,p=r4-4;ST(u32,4,p,x,4804144u);r4=p;}
r1=(4294953192u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4804160u,4804155u);r4=p;pc=t;goto out;}
L494e40:steps+=9;
r0=(4294953192u+r5);
ST(u8,1,(4294967292u+r5),204u,4804166u);
r2=LD(u32,4,(0u+r7),4804170u);
r2=LD(u32,4,(64u+r2),4804172u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4804175u);r4=p;}
r1=(4294962576u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4804182u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4804187u,4804185u);r4=p;pc=t;goto out;}
L494e45:steps+=4;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4804168u;if(X->exec(X->cpu,52,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4804168u;}LOAD_REGS;LOAD_FLAGS;
X->fpc=4804169u;X->fault=2;goto fault;
L494e5b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4804194u,4804189u);r4=p;pc=t;goto out;}
L494e62:steps+=3;
r6=(4294962576u+r5);
ST(u32,4,(7787580u),r0,4804200u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4804210u,4804205u);r4=p;pc=t;goto out;}
L494e72:steps+=3;
r1=(4294953192u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4804216u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4804224u,4804219u);r4=p;pc=t;goto out;}
L494e80:steps+=3;
{u32 x=7345496u,p=r4-4;ST(u32,4,p,x,4804224u);r4=p;}
r1=(4294958456u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4804240u,4804235u);r4=p;pc=t;goto out;}
L494e90:steps+=9;
ST(u8,1,(4294967292u+r5),205u,4804240u);
r0=LD(u32,4,(0u+r7),4804244u);
r0=LD(u32,4,(64u+r0),4804246u);
r1=(4294958456u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4804255u);r4=p;}
r2=(4294963752u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4804262u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4804267u,4804265u);r4=p;pc=t;goto out;}
L494eab:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4804274u,4804269u);r4=p;pc=t;goto out;}
L494eb2:steps+=3;
r6=(4294963752u+r5);
ST(u32,4,(7786488u),r0,4804280u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4804290u,4804285u);r4=p;pc=t;goto out;}
L494ec2:steps+=3;
r1=(4294958456u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4804296u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4804304u,4804299u);r4=p;pc=t;goto out;}
L494ed0:steps+=3;
{u32 x=7345524u,p=r4-4;ST(u32,4,p,x,4804304u);r4=p;}
r1=(4294955768u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4804320u,4804315u);r4=p;pc=t;goto out;}
L494ee0:steps+=9;
r0=(4294955768u+r5);
ST(u8,1,(4294967292u+r5),206u,4804326u);
r2=LD(u32,4,(0u+r7),4804330u);
r2=LD(u32,4,(64u+r2),4804332u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4804335u);r4=p;}
r1=(4294965324u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4804342u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4804347u,4804345u);r4=p;pc=t;goto out;}
L494efb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4804354u,4804349u);r4=p;pc=t;goto out;}
L494f02:steps+=3;
r6=(4294965324u+r5);
ST(u32,4,(7787532u),r0,4804360u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4804370u,4804365u);r4=p;pc=t;goto out;}
L494f12:steps+=3;
r1=(4294955768u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4804376u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4804384u,4804379u);r4=p;pc=t;goto out;}
L494f20:steps+=3;
{u32 x=7345552u,p=r4-4;ST(u32,4,p,x,4804384u);r4=p;}
r1=(4294958400u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4804400u,4804395u);r4=p;pc=t;goto out;}
L494f30:steps+=9;
ST(u8,1,(4294967292u+r5),207u,4804400u);
r0=LD(u32,4,(0u+r7),4804404u);
r0=LD(u32,4,(64u+r0),4804406u);
r1=(4294958400u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4804415u);r4=p;}
r2=(4294965300u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4804422u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4804427u,4804425u);r4=p;pc=t;goto out;}
L494f4b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4804434u,4804429u);r4=p;pc=t;goto out;}
L494f52:steps+=3;
r6=(4294965300u+r5);
ST(u32,4,(7786960u),r0,4804440u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4804450u,4804445u);r4=p;pc=t;goto out;}
L494f62:steps+=3;
r1=(4294958400u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4804456u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4804464u,4804459u);r4=p;pc=t;goto out;}
L494f70:steps+=3;
{u32 x=7345580u,p=r4-4;ST(u32,4,p,x,4804464u);r4=p;}
r1=(4294954424u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4804480u,4804475u);r4=p;pc=t;goto out;}
L494f80:steps+=9;
r0=(4294954424u+r5);
ST(u8,1,(4294967292u+r5),208u,4804486u);
r2=LD(u32,4,(0u+r7),4804490u);
r2=LD(u32,4,(64u+r2),4804492u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4804495u);r4=p;}
r1=(4294965276u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4804502u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4804507u,4804505u);r4=p;pc=t;goto out;}
L494f9b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4804514u,4804509u);r4=p;pc=t;goto out;}
L494fa2:steps+=3;
r6=(4294965276u+r5);
ST(u32,4,(7785564u),r0,4804520u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4804530u,4804525u);r4=p;pc=t;goto out;}
L494fb2:steps+=3;
r1=(4294954424u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4804536u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4804544u,4804539u);r4=p;pc=t;goto out;}
L494fc0:steps+=3;
{u32 x=7345608u,p=r4-4;ST(u32,4,p,x,4804544u);r4=p;}
r1=(4294958344u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4804560u,4804555u);r4=p;pc=t;goto out;}
L494fd0:steps+=9;
ST(u8,1,(4294967292u+r5),209u,4804560u);
r0=LD(u32,4,(0u+r7),4804564u);
r0=LD(u32,4,(64u+r0),4804566u);
r1=(4294958344u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4804575u);r4=p;}
r2=(4294965252u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4804582u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4804587u,4804585u);r4=p;pc=t;goto out;}
L494feb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4804594u,4804589u);r4=p;pc=t;goto out;}
L494ff2:steps+=3;
r6=(4294965252u+r5);
ST(u32,4,(7786884u),r0,4804600u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4804610u,4804605u);r4=p;pc=t;goto out;}
L495002:steps+=3;
r1=(4294958344u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4804616u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4804624u,4804619u);r4=p;pc=t;goto out;}
L495010:steps+=3;
{u32 x=7345632u,p=r4-4;ST(u32,4,p,x,4804624u);r4=p;}
r1=(4294955712u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4804640u,4804635u);r4=p;pc=t;goto out;}
L495020:steps+=9;
r0=(4294955712u+r5);
ST(u8,1,(4294967292u+r5),210u,4804646u);
r2=LD(u32,4,(0u+r7),4804650u);
r2=LD(u32,4,(64u+r2),4804652u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4804655u);r4=p;}
r1=(4294965228u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4804662u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4804667u,4804665u);r4=p;pc=t;goto out;}
L49503b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4804674u,4804669u);r4=p;pc=t;goto out;}
L495042:steps+=3;
r6=(4294965228u+r5);
ST(u32,4,(7785912u),r0,4804680u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4804690u,4804685u);r4=p;pc=t;goto out;}
L495052:steps+=3;
r1=(4294955712u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4804696u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4804704u,4804699u);r4=p;pc=t;goto out;}
L495060:steps+=3;
{u32 x=7345652u,p=r4-4;ST(u32,4,p,x,4804704u);r4=p;}
r1=(4294958288u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4804720u,4804715u);r4=p;pc=t;goto out;}
L495070:steps+=9;
ST(u8,1,(4294967292u+r5),211u,4804720u);
r0=LD(u32,4,(0u+r7),4804724u);
r0=LD(u32,4,(64u+r0),4804726u);
r1=(4294958288u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4804735u);r4=p;}
r2=(4294965204u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4804742u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4804747u,4804745u);r4=p;pc=t;goto out;}
L49508b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4804754u,4804749u);r4=p;pc=t;goto out;}
L495092:steps+=3;
r6=(4294965204u+r5);
ST(u32,4,(7785652u),r0,4804760u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4804770u,4804765u);r4=p;pc=t;goto out;}
L4950a2:steps+=3;
r1=(4294958288u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4804776u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4804784u,4804779u);r4=p;pc=t;goto out;}
L4950b0:steps+=3;
{u32 x=7345672u,p=r4-4;ST(u32,4,p,x,4804784u);r4=p;}
r1=(4294953752u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4804800u,4804795u);r4=p;pc=t;goto out;}
L4950c0:steps+=9;
r0=(4294953752u+r5);
ST(u8,1,(4294967292u+r5),212u,4804806u);
r2=LD(u32,4,(0u+r7),4804810u);
r2=LD(u32,4,(64u+r2),4804812u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4804815u);r4=p;}
r1=(4294965180u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4804822u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4804827u,4804825u);r4=p;pc=t;goto out;}
L4950db:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4804834u,4804829u);r4=p;pc=t;goto out;}
L4950e2:steps+=3;
r6=(4294965180u+r5);
ST(u32,4,(7786348u),r0,4804840u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4804850u,4804845u);r4=p;pc=t;goto out;}
L4950f2:steps+=3;
r1=(4294953752u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4804856u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4804864u,4804859u);r4=p;pc=t;goto out;}
L495100:steps+=3;
{u32 x=7345696u,p=r4-4;ST(u32,4,p,x,4804864u);r4=p;}
r1=(4294958232u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4804880u,4804875u);r4=p;pc=t;goto out;}
L495110:steps+=9;
ST(u8,1,(4294967292u+r5),213u,4804880u);
r0=LD(u32,4,(0u+r7),4804884u);
r0=LD(u32,4,(64u+r0),4804886u);
r1=(4294958232u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4804895u);r4=p;}
r2=(4294965156u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4804902u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4804907u,4804905u);r4=p;pc=t;goto out;}
L49512b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4804914u,4804909u);r4=p;pc=t;goto out;}
L495132:steps+=3;
r6=(4294965156u+r5);
ST(u32,4,(7787204u),r0,4804920u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4804930u,4804925u);r4=p;pc=t;goto out;}
L495142:steps+=3;
r1=(4294958232u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4804936u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4804944u,4804939u);r4=p;pc=t;goto out;}
L495150:steps+=3;
{u32 x=7345716u,p=r4-4;ST(u32,4,p,x,4804944u);r4=p;}
r1=(4294955656u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4804960u,4804955u);r4=p;pc=t;goto out;}
L495160:steps+=9;
r0=(4294955656u+r5);
ST(u8,1,(4294967292u+r5),214u,4804966u);
r2=LD(u32,4,(0u+r7),4804970u);
r2=LD(u32,4,(64u+r2),4804972u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4804975u);r4=p;}
r1=(4294965132u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4804982u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4804987u,4804985u);r4=p;pc=t;goto out;}
L49517b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4804994u,4804989u);r4=p;pc=t;goto out;}
L495182:steps+=3;
r6=(4294965132u+r5);
ST(u32,4,(7786372u),r0,4805000u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4805010u,4805005u);r4=p;pc=t;goto out;}
L495192:steps+=3;
r1=(4294955656u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4805016u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4805024u,4805019u);r4=p;pc=t;goto out;}
L4951a0:steps+=3;
{u32 x=7345740u,p=r4-4;ST(u32,4,p,x,4805024u);r4=p;}
r1=(4294958176u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4805040u,4805035u);r4=p;pc=t;goto out;}
L4951b0:steps+=9;
ST(u8,1,(4294967292u+r5),215u,4805040u);
r0=LD(u32,4,(0u+r7),4805044u);
r0=LD(u32,4,(64u+r0),4805046u);
r1=(4294958176u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4805055u);r4=p;}
r2=(4294965108u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4805062u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4805067u,4805065u);r4=p;pc=t;goto out;}
L4951cb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4805074u,4805069u);r4=p;pc=t;goto out;}
L4951d2:steps+=3;
r6=(4294965108u+r5);
ST(u32,4,(7785868u),r0,4805080u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4805090u,4805085u);r4=p;pc=t;goto out;}
L4951e2:steps+=3;
r1=(4294958176u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4805096u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4805104u,4805099u);r4=p;pc=t;goto out;}
L4951f0:steps+=3;
{u32 x=7345764u,p=r4-4;ST(u32,4,p,x,4805104u);r4=p;}
r1=(4294954368u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4805120u,4805115u);r4=p;pc=t;goto out;}
L495200:steps+=9;
r0=(4294954368u+r5);
ST(u8,1,(4294967292u+r5),216u,4805126u);
r2=LD(u32,4,(0u+r7),4805130u);
r2=LD(u32,4,(64u+r2),4805132u);
r1=(4294965084u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4805141u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4805142u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4805147u,4805145u);r4=p;pc=t;goto out;}
L49521b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4805154u,4805149u);r4=p;pc=t;goto out;}
L495222:steps+=3;
r6=(4294965084u+r5);
ST(u32,4,(7786168u),r0,4805160u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4805170u,4805165u);r4=p;pc=t;goto out;}
L495232:steps+=3;
r1=(4294954368u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4805176u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4805184u,4805179u);r4=p;pc=t;goto out;}
L495240:steps+=3;
{u32 x=7345784u,p=r4-4;ST(u32,4,p,x,4805184u);r4=p;}
r1=(4294958120u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4805200u,4805195u);r4=p;pc=t;goto out;}
L495250:steps+=9;
ST(u8,1,(4294967292u+r5),217u,4805200u);
r0=LD(u32,4,(0u+r7),4805204u);
r0=LD(u32,4,(64u+r0),4805206u);
r1=(4294958120u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4805215u);r4=p;}
r2=(4294965060u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4805222u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4805227u,4805225u);r4=p;pc=t;goto out;}
L49526b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4805234u,4805229u);r4=p;pc=t;goto out;}
L495272:steps+=3;
r6=(4294965060u+r5);
ST(u32,4,(7785800u),r0,4805240u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4805250u,4805245u);r4=p;pc=t;goto out;}
L495282:steps+=3;
r1=(4294958120u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4805256u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4805264u,4805259u);r4=p;pc=t;goto out;}
L495290:steps+=3;
{u32 x=7345812u,p=r4-4;ST(u32,4,p,x,4805264u);r4=p;}
r1=(4294955600u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4805280u,4805275u);r4=p;pc=t;goto out;}
L4952a0:steps+=9;
r0=(4294955600u+r5);
ST(u8,1,(4294967292u+r5),218u,4805286u);
r2=LD(u32,4,(0u+r7),4805290u);
r2=LD(u32,4,(64u+r2),4805292u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4805295u);r4=p;}
r1=(4294965036u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4805302u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4805307u,4805305u);r4=p;pc=t;goto out;}
L4952bb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4805314u,4805309u);r4=p;pc=t;goto out;}
L4952c2:steps+=3;
r6=(4294965036u+r5);
ST(u32,4,(7786184u),r0,4805320u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4805330u,4805325u);r4=p;pc=t;goto out;}
L4952d2:steps+=3;
r1=(4294955600u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4805336u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4805344u,4805339u);r4=p;pc=t;goto out;}
L4952e0:steps+=3;
{u32 x=7345832u,p=r4-4;ST(u32,4,p,x,4805344u);r4=p;}
r1=(4294958064u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4805360u,4805355u);r4=p;pc=t;goto out;}
L4952f0:steps+=9;
ST(u8,1,(4294967292u+r5),219u,4805360u);
r0=LD(u32,4,(0u+r7),4805364u);
r0=LD(u32,4,(64u+r0),4805366u);
r1=(4294958064u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4805375u);r4=p;}
r2=(4294965012u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4805382u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4805387u,4805385u);r4=p;pc=t;goto out;}
L49530b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4805394u,4805389u);r4=p;pc=t;goto out;}
L495312:steps+=3;
r6=(4294965012u+r5);
ST(u32,4,(7787244u),r0,4805400u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4805410u,4805405u);r4=p;pc=t;goto out;}
L495322:steps+=3;
r1=(4294958064u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4805416u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4805424u,4805419u);r4=p;pc=t;goto out;}
L495330:steps+=3;
{u32 x=7345856u,p=r4-4;ST(u32,4,p,x,4805424u);r4=p;}
r1=(4294953416u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4805440u,4805435u);r4=p;pc=t;goto out;}
L495340:steps+=8;
r0=(4294953416u+r5);
ST(u8,1,(4294967292u+r5),220u,4805446u);
r2=LD(u32,4,(0u+r7),4805450u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4805452u);r4=p;}
r1=(4294964988u+r5);
r2=LD(u32,4,(64u+r2),4805459u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4805462u);r4=p;}
r1=r7;
goto L495359;
L495345:steps+=8;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4805448u;if(X->exec(X->cpu,52,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4805448u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4805449u;if(X->exec(X->cpu,17,66943735123991ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4805449u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4805455u;if(X->exec(X->cpu,52,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4805455u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4805456u;if(X->exec(X->cpu,21,563796061978624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4805456u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(2337357906u+r3),4805458u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2337357906u+r3),z,4805458u);}
X->fpc=4805464u;X->fault=2;goto fault;
L495359:steps+=1;
{u32 t=r2,p=r4-4;ST(u32,4,p,4805467u,4805465u);r4=p;pc=t;goto out;}
L49535b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4805474u,4805469u);r4=p;pc=t;goto out;}
L495362:steps+=3;
r6=(4294964988u+r5);
ST(u32,4,(7785952u),r0,4805480u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4805490u,4805485u);r4=p;pc=t;goto out;}
L495372:steps+=3;
r1=(4294953416u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4805496u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4805504u,4805499u);r4=p;pc=t;goto out;}
L495380:steps+=3;
{u32 x=7345876u,p=r4-4;ST(u32,4,p,x,4805504u);r4=p;}
r1=(4294958008u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4805520u,4805515u);r4=p;pc=t;goto out;}
L495390:steps+=9;
ST(u8,1,(4294967292u+r5),221u,4805520u);
r0=LD(u32,4,(0u+r7),4805524u);
r0=LD(u32,4,(64u+r0),4805526u);
r1=(4294958008u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4805535u);r4=p;}
r2=(4294964964u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4805542u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4805547u,4805545u);r4=p;pc=t;goto out;}
L4953ab:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4805554u,4805549u);r4=p;pc=t;goto out;}
L4953b2:steps+=3;
r6=(4294964964u+r5);
ST(u32,4,(7787176u),r0,4805560u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4805570u,4805565u);r4=p;pc=t;goto out;}
L4953c2:steps+=3;
r1=(4294958008u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4805576u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4805584u,4805579u);r4=p;pc=t;goto out;}
L4953d0:steps+=3;
{u32 x=7345896u,p=r4-4;ST(u32,4,p,x,4805584u);r4=p;}
r1=(4294955544u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4805600u,4805595u);r4=p;pc=t;goto out;}
L4953e0:steps+=9;
r0=(4294955544u+r5);
ST(u8,1,(4294967292u+r5),222u,4805606u);
r2=LD(u32,4,(0u+r7),4805610u);
r2=LD(u32,4,(64u+r2),4805612u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4805615u);r4=p;}
r1=(4294964940u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4805622u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4805627u,4805625u);r4=p;pc=t;goto out;}
L4953fb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4805634u,4805629u);r4=p;pc=t;goto out;}
L495402:steps+=3;
r6=(4294964940u+r5);
ST(u32,4,(7787048u),r0,4805640u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4805650u,4805645u);r4=p;pc=t;goto out;}
L495412:steps+=3;
r1=(4294955544u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4805656u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4805664u,4805659u);r4=p;pc=t;goto out;}
L495420:steps+=3;
{u32 x=7345916u,p=r4-4;ST(u32,4,p,x,4805664u);r4=p;}
r1=(4294957952u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4805680u,4805675u);r4=p;pc=t;goto out;}
L495430:steps+=9;
ST(u8,1,(4294967292u+r5),223u,4805680u);
r0=LD(u32,4,(0u+r7),4805684u);
r0=LD(u32,4,(64u+r0),4805686u);
r1=(4294957952u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4805695u);r4=p;}
r2=(4294964916u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4805702u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4805707u,4805705u);r4=p;pc=t;goto out;}
L49544b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4805714u,4805709u);r4=p;pc=t;goto out;}
L495452:steps+=3;
r6=(4294964916u+r5);
ST(u32,4,(7785928u),r0,4805720u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4805730u,4805725u);r4=p;pc=t;goto out;}
L495462:steps+=3;
r1=(4294957952u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4805736u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4805744u,4805739u);r4=p;pc=t;goto out;}
L495470:steps+=3;
{u32 x=7345940u,p=r4-4;ST(u32,4,p,x,4805744u);r4=p;}
r1=(4294954312u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4805760u,4805755u);r4=p;pc=t;goto out;}
L495480:steps+=9;
ST(u8,1,(4294967292u+r5),224u,4805760u);
r2=LD(u32,4,(0u+r7),4805764u);
r2=LD(u32,4,(64u+r2),4805766u);
r0=(4294954312u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4805775u);r4=p;}
r1=(4294964892u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4805782u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4805787u,4805785u);r4=p;pc=t;goto out;}
L49549b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4805794u,4805789u);r4=p;pc=t;goto out;}
L4954a2:steps+=3;
r6=(4294964892u+r5);
ST(u32,4,(7786060u),r0,4805800u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4805810u,4805805u);r4=p;pc=t;goto out;}
L4954b2:steps+=3;
r1=(4294954312u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4805816u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4805824u,4805819u);r4=p;pc=t;goto out;}
L4954c0:steps+=3;
{u32 x=7345956u,p=r4-4;ST(u32,4,p,x,4805824u);r4=p;}
r1=(4294957896u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4805840u,4805835u);r4=p;pc=t;goto out;}
L4954d0:steps+=9;
ST(u8,1,(4294967292u+r5),225u,4805840u);
r0=LD(u32,4,(0u+r7),4805844u);
r0=LD(u32,4,(64u+r0),4805846u);
r1=(4294957896u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4805855u);r4=p;}
r2=(4294964868u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4805862u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4805867u,4805865u);r4=p;pc=t;goto out;}
L4954eb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4805874u,4805869u);r4=p;pc=t;goto out;}
L4954f2:steps+=3;
r6=(4294964868u+r5);
ST(u32,4,(7787296u),r0,4805880u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4805890u,4805885u);r4=p;pc=t;goto out;}
L495502:steps+=3;
r1=(4294957896u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4805896u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4805904u,4805899u);r4=p;pc=t;goto out;}
L495510:steps+=3;
{u32 x=7345984u,p=r4-4;ST(u32,4,p,x,4805904u);r4=p;}
r1=(4294955488u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4805920u,4805915u);r4=p;pc=t;goto out;}
L495520:steps+=9;
r0=(4294955488u+r5);
ST(u8,1,(4294967292u+r5),226u,4805926u);
r2=LD(u32,4,(0u+r7),4805930u);
r2=LD(u32,4,(64u+r2),4805932u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4805935u);r4=p;}
r1=(4294964844u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4805942u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4805947u,4805945u);r4=p;pc=t;goto out;}
L49553b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4805954u,4805949u);r4=p;pc=t;goto out;}
L495542:steps+=3;
r6=(4294964844u+r5);
ST(u32,4,(7787412u),r0,4805960u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4805970u,4805965u);r4=p;pc=t;goto out;}
L495552:steps+=3;
r1=(4294955488u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4805976u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4805984u,4805979u);r4=p;pc=t;goto out;}
L495560:steps+=3;
{u32 x=7346008u,p=r4-4;ST(u32,4,p,x,4805984u);r4=p;}
r1=(4294957840u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4806000u,4805995u);r4=p;pc=t;goto out;}
L495570:steps+=9;
ST(u8,1,(4294967292u+r5),227u,4806000u);
r0=LD(u32,4,(0u+r7),4806004u);
r0=LD(u32,4,(64u+r0),4806006u);
r1=(4294957840u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4806015u);r4=p;}
r2=(4294964820u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4806022u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4806027u,4806025u);r4=p;pc=t;goto out;}
L49558b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4806034u,4806029u);r4=p;pc=t;goto out;}
L495592:steps+=3;
r6=(4294964820u+r5);
ST(u32,4,(7787416u),r0,4806040u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4806050u,4806045u);r4=p;pc=t;goto out;}
L4955a2:steps+=3;
r1=(4294957840u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4806056u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4806064u,4806059u);r4=p;pc=t;goto out;}
L4955b0:steps+=3;
{u32 x=7346036u,p=r4-4;ST(u32,4,p,x,4806064u);r4=p;}
r1=(4294953696u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4806080u,4806075u);r4=p;pc=t;goto out;}
L4955c0:steps+=9;
r0=(4294953696u+r5);
ST(u8,1,(4294967292u+r5),228u,4806086u);
r2=LD(u32,4,(0u+r7),4806090u);
r2=LD(u32,4,(64u+r2),4806092u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4806095u);r4=p;}
r1=(4294964796u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4806102u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4806107u,4806105u);r4=p;pc=t;goto out;}
L4955db:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4806114u,4806109u);r4=p;pc=t;goto out;}
L4955e2:steps+=3;
r6=(4294964796u+r5);
ST(u32,4,(7787276u),r0,4806120u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4806130u,4806125u);r4=p;pc=t;goto out;}
L4955f2:steps+=3;
r1=(4294953696u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4806136u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4806144u,4806139u);r4=p;pc=t;goto out;}
L495600:steps+=3;
{u32 x=7346056u,p=r4-4;ST(u32,4,p,x,4806144u);r4=p;}
r1=(4294957784u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4806160u,4806155u);r4=p;pc=t;goto out;}
L495610:steps+=9;
ST(u8,1,(4294967292u+r5),229u,4806160u);
r0=LD(u32,4,(0u+r7),4806164u);
r0=LD(u32,4,(64u+r0),4806166u);
r1=(4294957784u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4806175u);r4=p;}
r2=(4294964772u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4806182u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4806187u,4806185u);r4=p;pc=t;goto out;}
L49562b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4806194u,4806189u);r4=p;pc=t;goto out;}
L495632:steps+=3;
r6=(4294964772u+r5);
ST(u32,4,(7786900u),r0,4806200u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4806210u,4806205u);r4=p;pc=t;goto out;}
L495642:steps+=3;
r1=(4294957784u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4806216u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4806224u,4806219u);r4=p;pc=t;goto out;}
L495650:steps+=3;
{u32 x=7346084u,p=r4-4;ST(u32,4,p,x,4806224u);r4=p;}
r1=(4294955432u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4806240u,4806235u);r4=p;pc=t;goto out;}
L495660:steps+=9;
r0=(4294955432u+r5);
ST(u8,1,(4294967292u+r5),230u,4806246u);
r2=LD(u32,4,(0u+r7),4806250u);
r2=LD(u32,4,(64u+r2),4806252u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4806255u);r4=p;}
r1=(4294964748u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4806262u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4806267u,4806265u);r4=p;pc=t;goto out;}
L49567b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4806274u,4806269u);r4=p;pc=t;goto out;}
L495682:steps+=3;
r6=(4294964748u+r5);
ST(u32,4,(7786776u),r0,4806280u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4806290u,4806285u);r4=p;pc=t;goto out;}
L495692:steps+=3;
r1=(4294955432u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4806296u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4806304u,4806299u);r4=p;pc=t;goto out;}
L4956a0:steps+=3;
{u32 x=7346116u,p=r4-4;ST(u32,4,p,x,4806304u);r4=p;}
r1=(4294957728u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4806320u,4806315u);r4=p;pc=t;goto out;}
L4956b0:steps+=9;
ST(u8,1,(4294967292u+r5),231u,4806320u);
r0=LD(u32,4,(0u+r7),4806324u);
r0=LD(u32,4,(64u+r0),4806326u);
r1=(4294957728u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4806335u);r4=p;}
r2=(4294964724u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4806342u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4806347u,4806345u);r4=p;pc=t;goto out;}
L4956cb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4806354u,4806349u);r4=p;pc=t;goto out;}
L4956d2:steps+=3;
r6=(4294964724u+r5);
ST(u32,4,(7786552u),r0,4806360u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4806370u,4806365u);r4=p;pc=t;goto out;}
L4956e2:steps+=3;
r1=(4294957728u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4806376u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4806384u,4806379u);r4=p;pc=t;goto out;}
L4956f0:steps+=3;
{u32 x=7346144u,p=r4-4;ST(u32,4,p,x,4806384u);r4=p;}
r1=(4294954256u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4806400u,4806395u);r4=p;pc=t;goto out;}
L495700:steps+=9;
r0=(4294954256u+r5);
ST(u8,1,(4294967292u+r5),232u,4806406u);
r2=LD(u32,4,(0u+r7),4806410u);
r2=LD(u32,4,(64u+r2),4806412u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4806415u);r4=p;}
r1=(4294964700u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4806422u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4806427u,4806425u);r4=p;pc=t;goto out;}
L49571b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4806434u,4806429u);r4=p;pc=t;goto out;}
L495722:steps+=3;
r6=(4294964700u+r5);
ST(u32,4,(7786208u),r0,4806440u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4806450u,4806445u);r4=p;pc=t;goto out;}
L495732:steps+=3;
r1=(4294954256u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4806456u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4806464u,4806459u);r4=p;pc=t;goto out;}
L495740:steps+=3;
{u32 x=7346168u,p=r4-4;ST(u32,4,p,x,4806464u);r4=p;}
r1=(4294957672u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4806480u,4806475u);r4=p;pc=t;goto out;}
L495750:steps+=9;
ST(u8,1,(4294967292u+r5),233u,4806480u);
r0=LD(u32,4,(0u+r7),4806484u);
r0=LD(u32,4,(64u+r0),4806486u);
r1=(4294957672u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4806495u);r4=p;}
r2=(4294964676u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4806502u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4806507u,4806505u);r4=p;pc=t;goto out;}
L49576b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4806514u,4806509u);r4=p;pc=t;goto out;}
L495772:steps+=3;
r6=(4294964676u+r5);
ST(u32,4,(7786868u),r0,4806520u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4806530u,4806525u);r4=p;pc=t;goto out;}
L495782:steps+=3;
r1=(4294957672u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4806536u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4806544u,4806539u);r4=p;pc=t;goto out;}
L495790:steps+=3;
{u32 x=7346200u,p=r4-4;ST(u32,4,p,x,4806544u);r4=p;}
r1=(4294955376u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4806560u,4806555u);r4=p;pc=t;goto out;}
L4957a0:steps+=9;
r0=(4294955376u+r5);
ST(u8,1,(4294967292u+r5),234u,4806566u);
r2=LD(u32,4,(0u+r7),4806570u);
r2=LD(u32,4,(64u+r2),4806572u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4806575u);r4=p;}
r1=(4294964652u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4806582u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4806587u,4806585u);r4=p;pc=t;goto out;}
L4957bb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4806594u,4806589u);r4=p;pc=t;goto out;}
L4957c2:steps+=3;
r6=(4294964652u+r5);
ST(u32,4,(7785740u),r0,4806600u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4806610u,4806605u);r4=p;pc=t;goto out;}
L4957d2:steps+=3;
r1=(4294955376u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4806616u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4806624u,4806619u);r4=p;pc=t;goto out;}
L4957e0:steps+=3;
{u32 x=7346236u,p=r4-4;ST(u32,4,p,x,4806624u);r4=p;}
r1=(4294957616u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4806640u,4806635u);r4=p;pc=t;goto out;}
L4957f0:steps+=9;
ST(u8,1,(4294967292u+r5),235u,4806640u);
r0=LD(u32,4,(0u+r7),4806644u);
r0=LD(u32,4,(64u+r0),4806646u);
r1=(4294957616u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4806655u);r4=p;}
r2=(4294964628u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4806662u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4806667u,4806665u);r4=p;pc=t;goto out;}
L49580b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4806674u,4806669u);r4=p;pc=t;goto out;}
L495812:steps+=3;
r6=(4294964628u+r5);
ST(u32,4,(7785672u),r0,4806680u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4806690u,4806685u);r4=p;pc=t;goto out;}
L495822:steps+=3;
r1=(4294957616u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4806696u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4806704u,4806699u);r4=p;pc=t;goto out;}
L495830:steps+=3;
{u32 x=7346252u,p=r4-4;ST(u32,4,p,x,4806704u);r4=p;}
r1=(4294962124u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4806720u,4806715u);r4=p;pc=t;goto out;}
L495840:steps+=9;
r0=(4294962124u+r5);
ST(u8,1,(4294967292u+r5),236u,4806726u);
r2=LD(u32,4,(0u+r7),4806730u);
r2=LD(u32,4,(64u+r2),4806732u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4806735u);r4=p;}
r1=(4294964604u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4806742u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4806747u,4806745u);r4=p;pc=t;goto out;}
L49585b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4806754u,4806749u);r4=p;pc=t;goto out;}
L495862:steps+=3;
r6=(4294964604u+r5);
ST(u32,4,(7786596u),r0,4806760u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4806770u,4806765u);r4=p;pc=t;goto out;}
L495872:steps+=3;
r1=(4294962124u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4806776u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4806784u,4806779u);r4=p;pc=t;goto out;}
L495880:steps+=3;
{u32 x=7346280u,p=r4-4;ST(u32,4,p,x,4806784u);r4=p;}
r1=(4294962068u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4806800u,4806795u);r4=p;pc=t;goto out;}
L495890:steps+=9;
ST(u8,1,(4294967292u+r5),237u,4806800u);
r0=LD(u32,4,(0u+r7),4806804u);
r0=LD(u32,4,(64u+r0),4806806u);
r1=(4294962068u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4806815u);r4=p;}
r2=(4294964580u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4806822u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4806827u,4806825u);r4=p;pc=t;goto out;}
L4958ab:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4806834u,4806829u);r4=p;pc=t;goto out;}
L4958b2:steps+=3;
r6=(4294964580u+r5);
ST(u32,4,(7786632u),r0,4806840u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4806850u,4806845u);r4=p;pc=t;goto out;}
L4958c2:steps+=3;
r1=(4294962068u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4806856u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4806864u,4806859u);r4=p;pc=t;goto out;}
L4958d0:steps+=3;
{u32 x=7346296u,p=r4-4;ST(u32,4,p,x,4806864u);r4=p;}
r1=(4294962012u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4806880u,4806875u);r4=p;pc=t;goto out;}
L4958e0:steps+=9;
r0=(4294962012u+r5);
ST(u8,1,(4294967292u+r5),238u,4806886u);
r2=LD(u32,4,(0u+r7),4806890u);
r2=LD(u32,4,(64u+r2),4806892u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4806895u);r4=p;}
r1=(4294964556u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4806902u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4806907u,4806905u);r4=p;pc=t;goto out;}
L4958fb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4806914u,4806909u);r4=p;pc=t;goto out;}
L495902:steps+=3;
r6=(4294964556u+r5);
ST(u32,4,(7786772u),r0,4806920u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4806930u,4806925u);r4=p;pc=t;goto out;}
L495912:steps+=3;
r1=(4294962012u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4806936u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4806944u,4806939u);r4=p;pc=t;goto out;}
L495920:steps+=3;
{u32 x=7346312u,p=r4-4;ST(u32,4,p,x,4806944u);r4=p;}
r1=(4294961956u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4806960u,4806955u);r4=p;pc=t;goto out;}
L495930:steps+=9;
ST(u8,1,(4294967292u+r5),239u,4806960u);
r0=LD(u32,4,(0u+r7),4806964u);
r0=LD(u32,4,(64u+r0),4806966u);
r1=(4294961956u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4806975u);r4=p;}
r2=(4294964532u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4806982u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4806987u,4806985u);r4=p;pc=t;goto out;}
L49594b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4806994u,4806989u);r4=p;pc=t;goto out;}
L495952:steps+=3;
r6=(4294964532u+r5);
ST(u32,4,(7787612u),r0,4807000u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4807010u,4807005u);r4=p;pc=t;goto out;}
L495962:steps+=3;
r1=(4294961956u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4807016u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4807024u,4807019u);r4=p;pc=t;goto out;}
L495970:steps+=3;
{u32 x=7346328u,p=r4-4;ST(u32,4,p,x,4807024u);r4=p;}
r1=(4294961900u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4807040u,4807035u);r4=p;pc=t;goto out;}
L495980:steps+=9;
r0=(4294961900u+r5);
ST(u8,1,(4294967292u+r5),240u,4807046u);
r2=LD(u32,4,(0u+r7),4807050u);
r2=LD(u32,4,(64u+r2),4807052u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4807055u);r4=p;}
r1=(4294964508u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4807062u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4807067u,4807065u);r4=p;pc=t;goto out;}
L49599b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4807074u,4807069u);r4=p;pc=t;goto out;}
L4959a2:steps+=3;
r6=(4294964508u+r5);
ST(u32,4,(7786180u),r0,4807080u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4807090u,4807085u);r4=p;pc=t;goto out;}
L4959b2:steps+=3;
r1=(4294961900u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4807096u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4807104u,4807099u);r4=p;pc=t;goto out;}
L4959c0:steps+=3;
{u32 x=7346348u,p=r4-4;ST(u32,4,p,x,4807104u);r4=p;}
r1=(4294961844u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4807120u,4807115u);r4=p;pc=t;goto out;}
L4959d0:steps+=9;
ST(u8,1,(4294967292u+r5),241u,4807120u);
r0=LD(u32,4,(0u+r7),4807124u);
r0=LD(u32,4,(64u+r0),4807126u);
r1=(4294961844u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4807135u);r4=p;}
r2=(4294964484u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4807142u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4807147u,4807145u);r4=p;pc=t;goto out;}
L4959eb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4807154u,4807149u);r4=p;pc=t;goto out;}
L4959f2:steps+=3;
r6=(4294964484u+r5);
ST(u32,4,(7786748u),r0,4807160u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4807170u,4807165u);r4=p;pc=t;goto out;}
L495a02:steps+=3;
r1=(4294961844u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4807176u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4807184u,4807179u);r4=p;pc=t;goto out;}
L495a10:steps+=3;
{u32 x=7346380u,p=r4-4;ST(u32,4,p,x,4807184u);r4=p;}
r1=(4294961788u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4807200u,4807195u);r4=p;pc=t;goto out;}
L495a20:steps+=9;
r0=(4294961788u+r5);
ST(u8,1,(4294967292u+r5),242u,4807206u);
r2=LD(u32,4,(0u+r7),4807210u);
r2=LD(u32,4,(64u+r2),4807212u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4807215u);r4=p;}
r1=(4294964460u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4807222u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4807227u,4807225u);r4=p;pc=t;goto out;}
L495a3b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4807234u,4807229u);r4=p;pc=t;goto out;}
L495a42:steps+=3;
r6=(4294964460u+r5);
ST(u32,4,(7786204u),r0,4807240u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4807250u,4807245u);r4=p;pc=t;goto out;}
L495a52:steps+=3;
r1=(4294961788u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4807256u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4807264u,4807259u);r4=p;pc=t;goto out;}
L495a60:steps+=3;
{u32 x=7346412u,p=r4-4;ST(u32,4,p,x,4807264u);r4=p;}
r1=(4294961732u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4807280u,4807275u);r4=p;pc=t;goto out;}
L495a70:steps+=9;
r1=(4294961732u+r5);
ST(u8,1,(4294967292u+r5),243u,4807286u);
r0=LD(u32,4,(0u+r7),4807290u);
r0=LD(u32,4,(64u+r0),4807292u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4807295u);r4=p;}
r2=(4294964436u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4807302u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4807307u,4807305u);r4=p;pc=t;goto out;}
L495a8b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4807314u,4807309u);r4=p;pc=t;goto out;}
L495a92:steps+=3;
r6=(4294964436u+r5);
ST(u32,4,(7785860u),r0,4807320u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4807330u,4807325u);r4=p;pc=t;goto out;}
L495aa2:steps+=3;
r1=(4294961732u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4807336u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4807344u,4807339u);r4=p;pc=t;goto out;}
L495ab0:steps+=3;
{u32 x=7346448u,p=r4-4;ST(u32,4,p,x,4807344u);r4=p;}
r1=(4294961676u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4807360u,4807355u);r4=p;pc=t;goto out;}
L495ac0:steps+=9;
r0=(4294961676u+r5);
ST(u8,1,(4294967292u+r5),244u,4807366u);
r2=LD(u32,4,(0u+r7),4807370u);
r2=LD(u32,4,(64u+r2),4807372u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4807375u);r4=p;}
r1=(4294964412u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4807382u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4807387u,4807385u);r4=p;pc=t;goto out;}
L495adb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4807394u,4807389u);r4=p;pc=t;goto out;}
L495ae2:steps+=3;
r6=(4294964412u+r5);
ST(u32,4,(7786360u),r0,4807400u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4807410u,4807405u);r4=p;pc=t;goto out;}
L495af2:steps+=3;
r1=(4294961676u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4807416u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4807424u,4807419u);r4=p;pc=t;goto out;}
L495b00:steps+=3;
{u32 x=7346476u,p=r4-4;ST(u32,4,p,x,4807424u);r4=p;}
r1=(4294961620u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4807440u,4807435u);r4=p;pc=t;goto out;}
L495b10:steps+=9;
ST(u8,1,(4294967292u+r5),245u,4807440u);
r0=LD(u32,4,(0u+r7),4807444u);
r0=LD(u32,4,(64u+r0),4807446u);
r1=(4294961620u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4807455u);r4=p;}
r2=(4294964388u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4807462u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4807467u,4807465u);r4=p;pc=t;goto out;}
L495b2b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4807474u,4807469u);r4=p;pc=t;goto out;}
L495b32:steps+=3;
r6=(4294964388u+r5);
ST(u32,4,(7785904u),r0,4807480u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4807490u,4807485u);r4=p;pc=t;goto out;}
L495b42:steps+=3;
r1=(4294961620u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4807496u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4807504u,4807499u);r4=p;pc=t;goto out;}
L495b50:steps+=3;
{u32 x=7346508u,p=r4-4;ST(u32,4,p,x,4807504u);r4=p;}
r1=(4294961564u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4807520u,4807515u);r4=p;pc=t;goto out;}
L495b60:steps+=9;
r0=(4294961564u+r5);
ST(u8,1,(4294967292u+r5),246u,4807526u);
r2=LD(u32,4,(0u+r7),4807530u);
r2=LD(u32,4,(64u+r2),4807532u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4807535u);r4=p;}
r1=(4294964364u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4807542u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4807547u,4807545u);r4=p;pc=t;goto out;}
L495b7b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4807554u,4807549u);r4=p;pc=t;goto out;}
L495b82:steps+=3;
r6=(4294964364u+r5);
ST(u32,4,(7787100u),r0,4807560u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4807570u,4807565u);r4=p;pc=t;goto out;}
L495b92:steps+=3;
r1=(4294961564u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4807576u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4807584u,4807579u);r4=p;pc=t;goto out;}
L495ba0:steps+=3;
{u32 x=7346536u,p=r4-4;ST(u32,4,p,x,4807584u);r4=p;}
r1=(4294961508u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4807600u,4807595u);r4=p;pc=t;goto out;}
L495bb0:steps+=9;
r1=(4294961508u+r5);
ST(u8,1,(4294967292u+r5),247u,4807606u);
r0=LD(u32,4,(0u+r7),4807610u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4807612u);r4=p;}
r2=(4294964340u+r5);
r0=LD(u32,4,(64u+r0),4807619u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4807622u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4807627u,4807625u);r4=p;pc=t;goto out;}
L495bcb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4807634u,4807629u);r4=p;pc=t;goto out;}
L495bd2:steps+=3;
r6=(4294964340u+r5);
ST(u32,4,(7787448u),r0,4807640u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4807650u,4807645u);r4=p;pc=t;goto out;}
L495be2:steps+=3;
r1=(4294961508u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4807656u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4807664u,4807659u);r4=p;pc=t;goto out;}
L495bf0:steps+=3;
{u32 x=7346572u,p=r4-4;ST(u32,4,p,x,4807664u);r4=p;}
r1=(4294961452u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4807680u,4807675u);r4=p;pc=t;goto out;}
L495c00:steps+=9;
r0=(4294961452u+r5);
ST(u8,1,(4294967292u+r5),248u,4807686u);
r2=LD(u32,4,(0u+r7),4807690u);
r2=LD(u32,4,(64u+r2),4807692u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4807695u);r4=p;}
r1=(4294964316u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4807702u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4807707u,4807705u);r4=p;pc=t;goto out;}
L495c1b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4807714u,4807709u);r4=p;pc=t;goto out;}
L495c22:steps+=3;
r6=(4294964316u+r5);
ST(u32,4,(7785760u),r0,4807720u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4807730u,4807725u);r4=p;pc=t;goto out;}
L495c32:steps+=3;
r1=(4294961452u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4807736u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4807744u,4807739u);r4=p;pc=t;goto out;}
L495c40:steps+=3;
{u32 x=7346600u,p=r4-4;ST(u32,4,p,x,4807744u);r4=p;}
r1=(4294961396u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4807760u,4807755u);r4=p;pc=t;goto out;}
L495c50:steps+=9;
ST(u8,1,(4294967292u+r5),249u,4807760u);
r0=LD(u32,4,(0u+r7),4807764u);
r0=LD(u32,4,(64u+r0),4807766u);
r1=(4294961396u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4807775u);r4=p;}
r2=(4294964292u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4807782u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4807787u,4807785u);r4=p;pc=t;goto out;}
L495c6b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4807794u,4807789u);r4=p;pc=t;goto out;}
L495c72:steps+=3;
r6=(4294964292u+r5);
ST(u32,4,(7787388u),r0,4807800u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4807810u,4807805u);r4=p;pc=t;goto out;}
L495c82:steps+=3;
r1=(4294961396u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4807816u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4807824u,4807819u);r4=p;pc=t;goto out;}
L495c90:steps+=3;
{u32 x=7346636u,p=r4-4;ST(u32,4,p,x,4807824u);r4=p;}
r1=(4294961340u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4807840u,4807835u);r4=p;pc=t;goto out;}
L495ca0:steps+=9;
r0=(4294961340u+r5);
ST(u8,1,(4294967292u+r5),250u,4807846u);
r2=LD(u32,4,(0u+r7),4807850u);
r2=LD(u32,4,(64u+r2),4807852u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4807855u);r4=p;}
r1=(4294964268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4807862u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4807867u,4807865u);r4=p;pc=t;goto out;}
L495cbb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4807874u,4807869u);r4=p;pc=t;goto out;}
L495cc2:steps+=3;
r6=(4294964268u+r5);
ST(u32,4,(7787236u),r0,4807880u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4807890u,4807885u);r4=p;pc=t;goto out;}
L495cd2:steps+=3;
r1=(4294961340u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4807896u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4807904u,4807899u);r4=p;pc=t;goto out;}
L495ce0:steps+=3;
{u32 x=7346656u,p=r4-4;ST(u32,4,p,x,4807904u);r4=p;}
r1=(4294961284u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4807920u,4807915u);r4=p;pc=t;goto out;}
L495cf0:steps+=9;
ST(u8,1,(4294967292u+r5),251u,4807920u);
r0=LD(u32,4,(0u+r7),4807924u);
r0=LD(u32,4,(64u+r0),4807926u);
r1=(4294961284u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4807935u);r4=p;}
r2=(4294964244u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4807942u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4807947u,4807945u);r4=p;pc=t;goto out;}
L495d0b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4807954u,4807949u);r4=p;pc=t;goto out;}
L495d12:steps+=3;
r6=(4294964244u+r5);
ST(u32,4,(7786000u),r0,4807960u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4807970u,4807965u);r4=p;pc=t;goto out;}
L495d22:steps+=3;
r1=(4294961284u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4807976u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4807984u,4807979u);r4=p;pc=t;goto out;}
L495d30:steps+=3;
{u32 x=7346688u,p=r4-4;ST(u32,4,p,x,4807984u);r4=p;}
r1=(4294961228u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4808000u,4807995u);r4=p;pc=t;goto out;}
L495d40:steps+=9;
r0=(4294961228u+r5);
ST(u8,1,(4294967292u+r5),252u,4808006u);
r2=LD(u32,4,(0u+r7),4808010u);
r2=LD(u32,4,(64u+r2),4808012u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4808015u);r4=p;}
r1=(4294964220u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4808022u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4808027u,4808025u);r4=p;pc=t;goto out;}
L495d5b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4808034u,4808029u);r4=p;pc=t;goto out;}
L495d62:steps+=3;
r6=(4294964220u+r5);
ST(u32,4,(7785548u),r0,4808040u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4808050u,4808045u);r4=p;pc=t;goto out;}
L495d72:steps+=3;
r1=(4294961228u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4808056u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4808064u,4808059u);r4=p;pc=t;goto out;}
L495d80:steps+=3;
{u32 x=7346712u,p=r4-4;ST(u32,4,p,x,4808064u);r4=p;}
r1=(4294961172u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4808080u,4808075u);r4=p;pc=t;goto out;}
L495d90:steps+=9;
ST(u8,1,(4294967292u+r5),253u,4808080u);
r0=LD(u32,4,(0u+r7),4808084u);
r0=LD(u32,4,(64u+r0),4808086u);
r1=(4294961172u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4808095u);r4=p;}
r2=(4294964196u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4808102u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4808107u,4808105u);r4=p;pc=t;goto out;}
L495dab:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4808114u,4808109u);r4=p;pc=t;goto out;}
L495db2:steps+=3;
r6=(4294964196u+r5);
ST(u32,4,(7785864u),r0,4808120u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4808130u,4808125u);r4=p;pc=t;goto out;}
L495dc2:steps+=3;
r1=(4294961172u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4808136u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4808144u,4808139u);r4=p;pc=t;goto out;}
L495dd0:steps+=3;
{u32 x=7346736u,p=r4-4;ST(u32,4,p,x,4808144u);r4=p;}
r1=(4294961116u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4808160u,4808155u);r4=p;pc=t;goto out;}
L495de0:steps+=9;
r0=(4294961116u+r5);
ST(u8,1,(4294967292u+r5),254u,4808166u);
r2=LD(u32,4,(0u+r7),4808170u);
r2=LD(u32,4,(64u+r2),4808172u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4808175u);r4=p;}
r1=(4294964172u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4808182u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4808187u,4808185u);r4=p;pc=t;goto out;}
L495dfb:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4808194u,4808189u);r4=p;pc=t;goto out;}
L495e02:steps+=3;
r6=(4294964172u+r5);
ST(u32,4,(7786880u),r0,4808200u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4808210u,4808205u);r4=p;pc=t;goto out;}
L495e12:steps+=3;
r1=(4294961116u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4808216u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4808224u,4808219u);r4=p;pc=t;goto out;}
L495e20:steps+=3;
{u32 x=7346760u,p=r4-4;ST(u32,4,p,x,4808224u);r4=p;}
r1=(4294961060u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4808240u,4808235u);r4=p;pc=t;goto out;}
L495e30:steps+=9;
ST(u8,1,(4294967292u+r5),255u,4808240u);
r0=LD(u32,4,(0u+r7),4808244u);
r0=LD(u32,4,(64u+r0),4808246u);
r1=(4294961060u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4808255u);r4=p;}
r2=(4294964148u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4808262u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4808267u,4808265u);r4=p;pc=t;goto out;}
L495e4b:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4808274u,4808269u);r4=p;pc=t;goto out;}
L495e52:steps+=3;
r6=(4294964148u+r5);
ST(u32,4,(7786200u),r0,4808280u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4808290u,4808285u);r4=p;pc=t;goto out;}
L495e62:steps+=3;
r1=(4294961060u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4808296u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4808304u,4808299u);r4=p;pc=t;goto out;}
L495e70:steps+=3;
{u32 x=7346784u,p=r4-4;ST(u32,4,p,x,4808304u);r4=p;}
r1=(4294961004u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4808320u,4808315u);r4=p;pc=t;goto out;}
L495e80:steps+=9;
r0=(4294961004u+r5);
ST(u32,4,(4294967292u+r5),256u,4808326u);
r2=LD(u32,4,(0u+r7),4808333u);
r2=LD(u32,4,(64u+r2),4808335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4808338u);r4=p;}
r1=(4294964124u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4808345u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4808350u,4808348u);r4=p;pc=t;goto out;}
L495e9e:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4808357u,4808352u);r4=p;pc=t;goto out;}
L495ea5:steps+=3;
r6=(4294964124u+r5);
ST(u32,4,(7787340u),r0,4808363u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4808373u,4808368u);r4=p;pc=t;goto out;}
L495eb5:steps+=3;
r1=(4294961004u+r5);
ST(u32,4,(4294967292u+r5),r3,4808379u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4808387u,4808382u);r4=p;pc=t;goto out;}
L495ec3:steps+=3;
{u32 x=7346808u,p=r4-4;ST(u32,4,p,x,4808387u);r4=p;}
r1=(4294960948u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4808403u,4808398u);r4=p;pc=t;goto out;}
L495ed3:steps+=9;
ST(u32,4,(4294967292u+r5),257u,4808403u);
r0=LD(u32,4,(0u+r7),4808410u);
r0=LD(u32,4,(64u+r0),4808412u);
r1=(4294960948u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4808421u);r4=p;}
r2=(4294964100u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4808428u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4808433u,4808431u);r4=p;pc=t;goto out;}
L495ef1:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4808440u,4808435u);r4=p;pc=t;goto out;}
L495ef8:steps+=3;
r6=(4294964100u+r5);
ST(u32,4,(7785984u),r0,4808446u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4808456u,4808451u);r4=p;pc=t;goto out;}
L495f08:steps+=3;
r1=(4294960948u+r5);
ST(u32,4,(4294967292u+r5),r3,4808462u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4808470u,4808465u);r4=p;pc=t;goto out;}
L495f16:steps+=3;
{u32 x=7346832u,p=r4-4;ST(u32,4,p,x,4808470u);r4=p;}
r1=(4294960892u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4808486u,4808481u);r4=p;pc=t;goto out;}
L495f26:steps+=9;
r0=(4294960892u+r5);
ST(u32,4,(4294967292u+r5),258u,4808492u);
r2=LD(u32,4,(0u+r7),4808499u);
r2=LD(u32,4,(64u+r2),4808501u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4808504u);r4=p;}
r1=(4294964076u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4808511u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4808516u,4808514u);r4=p;pc=t;goto out;}
L495f44:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4808523u,4808518u);r4=p;pc=t;goto out;}
L495f4b:steps+=3;
r6=(4294964076u+r5);
ST(u32,4,(7785836u),r0,4808529u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4808539u,4808534u);r4=p;pc=t;goto out;}
L495f5b:steps+=3;
r1=(4294960892u+r5);
ST(u32,4,(4294967292u+r5),r3,4808545u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4808553u,4808548u);r4=p;pc=t;goto out;}
L495f69:steps+=3;
{u32 x=7346848u,p=r4-4;ST(u32,4,p,x,4808553u);r4=p;}
r1=(4294960836u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4808569u,4808564u);r4=p;pc=t;goto out;}
L495f79:steps+=9;
ST(u32,4,(4294967292u+r5),259u,4808569u);
r0=LD(u32,4,(0u+r7),4808576u);
r0=LD(u32,4,(64u+r0),4808578u);
r1=(4294960836u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4808587u);r4=p;}
r2=(4294964052u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4808594u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4808599u,4808597u);r4=p;pc=t;goto out;}
L495f97:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4808606u,4808601u);r4=p;pc=t;goto out;}
L495f9e:steps+=3;
r6=(4294964052u+r5);
ST(u32,4,(7785480u),r0,4808612u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4808622u,4808617u);r4=p;pc=t;goto out;}
L495fae:steps+=3;
r1=(4294960836u+r5);
ST(u32,4,(4294967292u+r5),r3,4808628u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4808636u,4808631u);r4=p;pc=t;goto out;}
L495fbc:steps+=3;
{u32 x=7346864u,p=r4-4;ST(u32,4,p,x,4808636u);r4=p;}
r1=(4294960780u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4808652u,4808647u);r4=p;pc=t;goto out;}
L495fcc:steps+=9;
r0=(4294960780u+r5);
ST(u32,4,(4294967292u+r5),260u,4808658u);
r2=LD(u32,4,(0u+r7),4808665u);
r2=LD(u32,4,(64u+r2),4808667u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4808670u);r4=p;}
r1=(4294964028u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4808677u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4808682u,4808680u);r4=p;pc=t;goto out;}
L495fea:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4808689u,4808684u);r4=p;pc=t;goto out;}
L495ff1:steps+=3;
r6=(4294964028u+r5);
ST(u32,4,(7787220u),r0,4808695u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4808705u,4808700u);r4=p;pc=t;goto out;}
L496001:steps+=3;
r1=(4294960780u+r5);
ST(u32,4,(4294967292u+r5),r3,4808711u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4808719u,4808714u);r4=p;pc=t;goto out;}
L49600f:steps+=3;
{u32 x=7346884u,p=r4-4;ST(u32,4,p,x,4808719u);r4=p;}
r1=(4294960724u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4808735u,4808730u);r4=p;pc=t;goto out;}
L49601f:steps+=9;
ST(u32,4,(4294967292u+r5),261u,4808735u);
r0=LD(u32,4,(0u+r7),4808742u);
r0=LD(u32,4,(64u+r0),4808744u);
r1=(4294960724u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4808753u);r4=p;}
r2=(4294964004u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4808760u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4808765u,4808763u);r4=p;pc=t;goto out;}
L49603d:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4808772u,4808767u);r4=p;pc=t;goto out;}
L496044:steps+=3;
r6=(4294964004u+r5);
ST(u32,4,(7786192u),r0,4808778u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4808788u,4808783u);r4=p;pc=t;goto out;}
L496054:steps+=3;
r1=(4294960724u+r5);
ST(u32,4,(4294967292u+r5),r3,4808794u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4808802u,4808797u);r4=p;pc=t;goto out;}
L496062:steps+=3;
{u32 x=7346904u,p=r4-4;ST(u32,4,p,x,4808802u);r4=p;}
r1=(4294960668u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4808818u,4808813u);r4=p;pc=t;goto out;}
L496072:steps+=9;
r0=(4294960668u+r5);
ST(u32,4,(4294967292u+r5),262u,4808824u);
r2=LD(u32,4,(0u+r7),4808831u);
r2=LD(u32,4,(64u+r2),4808833u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4808836u);r4=p;}
r1=(4294963980u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4808843u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4808848u,4808846u);r4=p;pc=t;goto out;}
L496090:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4808855u,4808850u);r4=p;pc=t;goto out;}
L496097:steps+=3;
r6=(4294963980u+r5);
ST(u32,4,(7785600u),r0,4808861u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4808871u,4808866u);r4=p;pc=t;goto out;}
L4960a7:steps+=3;
r1=(4294960668u+r5);
ST(u32,4,(4294967292u+r5),r3,4808877u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4808885u,4808880u);r4=p;pc=t;goto out;}
L4960b5:steps+=3;
{u32 x=7346932u,p=r4-4;ST(u32,4,p,x,4808885u);r4=p;}
r1=(4294960612u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4808901u,4808896u);r4=p;pc=t;goto out;}
L4960c5:steps+=9;
ST(u32,4,(4294967292u+r5),263u,4808901u);
r0=LD(u32,4,(0u+r7),4808908u);
r0=LD(u32,4,(64u+r0),4808910u);
r1=(4294960612u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4808919u);r4=p;}
r2=(4294963956u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4808926u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4808931u,4808929u);r4=p;pc=t;goto out;}
L4960e3:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4808938u,4808933u);r4=p;pc=t;goto out;}
L4960ea:steps+=3;
r6=(4294963956u+r5);
ST(u32,4,(7786444u),r0,4808944u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4808954u,4808949u);r4=p;pc=t;goto out;}
L4960fa:steps+=3;
r1=(4294960612u+r5);
ST(u32,4,(4294967292u+r5),r3,4808960u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4808968u,4808963u);r4=p;pc=t;goto out;}
L496108:steps+=3;
{u32 x=7346952u,p=r4-4;ST(u32,4,p,x,4808968u);r4=p;}
r1=(4294960556u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4808984u,4808979u);r4=p;pc=t;goto out;}
L496118:steps+=9;
r0=(4294960556u+r5);
ST(u32,4,(4294967292u+r5),264u,4808990u);
r2=LD(u32,4,(0u+r7),4808997u);
r2=LD(u32,4,(64u+r2),4808999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4809002u);r4=p;}
r1=(4294963932u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4809009u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4809014u,4809012u);r4=p;pc=t;goto out;}
L496136:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4809021u,4809016u);r4=p;pc=t;goto out;}
L49613d:steps+=3;
r6=(4294963932u+r5);
ST(u32,4,(7786996u),r0,4809027u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4809037u,4809032u);r4=p;pc=t;goto out;}
L49614d:steps+=3;
r1=(4294960556u+r5);
ST(u32,4,(4294967292u+r5),r3,4809043u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4809051u,4809046u);r4=p;pc=t;goto out;}
L49615b:steps+=3;
{u32 x=7346972u,p=r4-4;ST(u32,4,p,x,4809051u);r4=p;}
r1=(4294960500u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4809067u,4809062u);r4=p;pc=t;goto out;}
L49616b:steps+=7;
ST(u32,4,(4294967292u+r5),265u,4809067u);
r0=LD(u32,4,(0u+r7),4809074u);
r2=LD(u32,4,(68u+r0),4809076u);
r1=(4294960500u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4809085u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4809090u,4809088u);r4=p;pc=t;goto out;}
L496182:steps+=4;
r1=(4294960500u+r5);
ST(u32,4,(7786112u),r0,4809096u);
ST(u32,4,(4294967292u+r5),r3,4809101u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4809109u,4809104u);r4=p;pc=t;goto out;}
L496195:steps+=3;
{u32 x=7346980u,p=r4-4;ST(u32,4,p,x,4809109u);r4=p;}
r1=(4294960444u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4809125u,4809120u);r4=p;pc=t;goto out;}
L4961a5:steps+=7;
ST(u32,4,(4294967292u+r5),266u,4809125u);
r0=LD(u32,4,(0u+r7),4809132u);
r2=LD(u32,4,(68u+r0),4809134u);
r1=(4294960444u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4809143u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4809148u,4809146u);r4=p;pc=t;goto out;}
L4961bc:steps+=4;
r1=(4294960444u+r5);
ST(u32,4,(7786340u),r0,4809154u);
ST(u32,4,(4294967292u+r5),r3,4809159u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4809167u,4809162u);r4=p;pc=t;goto out;}
L4961cf:steps+=3;
{u32 x=7346988u,p=r4-4;ST(u32,4,p,x,4809167u);r4=p;}
r1=(4294960388u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4809183u,4809178u);r4=p;pc=t;goto out;}
L4961df:steps+=7;
ST(u32,4,(4294967292u+r5),267u,4809183u);
r0=LD(u32,4,(0u+r7),4809190u);
r2=LD(u32,4,(68u+r0),4809192u);
r1=(4294960388u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4809201u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4809206u,4809204u);r4=p;pc=t;goto out;}
L4961f6:steps+=4;
r1=(4294960388u+r5);
ST(u32,4,(7786440u),r0,4809212u);
ST(u32,4,(4294967292u+r5),r3,4809217u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4809225u,4809220u);r4=p;pc=t;goto out;}
L496209:steps+=3;
{u32 x=7346996u,p=r4-4;ST(u32,4,p,x,4809225u);r4=p;}
r1=(4294960332u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4809241u,4809236u);r4=p;pc=t;goto out;}
L496219:steps+=7;
ST(u32,4,(4294967292u+r5),268u,4809241u);
r0=LD(u32,4,(0u+r7),4809248u);
r2=LD(u32,4,(68u+r0),4809250u);
r1=(4294960332u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4809259u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4809264u,4809262u);r4=p;pc=t;goto out;}
L496230:steps+=4;
r1=(4294960332u+r5);
ST(u32,4,(7786396u),r0,4809270u);
ST(u32,4,(4294967292u+r5),r3,4809275u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4809283u,4809278u);r4=p;pc=t;goto out;}
L496243:steps+=3;
{u32 x=7347020u,p=r4-4;ST(u32,4,p,x,4809283u);r4=p;}
r1=(4294960276u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4809299u,4809294u);r4=p;pc=t;goto out;}
L496253:steps+=7;
ST(u32,4,(4294967292u+r5),269u,4809299u);
r0=LD(u32,4,(0u+r7),4809306u);
r2=LD(u32,4,(68u+r0),4809308u);
r1=(4294960276u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4809317u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4809322u,4809320u);r4=p;pc=t;goto out;}
L49626a:steps+=4;
r1=(4294960276u+r5);
ST(u32,4,(7787324u),r0,4809328u);
ST(u32,4,(4294967292u+r5),r3,4809333u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4809341u,4809336u);r4=p;pc=t;goto out;}
L49627d:steps+=3;
{u32 x=7347036u,p=r4-4;ST(u32,4,p,x,4809341u);r4=p;}
r1=(4294960220u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4809357u,4809352u);r4=p;pc=t;goto out;}
L49628d:steps+=7;
ST(u32,4,(4294967292u+r5),270u,4809357u);
r0=LD(u32,4,(0u+r7),4809364u);
r2=LD(u32,4,(68u+r0),4809366u);
r1=(4294960220u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4809375u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4809380u,4809378u);r4=p;pc=t;goto out;}
L4962a4:steps+=4;
r1=(4294960220u+r5);
ST(u32,4,(7786840u),r0,4809386u);
ST(u32,4,(4294967292u+r5),r3,4809391u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4809399u,4809394u);r4=p;pc=t;goto out;}
L4962b7:steps+=3;
{u32 x=7347052u,p=r4-4;ST(u32,4,p,x,4809399u);r4=p;}
r1=(4294960164u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4809415u,4809410u);r4=p;pc=t;goto out;}
L4962c7:steps+=7;
ST(u32,4,(4294967292u+r5),271u,4809415u);
r0=LD(u32,4,(0u+r7),4809422u);
r2=LD(u32,4,(68u+r0),4809424u);
r1=(4294960164u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4809433u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4809438u,4809436u);r4=p;pc=t;goto out;}
L4962de:steps+=4;
r1=(4294960164u+r5);
ST(u32,4,(7785872u),r0,4809444u);
ST(u32,4,(4294967292u+r5),r3,4809449u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4809457u,4809452u);r4=p;pc=t;goto out;}
L4962f1:steps+=3;
{u32 x=7347068u,p=r4-4;ST(u32,4,p,x,4809457u);r4=p;}
r1=(4294960108u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4809473u,4809468u);r4=p;pc=t;goto out;}
L496301:steps+=7;
ST(u32,4,(4294967292u+r5),272u,4809473u);
r0=LD(u32,4,(0u+r7),4809480u);
r2=LD(u32,4,(68u+r0),4809482u);
r1=(4294960108u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4809491u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4809496u,4809494u);r4=p;pc=t;goto out;}
L496318:steps+=4;
ST(u32,4,(7787076u),r0,4809496u);
r1=(4294960108u+r5);
ST(u32,4,(4294967292u+r5),r3,4809507u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4809515u,4809510u);r4=p;pc=t;goto out;}
L49632b:steps+=3;
{u32 x=7347080u,p=r4-4;ST(u32,4,p,x,4809515u);r4=p;}
r1=(4294960052u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4809531u,4809526u);r4=p;pc=t;goto out;}
L49633b:steps+=7;
ST(u32,4,(4294967292u+r5),273u,4809531u);
r0=LD(u32,4,(0u+r7),4809538u);
r2=LD(u32,4,(68u+r0),4809540u);
r1=(4294960052u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4809549u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4809554u,4809552u);r4=p;pc=t;goto out;}
L496352:steps+=4;
r1=(4294960052u+r5);
ST(u32,4,(7785924u),r0,4809560u);
ST(u32,4,(4294967292u+r5),r3,4809565u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4809573u,4809568u);r4=p;pc=t;goto out;}
L496365:steps+=3;
{u32 x=7347100u,p=r4-4;ST(u32,4,p,x,4809573u);r4=p;}
r1=(4294959996u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4809589u,4809584u);r4=p;pc=t;goto out;}
L496375:steps+=7;
ST(u32,4,(4294967292u+r5),274u,4809589u);
r0=LD(u32,4,(0u+r7),4809596u);
r2=LD(u32,4,(68u+r0),4809598u);
r1=(4294959996u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4809607u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4809612u,4809610u);r4=p;pc=t;goto out;}
L49638c:steps+=4;
r1=(4294959996u+r5);
ST(u32,4,(7786076u),r0,4809618u);
ST(u32,4,(4294967292u+r5),r3,4809623u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4809631u,4809626u);r4=p;pc=t;goto out;}
L49639f:steps+=3;
{u32 x=7347120u,p=r4-4;ST(u32,4,p,x,4809631u);r4=p;}
r1=(4294959940u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4809647u,4809642u);r4=p;pc=t;goto out;}
L4963af:steps+=7;
ST(u32,4,(4294967292u+r5),275u,4809647u);
r0=LD(u32,4,(0u+r7),4809654u);
r2=LD(u32,4,(68u+r0),4809656u);
r1=(4294959940u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4809665u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4809670u,4809668u);r4=p;pc=t;goto out;}
L4963c6:steps+=4;
r1=(4294959940u+r5);
ST(u32,4,(7786956u),r0,4809676u);
ST(u32,4,(4294967292u+r5),r3,4809681u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4809689u,4809684u);r4=p;pc=t;goto out;}
L4963d9:steps+=3;
{u32 x=7347148u,p=r4-4;ST(u32,4,p,x,4809689u);r4=p;}
r1=(4294959884u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4809705u,4809700u);r4=p;pc=t;goto out;}
L4963e9:steps+=7;
ST(u32,4,(4294967292u+r5),276u,4809705u);
r0=LD(u32,4,(0u+r7),4809712u);
r2=LD(u32,4,(68u+r0),4809714u);
r1=(4294959884u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4809723u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4809728u,4809726u);r4=p;pc=t;goto out;}
L496400:steps+=4;
r1=(4294959884u+r5);
ST(u32,4,(7785688u),r0,4809734u);
ST(u32,4,(4294967292u+r5),r3,4809739u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4809747u,4809742u);r4=p;pc=t;goto out;}
L496413:steps+=3;
{u32 x=7347168u,p=r4-4;ST(u32,4,p,x,4809747u);r4=p;}
r1=(4294959828u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4809763u,4809758u);r4=p;pc=t;goto out;}
L496423:steps+=7;
ST(u32,4,(4294967292u+r5),277u,4809763u);
r0=LD(u32,4,(0u+r7),4809770u);
r2=LD(u32,4,(68u+r0),4809772u);
r1=(4294959828u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4809781u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4809786u,4809784u);r4=p;pc=t;goto out;}
L49643a:steps+=4;
r1=(4294959828u+r5);
ST(u32,4,(7786524u),r0,4809792u);
ST(u32,4,(4294967292u+r5),r3,4809797u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4809805u,4809800u);r4=p;pc=t;goto out;}
L49644d:steps+=3;
{u32 x=7347192u,p=r4-4;ST(u32,4,p,x,4809805u);r4=p;}
r1=(4294959772u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4809821u,4809816u);r4=p;pc=t;goto out;}
L49645d:steps+=7;
ST(u32,4,(4294967292u+r5),278u,4809821u);
r0=LD(u32,4,(0u+r7),4809828u);
r2=LD(u32,4,(68u+r0),4809830u);
r1=(4294959772u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4809839u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4809844u,4809842u);r4=p;pc=t;goto out;}
L496474:steps+=4;
r1=(4294959772u+r5);
ST(u32,4,(7786924u),r0,4809850u);
ST(u32,4,(4294967292u+r5),r3,4809855u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4809863u,4809858u);r4=p;pc=t;goto out;}
L496487:steps+=3;
{u32 x=7347212u,p=r4-4;ST(u32,4,p,x,4809863u);r4=p;}
r1=(4294959716u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4809879u,4809874u);r4=p;pc=t;goto out;}
L496497:steps+=7;
ST(u32,4,(4294967292u+r5),279u,4809879u);
r0=LD(u32,4,(0u+r7),4809886u);
r2=LD(u32,4,(68u+r0),4809888u);
r1=(4294959716u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4809897u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4809902u,4809900u);r4=p;pc=t;goto out;}
L4964ae:steps+=4;
r1=(4294959716u+r5);
ST(u32,4,(7786640u),r0,4809908u);
ST(u32,4,(4294967292u+r5),r3,4809913u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4809921u,4809916u);r4=p;pc=t;goto out;}
L4964c1:steps+=3;
{u32 x=7347232u,p=r4-4;ST(u32,4,p,x,4809921u);r4=p;}
r1=(4294959660u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4809937u,4809932u);r4=p;pc=t;goto out;}
L4964d1:steps+=7;
ST(u32,4,(4294967292u+r5),280u,4809937u);
r0=LD(u32,4,(0u+r7),4809944u);
r2=LD(u32,4,(68u+r0),4809946u);
r1=(4294959660u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4809955u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4809960u,4809958u);r4=p;pc=t;goto out;}
L4964e8:steps+=4;
r1=(4294959660u+r5);
ST(u32,4,(7786672u),r0,4809966u);
ST(u32,4,(4294967292u+r5),r3,4809971u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4809979u,4809974u);r4=p;pc=t;goto out;}
L4964fb:steps+=3;
{u32 x=7347256u,p=r4-4;ST(u32,4,p,x,4809979u);r4=p;}
r1=(4294959604u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4809995u,4809990u);r4=p;pc=t;goto out;}
L49650b:steps+=7;
ST(u32,4,(4294967292u+r5),281u,4809995u);
r0=LD(u32,4,(0u+r7),4810002u);
r2=LD(u32,4,(68u+r0),4810004u);
r1=(4294959604u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4810013u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4810018u,4810016u);r4=p;pc=t;goto out;}
L496522:steps+=4;
r1=(4294959604u+r5);
ST(u32,4,(7786616u),r0,4810024u);
ST(u32,4,(4294967292u+r5),r3,4810029u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4810037u,4810032u);r4=p;pc=t;goto out;}
L496535:steps+=3;
{u32 x=7347276u,p=r4-4;ST(u32,4,p,x,4810037u);r4=p;}
r1=(4294959548u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4810053u,4810048u);r4=p;pc=t;goto out;}
L496545:steps+=7;
ST(u32,4,(4294967292u+r5),282u,4810053u);
r0=LD(u32,4,(0u+r7),4810060u);
r2=LD(u32,4,(68u+r0),4810062u);
r1=(4294959548u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4810071u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4810076u,4810074u);r4=p;pc=t;goto out;}
L49655c:steps+=4;
r1=(4294959548u+r5);
ST(u32,4,(7787444u),r0,4810082u);
ST(u32,4,(4294967292u+r5),r3,4810087u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4810095u,4810090u);r4=p;pc=t;goto out;}
L49656f:steps+=3;
{u32 x=7347296u,p=r4-4;ST(u32,4,p,x,4810095u);r4=p;}
r1=(4294959492u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4810111u,4810106u);r4=p;pc=t;goto out;}
L49657f:steps+=7;
r1=(4294959492u+r5);
ST(u32,4,(4294967292u+r5),283u,4810117u);
r0=LD(u32,4,(0u+r7),4810124u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4810126u);r4=p;}
r1=r7;
r2=LD(u32,4,(68u+r0),4810129u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4810134u,4810132u);r4=p;pc=t;goto out;}
L496596:steps+=4;
r1=(4294959492u+r5);
ST(u32,4,(7786140u),r0,4810140u);
ST(u32,4,(4294967292u+r5),r3,4810145u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4810153u,4810148u);r4=p;pc=t;goto out;}
L4965a9:steps+=3;
{u32 x=7347312u,p=r4-4;ST(u32,4,p,x,4810153u);r4=p;}
r1=(4294959436u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4810169u,4810164u);r4=p;pc=t;goto out;}
L4965b9:steps+=7;
ST(u32,4,(4294967292u+r5),284u,4810169u);
r0=LD(u32,4,(0u+r7),4810176u);
r2=LD(u32,4,(68u+r0),4810178u);
r1=(4294959436u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4810187u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4810192u,4810190u);r4=p;pc=t;goto out;}
L4965d0:steps+=4;
r1=(4294959436u+r5);
ST(u32,4,(7787372u),r0,4810198u);
ST(u32,4,(4294967292u+r5),r3,4810203u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4810211u,4810206u);r4=p;pc=t;goto out;}
L4965e3:steps+=3;
{u32 x=7347328u,p=r4-4;ST(u32,4,p,x,4810211u);r4=p;}
r1=(4294959380u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4810227u,4810222u);r4=p;pc=t;goto out;}
L4965f3:steps+=7;
ST(u32,4,(4294967292u+r5),285u,4810227u);
r0=LD(u32,4,(0u+r7),4810234u);
r2=LD(u32,4,(68u+r0),4810236u);
r1=(4294959380u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4810245u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4810250u,4810248u);r4=p;pc=t;goto out;}
L49660a:steps+=4;
r1=(4294959380u+r5);
ST(u32,4,(7787116u),r0,4810256u);
ST(u32,4,(4294967292u+r5),r3,4810261u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4810269u,4810264u);r4=p;pc=t;goto out;}
L49661d:steps+=3;
{u32 x=7347344u,p=r4-4;ST(u32,4,p,x,4810269u);r4=p;}
r1=(4294959324u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4810285u,4810280u);r4=p;pc=t;goto out;}
L49662d:steps+=7;
ST(u32,4,(4294967292u+r5),286u,4810285u);
r0=LD(u32,4,(0u+r7),4810292u);
r2=LD(u32,4,(68u+r0),4810294u);
r1=(4294959324u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4810303u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4810308u,4810306u);r4=p;pc=t;goto out;}
L496644:steps+=4;
r1=(4294959324u+r5);
ST(u32,4,(7786544u),r0,4810314u);
ST(u32,4,(4294967292u+r5),r3,4810319u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4810327u,4810322u);r4=p;pc=t;goto out;}
L496657:steps+=3;
{u32 x=7347360u,p=r4-4;ST(u32,4,p,x,4810327u);r4=p;}
r1=(4294959268u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4810343u,4810338u);r4=p;pc=t;goto out;}
L496667:steps+=7;
ST(u32,4,(4294967292u+r5),287u,4810343u);
r0=LD(u32,4,(0u+r7),4810350u);
r2=LD(u32,4,(68u+r0),4810352u);
r1=(4294959268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4810361u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4810366u,4810364u);r4=p;pc=t;goto out;}
L49667e:steps+=4;
r1=(4294959268u+r5);
ST(u32,4,(7786508u),r0,4810372u);
ST(u32,4,(4294967292u+r5),r3,4810377u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4810385u,4810380u);r4=p;pc=t;goto out;}
L496691:steps+=3;
{u32 x=7347376u,p=r4-4;ST(u32,4,p,x,4810385u);r4=p;}
r1=(4294959212u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4810401u,4810396u);r4=p;pc=t;goto out;}
L4966a1:steps+=7;
ST(u32,4,(4294967292u+r5),288u,4810401u);
r0=LD(u32,4,(0u+r7),4810408u);
r2=LD(u32,4,(68u+r0),4810410u);
r1=(4294959212u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4810419u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4810424u,4810422u);r4=p;pc=t;goto out;}
L4966b8:steps+=4;
r1=(4294959212u+r5);
ST(u32,4,(7787312u),r0,4810430u);
ST(u32,4,(4294967292u+r5),r3,4810435u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4810443u,4810438u);r4=p;pc=t;goto out;}
L4966cb:steps+=3;
{u32 x=7347388u,p=r4-4;ST(u32,4,p,x,4810443u);r4=p;}
r1=(4294959156u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4810459u,4810454u);r4=p;pc=t;goto out;}
L4966db:steps+=7;
ST(u32,4,(4294967292u+r5),289u,4810459u);
r0=LD(u32,4,(0u+r7),4810466u);
r2=LD(u32,4,(68u+r0),4810468u);
r1=(4294959156u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4810477u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4810482u,4810480u);r4=p;pc=t;goto out;}
L4966f2:steps+=4;
r1=(4294959156u+r5);
ST(u32,4,(7786236u),r0,4810488u);
ST(u32,4,(4294967292u+r5),r3,4810493u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4810501u,4810496u);r4=p;pc=t;goto out;}
L496705:steps+=3;
{u32 x=7347400u,p=r4-4;ST(u32,4,p,x,4810501u);r4=p;}
r1=(4294959100u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4810517u,4810512u);r4=p;pc=t;goto out;}
L496715:steps+=7;
ST(u32,4,(4294967292u+r5),290u,4810517u);
r0=LD(u32,4,(0u+r7),4810524u);
r2=LD(u32,4,(68u+r0),4810526u);
r1=(4294959100u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4810535u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4810540u,4810538u);r4=p;pc=t;goto out;}
L49672c:steps+=4;
r1=(4294959100u+r5);
ST(u32,4,(7786836u),r0,4810546u);
ST(u32,4,(4294967292u+r5),r3,4810551u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4810559u,4810554u);r4=p;pc=t;goto out;}
L49673f:steps+=3;
{u32 x=7347424u,p=r4-4;ST(u32,4,p,x,4810559u);r4=p;}
r1=(4294959044u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4810575u,4810570u);r4=p;pc=t;goto out;}
L49674f:steps+=7;
ST(u32,4,(4294967292u+r5),291u,4810575u);
r0=LD(u32,4,(0u+r7),4810582u);
r2=LD(u32,4,(68u+r0),4810584u);
r1=(4294959044u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4810593u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4810598u,4810596u);r4=p;pc=t;goto out;}
L496766:steps+=4;
r1=(4294959044u+r5);
ST(u32,4,(7786984u),r0,4810604u);
ST(u32,4,(4294967292u+r5),r3,4810609u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4810617u,4810612u);r4=p;pc=t;goto out;}
L496779:steps+=3;
{u32 x=7347436u,p=r4-4;ST(u32,4,p,x,4810617u);r4=p;}
r1=(4294958988u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4810633u,4810628u);r4=p;pc=t;goto out;}
L496789:steps+=7;
ST(u32,4,(4294967292u+r5),292u,4810633u);
r0=LD(u32,4,(0u+r7),4810640u);
r2=LD(u32,4,(68u+r0),4810642u);
r1=(4294958988u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4810651u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4810656u,4810654u);r4=p;pc=t;goto out;}
L4967a0:steps+=4;
r1=(4294958988u+r5);
ST(u32,4,(7786740u),r0,4810662u);
ST(u32,4,(4294967292u+r5),r3,4810667u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4810675u,4810670u);r4=p;pc=t;goto out;}
L4967b3:steps+=3;
{u32 x=7347456u,p=r4-4;ST(u32,4,p,x,4810675u);r4=p;}
r1=(4294958932u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4810691u,4810686u);r4=p;pc=t;goto out;}
L4967c3:steps+=7;
ST(u32,4,(4294967292u+r5),293u,4810691u);
r0=LD(u32,4,(0u+r7),4810698u);
r2=LD(u32,4,(68u+r0),4810700u);
r1=(4294958932u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4810709u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4810714u,4810712u);r4=p;pc=t;goto out;}
L4967da:steps+=4;
r1=(4294958932u+r5);
ST(u32,4,(7786908u),r0,4810720u);
ST(u32,4,(4294967292u+r5),r3,4810725u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4810733u,4810728u);r4=p;pc=t;goto out;}
L4967ed:steps+=3;
{u32 x=7347476u,p=r4-4;ST(u32,4,p,x,4810733u);r4=p;}
r1=(4294958876u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4810749u,4810744u);r4=p;pc=t;goto out;}
L4967fd:steps+=7;
ST(u32,4,(4294967292u+r5),294u,4810749u);
r0=LD(u32,4,(0u+r7),4810756u);
r2=LD(u32,4,(68u+r0),4810758u);
r1=(4294958876u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4810767u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4810772u,4810770u);r4=p;pc=t;goto out;}
L496814:steps+=4;
r1=(4294958876u+r5);
ST(u32,4,(7787148u),r0,4810778u);
ST(u32,4,(4294967292u+r5),r3,4810783u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4810791u,4810786u);r4=p;pc=t;goto out;}
L496827:steps+=3;
{u32 x=7347500u,p=r4-4;ST(u32,4,p,x,4810791u);r4=p;}
r1=(4294958820u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4810807u,4810802u);r4=p;pc=t;goto out;}
L496837:steps+=7;
ST(u32,4,(4294967292u+r5),295u,4810807u);
r0=LD(u32,4,(0u+r7),4810814u);
r2=LD(u32,4,(68u+r0),4810816u);
r1=(4294958820u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4810825u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4810830u,4810828u);r4=p;pc=t;goto out;}
L49684e:steps+=4;
r1=(4294958820u+r5);
ST(u32,4,(7786068u),r0,4810836u);
ST(u32,4,(4294967292u+r5),r3,4810841u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4810849u,4810844u);r4=p;pc=t;goto out;}
L496861:steps+=3;
{u32 x=7347520u,p=r4-4;ST(u32,4,p,x,4810849u);r4=p;}
r1=(4294958764u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4810865u,4810860u);r4=p;pc=t;goto out;}
L496871:steps+=7;
ST(u32,4,(4294967292u+r5),296u,4810865u);
r0=LD(u32,4,(0u+r7),4810872u);
r2=LD(u32,4,(68u+r0),4810874u);
r1=(4294958764u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4810883u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4810888u,4810886u);r4=p;pc=t;goto out;}
L496888:steps+=4;
r1=(4294958764u+r5);
ST(u32,4,(7786472u),r0,4810894u);
ST(u32,4,(4294967292u+r5),r3,4810899u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4810907u,4810902u);r4=p;pc=t;goto out;}
L49689b:steps+=3;
{u32 x=7347540u,p=r4-4;ST(u32,4,p,x,4810907u);r4=p;}
r1=(4294958708u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4810923u,4810918u);r4=p;pc=t;goto out;}
L4968ab:steps+=7;
ST(u32,4,(4294967292u+r5),297u,4810923u);
r0=LD(u32,4,(0u+r7),4810930u);
r2=LD(u32,4,(68u+r0),4810932u);
r1=(4294958708u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4810941u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4810946u,4810944u);r4=p;pc=t;goto out;}
L4968c2:steps+=4;
r1=(4294958708u+r5);
ST(u32,4,(7786432u),r0,4810952u);
ST(u32,4,(4294967292u+r5),r3,4810957u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4810965u,4810960u);r4=p;pc=t;goto out;}
L4968d5:steps+=3;
{u32 x=7347560u,p=r4-4;ST(u32,4,p,x,4810965u);r4=p;}
r1=(4294958652u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4810981u,4810976u);r4=p;pc=t;goto out;}
L4968e5:steps+=7;
ST(u32,4,(4294967292u+r5),298u,4810981u);
r0=LD(u32,4,(0u+r7),4810988u);
r2=LD(u32,4,(68u+r0),4810990u);
r1=(4294958652u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4810999u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4811004u,4811002u);r4=p;pc=t;goto out;}
L4968fc:steps+=4;
r1=(4294958652u+r5);
ST(u32,4,(7787272u),r0,4811010u);
ST(u32,4,(4294967292u+r5),r3,4811015u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4811023u,4811018u);r4=p;pc=t;goto out;}
L49690f:steps+=3;
{u32 x=7347580u,p=r4-4;ST(u32,4,p,x,4811023u);r4=p;}
r1=(4294958596u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4811039u,4811034u);r4=p;pc=t;goto out;}
L49691f:steps+=7;
ST(u32,4,(4294967292u+r5),299u,4811039u);
r0=LD(u32,4,(0u+r7),4811046u);
r2=LD(u32,4,(68u+r0),4811048u);
r1=(4294958596u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4811057u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4811062u,4811060u);r4=p;pc=t;goto out;}
L496936:steps+=4;
ST(u32,4,(7786612u),r0,4811062u);
r1=(4294958596u+r5);
ST(u32,4,(4294967292u+r5),r3,4811073u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4811081u,4811076u);r4=p;pc=t;goto out;}
L496949:steps+=3;
{u32 x=7347600u,p=r4-4;ST(u32,4,p,x,4811081u);r4=p;}
r1=(4294958540u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4811097u,4811092u);r4=p;pc=t;goto out;}
L496959:steps+=7;
ST(u32,4,(4294967292u+r5),300u,4811097u);
r0=LD(u32,4,(0u+r7),4811104u);
r2=LD(u32,4,(68u+r0),4811106u);
r1=(4294958540u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4811115u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4811120u,4811118u);r4=p;pc=t;goto out;}
L496970:steps+=4;
r1=(4294958540u+r5);
ST(u32,4,(7786932u),r0,4811126u);
ST(u32,4,(4294967292u+r5),r3,4811131u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4811139u,4811134u);r4=p;pc=t;goto out;}
L496983:steps+=3;
{u32 x=7347624u,p=r4-4;ST(u32,4,p,x,4811139u);r4=p;}
r1=(4294958484u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4811155u,4811150u);r4=p;pc=t;goto out;}
L496993:steps+=7;
ST(u32,4,(4294967292u+r5),301u,4811155u);
r0=LD(u32,4,(0u+r7),4811162u);
r2=LD(u32,4,(68u+r0),4811164u);
r1=(4294958484u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4811173u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4811178u,4811176u);r4=p;pc=t;goto out;}
L4969aa:steps+=4;
r1=(4294958484u+r5);
ST(u32,4,(7786592u),r0,4811184u);
ST(u32,4,(4294967292u+r5),r3,4811189u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4811197u,4811192u);r4=p;pc=t;goto out;}
L4969bd:steps+=3;
{u32 x=7347644u,p=r4-4;ST(u32,4,p,x,4811197u);r4=p;}
r1=(4294958428u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4811213u,4811208u);r4=p;pc=t;goto out;}
L4969cd:steps+=7;
ST(u32,4,(4294967292u+r5),302u,4811213u);
r0=LD(u32,4,(0u+r7),4811220u);
r2=LD(u32,4,(68u+r0),4811222u);
r1=(4294958428u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4811231u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4811236u,4811234u);r4=p;pc=t;goto out;}
L4969e4:steps+=4;
r1=(4294958428u+r5);
ST(u32,4,(7785756u),r0,4811242u);
ST(u32,4,(4294967292u+r5),r3,4811247u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4811255u,4811250u);r4=p;pc=t;goto out;}
L4969f7:steps+=3;
{u32 x=7347664u,p=r4-4;ST(u32,4,p,x,4811255u);r4=p;}
r1=(4294958372u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4811271u,4811266u);r4=p;pc=t;goto out;}
L496a07:steps+=7;
ST(u32,4,(4294967292u+r5),303u,4811271u);
r0=LD(u32,4,(0u+r7),4811278u);
r2=LD(u32,4,(68u+r0),4811280u);
r1=(4294958372u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4811289u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4811294u,4811292u);r4=p;pc=t;goto out;}
L496a1e:steps+=4;
r1=(4294958372u+r5);
ST(u32,4,(7786608u),r0,4811300u);
ST(u32,4,(4294967292u+r5),r3,4811305u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4811313u,4811308u);r4=p;pc=t;goto out;}
L496a31:steps+=3;
{u32 x=7347680u,p=r4-4;ST(u32,4,p,x,4811313u);r4=p;}
r1=(4294958316u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4811329u,4811324u);r4=p;pc=t;goto out;}
L496a41:steps+=7;
ST(u32,4,(4294967292u+r5),304u,4811329u);
r0=LD(u32,4,(0u+r7),4811336u);
r2=LD(u32,4,(68u+r0),4811338u);
r1=(4294958316u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4811347u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4811352u,4811350u);r4=p;pc=t;goto out;}
L496a58:steps+=4;
r1=(4294958316u+r5);
ST(u32,4,(7786864u),r0,4811358u);
ST(u32,4,(4294967292u+r5),r3,4811363u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4811371u,4811366u);r4=p;pc=t;goto out;}
L496a6b:steps+=3;
{u32 x=7347700u,p=r4-4;ST(u32,4,p,x,4811371u);r4=p;}
r1=(4294958260u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4811387u,4811382u);r4=p;pc=t;goto out;}
L496a7b:steps+=7;
ST(u32,4,(4294967292u+r5),305u,4811387u);
r0=LD(u32,4,(0u+r7),4811394u);
r2=LD(u32,4,(68u+r0),4811396u);
r1=(4294958260u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4811405u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4811410u,4811408u);r4=p;pc=t;goto out;}
L496a92:steps+=4;
r1=(4294958260u+r5);
ST(u32,4,(7786252u),r0,4811416u);
ST(u32,4,(4294967292u+r5),r3,4811421u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4811429u,4811424u);r4=p;pc=t;goto out;}
L496aa5:steps+=3;
{u32 x=7347724u,p=r4-4;ST(u32,4,p,x,4811429u);r4=p;}
r1=(4294958204u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4811445u,4811440u);r4=p;pc=t;goto out;}
L496ab5:steps+=7;
ST(u32,4,(4294967292u+r5),306u,4811445u);
r0=LD(u32,4,(0u+r7),4811452u);
r2=LD(u32,4,(68u+r0),4811454u);
r1=(4294958204u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4811463u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4811468u,4811466u);r4=p;pc=t;goto out;}
L496acc:steps+=4;
r1=(4294958204u+r5);
ST(u32,4,(7785668u),r0,4811474u);
ST(u32,4,(4294967292u+r5),r3,4811479u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4811487u,4811482u);r4=p;pc=t;goto out;}
L496adf:steps+=3;
{u32 x=7347748u,p=r4-4;ST(u32,4,p,x,4811487u);r4=p;}
r1=(4294958148u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4811503u,4811498u);r4=p;pc=t;goto out;}
L496aef:steps+=7;
ST(u32,4,(4294967292u+r5),307u,4811503u);
r0=LD(u32,4,(0u+r7),4811510u);
r2=LD(u32,4,(68u+r0),4811512u);
r1=(4294958148u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4811521u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4811526u,4811524u);r4=p;pc=t;goto out;}
L496b06:steps+=4;
r1=(4294958148u+r5);
ST(u32,4,(7786228u),r0,4811532u);
ST(u32,4,(4294967292u+r5),r3,4811537u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4811545u,4811540u);r4=p;pc=t;goto out;}
L496b19:steps+=3;
{u32 x=7347764u,p=r4-4;ST(u32,4,p,x,4811545u);r4=p;}
r1=(4294958092u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4811561u,4811556u);r4=p;pc=t;goto out;}
L496b29:steps+=7;
ST(u32,4,(4294967292u+r5),308u,4811561u);
r0=LD(u32,4,(0u+r7),4811568u);
r2=LD(u32,4,(68u+r0),4811570u);
r1=(4294958092u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4811579u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4811584u,4811582u);r4=p;pc=t;goto out;}
L496b40:steps+=4;
r1=(4294958092u+r5);
ST(u32,4,(7785576u),r0,4811590u);
ST(u32,4,(4294967292u+r5),r3,4811595u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4811603u,4811598u);r4=p;pc=t;goto out;}
L496b53:steps+=3;
{u32 x=7347784u,p=r4-4;ST(u32,4,p,x,4811603u);r4=p;}
r1=(4294958036u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4811619u,4811614u);r4=p;pc=t;goto out;}
L496b63:steps+=7;
ST(u32,4,(4294967292u+r5),309u,4811619u);
r0=LD(u32,4,(0u+r7),4811626u);
r2=LD(u32,4,(68u+r0),4811628u);
r1=(4294958036u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4811637u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4811642u,4811640u);r4=p;pc=t;goto out;}
L496b7a:steps+=4;
r1=(4294958036u+r5);
ST(u32,4,(7786364u),r0,4811648u);
ST(u32,4,(4294967292u+r5),r3,4811653u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4811661u,4811656u);r4=p;pc=t;goto out;}
L496b8d:steps+=3;
{u32 x=7347804u,p=r4-4;ST(u32,4,p,x,4811661u);r4=p;}
r1=(4294957980u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4811677u,4811672u);r4=p;pc=t;goto out;}
L496b9d:steps+=7;
r1=(4294957980u+r5);
ST(u32,4,(4294967292u+r5),310u,4811683u);
r0=LD(u32,4,(0u+r7),4811690u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4811692u);r4=p;}
r1=r7;
r2=LD(u32,4,(68u+r0),4811695u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4811700u,4811698u);r4=p;pc=t;goto out;}
L496bb4:steps+=4;
r1=(4294957980u+r5);
ST(u32,4,(7785996u),r0,4811706u);
ST(u32,4,(4294967292u+r5),r3,4811711u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4811719u,4811714u);r4=p;pc=t;goto out;}
L496bc7:steps+=3;
{u32 x=7347828u,p=r4-4;ST(u32,4,p,x,4811719u);r4=p;}
r1=(4294957924u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4811735u,4811730u);r4=p;pc=t;goto out;}
L496bd7:steps+=7;
ST(u32,4,(4294967292u+r5),311u,4811735u);
r0=LD(u32,4,(0u+r7),4811742u);
r2=LD(u32,4,(68u+r0),4811744u);
r1=(4294957924u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4811753u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4811758u,4811756u);r4=p;pc=t;goto out;}
L496bee:steps+=4;
r1=(4294957924u+r5);
ST(u32,4,(7786232u),r0,4811764u);
ST(u32,4,(4294967292u+r5),r3,4811769u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4811777u,4811772u);r4=p;pc=t;goto out;}
L496c01:steps+=3;
{u32 x=7347844u,p=r4-4;ST(u32,4,p,x,4811777u);r4=p;}
r1=(4294957868u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4811793u,4811788u);r4=p;pc=t;goto out;}
L496c11:steps+=7;
ST(u32,4,(4294967292u+r5),312u,4811793u);
r0=LD(u32,4,(0u+r7),4811800u);
r2=LD(u32,4,(68u+r0),4811802u);
r1=(4294957868u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4811811u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4811816u,4811814u);r4=p;pc=t;goto out;}
L496c28:steps+=4;
r1=(4294957868u+r5);
ST(u32,4,(7787520u),r0,4811822u);
ST(u32,4,(4294967292u+r5),r3,4811827u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4811835u,4811830u);r4=p;pc=t;goto out;}
L496c3b:steps+=3;
{u32 x=7347864u,p=r4-4;ST(u32,4,p,x,4811835u);r4=p;}
r1=(4294957812u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4811851u,4811846u);r4=p;pc=t;goto out;}
L496c4b:steps+=7;
ST(u32,4,(4294967292u+r5),313u,4811851u);
r0=LD(u32,4,(0u+r7),4811858u);
r2=LD(u32,4,(68u+r0),4811860u);
r1=(4294957812u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4811869u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4811874u,4811872u);r4=p;pc=t;goto out;}
L496c62:steps+=4;
r1=(4294957812u+r5);
ST(u32,4,(7787068u),r0,4811880u);
ST(u32,4,(4294967292u+r5),r3,4811885u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4811893u,4811888u);r4=p;pc=t;goto out;}
L496c75:steps+=3;
{u32 x=7347884u,p=r4-4;ST(u32,4,p,x,4811893u);r4=p;}
r1=(4294957756u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4811909u,4811904u);r4=p;pc=t;goto out;}
L496c85:steps+=7;
ST(u32,4,(4294967292u+r5),314u,4811909u);
r0=LD(u32,4,(0u+r7),4811916u);
r2=LD(u32,4,(68u+r0),4811918u);
r1=(4294957756u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4811927u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4811932u,4811930u);r4=p;pc=t;goto out;}
L496c9c:steps+=4;
r1=(4294957756u+r5);
ST(u32,4,(7785524u),r0,4811938u);
ST(u32,4,(4294967292u+r5),r3,4811943u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4811951u,4811946u);r4=p;pc=t;goto out;}
L496caf:steps+=3;
{u32 x=7347904u,p=r4-4;ST(u32,4,p,x,4811951u);r4=p;}
r1=(4294957700u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4811967u,4811962u);r4=p;pc=t;goto out;}
L496cbf:steps+=7;
ST(u32,4,(4294967292u+r5),315u,4811967u);
r0=LD(u32,4,(0u+r7),4811974u);
r2=LD(u32,4,(68u+r0),4811976u);
r1=(4294957700u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4811985u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4811990u,4811988u);r4=p;pc=t;goto out;}
L496cd6:steps+=4;
r1=(4294957700u+r5);
ST(u32,4,(7786468u),r0,4811996u);
ST(u32,4,(4294967292u+r5),r3,4812001u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4812009u,4812004u);r4=p;pc=t;goto out;}
L496ce9:steps+=3;
{u32 x=7347924u,p=r4-4;ST(u32,4,p,x,4812009u);r4=p;}
r1=(4294957644u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4812025u,4812020u);r4=p;pc=t;goto out;}
L496cf9:steps+=7;
ST(u32,4,(4294967292u+r5),316u,4812025u);
r0=LD(u32,4,(0u+r7),4812032u);
r2=LD(u32,4,(68u+r0),4812034u);
r1=(4294957644u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4812043u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4812048u,4812046u);r4=p;pc=t;goto out;}
L496d10:steps+=4;
r1=(4294957644u+r5);
ST(u32,4,(7786248u),r0,4812054u);
ST(u32,4,(4294967292u+r5),r3,4812059u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4812067u,4812062u);r4=p;pc=t;goto out;}
L496d23:steps+=3;
{u32 x=7347944u,p=r4-4;ST(u32,4,p,x,4812067u);r4=p;}
r1=(4294957588u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4812083u,4812078u);r4=p;pc=t;goto out;}
L496d33:steps+=7;
ST(u32,4,(4294967292u+r5),317u,4812083u);
r0=LD(u32,4,(0u+r7),4812090u);
r2=LD(u32,4,(68u+r0),4812092u);
r1=(4294957588u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4812101u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4812106u,4812104u);r4=p;pc=t;goto out;}
L496d4a:steps+=4;
r1=(4294957588u+r5);
ST(u32,4,(7786808u),r0,4812112u);
ST(u32,4,(4294967292u+r5),r3,4812117u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4812125u,4812120u);r4=p;pc=t;goto out;}
L496d5d:steps+=3;
{u32 x=7347960u,p=r4-4;ST(u32,4,p,x,4812125u);r4=p;}
r1=(4294957532u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4812141u,4812136u);r4=p;pc=t;goto out;}
L496d6d:steps+=7;
ST(u32,4,(4294967292u+r5),318u,4812141u);
r0=LD(u32,4,(0u+r7),4812148u);
r2=LD(u32,4,(68u+r0),4812150u);
r1=(4294957532u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4812159u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4812164u,4812162u);r4=p;pc=t;goto out;}
L496d84:steps+=4;
r1=(4294957532u+r5);
ST(u32,4,(7785812u),r0,4812170u);
ST(u32,4,(4294967292u+r5),r3,4812175u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4812183u,4812178u);r4=p;pc=t;goto out;}
L496d97:steps+=3;
{u32 x=7347980u,p=r4-4;ST(u32,4,p,x,4812183u);r4=p;}
r1=(4294957476u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4812199u,4812194u);r4=p;pc=t;goto out;}
L496da7:steps+=7;
ST(u32,4,(4294967292u+r5),319u,4812199u);
r0=LD(u32,4,(0u+r7),4812206u);
r2=LD(u32,4,(68u+r0),4812208u);
r1=(4294957476u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4812217u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4812222u,4812220u);r4=p;pc=t;goto out;}
L496dbe:steps+=4;
r1=(4294957476u+r5);
ST(u32,4,(7786420u),r0,4812228u);
ST(u32,4,(4294967292u+r5),r3,4812233u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4812241u,4812236u);r4=p;pc=t;goto out;}
L496dd1:steps+=3;
{u32 x=7348000u,p=r4-4;ST(u32,4,p,x,4812241u);r4=p;}
r1=(4294957420u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4812257u,4812252u);r4=p;pc=t;goto out;}
L496de1:steps+=7;
ST(u32,4,(4294967292u+r5),320u,4812257u);
r0=LD(u32,4,(0u+r7),4812264u);
r2=LD(u32,4,(68u+r0),4812266u);
r1=(4294957420u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4812275u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4812280u,4812278u);r4=p;pc=t;goto out;}
L496df8:steps+=4;
r1=(4294957420u+r5);
ST(u32,4,(7786336u),r0,4812286u);
ST(u32,4,(4294967292u+r5),r3,4812291u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4812299u,4812294u);r4=p;pc=t;goto out;}
L496e0b:steps+=3;
{u32 x=7348020u,p=r4-4;ST(u32,4,p,x,4812299u);r4=p;}
r1=(4294957364u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4812315u,4812310u);r4=p;pc=t;goto out;}
L496e1b:steps+=7;
ST(u32,4,(4294967292u+r5),321u,4812315u);
r0=LD(u32,4,(0u+r7),4812322u);
r2=LD(u32,4,(68u+r0),4812324u);
r1=(4294957364u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4812333u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4812338u,4812336u);r4=p;pc=t;goto out;}
L496e32:steps+=4;
r1=(4294957364u+r5);
ST(u32,4,(7785980u),r0,4812344u);
ST(u32,4,(4294967292u+r5),r3,4812349u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4812357u,4812352u);r4=p;pc=t;goto out;}
L496e45:steps+=3;
{u32 x=7348044u,p=r4-4;ST(u32,4,p,x,4812357u);r4=p;}
r1=(4294957308u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4812373u,4812368u);r4=p;pc=t;goto out;}
L496e55:steps+=7;
ST(u32,4,(4294967292u+r5),322u,4812373u);
r0=LD(u32,4,(0u+r7),4812380u);
r2=LD(u32,4,(68u+r0),4812382u);
r1=(4294957308u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4812391u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4812396u,4812394u);r4=p;pc=t;goto out;}
L496e6c:steps+=4;
r1=(4294957308u+r5);
ST(u32,4,(7787268u),r0,4812402u);
ST(u32,4,(4294967292u+r5),r3,4812407u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4812415u,4812410u);r4=p;pc=t;goto out;}
L496e7f:steps+=3;
{u32 x=7348064u,p=r4-4;ST(u32,4,p,x,4812415u);r4=p;}
r1=(4294957252u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4812431u,4812426u);r4=p;pc=t;goto out;}
L496e8f:steps+=7;
ST(u32,4,(4294967292u+r5),323u,4812431u);
r0=LD(u32,4,(0u+r7),4812438u);
r2=LD(u32,4,(68u+r0),4812440u);
r1=(4294957252u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4812449u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4812454u,4812452u);r4=p;pc=t;goto out;}
L496ea6:steps+=4;
r1=(4294957252u+r5);
ST(u32,4,(7785848u),r0,4812460u);
ST(u32,4,(4294967292u+r5),r3,4812465u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4812473u,4812468u);r4=p;pc=t;goto out;}
L496eb9:steps+=3;
{u32 x=7348084u,p=r4-4;ST(u32,4,p,x,4812473u);r4=p;}
r1=(4294957196u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4812489u,4812484u);r4=p;pc=t;goto out;}
L496ec9:steps+=7;
ST(u32,4,(4294967292u+r5),324u,4812489u);
r0=LD(u32,4,(0u+r7),4812496u);
r2=LD(u32,4,(68u+r0),4812498u);
r1=(4294957196u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4812507u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4812512u,4812510u);r4=p;pc=t;goto out;}
L496ee0:steps+=4;
r1=(4294957196u+r5);
ST(u32,4,(7786856u),r0,4812518u);
ST(u32,4,(4294967292u+r5),r3,4812523u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4812531u,4812526u);r4=p;pc=t;goto out;}
L496ef3:steps+=3;
{u32 x=7348100u,p=r4-4;ST(u32,4,p,x,4812531u);r4=p;}
r1=(4294957140u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4812547u,4812542u);r4=p;pc=t;goto out;}
L496f03:steps+=7;
ST(u32,4,(4294967292u+r5),325u,4812547u);
r0=LD(u32,4,(0u+r7),4812554u);
r2=LD(u32,4,(68u+r0),4812556u);
r1=(4294957140u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4812565u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4812570u,4812568u);r4=p;pc=t;goto out;}
L496f1a:steps+=4;
r1=(4294957140u+r5);
ST(u32,4,(7787188u),r0,4812576u);
ST(u32,4,(4294967292u+r5),r3,4812581u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4812589u,4812584u);r4=p;pc=t;goto out;}
L496f2d:steps+=3;
{u32 x=7348120u,p=r4-4;ST(u32,4,p,x,4812589u);r4=p;}
r1=(4294957084u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4812605u,4812600u);r4=p;pc=t;goto out;}
L496f3d:steps+=7;
ST(u32,4,(4294967292u+r5),326u,4812605u);
r0=LD(u32,4,(0u+r7),4812612u);
r2=LD(u32,4,(68u+r0),4812614u);
r1=(4294957084u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4812623u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4812628u,4812626u);r4=p;pc=t;goto out;}
L496f54:steps+=4;
ST(u32,4,(7786220u),r0,4812628u);
r1=(4294957084u+r5);
ST(u32,4,(4294967292u+r5),r3,4812639u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4812647u,4812642u);r4=p;pc=t;goto out;}
L496f67:steps+=3;
{u32 x=7348144u,p=r4-4;ST(u32,4,p,x,4812647u);r4=p;}
r1=(4294957028u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4812663u,4812658u);r4=p;pc=t;goto out;}
L496f77:steps+=7;
ST(u32,4,(4294967292u+r5),327u,4812663u);
r0=LD(u32,4,(0u+r7),4812670u);
r2=LD(u32,4,(68u+r0),4812672u);
r1=(4294957028u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4812681u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4812686u,4812684u);r4=p;pc=t;goto out;}
L496f8e:steps+=4;
r1=(4294957028u+r5);
ST(u32,4,(7787364u),r0,4812692u);
ST(u32,4,(4294967292u+r5),r3,4812697u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4812705u,4812700u);r4=p;pc=t;goto out;}
L496fa1:steps+=3;
{u32 x=7348164u,p=r4-4;ST(u32,4,p,x,4812705u);r4=p;}
r1=(4294956972u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4812721u,4812716u);r4=p;pc=t;goto out;}
L496fb1:steps+=7;
ST(u32,4,(4294967292u+r5),328u,4812721u);
r0=LD(u32,4,(0u+r7),4812728u);
r2=LD(u32,4,(68u+r0),4812730u);
r1=(4294956972u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4812739u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4812744u,4812742u);r4=p;pc=t;goto out;}
L496fc8:steps+=4;
r1=(4294956972u+r5);
ST(u32,4,(7787012u),r0,4812750u);
ST(u32,4,(4294967292u+r5),r3,4812755u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4812763u,4812758u);r4=p;pc=t;goto out;}
L496fdb:steps+=3;
{u32 x=7348192u,p=r4-4;ST(u32,4,p,x,4812763u);r4=p;}
r1=(4294956916u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4812779u,4812774u);r4=p;pc=t;goto out;}
L496feb:steps+=7;
ST(u32,4,(4294967292u+r5),329u,4812779u);
r0=LD(u32,4,(0u+r7),4812786u);
r2=LD(u32,4,(68u+r0),4812788u);
r1=(4294956916u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4812797u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4812802u,4812800u);r4=p;pc=t;goto out;}
L497002:steps+=4;
r1=(4294956916u+r5);
ST(u32,4,(7785824u),r0,4812808u);
ST(u32,4,(4294967292u+r5),r3,4812813u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4812821u,4812816u);r4=p;pc=t;goto out;}
L497015:steps+=3;
{u32 x=7348212u,p=r4-4;ST(u32,4,p,x,4812821u);r4=p;}
r1=(4294956860u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4812837u,4812832u);r4=p;pc=t;goto out;}
L497025:steps+=7;
ST(u32,4,(4294967292u+r5),330u,4812837u);
r0=LD(u32,4,(0u+r7),4812844u);
r2=LD(u32,4,(68u+r0),4812846u);
r1=(4294956860u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4812855u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4812860u,4812858u);r4=p;pc=t;goto out;}
L49703c:steps+=4;
r1=(4294956860u+r5);
ST(u32,4,(7785616u),r0,4812866u);
ST(u32,4,(4294967292u+r5),r3,4812871u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4812879u,4812874u);r4=p;pc=t;goto out;}
L49704f:steps+=3;
{u32 x=7348232u,p=r4-4;ST(u32,4,p,x,4812879u);r4=p;}
r1=(4294956804u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4812895u,4812890u);r4=p;pc=t;goto out;}
L49705f:steps+=7;
ST(u32,4,(4294967292u+r5),331u,4812895u);
r0=LD(u32,4,(0u+r7),4812902u);
r2=LD(u32,4,(68u+r0),4812904u);
r1=(4294956804u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4812913u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4812918u,4812916u);r4=p;pc=t;goto out;}
L497076:steps+=4;
r1=(4294956804u+r5);
ST(u32,4,(7787628u),r0,4812924u);
ST(u32,4,(4294967292u+r5),r3,4812929u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4812937u,4812932u);r4=p;pc=t;goto out;}
L497089:steps+=3;
{u32 x=7348248u,p=r4-4;ST(u32,4,p,x,4812937u);r4=p;}
r1=(4294956748u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4812953u,4812948u);r4=p;pc=t;goto out;}
L497099:steps+=7;
ST(u32,4,(4294967292u+r5),332u,4812953u);
r0=LD(u32,4,(0u+r7),4812960u);
r2=LD(u32,4,(68u+r0),4812962u);
r1=(4294956748u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4812971u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4812976u,4812974u);r4=p;pc=t;goto out;}
L4970b0:steps+=4;
r1=(4294956748u+r5);
ST(u32,4,(7786156u),r0,4812982u);
ST(u32,4,(4294967292u+r5),r3,4812987u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4812995u,4812990u);r4=p;pc=t;goto out;}
L4970c3:steps+=3;
{u32 x=7348268u,p=r4-4;ST(u32,4,p,x,4812995u);r4=p;}
r1=(4294956692u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4813011u,4813006u);r4=p;pc=t;goto out;}
L4970d3:steps+=7;
ST(u32,4,(4294967292u+r5),333u,4813011u);
r0=LD(u32,4,(0u+r7),4813018u);
r2=LD(u32,4,(68u+r0),4813020u);
r1=(4294956692u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4813029u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4813034u,4813032u);r4=p;pc=t;goto out;}
L4970ea:steps+=4;
r1=(4294956692u+r5);
ST(u32,4,(7786172u),r0,4813040u);
ST(u32,4,(4294967292u+r5),r3,4813045u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4813053u,4813048u);r4=p;pc=t;goto out;}
L4970fd:steps+=3;
{u32 x=7348288u,p=r4-4;ST(u32,4,p,x,4813053u);r4=p;}
r1=(4294956636u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4813069u,4813064u);r4=p;pc=t;goto out;}
L49710d:steps+=7;
ST(u32,4,(4294967292u+r5),334u,4813069u);
r0=LD(u32,4,(0u+r7),4813076u);
r2=LD(u32,4,(68u+r0),4813078u);
r1=(4294956636u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4813087u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4813092u,4813090u);r4=p;pc=t;goto out;}
L497124:steps+=4;
r1=(4294956636u+r5);
ST(u32,4,(7787512u),r0,4813098u);
ST(u32,4,(4294967292u+r5),r3,4813103u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4813111u,4813106u);r4=p;pc=t;goto out;}
L497137:steps+=3;
{u32 x=7348308u,p=r4-4;ST(u32,4,p,x,4813111u);r4=p;}
r1=(4294956580u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4813127u,4813122u);r4=p;pc=t;goto out;}
L497147:steps+=7;
ST(u32,4,(4294967292u+r5),335u,4813127u);
r0=LD(u32,4,(0u+r7),4813134u);
r2=LD(u32,4,(68u+r0),4813136u);
r1=(4294956580u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4813145u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4813150u,4813148u);r4=p;pc=t;goto out;}
L49715e:steps+=4;
r1=(4294956580u+r5);
ST(u32,4,(7785956u),r0,4813156u);
ST(u32,4,(4294967292u+r5),r3,4813161u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4813169u,4813164u);r4=p;pc=t;goto out;}
L497171:steps+=3;
{u32 x=7348324u,p=r4-4;ST(u32,4,p,x,4813169u);r4=p;}
r1=(4294956524u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4813185u,4813180u);r4=p;pc=t;goto out;}
L497181:steps+=7;
ST(u32,4,(4294967292u+r5),336u,4813185u);
r0=LD(u32,4,(0u+r7),4813192u);
r2=LD(u32,4,(68u+r0),4813194u);
r1=(4294956524u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4813203u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4813208u,4813206u);r4=p;pc=t;goto out;}
L497198:steps+=4;
r1=(4294956524u+r5);
ST(u32,4,(7787636u),r0,4813214u);
ST(u32,4,(4294967292u+r5),r3,4813219u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4813227u,4813222u);r4=p;pc=t;goto out;}
L4971ab:steps+=3;
{u32 x=7348340u,p=r4-4;ST(u32,4,p,x,4813227u);r4=p;}
r1=(4294956468u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4813243u,4813238u);r4=p;pc=t;goto out;}
L4971bb:steps+=7;
r1=(4294956468u+r5);
ST(u32,4,(4294967292u+r5),337u,4813249u);
r0=LD(u32,4,(0u+r7),4813256u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4813258u);r4=p;}
r1=r7;
r2=LD(u32,4,(68u+r0),4813261u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4813266u,4813264u);r4=p;pc=t;goto out;}
L4971d2:steps+=4;
r1=(4294956468u+r5);
ST(u32,4,(7786428u),r0,4813272u);
ST(u32,4,(4294967292u+r5),r3,4813277u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4813285u,4813280u);r4=p;pc=t;goto out;}
L4971e5:steps+=3;
{u32 x=7348360u,p=r4-4;ST(u32,4,p,x,4813285u);r4=p;}
r1=(4294956412u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4813301u,4813296u);r4=p;pc=t;goto out;}
L4971f5:steps+=7;
ST(u32,4,(4294967292u+r5),338u,4813301u);
r0=LD(u32,4,(0u+r7),4813308u);
r2=LD(u32,4,(68u+r0),4813310u);
r1=(4294956412u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4813319u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4813324u,4813322u);r4=p;pc=t;goto out;}
L49720c:steps+=4;
r1=(4294956412u+r5);
ST(u32,4,(7786356u),r0,4813330u);
ST(u32,4,(4294967292u+r5),r3,4813335u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4813343u,4813338u);r4=p;pc=t;goto out;}
L49721f:steps+=3;
{u32 x=7348376u,p=r4-4;ST(u32,4,p,x,4813343u);r4=p;}
r1=(4294956356u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4813359u,4813354u);r4=p;pc=t;goto out;}
L49722f:steps+=7;
ST(u32,4,(4294967292u+r5),339u,4813359u);
r0=LD(u32,4,(0u+r7),4813366u);
r2=LD(u32,4,(68u+r0),4813368u);
r1=(4294956356u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4813377u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4813382u,4813380u);r4=p;pc=t;goto out;}
L497246:steps+=4;
r1=(4294956356u+r5);
ST(u32,4,(7785536u),r0,4813388u);
ST(u32,4,(4294967292u+r5),r3,4813393u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4813401u,4813396u);r4=p;pc=t;goto out;}
L497259:steps+=3;
{u32 x=7348392u,p=r4-4;ST(u32,4,p,x,4813401u);r4=p;}
r1=(4294956300u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4813417u,4813412u);r4=p;pc=t;goto out;}
L497269:steps+=7;
ST(u32,4,(4294967292u+r5),340u,4813417u);
r0=LD(u32,4,(0u+r7),4813424u);
r2=LD(u32,4,(68u+r0),4813426u);
r1=(4294956300u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4813435u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4813440u,4813438u);r4=p;pc=t;goto out;}
L497280:steps+=4;
r1=(4294956300u+r5);
ST(u32,4,(7787096u),r0,4813446u);
ST(u32,4,(4294967292u+r5),r3,4813451u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4813459u,4813454u);r4=p;pc=t;goto out;}
L497293:steps+=3;
{u32 x=7348412u,p=r4-4;ST(u32,4,p,x,4813459u);r4=p;}
r1=(4294956244u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4813475u,4813470u);r4=p;pc=t;goto out;}
L4972a3:steps+=7;
ST(u32,4,(4294967292u+r5),341u,4813475u);
r0=LD(u32,4,(0u+r7),4813482u);
r2=LD(u32,4,(68u+r0),4813484u);
r1=(4294956244u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4813493u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4813498u,4813496u);r4=p;pc=t;goto out;}
L4972ba:steps+=4;
r1=(4294956244u+r5);
ST(u32,4,(7787540u),r0,4813504u);
ST(u32,4,(4294967292u+r5),r3,4813509u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4813517u,4813512u);r4=p;pc=t;goto out;}
L4972cd:steps+=3;
{u32 x=7348428u,p=r4-4;ST(u32,4,p,x,4813517u);r4=p;}
r1=(4294956188u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4813533u,4813528u);r4=p;pc=t;goto out;}
L4972dd:steps+=7;
ST(u32,4,(4294967292u+r5),342u,4813533u);
r0=LD(u32,4,(0u+r7),4813540u);
r2=LD(u32,4,(68u+r0),4813542u);
r1=(4294956188u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4813551u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4813556u,4813554u);r4=p;pc=t;goto out;}
L4972f4:steps+=4;
r1=(4294956188u+r5);
ST(u32,4,(7787384u),r0,4813562u);
ST(u32,4,(4294967292u+r5),r3,4813567u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4813575u,4813570u);r4=p;pc=t;goto out;}
L497307:steps+=3;
{u32 x=7348448u,p=r4-4;ST(u32,4,p,x,4813575u);r4=p;}
r1=(4294956132u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4813591u,4813586u);r4=p;pc=t;goto out;}
L497317:steps+=7;
ST(u32,4,(4294967292u+r5),343u,4813591u);
r0=LD(u32,4,(0u+r7),4813598u);
r2=LD(u32,4,(68u+r0),4813600u);
r1=(4294956132u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4813609u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4813614u,4813612u);r4=p;pc=t;goto out;}
L49732e:steps+=4;
r1=(4294956132u+r5);
ST(u32,4,(7785900u),r0,4813620u);
ST(u32,4,(4294967292u+r5),r3,4813625u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4813633u,4813628u);r4=p;pc=t;goto out;}
L497341:steps+=3;
{u32 x=7348468u,p=r4-4;ST(u32,4,p,x,4813633u);r4=p;}
r1=(4294956076u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4813649u,4813644u);r4=p;pc=t;goto out;}
L497351:steps+=7;
ST(u32,4,(4294967292u+r5),344u,4813649u);
r0=LD(u32,4,(0u+r7),4813656u);
r2=LD(u32,4,(68u+r0),4813658u);
r1=(4294956076u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4813667u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4813672u,4813670u);r4=p;pc=t;goto out;}
L497368:steps+=4;
r1=(4294956076u+r5);
ST(u32,4,(7786720u),r0,4813678u);
ST(u32,4,(4294967292u+r5),r3,4813683u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4813691u,4813686u);r4=p;pc=t;goto out;}
L49737b:steps+=3;
{u32 x=7348484u,p=r4-4;ST(u32,4,p,x,4813691u);r4=p;}
r1=(4294956020u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4813707u,4813702u);r4=p;pc=t;goto out;}
L49738b:steps+=7;
ST(u32,4,(4294967292u+r5),345u,4813707u);
r0=LD(u32,4,(0u+r7),4813714u);
r2=LD(u32,4,(68u+r0),4813716u);
r1=(4294956020u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4813725u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4813730u,4813728u);r4=p;pc=t;goto out;}
L4973a2:steps+=4;
r1=(4294956020u+r5);
ST(u32,4,(7785976u),r0,4813736u);
ST(u32,4,(4294967292u+r5),r3,4813741u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4813749u,4813744u);r4=p;pc=t;goto out;}
L4973b5:steps+=3;
{u32 x=7348504u,p=r4-4;ST(u32,4,p,x,4813749u);r4=p;}
r1=(4294955964u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4813765u,4813760u);r4=p;pc=t;goto out;}
L4973c5:steps+=7;
ST(u32,4,(4294967292u+r5),346u,4813765u);
r0=LD(u32,4,(0u+r7),4813772u);
r2=LD(u32,4,(68u+r0),4813774u);
r1=(4294955964u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4813783u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4813788u,4813786u);r4=p;pc=t;goto out;}
L4973dc:steps+=4;
r1=(4294955964u+r5);
ST(u32,4,(7786548u),r0,4813794u);
ST(u32,4,(4294967292u+r5),r3,4813799u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4813807u,4813802u);r4=p;pc=t;goto out;}
L4973ef:steps+=3;
{u32 x=7348516u,p=r4-4;ST(u32,4,p,x,4813807u);r4=p;}
r1=(4294955908u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4813823u,4813818u);r4=p;pc=t;goto out;}
L4973ff:steps+=7;
ST(u32,4,(4294967292u+r5),347u,4813823u);
r0=LD(u32,4,(0u+r7),4813830u);
r2=LD(u32,4,(68u+r0),4813832u);
r1=(4294955908u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4813841u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4813846u,4813844u);r4=p;pc=t;goto out;}
L497416:steps+=4;
r1=(4294955908u+r5);
ST(u32,4,(7785628u),r0,4813852u);
ST(u32,4,(4294967292u+r5),r3,4813857u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4813865u,4813860u);r4=p;pc=t;goto out;}
L497429:steps+=3;
{u32 x=7348536u,p=r4-4;ST(u32,4,p,x,4813865u);r4=p;}
r1=(4294955852u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4813881u,4813876u);r4=p;pc=t;goto out;}
L497439:steps+=7;
ST(u32,4,(4294967292u+r5),348u,4813881u);
r0=LD(u32,4,(0u+r7),4813888u);
r2=LD(u32,4,(68u+r0),4813890u);
r1=(4294955852u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4813899u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4813904u,4813902u);r4=p;pc=t;goto out;}
L497450:steps+=4;
r1=(4294955852u+r5);
ST(u32,4,(7786136u),r0,4813910u);
ST(u32,4,(4294967292u+r5),r3,4813915u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4813923u,4813918u);r4=p;pc=t;goto out;}
L497463:steps+=3;
{u32 x=7348556u,p=r4-4;ST(u32,4,p,x,4813923u);r4=p;}
r1=(4294955796u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4813939u,4813934u);r4=p;pc=t;goto out;}
L497473:steps+=7;
ST(u32,4,(4294967292u+r5),349u,4813939u);
r0=LD(u32,4,(0u+r7),4813946u);
r2=LD(u32,4,(68u+r0),4813948u);
r1=(4294955796u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4813957u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4813962u,4813960u);r4=p;pc=t;goto out;}
L49748a:steps+=4;
r1=(4294955796u+r5);
ST(u32,4,(7786992u),r0,4813968u);
ST(u32,4,(4294967292u+r5),r3,4813973u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4813981u,4813976u);r4=p;pc=t;goto out;}
L49749d:steps+=3;
{u32 x=7348576u,p=r4-4;ST(u32,4,p,x,4813981u);r4=p;}
r1=(4294955740u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4813997u,4813992u);r4=p;pc=t;goto out;}
L4974ad:steps+=7;
ST(u32,4,(4294967292u+r5),350u,4813997u);
r0=LD(u32,4,(0u+r7),4814004u);
r2=LD(u32,4,(68u+r0),4814006u);
r1=(4294955740u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814015u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4814020u,4814018u);r4=p;pc=t;goto out;}
L4974c4:steps+=4;
r1=(4294955740u+r5);
ST(u32,4,(7787320u),r0,4814026u);
ST(u32,4,(4294967292u+r5),r3,4814031u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4814039u,4814034u);r4=p;pc=t;goto out;}
L4974d7:steps+=3;
{u32 x=7348592u,p=r4-4;ST(u32,4,p,x,4814039u);r4=p;}
r1=(4294955684u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4814055u,4814050u);r4=p;pc=t;goto out;}
L4974e7:steps+=7;
ST(u32,4,(4294967292u+r5),351u,4814055u);
r0=LD(u32,4,(0u+r7),4814062u);
r2=LD(u32,4,(68u+r0),4814064u);
r1=(4294955684u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814073u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4814078u,4814076u);r4=p;pc=t;goto out;}
L4974fe:steps+=4;
r1=(4294955684u+r5);
ST(u32,4,(7786176u),r0,4814084u);
ST(u32,4,(4294967292u+r5),r3,4814089u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4814097u,4814092u);r4=p;pc=t;goto out;}
L497511:steps+=3;
{u32 x=7348608u,p=r4-4;ST(u32,4,p,x,4814097u);r4=p;}
r1=(4294955628u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4814113u,4814108u);r4=p;pc=t;goto out;}
L497521:steps+=7;
ST(u32,4,(4294967292u+r5),352u,4814113u);
r0=LD(u32,4,(0u+r7),4814120u);
r2=LD(u32,4,(68u+r0),4814122u);
r1=(4294955628u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814131u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4814136u,4814134u);r4=p;pc=t;goto out;}
L497538:steps+=4;
r1=(4294955628u+r5);
ST(u32,4,(7785804u),r0,4814142u);
ST(u32,4,(4294967292u+r5),r3,4814147u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4814155u,4814150u);r4=p;pc=t;goto out;}
L49754b:steps+=3;
{u32 x=7348628u,p=r4-4;ST(u32,4,p,x,4814155u);r4=p;}
r1=(4294955572u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4814171u,4814166u);r4=p;pc=t;goto out;}
L49755b:steps+=7;
ST(u32,4,(4294967292u+r5),353u,4814171u);
r0=LD(u32,4,(0u+r7),4814178u);
r2=LD(u32,4,(68u+r0),4814180u);
r1=(4294955572u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814189u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4814194u,4814192u);r4=p;pc=t;goto out;}
L497572:steps+=4;
ST(u32,4,(7786132u),r0,4814194u);
r1=(4294955572u+r5);
ST(u32,4,(4294967292u+r5),r3,4814205u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4814213u,4814208u);r4=p;pc=t;goto out;}
L497585:steps+=3;
{u32 x=7348648u,p=r4-4;ST(u32,4,p,x,4814213u);r4=p;}
r1=(4294955516u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4814229u,4814224u);r4=p;pc=t;goto out;}
L497595:steps+=7;
ST(u32,4,(4294967292u+r5),354u,4814229u);
r0=LD(u32,4,(0u+r7),4814236u);
r2=LD(u32,4,(68u+r0),4814238u);
r1=(4294955516u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814247u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4814252u,4814250u);r4=p;pc=t;goto out;}
L4975ac:steps+=4;
r1=(4294955516u+r5);
ST(u32,4,(7785664u),r0,4814258u);
ST(u32,4,(4294967292u+r5),r3,4814263u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4814271u,4814266u);r4=p;pc=t;goto out;}
L4975bf:steps+=3;
{u32 x=7348668u,p=r4-4;ST(u32,4,p,x,4814271u);r4=p;}
r1=(4294955460u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4814287u,4814282u);r4=p;pc=t;goto out;}
L4975cf:steps+=7;
ST(u32,4,(4294967292u+r5),355u,4814287u);
r0=LD(u32,4,(0u+r7),4814294u);
r2=LD(u32,4,(68u+r0),4814296u);
r1=(4294955460u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814305u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4814310u,4814308u);r4=p;pc=t;goto out;}
L4975e6:steps+=4;
r1=(4294955460u+r5);
ST(u32,4,(7786308u),r0,4814316u);
ST(u32,4,(4294967292u+r5),r3,4814321u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4814329u,4814324u);r4=p;pc=t;goto out;}
L4975f9:steps+=3;
{u32 x=7348696u,p=r4-4;ST(u32,4,p,x,4814329u);r4=p;}
r1=(4294955404u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4814345u,4814340u);r4=p;pc=t;goto out;}
L497609:steps+=7;
ST(u32,4,(4294967292u+r5),356u,4814345u);
r0=LD(u32,4,(0u+r7),4814352u);
r2=LD(u32,4,(68u+r0),4814354u);
r1=(4294955404u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814363u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4814368u,4814366u);r4=p;pc=t;goto out;}
L497620:steps+=4;
r1=(4294955404u+r5);
ST(u32,4,(7786320u),r0,4814374u);
ST(u32,4,(4294967292u+r5),r3,4814379u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4814387u,4814382u);r4=p;pc=t;goto out;}
L497633:steps+=3;
{u32 x=7348720u,p=r4-4;ST(u32,4,p,x,4814387u);r4=p;}
r1=(4294955348u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4814403u,4814398u);r4=p;pc=t;goto out;}
L497643:steps+=7;
ST(u32,4,(4294967292u+r5),357u,4814403u);
r0=LD(u32,4,(0u+r7),4814410u);
r2=LD(u32,4,(68u+r0),4814412u);
r1=(4294955348u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814421u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4814426u,4814424u);r4=p;pc=t;goto out;}
L49765a:steps+=4;
r1=(4294955348u+r5);
ST(u32,4,(7785684u),r0,4814432u);
ST(u32,4,(4294967292u+r5),r3,4814437u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4814445u,4814440u);r4=p;pc=t;goto out;}
L49766d:steps+=3;
{u32 x=7348748u,p=r4-4;ST(u32,4,p,x,4814445u);r4=p;}
r1=(4294955292u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4814461u,4814456u);r4=p;pc=t;goto out;}
L49767d:steps+=7;
ST(u32,4,(4294967292u+r5),358u,4814461u);
r0=LD(u32,4,(0u+r7),4814468u);
r2=LD(u32,4,(68u+r0),4814470u);
r1=(4294955292u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814479u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4814484u,4814482u);r4=p;pc=t;goto out;}
L497694:steps+=4;
r1=(4294955292u+r5);
ST(u32,4,(7786052u),r0,4814490u);
ST(u32,4,(4294967292u+r5),r3,4814495u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4814503u,4814498u);r4=p;pc=t;goto out;}
L4976a7:steps+=3;
{u32 x=7348776u,p=r4-4;ST(u32,4,p,x,4814503u);r4=p;}
r1=(4294955236u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4814519u,4814514u);r4=p;pc=t;goto out;}
L4976b7:steps+=7;
ST(u32,4,(4294967292u+r5),359u,4814519u);
r0=LD(u32,4,(0u+r7),4814526u);
r2=LD(u32,4,(68u+r0),4814528u);
r1=(4294955236u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814537u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4814542u,4814540u);r4=p;pc=t;goto out;}
L4976ce:steps+=4;
r1=(4294955236u+r5);
ST(u32,4,(7785700u),r0,4814548u);
ST(u32,4,(4294967292u+r5),r3,4814553u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4814561u,4814556u);r4=p;pc=t;goto out;}
L4976e1:steps+=3;
{u32 x=7348804u,p=r4-4;ST(u32,4,p,x,4814561u);r4=p;}
r1=(4294955180u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4814577u,4814572u);r4=p;pc=t;goto out;}
L4976f1:steps+=7;
ST(u32,4,(4294967292u+r5),360u,4814577u);
r0=LD(u32,4,(0u+r7),4814584u);
r2=LD(u32,4,(68u+r0),4814586u);
r1=(4294955180u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814595u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4814600u,4814598u);r4=p;pc=t;goto out;}
L497708:steps+=4;
r1=(4294955180u+r5);
ST(u32,4,(7787072u),r0,4814606u);
ST(u32,4,(4294967292u+r5),r3,4814611u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4814619u,4814614u);r4=p;pc=t;goto out;}
L49771b:steps+=3;
{u32 x=7348828u,p=r4-4;ST(u32,4,p,x,4814619u);r4=p;}
r1=(4294955124u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4814635u,4814630u);r4=p;pc=t;goto out;}
L49772b:steps+=7;
ST(u32,4,(4294967292u+r5),361u,4814635u);
r0=LD(u32,4,(0u+r7),4814642u);
r2=LD(u32,4,(68u+r0),4814644u);
r1=(4294955124u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814653u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4814658u,4814656u);r4=p;pc=t;goto out;}
L497742:steps+=4;
r1=(4294955124u+r5);
ST(u32,4,(7786244u),r0,4814664u);
ST(u32,4,(4294967292u+r5),r3,4814669u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4814677u,4814672u);r4=p;pc=t;goto out;}
L497755:steps+=3;
{u32 x=7348856u,p=r4-4;ST(u32,4,p,x,4814677u);r4=p;}
r1=(4294955068u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4814693u,4814688u);r4=p;pc=t;goto out;}
L497765:steps+=7;
ST(u32,4,(4294967292u+r5),362u,4814693u);
r0=LD(u32,4,(0u+r7),4814700u);
r2=LD(u32,4,(68u+r0),4814702u);
r1=(4294955068u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814711u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4814716u,4814714u);r4=p;pc=t;goto out;}
L49777c:steps+=4;
r1=(4294955068u+r5);
ST(u32,4,(7785488u),r0,4814722u);
ST(u32,4,(4294967292u+r5),r3,4814727u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4814735u,4814730u);r4=p;pc=t;goto out;}
L49778f:steps+=3;
{u32 x=7348880u,p=r4-4;ST(u32,4,p,x,4814735u);r4=p;}
r1=(4294955012u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4814751u,4814746u);r4=p;pc=t;goto out;}
L49779f:steps+=7;
ST(u32,4,(4294967292u+r5),363u,4814751u);
r0=LD(u32,4,(0u+r7),4814758u);
r2=LD(u32,4,(68u+r0),4814760u);
r1=(4294955012u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814769u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4814774u,4814772u);r4=p;pc=t;goto out;}
L4977b6:steps+=4;
r1=(4294955012u+r5);
ST(u32,4,(7787292u),r0,4814780u);
ST(u32,4,(4294967292u+r5),r3,4814785u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4814793u,4814788u);r4=p;pc=t;goto out;}
L4977c9:steps+=3;
{u32 x=7348896u,p=r4-4;ST(u32,4,p,x,4814793u);r4=p;}
r1=(4294954956u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4814809u,4814804u);r4=p;pc=t;goto out;}
L4977d9:steps+=7;
r1=(4294954956u+r5);
ST(u32,4,(4294967292u+r5),364u,4814815u);
r0=LD(u32,4,(0u+r7),4814822u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814824u);r4=p;}
r1=r7;
r2=LD(u32,4,(68u+r0),4814827u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4814832u,4814830u);r4=p;pc=t;goto out;}
L4977f0:steps+=4;
r1=(4294954956u+r5);
ST(u32,4,(7785888u),r0,4814838u);
ST(u32,4,(4294967292u+r5),r3,4814843u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4814851u,4814846u);r4=p;pc=t;goto out;}
L497803:steps+=3;
{u32 x=7348912u,p=r4-4;ST(u32,4,p,x,4814851u);r4=p;}
r1=(4294954900u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4814867u,4814862u);r4=p;pc=t;goto out;}
L497813:steps+=7;
ST(u32,4,(4294967292u+r5),365u,4814867u);
r0=LD(u32,4,(0u+r7),4814874u);
r2=LD(u32,4,(68u+r0),4814876u);
r1=(4294954900u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814885u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4814890u,4814888u);r4=p;pc=t;goto out;}
L49782a:steps+=4;
r1=(4294954900u+r5);
ST(u32,4,(7786284u),r0,4814896u);
ST(u32,4,(4294967292u+r5),r3,4814901u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4814909u,4814904u);r4=p;pc=t;goto out;}
L49783d:steps+=3;
{u32 x=7348928u,p=r4-4;ST(u32,4,p,x,4814909u);r4=p;}
r1=(4294954844u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4814925u,4814920u);r4=p;pc=t;goto out;}
L49784d:steps+=7;
ST(u32,4,(4294967292u+r5),366u,4814925u);
r0=LD(u32,4,(0u+r7),4814932u);
r2=LD(u32,4,(68u+r0),4814934u);
r1=(4294954844u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4814943u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4814948u,4814946u);r4=p;pc=t;goto out;}
L497864:steps+=4;
r1=(4294954844u+r5);
ST(u32,4,(7786848u),r0,4814954u);
ST(u32,4,(4294967292u+r5),r3,4814959u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4814967u,4814962u);r4=p;pc=t;goto out;}
L497877:steps+=3;
{u32 x=7348948u,p=r4-4;ST(u32,4,p,x,4814967u);r4=p;}
r1=(4294954788u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4814983u,4814978u);r4=p;pc=t;goto out;}
L497887:steps+=7;
ST(u32,4,(4294967292u+r5),367u,4814983u);
r0=LD(u32,4,(0u+r7),4814990u);
r2=LD(u32,4,(68u+r0),4814992u);
r1=(4294954788u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4815001u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4815006u,4815004u);r4=p;pc=t;goto out;}
L49789e:steps+=4;
r1=(4294954788u+r5);
ST(u32,4,(7787604u),r0,4815012u);
ST(u32,4,(4294967292u+r5),r3,4815017u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4815025u,4815020u);r4=p;pc=t;goto out;}
L4978b1:steps+=3;
{u32 x=7348968u,p=r4-4;ST(u32,4,p,x,4815025u);r4=p;}
r1=(4294954732u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4815041u,4815036u);r4=p;pc=t;goto out;}
L4978c1:steps+=7;
ST(u32,4,(4294967292u+r5),368u,4815041u);
r0=LD(u32,4,(0u+r7),4815048u);
r2=LD(u32,4,(68u+r0),4815050u);
r1=(4294954732u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4815059u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4815064u,4815062u);r4=p;pc=t;goto out;}
L4978d8:steps+=4;
r1=(4294954732u+r5);
ST(u32,4,(7786648u),r0,4815070u);
ST(u32,4,(4294967292u+r5),r3,4815075u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4815083u,4815078u);r4=p;pc=t;goto out;}
L4978eb:steps+=3;
{u32 x=7348992u,p=r4-4;ST(u32,4,p,x,4815083u);r4=p;}
r1=(4294954676u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4815099u,4815094u);r4=p;pc=t;goto out;}
L4978fb:steps+=7;
ST(u32,4,(4294967292u+r5),369u,4815099u);
r0=LD(u32,4,(0u+r7),4815106u);
r2=LD(u32,4,(68u+r0),4815108u);
r1=(4294954676u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4815117u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4815122u,4815120u);r4=p;pc=t;goto out;}
L497912:steps+=4;
r1=(4294954676u+r5);
ST(u32,4,(7786188u),r0,4815128u);
ST(u32,4,(4294967292u+r5),r3,4815133u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4815141u,4815136u);r4=p;pc=t;goto out;}
L497925:steps+=3;
{u32 x=7349012u,p=r4-4;ST(u32,4,p,x,4815141u);r4=p;}
r1=(4294954620u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4815157u,4815152u);r4=p;pc=t;goto out;}
L497935:steps+=7;
ST(u32,4,(4294967292u+r5),370u,4815157u);
r0=LD(u32,4,(0u+r7),4815164u);
r2=LD(u32,4,(68u+r0),4815166u);
r1=(4294954620u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4815175u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4815180u,4815178u);r4=p;pc=t;goto out;}
L49794c:steps+=4;
r1=(4294954620u+r5);
ST(u32,4,(7785736u),r0,4815186u);
ST(u32,4,(4294967292u+r5),r3,4815191u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4815199u,4815194u);r4=p;pc=t;goto out;}
L49795f:steps+=3;
{u32 x=7349028u,p=r4-4;ST(u32,4,p,x,4815199u);r4=p;}
r1=(4294954564u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4815215u,4815210u);r4=p;pc=t;goto out;}
L49796f:steps+=7;
ST(u32,4,(4294967292u+r5),371u,4815215u);
r0=LD(u32,4,(0u+r7),4815222u);
r2=LD(u32,4,(68u+r0),4815224u);
r1=(4294954564u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4815233u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4815238u,4815236u);r4=p;pc=t;goto out;}
L497986:steps+=4;
r1=(4294954564u+r5);
ST(u32,4,(7786832u),r0,4815244u);
ST(u32,4,(4294967292u+r5),r3,4815249u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4815257u,4815252u);r4=p;pc=t;goto out;}
L497999:steps+=3;
{u32 x=7349044u,p=r4-4;ST(u32,4,p,x,4815257u);r4=p;}
r1=(4294954508u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4815273u,4815268u);r4=p;pc=t;goto out;}
L4979a9:steps+=7;
ST(u32,4,(4294967292u+r5),372u,4815273u);
r0=LD(u32,4,(0u+r7),4815280u);
r2=LD(u32,4,(68u+r0),4815282u);
r1=(4294954508u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4815291u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4815296u,4815294u);r4=p;pc=t;goto out;}
L4979c0:steps+=4;
r1=(4294954508u+r5);
ST(u32,4,(7787432u),r0,4815302u);
ST(u32,4,(4294967292u+r5),r3,4815307u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4815315u,4815310u);r4=p;pc=t;goto out;}
L4979d3:steps+=3;
{u32 x=7349064u,p=r4-4;ST(u32,4,p,x,4815315u);r4=p;}
r1=(4294954452u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4815331u,4815326u);r4=p;pc=t;goto out;}
L4979e3:steps+=7;
ST(u32,4,(4294967292u+r5),373u,4815331u);
r0=LD(u32,4,(0u+r7),4815338u);
r2=LD(u32,4,(68u+r0),4815340u);
r1=(4294954452u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4815349u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4815354u,4815352u);r4=p;pc=t;goto out;}
L4979fa:steps+=4;
r1=(4294954452u+r5);
ST(u32,4,(7785500u),r0,4815360u);
ST(u32,4,(4294967292u+r5),r3,4815365u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4815373u,4815368u);r4=p;pc=t;goto out;}
L497a0d:steps+=3;
{u32 x=7349080u,p=r4-4;ST(u32,4,p,x,4815373u);r4=p;}
r1=(4294954396u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4815389u,4815384u);r4=p;pc=t;goto out;}
L497a1d:steps+=7;
ST(u32,4,(4294967292u+r5),374u,4815389u);
r0=LD(u32,4,(0u+r7),4815396u);
r2=LD(u32,4,(68u+r0),4815398u);
r1=(4294954396u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4815407u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4815412u,4815410u);r4=p;pc=t;goto out;}
L497a34:steps+=4;
r1=(4294954396u+r5);
ST(u32,4,(7787184u),r0,4815418u);
ST(u32,4,(4294967292u+r5),r3,4815423u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4815431u,4815426u);r4=p;pc=t;goto out;}
L497a47:steps+=3;
{u32 x=7349100u,p=r4-4;ST(u32,4,p,x,4815431u);r4=p;}
r1=(4294954340u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4815447u,4815442u);r4=p;pc=t;goto out;}
L497a57:steps+=7;
ST(u32,4,(4294967292u+r5),375u,4815447u);
r0=LD(u32,4,(0u+r7),4815454u);
r2=LD(u32,4,(68u+r0),4815456u);
r1=(4294954340u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4815465u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4815470u,4815468u);r4=p;pc=t;goto out;}
L497a6e:steps+=4;
r1=(4294954340u+r5);
ST(u32,4,(7786852u),r0,4815476u);
ST(u32,4,(4294967292u+r5),r3,4815481u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4815489u,4815484u);r4=p;pc=t;goto out;}
L497a81:steps+=3;
{u32 x=7349116u,p=r4-4;ST(u32,4,p,x,4815489u);r4=p;}
r1=(4294954284u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4815505u,4815500u);r4=p;pc=t;goto out;}
L497a91:steps+=7;
ST(u32,4,(4294967292u+r5),376u,4815505u);
r0=LD(u32,4,(0u+r7),4815512u);
r2=LD(u32,4,(68u+r0),4815514u);
r1=(4294954284u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4815523u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4815528u,4815526u);r4=p;pc=t;goto out;}
L497aa8:steps+=4;
r1=(4294954284u+r5);
ST(u32,4,(7787200u),r0,4815534u);
ST(u32,4,(4294967292u+r5),r3,4815539u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4815547u,4815542u);r4=p;pc=t;goto out;}
L497abb:steps+=3;
{u32 x=7349128u,p=r4-4;ST(u32,4,p,x,4815547u);r4=p;}
r1=(4294954228u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4815563u,4815558u);r4=p;pc=t;goto out;}
L497acb:steps+=7;
ST(u32,4,(4294967292u+r5),377u,4815563u);
r0=LD(u32,4,(0u+r7),4815570u);
r2=LD(u32,4,(68u+r0),4815572u);
r1=(4294954228u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4815581u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4815586u,4815584u);r4=p;pc=t;goto out;}
L497ae2:steps+=4;
r1=(4294954228u+r5);
ST(u32,4,(7787024u),r0,4815592u);
ST(u32,4,(4294967292u+r5),r3,4815597u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4815605u,4815600u);r4=p;pc=t;goto out;}
L497af5:steps+=3;
{u32 x=7349148u,p=r4-4;ST(u32,4,p,x,4815605u);r4=p;}
r1=(4294954172u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4815621u,4815616u);r4=p;pc=t;goto out;}
L497b05:steps+=7;
ST(u32,4,(4294967292u+r5),378u,4815621u);
r0=LD(u32,4,(0u+r7),4815628u);
r2=LD(u32,4,(68u+r0),4815630u);
r1=(4294954172u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4815639u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4815644u,4815642u);r4=p;pc=t;goto out;}
L497b1c:steps+=4;
r1=(4294954172u+r5);
ST(u32,4,(7787536u),r0,4815650u);
ST(u32,4,(4294967292u+r5),r3,4815655u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4815663u,4815658u);r4=p;pc=t;goto out;}
L497b2f:steps+=3;
{u32 x=7349164u,p=r4-4;ST(u32,4,p,x,4815663u);r4=p;}
r1=(4294954116u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4815679u,4815674u);r4=p;pc=t;goto out;}
L497b3f:steps+=7;
ST(u32,4,(4294967292u+r5),379u,4815679u);
r0=LD(u32,4,(0u+r7),4815686u);
r2=LD(u32,4,(68u+r0),4815688u);
r1=(4294954116u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4815697u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4815702u,4815700u);r4=p;pc=t;goto out;}
L497b56:steps+=4;
r1=(4294954116u+r5);
ST(u32,4,(7787400u),r0,4815708u);
ST(u32,4,(4294967292u+r5),r3,4815713u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4815721u,4815716u);r4=p;pc=t;goto out;}
L497b69:steps+=3;
{u32 x=7349184u,p=r4-4;ST(u32,4,p,x,4815721u);r4=p;}
r1=(4294954060u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4815737u,4815732u);r4=p;pc=t;goto out;}
L497b79:steps+=7;
ST(u32,4,(4294967292u+r5),380u,4815737u);
r0=LD(u32,4,(0u+r7),4815744u);
r2=LD(u32,4,(68u+r0),4815746u);
r1=(4294954060u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4815755u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4815760u,4815758u);r4=p;pc=t;goto out;}
L497b90:steps+=4;
ST(u32,4,(7785680u),r0,4815760u);
r1=(4294954060u+r5);
ST(u32,4,(4294967292u+r5),r3,4815771u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4815779u,4815774u);r4=p;pc=t;goto out;}
L497ba3:steps+=3;
{u32 x=7349204u,p=r4-4;ST(u32,4,p,x,4815779u);r4=p;}
r1=(4294954004u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4815795u,4815790u);r4=p;pc=t;goto out;}
L497bb3:steps+=7;
ST(u32,4,(4294967292u+r5),381u,4815795u);
r0=LD(u32,4,(0u+r7),4815802u);
r2=LD(u32,4,(68u+r0),4815804u);
r1=(4294954004u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4815813u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4815818u,4815816u);r4=p;pc=t;goto out;}
L497bca:steps+=4;
r1=(4294954004u+r5);
ST(u32,4,(7786316u),r0,4815824u);
ST(u32,4,(4294967292u+r5),r3,4815829u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4815837u,4815832u);r4=p;pc=t;goto out;}
L497bdd:steps+=3;
{u32 x=7349224u,p=r4-4;ST(u32,4,p,x,4815837u);r4=p;}
r1=(4294953948u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4815853u,4815848u);r4=p;pc=t;goto out;}
L497bed:steps+=7;
ST(u32,4,(4294967292u+r5),382u,4815853u);
r0=LD(u32,4,(0u+r7),4815860u);
r2=LD(u32,4,(68u+r0),4815862u);
r1=(4294953948u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4815871u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4815876u,4815874u);r4=p;pc=t;goto out;}
L497c04:steps+=4;
r1=(4294953948u+r5);
ST(u32,4,(7787140u),r0,4815882u);
ST(u32,4,(4294967292u+r5),r3,4815887u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4815895u,4815890u);r4=p;pc=t;goto out;}
L497c17:steps+=3;
{u32 x=7349244u,p=r4-4;ST(u32,4,p,x,4815895u);r4=p;}
r1=(4294953892u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4815911u,4815906u);r4=p;pc=t;goto out;}
L497c27:steps+=7;
ST(u32,4,(4294967292u+r5),383u,4815911u);
r0=LD(u32,4,(0u+r7),4815918u);
r2=LD(u32,4,(68u+r0),4815920u);
r1=(4294953892u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4815929u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4815934u,4815932u);r4=p;pc=t;goto out;}
L497c3e:steps+=4;
r1=(4294953892u+r5);
ST(u32,4,(7786668u),r0,4815940u);
ST(u32,4,(4294967292u+r5),r3,4815945u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4815953u,4815948u);r4=p;pc=t;goto out;}
L497c51:steps+=3;
{u32 x=7349264u,p=r4-4;ST(u32,4,p,x,4815953u);r4=p;}
r1=(4294953836u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4815969u,4815964u);r4=p;pc=t;goto out;}
L497c61:steps+=7;
ST(u32,4,(4294967292u+r5),384u,4815969u);
r0=LD(u32,4,(0u+r7),4815976u);
r2=LD(u32,4,(68u+r0),4815978u);
r1=(4294953836u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4815987u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4815992u,4815990u);r4=p;pc=t;goto out;}
L497c78:steps+=4;
r1=(4294953836u+r5);
ST(u32,4,(7787232u),r0,4815998u);
ST(u32,4,(4294967292u+r5),r3,4816003u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4816011u,4816006u);r4=p;pc=t;goto out;}
L497c8b:steps+=3;
{u32 x=7349284u,p=r4-4;ST(u32,4,p,x,4816011u);r4=p;}
r1=(4294953780u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4816027u,4816022u);r4=p;pc=t;goto out;}
L497c9b:steps+=7;
ST(u32,4,(4294967292u+r5),385u,4816027u);
r0=LD(u32,4,(0u+r7),4816034u);
r2=LD(u32,4,(68u+r0),4816036u);
r1=(4294953780u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4816045u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4816050u,4816048u);r4=p;pc=t;goto out;}
L497cb2:steps+=4;
r1=(4294953780u+r5);
ST(u32,4,(7785644u),r0,4816056u);
ST(u32,4,(4294967292u+r5),r3,4816061u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4816069u,4816064u);r4=p;pc=t;goto out;}
L497cc5:steps+=3;
{u32 x=7349304u,p=r4-4;ST(u32,4,p,x,4816069u);r4=p;}
r1=(4294953724u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4816085u,4816080u);r4=p;pc=t;goto out;}
L497cd5:steps+=7;
ST(u32,4,(4294967292u+r5),386u,4816085u);
r0=LD(u32,4,(0u+r7),4816092u);
r2=LD(u32,4,(68u+r0),4816094u);
r1=(4294953724u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4816103u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4816108u,4816106u);r4=p;pc=t;goto out;}
L497cec:steps+=4;
r1=(4294953724u+r5);
ST(u32,4,(7786416u),r0,4816114u);
ST(u32,4,(4294967292u+r5),r3,4816119u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4816127u,4816122u);r4=p;pc=t;goto out;}
L497cff:steps+=3;
{u32 x=7349324u,p=r4-4;ST(u32,4,p,x,4816127u);r4=p;}
r1=(4294953668u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4816143u,4816138u);r4=p;pc=t;goto out;}
L497d0f:steps+=7;
ST(u32,4,(4294967292u+r5),387u,4816143u);
r0=LD(u32,4,(0u+r7),4816150u);
r2=LD(u32,4,(68u+r0),4816152u);
r1=(4294953668u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4816161u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4816166u,4816164u);r4=p;pc=t;goto out;}
L497d26:steps+=4;
r1=(4294953668u+r5);
ST(u32,4,(7787092u),r0,4816172u);
ST(u32,4,(4294967292u+r5),r3,4816177u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4816185u,4816180u);r4=p;pc=t;goto out;}
L497d39:steps+=3;
{u32 x=7349344u,p=r4-4;ST(u32,4,p,x,4816185u);r4=p;}
r1=(4294953612u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4816201u,4816196u);r4=p;pc=t;goto out;}
L497d49:steps+=7;
ST(u32,4,(4294967292u+r5),388u,4816201u);
r0=LD(u32,4,(0u+r7),4816208u);
r2=LD(u32,4,(68u+r0),4816210u);
r1=(4294953612u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4816219u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4816224u,4816222u);r4=p;pc=t;goto out;}
L497d60:steps+=4;
r1=(4294953612u+r5);
ST(u32,4,(7786564u),r0,4816230u);
ST(u32,4,(4294967292u+r5),r3,4816235u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4816243u,4816238u);r4=p;pc=t;goto out;}
L497d73:steps+=3;
{u32 x=7349360u,p=r4-4;ST(u32,4,p,x,4816243u);r4=p;}
r1=(4294953556u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4816259u,4816254u);r4=p;pc=t;goto out;}
L497d83:steps+=7;
ST(u32,4,(4294967292u+r5),389u,4816259u);
r0=LD(u32,4,(0u+r7),4816266u);
r2=LD(u32,4,(68u+r0),4816268u);
r1=(4294953556u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4816277u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4816282u,4816280u);r4=p;pc=t;goto out;}
L497d9a:steps+=4;
r1=(4294953556u+r5);
ST(u32,4,(7786392u),r0,4816288u);
ST(u32,4,(4294967292u+r5),r3,4816293u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4816301u,4816296u);r4=p;pc=t;goto out;}
L497dad:steps+=3;
{u32 x=7349376u,p=r4-4;ST(u32,4,p,x,4816301u);r4=p;}
r1=(4294953500u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4816317u,4816312u);r4=p;pc=t;goto out;}
L497dbd:steps+=7;
ST(u32,4,(4294967292u+r5),390u,4816317u);
r0=LD(u32,4,(0u+r7),4816324u);
r2=LD(u32,4,(68u+r0),4816326u);
r1=(4294953500u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4816335u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4816340u,4816338u);r4=p;pc=t;goto out;}
L497dd4:steps+=4;
r1=(4294953500u+r5);
ST(u32,4,(7785612u),r0,4816346u);
ST(u32,4,(4294967292u+r5),r3,4816351u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4816359u,4816354u);r4=p;pc=t;goto out;}
L497de7:steps+=3;
{u32 x=7349392u,p=r4-4;ST(u32,4,p,x,4816359u);r4=p;}
r1=(4294953444u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4816375u,4816370u);r4=p;pc=t;goto out;}
L497df7:steps+=7;
r1=(4294953444u+r5);
ST(u32,4,(4294967292u+r5),391u,4816381u);
r0=LD(u32,4,(0u+r7),4816388u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4816390u);r4=p;}
r1=r7;
r2=LD(u32,4,(68u+r0),4816393u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4816398u,4816396u);r4=p;pc=t;goto out;}
L497e0e:steps+=4;
r1=(4294953444u+r5);
ST(u32,4,(7786736u),r0,4816404u);
ST(u32,4,(4294967292u+r5),r3,4816409u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4816417u,4816412u);r4=p;pc=t;goto out;}
L497e21:steps+=3;
{u32 x=7349412u,p=r4-4;ST(u32,4,p,x,4816417u);r4=p;}
r1=(4294953388u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4816433u,4816428u);r4=p;pc=t;goto out;}
L497e31:steps+=7;
ST(u32,4,(4294967292u+r5),392u,4816433u);
r0=LD(u32,4,(0u+r7),4816440u);
r2=LD(u32,4,(68u+r0),4816442u);
r1=(4294953388u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4816451u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4816456u,4816454u);r4=p;pc=t;goto out;}
L497e48:steps+=4;
r1=(4294953388u+r5);
ST(u32,4,(7787132u),r0,4816462u);
ST(u32,4,(4294967292u+r5),r3,4816467u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4816475u,4816470u);r4=p;pc=t;goto out;}
L497e5b:steps+=3;
{u32 x=7349428u,p=r4-4;ST(u32,4,p,x,4816475u);r4=p;}
r1=(4294953332u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4816491u,4816486u);r4=p;pc=t;goto out;}
L497e6b:steps+=7;
ST(u32,4,(4294967292u+r5),393u,4816491u);
r0=LD(u32,4,(0u+r7),4816498u);
r2=LD(u32,4,(68u+r0),4816500u);
r1=(4294953332u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4816509u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4816514u,4816512u);r4=p;pc=t;goto out;}
L497e82:steps+=4;
r1=(4294953332u+r5);
ST(u32,4,(7785648u),r0,4816520u);
ST(u32,4,(4294967292u+r5),r3,4816525u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4816533u,4816528u);r4=p;pc=t;goto out;}
L497e95:steps+=3;
{u32 x=7349448u,p=r4-4;ST(u32,4,p,x,4816533u);r4=p;}
r1=(4294953276u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4816549u,4816544u);r4=p;pc=t;goto out;}
L497ea5:steps+=7;
ST(u32,4,(4294967292u+r5),394u,4816549u);
r0=LD(u32,4,(0u+r7),4816556u);
r2=LD(u32,4,(68u+r0),4816558u);
r1=(4294953276u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4816567u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4816572u,4816570u);r4=p;pc=t;goto out;}
L497ebc:steps+=4;
r1=(4294953276u+r5);
ST(u32,4,(7787228u),r0,4816578u);
ST(u32,4,(4294967292u+r5),r3,4816583u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4816591u,4816586u);r4=p;pc=t;goto out;}
L497ecf:steps+=3;
{u32 x=7349464u,p=r4-4;ST(u32,4,p,x,4816591u);r4=p;}
r1=(4294953220u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4816607u,4816602u);r4=p;pc=t;goto out;}
L497edf:steps+=7;
ST(u32,4,(4294967292u+r5),395u,4816607u);
r0=LD(u32,4,(0u+r7),4816614u);
r2=LD(u32,4,(68u+r0),4816616u);
r1=(4294953220u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4816625u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4816630u,4816628u);r4=p;pc=t;goto out;}
L497ef6:steps+=4;
r1=(4294953220u+r5);
ST(u32,4,(7787040u),r0,4816636u);
ST(u32,4,(4294967292u+r5),r3,4816641u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4816649u,4816644u);r4=p;pc=t;goto out;}
L497f09:steps+=3;
{u32 x=7349484u,p=r4-4;ST(u32,4,p,x,4816649u);r4=p;}
r1=(4294953164u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4816665u,4816660u);r4=p;pc=t;goto out;}
L497f19:steps+=7;
ST(u32,4,(4294967292u+r5),396u,4816665u);
r0=LD(u32,4,(0u+r7),4816672u);
r2=LD(u32,4,(68u+r0),4816674u);
r1=(4294953164u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4816683u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4816688u,4816686u);r4=p;pc=t;goto out;}
L497f30:steps+=4;
r1=(4294953164u+r5);
ST(u32,4,(7786696u),r0,4816694u);
ST(u32,4,(4294967292u+r5),r3,4816699u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4816707u,4816702u);r4=p;pc=t;goto out;}
L497f43:steps+=3;
{u32 x=7349504u,p=r4-4;ST(u32,4,p,x,4816707u);r4=p;}
r1=(4294953108u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4816723u,4816718u);r4=p;pc=t;goto out;}
L497f53:steps+=7;
ST(u32,4,(4294967292u+r5),397u,4816723u);
r0=LD(u32,4,(0u+r7),4816730u);
r2=LD(u32,4,(68u+r0),4816732u);
r1=(4294953108u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4816741u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4816746u,4816744u);r4=p;pc=t;goto out;}
L497f6a:steps+=3;
r1=(4294953108u+r5);
ST(u32,4,(7786920u),r0,4816752u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4816762u,4816757u);r4=p;pc=t;goto out;}
L497f7a:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L497f86;
L497f7e:steps+=2;
r0=4816772u;
{pc=LD(u32,4,r4,4816771u);r4+=4;goto out;}
L497f84:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L497f86:steps+=10;
r1=LD(u32,4,(4294967284u+r5),4816774u);
ST(u32,4,(0u+X->fs),r1,4816777u);
{u32 x=LD(u32,4,r4,4816784u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4816785u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4816786u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4816787u);r4+=4;r3=x;}
{u32 x=r5,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4816793u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4816794u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
