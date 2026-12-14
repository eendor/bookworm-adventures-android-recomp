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
u32 a2_f4513b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4527024u:goto L4513b0;
case 4527032u:goto L4513b8;
case 4527039u:goto L4513bf;
case 4527045u:goto L4513c5;
case 4527048u:goto L4513c8;
default:goto out_flags;}
L4513b0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4527024u);r4=p;}
r6=r1;
{u32 t=4527056u,p=r4-4;ST(u32,4,p,4527032u,4527027u);r4=p;pc=t;goto out;}
L4513b8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4527032u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4513c8;
L4513bf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4527039u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4527045u,4527040u);r4=p;pc=t;goto out;}
L4513c5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4513c8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4527050u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4527051u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4513d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4527056u:goto L4513d0;
case 4527133u:goto L45141d;
case 4527167u:goto L45143f;
case 4527196u:goto L45145c;
case 4527207u:goto L451467;
case 4527217u:goto L451471;
case 4527220u:goto L451474;
case 4527228u:goto L45147c;
case 4527240u:goto L451488;
case 4527243u:goto L45148b;
case 4527275u:goto L4514ab;
case 4527281u:goto L4514b1;
case 4527284u:goto L4514b4;
case 4527312u:goto L4514d0;
case 4527329u:goto L4514e1;
case 4527341u:goto L4514ed;
case 4527344u:goto L4514f0;
case 4527372u:goto L45150c;
case 4527390u:goto L45151e;
case 4527402u:goto L45152a;
case 4527405u:goto L45152d;
case 4527434u:goto L45154a;
case 4527445u:goto L451555;
case 4527457u:goto L451561;
case 4527473u:goto L451571;
case 4527485u:goto L45157d;
case 4527488u:goto L451580;
case 4527516u:goto L45159c;
case 4527532u:goto L4515ac;
case 4527544u:goto L4515b8;
case 4527547u:goto L4515bb;
case 4527575u:goto L4515d7;
case 4527592u:goto L4515e8;
case 4527604u:goto L4515f4;
case 4527607u:goto L4515f7;
case 4527632u:goto L451610;
default:goto out_flags;}
L4513d0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4527056u);r4=p;}
{u32 x=7084526u,p=r4-4;ST(u32,4,p,x,4527058u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4527063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4527069u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4527073u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4527074u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4527075u);r4=p;}
r0=LD(u32,4,(7721152u),4527076u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4527083u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4527088u);
r6=r1;
ST(u32,4,(16u+r4),r6,4527096u);
ST(u32,4,(0u+r6),7325532u,4527100u);
ST(u32,4,(136u+r6),7325820u,4527106u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4527116u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4527118u);r4=p;}
ST(u32,4,(64u+r4),9u,4527120u);
{u32 t=5252320u,p=r4-4;ST(u32,4,p,4527133u,4527128u);r4=p;pc=t;goto out;}
L45141d:steps+=8;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4527133u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7324284u,p=r4-4;ST(u32,4,p,x,4527137u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4527146u);
ST(u32,4,(48u+r4),r3,4527154u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4527158u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4527167u,4527162u);r4=p;pc=t;goto out;}
L45143f:steps+=8;
ST(u8,1,(56u+r4),10u,4527167u);
r0=LD(u32,4,(144u+r6),4527172u);
r1=LD(u32,4,(1588u+r0),4527178u);
r2=LD(u32,4,(0u+r1),4527184u);
r2=LD(u32,4,(24u+r2),4527186u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4527193u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4527196u,4527194u);r4=p;pc=t;goto out;}
L45145c:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(44u+r4),4527201u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L451474;
L451467:steps+=3;
r0=LD(u32,4,(24u+r4),4527207u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4527211u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4527217u,4527212u);r4=p;pc=t;goto out;}
L451471:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L451474:steps+=2;
{u32 x=LD(u32,4,(328u+r6),4527220u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45148b;
L45147c:steps+=3;
r1=LD(u32,4,(308u+r6),4527228u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4527234u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4527240u,4527235u);r4=p;pc=t;goto out;}
L451488:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45148b:steps+=6;
ST(u32,4,(328u+r6),15u,4527243u);
ST(u32,4,(324u+r6),r3,4527253u);
ST(u8,1,(308u+r6),((r3>>0)&255u),4527259u);
r0=LD(u32,4,(292u+r6),4527265u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4514b4;
L4514ab:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4527275u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4527281u,4527276u);r4=p;pc=t;goto out;}
L4514b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4514b4:steps+=6;
ST(u32,4,(292u+r6),r3,4527284u);
ST(u32,4,(296u+r6),r3,4527290u);
ST(u32,4,(300u+r6),r3,4527296u);
r0=LD(u32,4,(276u+r6),4527302u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4514f0;
L4514d0:steps+=5;
r2=LD(u32,4,(16u+r4),4527312u);
r1=LD(u32,4,(280u+r6),4527316u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4527322u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4527323u);r4=p;}
{u32 t=4512688u,p=r4-4;ST(u32,4,p,4527329u,4527324u);r4=p;pc=t;goto out;}
L4514e1:steps+=3;
r2=LD(u32,4,(276u+r6),4527329u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4527335u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4527341u,4527336u);r4=p;pc=t;goto out;}
L4514ed:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4514f0:steps+=6;
ST(u32,4,(276u+r6),r3,4527344u);
ST(u32,4,(280u+r6),r3,4527350u);
ST(u32,4,(284u+r6),r3,4527356u);
r0=LD(u32,4,(260u+r6),4527362u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45152d;
L45150c:steps+=6;
r1=LD(u32,4,(16u+r4),4527372u);
r2=LD(u32,4,(264u+r6),4527376u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4527382u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4527383u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4527384u);r4=p;}
{u32 t=4590880u,p=r4-4;ST(u32,4,p,4527390u,4527385u);r4=p;pc=t;goto out;}
L45151e:steps+=3;
r0=LD(u32,4,(260u+r6),4527390u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4527396u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4527402u,4527397u);r4=p;pc=t;goto out;}
L45152a:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45152d:steps+=5;
ST(u32,4,(260u+r6),r3,4527405u);
ST(u32,4,(264u+r6),r3,4527411u);
ST(u32,4,(268u+r6),r3,4527417u);
r3=(240u+r6);
{u32 t=4567040u,p=r4-4;ST(u32,4,p,4527434u,4527429u);r4=p;pc=t;goto out;}
L45154a:steps+=2;
r3=(224u+r6);
{u32 t=4565712u,p=r4-4;ST(u32,4,p,4527445u,4527440u);r4=p;pc=t;goto out;}
L451555:steps+=4;
r0=LD(u32,4,(212u+r6),4527445u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451580;
L451561:steps+=4;
r1=LD(u32,4,(16u+r4),4527457u);
r7=LD(u32,4,(216u+r6),4527461u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4527467u);r4=p;}
{u32 t=4590576u,p=r4-4;ST(u32,4,p,4527473u,4527468u);r4=p;pc=t;goto out;}
L451571:steps+=3;
r2=LD(u32,4,(212u+r6),4527473u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4527479u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4527485u,4527480u);r4=p;pc=t;goto out;}
L45157d:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L451580:steps+=6;
ST(u32,4,(212u+r6),r3,4527488u);
ST(u32,4,(216u+r6),r3,4527494u);
ST(u32,4,(220u+r6),r3,4527500u);
r0=LD(u32,4,(196u+r6),4527506u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4515bb;
L45159c:steps+=4;
r1=LD(u32,4,(16u+r4),4527516u);
r7=LD(u32,4,(200u+r6),4527520u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4527526u);r4=p;}
{u32 t=4590512u,p=r4-4;ST(u32,4,p,4527532u,4527527u);r4=p;pc=t;goto out;}
L4515ac:steps+=3;
r2=LD(u32,4,(196u+r6),4527532u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4527538u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4527544u,4527539u);r4=p;pc=t;goto out;}
L4515b8:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4515bb:steps+=6;
ST(u32,4,(196u+r6),r3,4527547u);
ST(u32,4,(200u+r6),r3,4527553u);
ST(u32,4,(204u+r6),r3,4527559u);
r0=LD(u32,4,(180u+r6),4527565u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4515f7;
L4515d7:steps+=5;
r1=LD(u32,4,(16u+r4),4527575u);
r2=LD(u32,4,(184u+r6),4527579u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4527585u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4527586u);r4=p;}
{u32 t=4590352u,p=r4-4;ST(u32,4,p,4527592u,4527587u);r4=p;pc=t;goto out;}
L4515e8:steps+=3;
r0=LD(u32,4,(180u+r6),4527592u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4527598u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4527604u,4527599u);r4=p;pc=t;goto out;}
L4515f4:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4515f7:steps+=5;
r1=r6;
ST(u32,4,(180u+r6),r3,4527609u);
ST(u32,4,(184u+r6),r3,4527615u);
ST(u32,4,(188u+r6),r3,4527621u);
{u32 t=5262608u,p=r4-4;ST(u32,4,p,4527632u,4527627u);r4=p;pc=t;goto out;}
L451610:steps+=8;
r1=LD(u32,4,(48u+r4),4527632u);
ST(u32,4,(0u+X->fs),r1,4527636u);
{u32 x=LD(u32,4,r4,4527643u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4527644u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4527645u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4527646u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4527650u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f451630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4527664u:goto L451630;
case 4527726u:goto L45166e;
case 4527742u:goto L45167e;
case 4527747u:goto L451683;
case 4527779u:goto L4516a3;
case 4527805u:goto L4516bd;
case 4527827u:goto L4516d3;
case 4527837u:goto L4516dd;
case 4527869u:goto L4516fd;
case 4527895u:goto L451717;
case 4527913u:goto L451729;
case 4527920u:goto L451730;
case 4527958u:goto L451756;
case 4527980u:goto L45176c;
case 4528001u:goto L451781;
case 4528006u:goto L451786;
case 4528011u:goto L45178b;
case 4528014u:goto L45178e;
case 4528022u:goto L451796;
case 4528032u:goto L4517a0;
case 4528054u:goto L4517b6;
case 4528069u:goto L4517c5;
case 4528073u:goto L4517c9;
case 4528075u:goto L4517cb;
case 4528106u:goto L4517ea;
case 4528112u:goto L4517f0;
case 4528117u:goto L4517f5;
case 4528133u:goto L451805;
case 4528141u:goto L45180d;
case 4528153u:goto L451819;
case 4528163u:goto L451823;
case 4528185u:goto L451839;
case 4528203u:goto L45184b;
case 4528205u:goto L45184d;
case 4528207u:goto L45184f;
case 4528237u:goto L45186d;
case 4528253u:goto L45187d;
case 4528265u:goto L451889;
case 4528298u:goto L4518aa;
case 4528325u:goto L4518c5;
case 4528347u:goto L4518db;
case 4528357u:goto L4518e5;
case 4528360u:goto L4518e8;
case 4528400u:goto L451910;
case 4528412u:goto L45191c;
case 4528427u:goto L45192b;
case 4528455u:goto L451947;
case 4528482u:goto L451962;
case 4528504u:goto L451978;
case 4528514u:goto L451982;
case 4528517u:goto L451985;
case 4528557u:goto L4519ad;
case 4528569u:goto L4519b9;
case 4528585u:goto L4519c9;
case 4528618u:goto L4519ea;
case 4528645u:goto L451a05;
case 4528667u:goto L451a1b;
case 4528677u:goto L451a25;
case 4528680u:goto L451a28;
case 4528720u:goto L451a50;
case 4528732u:goto L451a5c;
case 4528743u:goto L451a67;
case 4528747u:goto L451a6b;
case 4528755u:goto L451a73;
case 4528765u:goto L451a7d;
case 4528787u:goto L451a93;
case 4528805u:goto L451aa5;
case 4528807u:goto L451aa7;
case 4528809u:goto L451aa9;
case 4528839u:goto L451ac7;
case 4528855u:goto L451ad7;
case 4528860u:goto L451adc;
case 4528888u:goto L451af8;
case 4528915u:goto L451b13;
case 4528937u:goto L451b29;
case 4528947u:goto L451b33;
case 4528950u:goto L451b36;
case 4528990u:goto L451b5e;
case 4529002u:goto L451b6a;
case 4529017u:goto L451b79;
case 4529025u:goto L451b81;
case 4529035u:goto L451b8b;
case 4529057u:goto L451ba1;
case 4529075u:goto L451bb3;
case 4529077u:goto L451bb5;
case 4529079u:goto L451bb7;
case 4529109u:goto L451bd5;
case 4529125u:goto L451be5;
case 4529130u:goto L451bea;
case 4529158u:goto L451c06;
case 4529185u:goto L451c21;
case 4529207u:goto L451c37;
case 4529217u:goto L451c41;
case 4529220u:goto L451c44;
case 4529260u:goto L451c6c;
case 4529272u:goto L451c78;
case 4529287u:goto L451c87;
case 4529295u:goto L451c8f;
case 4529305u:goto L451c99;
case 4529327u:goto L451caf;
case 4529345u:goto L451cc1;
case 4529347u:goto L451cc3;
case 4529349u:goto L451cc5;
case 4529379u:goto L451ce3;
case 4529395u:goto L451cf3;
case 4529400u:goto L451cf8;
case 4529428u:goto L451d14;
case 4529455u:goto L451d2f;
case 4529477u:goto L451d45;
case 4529487u:goto L451d4f;
case 4529490u:goto L451d52;
case 4529530u:goto L451d7a;
case 4529542u:goto L451d86;
case 4529557u:goto L451d95;
case 4529565u:goto L451d9d;
case 4529574u:goto L451da6;
case 4529584u:goto L451db0;
case 4529606u:goto L451dc6;
case 4529624u:goto L451dd8;
case 4529626u:goto L451dda;
case 4529628u:goto L451ddc;
case 4529658u:goto L451dfa;
case 4529674u:goto L451e0a;
case 4529679u:goto L451e0f;
case 4529687u:goto L451e17;
case 4529696u:goto L451e20;
case 4529706u:goto L451e2a;
case 4529724u:goto L451e3c;
case 4529742u:goto L451e4e;
case 4529744u:goto L451e50;
case 4529746u:goto L451e52;
case 4529776u:goto L451e70;
case 4529792u:goto L451e80;
case 4529797u:goto L451e85;
case 4529810u:goto L451e92;
case 4529822u:goto L451e9e;
case 4529850u:goto L451eba;
case 4529877u:goto L451ed5;
case 4529899u:goto L451eeb;
case 4529909u:goto L451ef5;
case 4529912u:goto L451ef8;
case 4529952u:goto L451f20;
case 4529964u:goto L451f2c;
case 4529979u:goto L451f3b;
case 4529991u:goto L451f47;
case 4530019u:goto L451f63;
case 4530046u:goto L451f7e;
case 4530068u:goto L451f94;
case 4530078u:goto L451f9e;
case 4530081u:goto L451fa1;
case 4530121u:goto L451fc9;
case 4530133u:goto L451fd5;
case 4530148u:goto L451fe4;
case 4530182u:goto L452006;
case 4530209u:goto L452021;
case 4530218u:goto L45202a;
case 4530239u:goto L45203f;
case 4530249u:goto L452049;
case 4530252u:goto L45204c;
case 4530286u:goto L45206e;
case 4530313u:goto L452089;
case 4530322u:goto L452092;
case 4530343u:goto L4520a7;
case 4530353u:goto L4520b1;
case 4530356u:goto L4520b4;
case 4530390u:goto L4520d6;
case 4530417u:goto L4520f1;
case 4530426u:goto L4520fa;
case 4530447u:goto L45210f;
case 4530457u:goto L452119;
case 4530460u:goto L45211c;
case 4530496u:goto L452140;
case 4530510u:goto L45214e;
case 4530525u:goto L45215d;
case 4530532u:goto L452164;
case 4530542u:goto L45216e;
case 4530557u:goto L45217d;
case 4530562u:goto L452182;
case 4530584u:goto L452198;
case 4530619u:goto L4521bb;
case 4530646u:goto L4521d6;
case 4530661u:goto L4521e5;
case 4530665u:goto L4521e9;
case 4530673u:goto L4521f1;
case 4530683u:goto L4521fb;
case 4530691u:goto L452203;
case 4530695u:goto L452207;
case 4530699u:goto L45220b;
case 4530709u:goto L452215;
case 4530710u:goto L452216;
case 4530717u:goto L45221d;
case 4530727u:goto L452227;
case 4530730u:goto L45222a;
case 4530735u:goto L45222f;
default:goto out_flags;}
L451630:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4527664u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4527670u);r4=p;}
{u32 x=7211533u,p=r4-4;ST(u32,4,p,x,4527672u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4527677u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4527683u);r4=p;}
{u32 x=r4,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4527687u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4527688u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4527689u);r4=p;}
r0=LD(u32,4,(7721152u),4527690u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4527697u);r4=p;}
r0=(136u+r4);
ST(u32,4,(0u+X->fs),r0,4527705u);
r7=r1;
r6=LD(u32,4,(140u+r7),4527713u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4527719u);r4=p;}
{u32 t=4880336u,p=r4-4;ST(u32,4,p,4527726u,4527721u);r4=p;pc=t;goto out;}
L45166e:steps+=4;
r0=LD(u32,4,(332u+r7),4527726u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L451730;
L45167e:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4516dd;
L451683:steps+=7;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,4527747u);r4=p;}
{u32 x=7324400u,p=r4-4;ST(u32,4,p,x,4527749u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,4527758u);
ST(u32,4,(76u+r4),r3,4527766u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4527770u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4527779u,4527774u);r4=p;pc=t;goto out;}
L4516a3:steps+=4;
ST(u32,4,(144u+r4),2u,4527779u);
r1=LD(u32,4,(140u+r7),4527790u);
r2=(48u+r4);
{u32 t=4931120u,p=r4-4;ST(u32,4,p,4527805u,4527800u);r4=p;pc=t;goto out;}
L4516bd:steps+=3;
ST(u32,4,(144u+r4),4294967295u,4527805u);
{u32 x=LD(u32,4,(72u+r4),4527816u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45178e;
L4516d3:steps+=3;
r0=LD(u32,4,(52u+r4),4527827u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4527831u);r4=p;}
goto L451786;
L4516dd:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4527837u);r4=p;}
{u32 x=7324380u,p=r4-4;ST(u32,4,p,x,4527839u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),15u,4527848u);
ST(u32,4,(104u+r4),r3,4527856u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4527860u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4527869u,4527864u);r4=p;pc=t;goto out;}
L4516fd:steps+=4;
ST(u32,4,(144u+r4),1u,4527869u);
r1=LD(u32,4,(140u+r7),4527880u);
r2=(76u+r4);
{u32 t=4931120u,p=r4-4;ST(u32,4,p,4527895u,4527890u);r4=p;pc=t;goto out;}
L451717:steps+=3;
ST(u32,4,(144u+r4),4294967295u,4527895u);
{u32 x=LD(u32,4,(100u+r4),4527906u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45178e;
L451729:steps+=3;
r1=LD(u32,4,(80u+r4),4527913u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4527917u);r4=p;}
goto L451786;
L451730:steps+=7;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4527920u);r4=p;}
{u32 x=7324356u,p=r4-4;ST(u32,4,p,x,4527922u);r4=p;}
r1=(112u+r4);
ST(u32,4,(136u+r4),15u,4527931u);
ST(u32,4,(132u+r4),r3,4527942u);
ST(u8,1,(116u+r4),((r3>>0)&255u),4527949u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4527958u,4527953u);r4=p;pc=t;goto out;}
L451756:steps+=4;
ST(u32,4,(144u+r4),r3,4527958u);
r1=LD(u32,4,(140u+r7),4527965u);
r2=(104u+r4);
{u32 t=4931120u,p=r4-4;ST(u32,4,p,4527980u,4527975u);r4=p;pc=t;goto out;}
L45176c:steps+=3;
ST(u32,4,(144u+r4),4294967295u,4527980u);
{u32 x=LD(u32,4,(128u+r4),4527991u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45178e;
L451781:steps+=2;
r2=LD(u32,4,(108u+r4),4528001u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4528005u);r4=p;}
L451786:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4528011u,4528006u);r4=p;pc=t;goto out;}
L45178b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45178e:steps+=2;
{u32 x=LD(u32,4,(148u+r7),4528014u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451805;
L451796:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4528022u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4528032u,4528027u);r4=p;pc=t;goto out;}
L4517a0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4528035u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),3u,4528041u);
if(zf)goto L4517c9;
L4517b6:steps+=5;
r1=(136u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4528060u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528061u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4528069u,4528064u);r4=p;pc=t;goto out;}
L4517c5:steps+=2;
r6=r0;
goto L4517cb;
L4517c9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4517cb:steps+=5;
ST(u32,4,(144u+r4),4294967295u,4528075u);
{u32 x=LD(u8,1,(346u+r7),4528086u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r7),r6,4528092u);
r1=LD(u32,4,(7787260u),4528098u);
if(zf)goto L4517f0;
L4517ea:steps+=1;
r1=LD(u32,4,(7785740u),4528106u);
L4517f0:steps+=1;
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4528117u,4528112u);r4=p;pc=t;goto out;}
L4517f5:steps+=6;
r2=LD(u32,4,(0u+r7),4528117u);
r0=LD(u32,4,(148u+r7),4528119u);
r2=LD(u32,4,(12u+r2),4528125u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528128u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4528133u,4528131u);r4=p;pc=t;goto out;}
L451805:steps+=2;
{u32 x=LD(u32,4,(152u+r7),4528133u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45187d;
L45180d:steps+=2;
{u32 x=LD(u8,1,(344u+r7),4528141u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4519c9;
L451819:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4528153u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4528163u,4528158u);r4=p;pc=t;goto out;}
L451823:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4528166u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),4u,4528172u);
if(zf)goto L45184d;
L451839:steps+=5;
r1=(136u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4528191u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528192u);r4=p;}
r1=1u;
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4528203u,4528198u);r4=p;pc=t;goto out;}
L45184b:steps+=1;
goto L45184f;
L45184d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45184f:steps+=5;
ST(u32,4,(144u+r4),4294967295u,4528207u);
ST(u32,4,(152u+r7),r0,4528218u);
r1=LD(u32,4,(7786196u),4528224u);
r6=r0;
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4528237u,4528232u);r4=p;pc=t;goto out;}
L45186d:steps+=6;
r2=LD(u32,4,(0u+r7),4528237u);
r0=LD(u32,4,(152u+r7),4528239u);
r2=LD(u32,4,(12u+r2),4528245u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528248u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4528253u,4528251u);r4=p;pc=t;goto out;}
L45187d:steps+=2;
{u32 x=LD(u8,1,(344u+r7),4528253u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4519c9;
L451889:steps+=8;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4528265u);r4=p;}
r6=15u;
{u32 x=7324416u,p=r4-4;ST(u32,4,p,x,4528272u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r6,4528281u);
ST(u32,4,(76u+r4),r3,4528285u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4528289u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4528298u,4528293u);r4=p;pc=t;goto out;}
L4518aa:steps+=5;
r0=(48u+r4);
ST(u32,4,(144u+r4),5u,4528302u);
r1=LD(u32,4,(140u+r7),4528313u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528319u);r4=p;}
{u32 t=4881392u,p=r4-4;ST(u32,4,p,4528325u,4528320u);r4=p;pc=t;goto out;}
L4518c5:steps+=4;
ST(u32,4,(144u+r4),4294967295u,4528325u);
{u32 x=LD(u32,4,(72u+r4),4528336u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4528341u);
if(cf)goto L4518e8;
L4518db:steps+=3;
r1=LD(u32,4,(52u+r4),4528347u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4528351u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4528357u,4528352u);r4=p;pc=t;goto out;}
L4518e5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4518e8:steps+=11;
r2=LD(u32,4,(148u+r7),4528360u);
r0=LD(u32,4,(0u+r2),4528366u);
r1=LD(u32,4,(20u+r4),4528368u);
{u32 x=r0,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r6,4528377u);
ST(u32,4,(68u+r4),r3,4528381u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4528385u);
ST(u32,4,(28u+r4),r0,4528389u);
r0=LD(u32,4,(0u+r1),4528393u);
r2=LD(u32,4,(120u+r0),4528395u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4528400u,4528398u);r4=p;pc=t;goto out;}
L451910:steps+=5;
r1=LD(u32,4,(20u+r4),4528400u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528404u);r4=p;}
r0=LD(u32,4,(0u+r1),4528405u);
r2=LD(u32,4,(116u+r0),4528407u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4528412u,4528410u);r4=p;pc=t;goto out;}
L45191c:steps+=5;
r1=LD(u32,4,(148u+r7),4528412u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528418u);r4=p;}
r0=LD(u32,4,(36u+r4),4528419u);
r2=LD(u32,4,(0u+r0),4528423u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4528427u,4528425u);r4=p;pc=t;goto out;}
L45192b:steps+=7;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4528427u);r4=p;}
{u32 x=7324428u,p=r4-4;ST(u32,4,p,x,4528429u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r6,4528438u);
ST(u32,4,(76u+r4),r3,4528442u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4528446u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4528455u,4528450u);r4=p;pc=t;goto out;}
L451947:steps+=5;
r0=(48u+r4);
ST(u32,4,(144u+r4),6u,4528459u);
r1=LD(u32,4,(140u+r7),4528470u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528476u);r4=p;}
{u32 t=4881392u,p=r4-4;ST(u32,4,p,4528482u,4528477u);r4=p;pc=t;goto out;}
L451962:steps+=4;
ST(u32,4,(144u+r4),4294967295u,4528482u);
{u32 x=LD(u32,4,(72u+r4),4528493u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4528498u);
if(cf)goto L451985;
L451978:steps+=3;
r1=LD(u32,4,(52u+r4),4528504u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4528508u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4528514u,4528509u);r4=p;pc=t;goto out;}
L451982:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L451985:steps+=11;
r2=LD(u32,4,(152u+r7),4528517u);
r0=LD(u32,4,(0u+r2),4528523u);
r1=LD(u32,4,(20u+r4),4528525u);
{u32 x=r0,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r6,4528534u);
ST(u32,4,(68u+r4),r3,4528538u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4528542u);
ST(u32,4,(28u+r4),r0,4528546u);
r0=LD(u32,4,(0u+r1),4528550u);
r2=LD(u32,4,(120u+r0),4528552u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4528557u,4528555u);r4=p;pc=t;goto out;}
L4519ad:steps+=5;
r1=LD(u32,4,(20u+r4),4528557u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528561u);r4=p;}
r0=LD(u32,4,(0u+r1),4528562u);
r2=LD(u32,4,(116u+r0),4528564u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4528569u,4528567u);r4=p;pc=t;goto out;}
L4519b9:steps+=4;
r1=LD(u32,4,(152u+r7),4528569u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528575u);r4=p;}
r0=LD(u32,4,(36u+r4),4528576u);
goto L451a67;
L4519c9:steps+=8;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4528585u);r4=p;}
r6=15u;
{u32 x=7324444u,p=r4-4;ST(u32,4,p,x,4528592u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r6,4528601u);
ST(u32,4,(76u+r4),r3,4528605u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4528609u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4528618u,4528613u);r4=p;pc=t;goto out;}
L4519ea:steps+=5;
r0=(48u+r4);
ST(u32,4,(144u+r4),7u,4528622u);
r1=LD(u32,4,(140u+r7),4528633u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528639u);r4=p;}
{u32 t=4881392u,p=r4-4;ST(u32,4,p,4528645u,4528640u);r4=p;pc=t;goto out;}
L451a05:steps+=4;
ST(u32,4,(144u+r4),4294967295u,4528645u);
{u32 x=LD(u32,4,(72u+r4),4528656u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,4528661u);
if(cf)goto L451a28;
L451a1b:steps+=3;
r1=LD(u32,4,(52u+r4),4528667u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4528671u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4528677u,4528672u);r4=p;pc=t;goto out;}
L451a25:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L451a28:steps+=11;
r2=LD(u32,4,(148u+r7),4528680u);
r0=LD(u32,4,(0u+r2),4528686u);
r1=LD(u32,4,(28u+r4),4528688u);
{u32 x=r0,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r6,4528697u);
ST(u32,4,(68u+r4),r3,4528701u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4528705u);
ST(u32,4,(24u+r4),r0,4528709u);
r0=LD(u32,4,(0u+r1),4528713u);
r2=LD(u32,4,(120u+r0),4528715u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4528720u,4528718u);r4=p;pc=t;goto out;}
L451a50:steps+=5;
r1=LD(u32,4,(28u+r4),4528720u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528724u);r4=p;}
r0=LD(u32,4,(0u+r1),4528725u);
r2=LD(u32,4,(116u+r0),4528727u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4528732u,4528730u);r4=p;pc=t;goto out;}
L451a5c:steps+=3;
r1=LD(u32,4,(148u+r7),4528732u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528738u);r4=p;}
r0=LD(u32,4,(32u+r4),4528739u);
L451a67:steps+=2;
r2=LD(u32,4,(0u+r0),4528743u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4528747u,4528745u);r4=p;pc=t;goto out;}
L451a6b:steps+=2;
{u32 x=LD(u32,4,(156u+r7),4528747u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451adc;
L451a73:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4528755u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4528765u,4528760u);r4=p;pc=t;goto out;}
L451a7d:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4528768u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),8u,4528774u);
if(zf)goto L451aa7;
L451a93:steps+=5;
r1=(136u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4528793u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528794u);r4=p;}
r1=2u;
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4528805u,4528800u);r4=p;pc=t;goto out;}
L451aa5:steps+=1;
goto L451aa9;
L451aa7:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L451aa9:steps+=5;
ST(u32,4,(144u+r4),4294967295u,4528809u);
ST(u32,4,(156u+r7),r0,4528820u);
r1=LD(u32,4,(7785932u),4528826u);
r6=r0;
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4528839u,4528834u);r4=p;pc=t;goto out;}
L451ac7:steps+=6;
r2=LD(u32,4,(0u+r7),4528839u);
r0=LD(u32,4,(156u+r7),4528841u);
r2=LD(u32,4,(12u+r2),4528847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528850u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4528855u,4528853u);r4=p;pc=t;goto out;}
L451ad7:steps+=1;
r6=15u;
L451adc:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4528860u);r4=p;}
{u32 x=7324456u,p=r4-4;ST(u32,4,p,x,4528862u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r6,4528871u);
ST(u32,4,(76u+r4),r3,4528875u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4528879u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4528888u,4528883u);r4=p;pc=t;goto out;}
L451af8:steps+=5;
r0=(48u+r4);
ST(u32,4,(144u+r4),9u,4528892u);
r1=LD(u32,4,(140u+r7),4528903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528909u);r4=p;}
{u32 t=4881392u,p=r4-4;ST(u32,4,p,4528915u,4528910u);r4=p;pc=t;goto out;}
L451b13:steps+=4;
ST(u32,4,(144u+r4),4294967295u,4528915u);
{u32 x=LD(u32,4,(72u+r4),4528926u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4528931u);
if(cf)goto L451b36;
L451b29:steps+=3;
r1=LD(u32,4,(52u+r4),4528937u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4528941u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4528947u,4528942u);r4=p;pc=t;goto out;}
L451b33:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L451b36:steps+=11;
r2=LD(u32,4,(156u+r7),4528950u);
r0=LD(u32,4,(0u+r2),4528956u);
r1=LD(u32,4,(20u+r4),4528958u);
{u32 x=r0,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r6,4528967u);
ST(u32,4,(68u+r4),r3,4528971u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4528975u);
ST(u32,4,(28u+r4),r0,4528979u);
r0=LD(u32,4,(0u+r1),4528983u);
r2=LD(u32,4,(120u+r0),4528985u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4528990u,4528988u);r4=p;pc=t;goto out;}
L451b5e:steps+=5;
r1=LD(u32,4,(20u+r4),4528990u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528994u);r4=p;}
r0=LD(u32,4,(0u+r1),4528995u);
r2=LD(u32,4,(116u+r0),4528997u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4529002u,4529000u);r4=p;pc=t;goto out;}
L451b6a:steps+=5;
r1=LD(u32,4,(156u+r7),4529002u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529008u);r4=p;}
r0=LD(u32,4,(36u+r4),4529009u);
r2=LD(u32,4,(0u+r0),4529013u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4529017u,4529015u);r4=p;pc=t;goto out;}
L451b79:steps+=2;
{u32 x=LD(u32,4,(160u+r7),4529017u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451bea;
L451b81:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4529025u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4529035u,4529030u);r4=p;pc=t;goto out;}
L451b8b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4529038u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),10u,4529044u);
if(zf)goto L451bb5;
L451ba1:steps+=5;
r1=(136u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4529063u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529064u);r4=p;}
r1=3u;
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4529075u,4529070u);r4=p;pc=t;goto out;}
L451bb3:steps+=1;
goto L451bb7;
L451bb5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L451bb7:steps+=5;
ST(u32,4,(144u+r4),4294967295u,4529079u);
ST(u32,4,(160u+r7),r0,4529090u);
r1=LD(u32,4,(7787460u),4529096u);
r6=r0;
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4529109u,4529104u);r4=p;pc=t;goto out;}
L451bd5:steps+=6;
r2=LD(u32,4,(0u+r7),4529109u);
r0=LD(u32,4,(160u+r7),4529111u);
r2=LD(u32,4,(12u+r2),4529117u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529120u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4529125u,4529123u);r4=p;pc=t;goto out;}
L451be5:steps+=1;
r6=15u;
L451bea:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4529130u);r4=p;}
{u32 x=7324464u,p=r4-4;ST(u32,4,p,x,4529132u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r6,4529141u);
ST(u32,4,(76u+r4),r3,4529145u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4529149u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4529158u,4529153u);r4=p;pc=t;goto out;}
L451c06:steps+=5;
r0=(48u+r4);
ST(u32,4,(144u+r4),11u,4529162u);
r1=LD(u32,4,(140u+r7),4529173u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529179u);r4=p;}
{u32 t=4881392u,p=r4-4;ST(u32,4,p,4529185u,4529180u);r4=p;pc=t;goto out;}
L451c21:steps+=4;
ST(u32,4,(144u+r4),4294967295u,4529185u);
{u32 x=LD(u32,4,(72u+r4),4529196u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4529201u);
if(cf)goto L451c44;
L451c37:steps+=3;
r1=LD(u32,4,(52u+r4),4529207u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4529211u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4529217u,4529212u);r4=p;pc=t;goto out;}
L451c41:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L451c44:steps+=11;
r2=LD(u32,4,(160u+r7),4529220u);
r0=LD(u32,4,(0u+r2),4529226u);
r1=LD(u32,4,(20u+r4),4529228u);
{u32 x=r0,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r6,4529237u);
ST(u32,4,(68u+r4),r3,4529241u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4529245u);
ST(u32,4,(28u+r4),r0,4529249u);
r0=LD(u32,4,(0u+r1),4529253u);
r2=LD(u32,4,(120u+r0),4529255u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4529260u,4529258u);r4=p;pc=t;goto out;}
L451c6c:steps+=5;
r1=LD(u32,4,(20u+r4),4529260u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529264u);r4=p;}
r0=LD(u32,4,(0u+r1),4529265u);
r2=LD(u32,4,(116u+r0),4529267u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4529272u,4529270u);r4=p;pc=t;goto out;}
L451c78:steps+=5;
r1=LD(u32,4,(160u+r7),4529272u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529278u);r4=p;}
r0=LD(u32,4,(36u+r4),4529279u);
r2=LD(u32,4,(0u+r0),4529283u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4529287u,4529285u);r4=p;pc=t;goto out;}
L451c87:steps+=2;
{u32 x=LD(u32,4,(164u+r7),4529287u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451cf8;
L451c8f:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4529295u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4529305u,4529300u);r4=p;pc=t;goto out;}
L451c99:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4529308u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),12u,4529314u);
if(zf)goto L451cc3;
L451caf:steps+=5;
r1=(136u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4529333u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529334u);r4=p;}
r1=4u;
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4529345u,4529340u);r4=p;pc=t;goto out;}
L451cc1:steps+=1;
goto L451cc5;
L451cc3:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L451cc5:steps+=5;
ST(u32,4,(144u+r4),4294967295u,4529349u);
ST(u32,4,(164u+r7),r0,4529360u);
r1=LD(u32,4,(7786540u),4529366u);
r6=r0;
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4529379u,4529374u);r4=p;pc=t;goto out;}
L451ce3:steps+=6;
r2=LD(u32,4,(0u+r7),4529379u);
r0=LD(u32,4,(164u+r7),4529381u);
r2=LD(u32,4,(12u+r2),4529387u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529390u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4529395u,4529393u);r4=p;pc=t;goto out;}
L451cf3:steps+=1;
r6=15u;
L451cf8:steps+=7;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4529400u);r4=p;}
{u32 x=7324476u,p=r4-4;ST(u32,4,p,x,4529402u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r6,4529411u);
ST(u32,4,(76u+r4),r3,4529415u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4529419u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4529428u,4529423u);r4=p;pc=t;goto out;}
L451d14:steps+=5;
r0=(48u+r4);
ST(u32,4,(144u+r4),13u,4529432u);
r1=LD(u32,4,(140u+r7),4529443u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529449u);r4=p;}
{u32 t=4881392u,p=r4-4;ST(u32,4,p,4529455u,4529450u);r4=p;pc=t;goto out;}
L451d2f:steps+=4;
ST(u32,4,(144u+r4),4294967295u,4529455u);
{u32 x=LD(u32,4,(72u+r4),4529466u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4529471u);
if(cf)goto L451d52;
L451d45:steps+=3;
r1=LD(u32,4,(52u+r4),4529477u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4529481u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4529487u,4529482u);r4=p;pc=t;goto out;}
L451d4f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L451d52:steps+=11;
r2=LD(u32,4,(164u+r7),4529490u);
r0=LD(u32,4,(0u+r2),4529496u);
r1=LD(u32,4,(20u+r4),4529498u);
{u32 x=r0,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r6,4529507u);
ST(u32,4,(68u+r4),r3,4529511u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4529515u);
ST(u32,4,(28u+r4),r0,4529519u);
r0=LD(u32,4,(0u+r1),4529523u);
r2=LD(u32,4,(120u+r0),4529525u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4529530u,4529528u);r4=p;pc=t;goto out;}
L451d7a:steps+=5;
r1=LD(u32,4,(20u+r4),4529530u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529534u);r4=p;}
r0=LD(u32,4,(0u+r1),4529535u);
r2=LD(u32,4,(116u+r0),4529537u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4529542u,4529540u);r4=p;pc=t;goto out;}
L451d86:steps+=5;
r1=LD(u32,4,(164u+r7),4529542u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529548u);r4=p;}
r0=LD(u32,4,(36u+r4),4529549u);
r2=LD(u32,4,(0u+r0),4529553u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4529557u,4529555u);r4=p;pc=t;goto out;}
L451d95:steps+=2;
{u32 x=LD(u32,4,(168u+r7),4529557u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451e0f;
L451d9d:steps+=2;
{u32 x=LD(u32,4,(336u+r7),4529565u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L451e0f;
L451da6:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4529574u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4529584u,4529579u);r4=p;pc=t;goto out;}
L451db0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4529587u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),14u,4529593u);
if(zf)goto L451dda;
L451dc6:steps+=5;
r1=(136u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4529612u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529613u);r4=p;}
r1=5u;
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4529624u,4529619u);r4=p;pc=t;goto out;}
L451dd8:steps+=1;
goto L451ddc;
L451dda:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L451ddc:steps+=5;
ST(u32,4,(144u+r4),4294967295u,4529628u);
ST(u32,4,(168u+r7),r0,4529639u);
r1=LD(u32,4,(7786976u),4529645u);
r6=r0;
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4529658u,4529653u);r4=p;pc=t;goto out;}
L451dfa:steps+=6;
r2=LD(u32,4,(0u+r7),4529658u);
r0=LD(u32,4,(168u+r7),4529660u);
r2=LD(u32,4,(12u+r2),4529666u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529669u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4529674u,4529672u);r4=p;pc=t;goto out;}
L451e0a:steps+=1;
r6=15u;
L451e0f:steps+=2;
{u32 x=LD(u32,4,(172u+r7),4529679u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451e85;
L451e17:steps+=2;
{u32 x=LD(u32,4,(336u+r7),4529687u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L451e85;
L451e20:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4529696u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4529706u,4529701u);r4=p;pc=t;goto out;}
L451e2a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4529709u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r6,4529715u);
if(zf)goto L451e50;
L451e3c:steps+=5;
r1=(136u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4529730u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529731u);r4=p;}
r1=6u;
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4529742u,4529737u);r4=p;pc=t;goto out;}
L451e4e:steps+=1;
goto L451e52;
L451e50:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L451e52:steps+=5;
ST(u32,4,(144u+r4),4294967295u,4529746u);
ST(u32,4,(172u+r7),r0,4529757u);
r1=LD(u32,4,(7786128u),4529763u);
r6=r0;
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4529776u,4529771u);r4=p;pc=t;goto out;}
L451e70:steps+=6;
r2=LD(u32,4,(0u+r7),4529776u);
r0=LD(u32,4,(172u+r7),4529778u);
r2=LD(u32,4,(12u+r2),4529784u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529787u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4529792u,4529790u);r4=p;pc=t;goto out;}
L451e80:steps+=1;
r6=15u;
L451e85:steps+=2;
{u32 x=LD(u32,4,(332u+r7),4529797u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L45220b;
L451e92:steps+=2;
{u32 x=LD(u32,4,(168u+r7),4529810u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451f3b;
L451e9e:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4529822u);r4=p;}
{u32 x=7324492u,p=r4-4;ST(u32,4,p,x,4529824u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r6,4529833u);
ST(u32,4,(76u+r4),r3,4529837u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4529841u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4529850u,4529845u);r4=p;pc=t;goto out;}
L451eba:steps+=5;
r0=(48u+r4);
ST(u32,4,(144u+r4),16u,4529854u);
r1=LD(u32,4,(140u+r7),4529865u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529871u);r4=p;}
{u32 t=4881392u,p=r4-4;ST(u32,4,p,4529877u,4529872u);r4=p;pc=t;goto out;}
L451ed5:steps+=4;
ST(u32,4,(144u+r4),4294967295u,4529877u);
{u32 x=LD(u32,4,(72u+r4),4529888u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4529893u);
if(cf)goto L451ef8;
L451eeb:steps+=3;
r1=LD(u32,4,(52u+r4),4529899u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4529903u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4529909u,4529904u);r4=p;pc=t;goto out;}
L451ef5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L451ef8:steps+=11;
r2=LD(u32,4,(168u+r7),4529912u);
r0=LD(u32,4,(0u+r2),4529918u);
r1=LD(u32,4,(20u+r4),4529920u);
{u32 x=r0,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r6,4529929u);
ST(u32,4,(68u+r4),r3,4529933u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4529937u);
ST(u32,4,(28u+r4),r0,4529941u);
r0=LD(u32,4,(0u+r1),4529945u);
r2=LD(u32,4,(120u+r0),4529947u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4529952u,4529950u);r4=p;pc=t;goto out;}
L451f20:steps+=5;
r1=LD(u32,4,(20u+r4),4529952u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529956u);r4=p;}
r0=LD(u32,4,(0u+r1),4529957u);
r2=LD(u32,4,(116u+r0),4529959u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4529964u,4529962u);r4=p;pc=t;goto out;}
L451f2c:steps+=5;
r1=LD(u32,4,(168u+r7),4529964u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529970u);r4=p;}
r0=LD(u32,4,(36u+r4),4529971u);
r2=LD(u32,4,(0u+r0),4529975u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4529979u,4529977u);r4=p;pc=t;goto out;}
L451f3b:steps+=2;
{u32 x=LD(u32,4,(172u+r7),4529979u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451fe4;
L451f47:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4529991u);r4=p;}
{u32 x=7324500u,p=r4-4;ST(u32,4,p,x,4529993u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r6,4530002u);
ST(u32,4,(76u+r4),r3,4530006u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4530010u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4530019u,4530014u);r4=p;pc=t;goto out;}
L451f63:steps+=5;
r0=(48u+r4);
ST(u32,4,(144u+r4),17u,4530023u);
r1=LD(u32,4,(140u+r7),4530034u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4530040u);r4=p;}
{u32 t=4881392u,p=r4-4;ST(u32,4,p,4530046u,4530041u);r4=p;pc=t;goto out;}
L451f7e:steps+=4;
ST(u32,4,(144u+r4),4294967295u,4530046u);
{u32 x=LD(u32,4,(72u+r4),4530057u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4530062u);
if(cf)goto L451fa1;
L451f94:steps+=3;
r1=LD(u32,4,(52u+r4),4530068u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4530072u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4530078u,4530073u);r4=p;pc=t;goto out;}
L451f9e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L451fa1:steps+=11;
r2=LD(u32,4,(172u+r7),4530081u);
r0=LD(u32,4,(0u+r2),4530087u);
r1=LD(u32,4,(20u+r4),4530089u);
{u32 x=r0,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r6,4530098u);
ST(u32,4,(68u+r4),r3,4530102u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4530106u);
ST(u32,4,(28u+r4),r0,4530110u);
r0=LD(u32,4,(0u+r1),4530114u);
r2=LD(u32,4,(120u+r0),4530116u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4530121u,4530119u);r4=p;pc=t;goto out;}
L451fc9:steps+=5;
r1=LD(u32,4,(20u+r4),4530121u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4530125u);r4=p;}
r0=LD(u32,4,(0u+r1),4530126u);
r2=LD(u32,4,(116u+r0),4530128u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4530133u,4530131u);r4=p;pc=t;goto out;}
L451fd5:steps+=5;
r1=LD(u32,4,(172u+r7),4530133u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4530139u);r4=p;}
r0=LD(u32,4,(36u+r4),4530140u);
r2=LD(u32,4,(0u+r0),4530144u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4530148u,4530146u);r4=p;pc=t;goto out;}
L451fe4:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4530148u);r4=p;}
{u32 x=7324508u,p=r4-4;ST(u32,4,p,x,4530150u);r4=p;}
r1=(112u+r4);
ST(u32,4,(136u+r4),r6,4530159u);
ST(u32,4,(132u+r4),r3,4530166u);
ST(u8,1,(116u+r4),((r3>>0)&255u),4530173u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4530182u,4530177u);r4=p;pc=t;goto out;}
L452006:steps+=5;
r0=(104u+r4);
ST(u32,4,(144u+r4),18u,4530186u);
r1=LD(u32,4,(140u+r7),4530197u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4530203u);r4=p;}
{u32 t=4881392u,p=r4-4;ST(u32,4,p,4530209u,4530204u);r4=p;pc=t;goto out;}
L452021:steps+=4;
r2=LD(u32,4,(0u+r0),4530209u);
r1=r0;
r0=LD(u32,4,(44u+r2),4530213u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4530218u,4530216u);r4=p;pc=t;goto out;}
L45202a:steps+=3;
ST(u32,4,(144u+r4),4294967295u,4530218u);
{u32 x=LD(u32,4,(128u+r4),4530229u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45204c;
L45203f:steps+=3;
r1=LD(u32,4,(108u+r4),4530239u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4530243u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4530249u,4530244u);r4=p;pc=t;goto out;}
L452049:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45204c:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4530252u);r4=p;}
{u32 x=7324516u,p=r4-4;ST(u32,4,p,x,4530254u);r4=p;}
r1=(112u+r4);
ST(u32,4,(136u+r4),r6,4530263u);
ST(u32,4,(132u+r4),r3,4530270u);
ST(u8,1,(116u+r4),((r3>>0)&255u),4530277u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4530286u,4530281u);r4=p;pc=t;goto out;}
L45206e:steps+=5;
r2=(104u+r4);
ST(u32,4,(144u+r4),19u,4530290u);
r1=LD(u32,4,(140u+r7),4530301u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4530307u);r4=p;}
{u32 t=4881392u,p=r4-4;ST(u32,4,p,4530313u,4530308u);r4=p;pc=t;goto out;}
L452089:steps+=4;
r2=LD(u32,4,(0u+r0),4530313u);
r1=r0;
r0=LD(u32,4,(44u+r2),4530317u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4530322u,4530320u);r4=p;pc=t;goto out;}
L452092:steps+=3;
ST(u32,4,(144u+r4),4294967295u,4530322u);
{u32 x=LD(u32,4,(128u+r4),4530333u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4520b4;
L4520a7:steps+=3;
r1=LD(u32,4,(108u+r4),4530343u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4530347u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4530353u,4530348u);r4=p;pc=t;goto out;}
L4520b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4520b4:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4530356u);r4=p;}
{u32 x=7324524u,p=r4-4;ST(u32,4,p,x,4530358u);r4=p;}
r1=(112u+r4);
ST(u32,4,(136u+r4),r6,4530367u);
ST(u32,4,(132u+r4),r3,4530374u);
ST(u8,1,(116u+r4),((r3>>0)&255u),4530381u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4530390u,4530385u);r4=p;pc=t;goto out;}
L4520d6:steps+=5;
r2=(104u+r4);
ST(u32,4,(144u+r4),20u,4530394u);
r1=LD(u32,4,(140u+r7),4530405u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4530411u);r4=p;}
{u32 t=4881392u,p=r4-4;ST(u32,4,p,4530417u,4530412u);r4=p;pc=t;goto out;}
L4520f1:steps+=4;
r2=LD(u32,4,(0u+r0),4530417u);
r1=r0;
r0=LD(u32,4,(44u+r2),4530421u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4530426u,4530424u);r4=p;pc=t;goto out;}
L4520fa:steps+=3;
ST(u32,4,(144u+r4),4294967295u,4530426u);
{u32 x=LD(u32,4,(128u+r4),4530437u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45211c;
L45210f:steps+=3;
r1=LD(u32,4,(108u+r4),4530447u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4530451u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4530457u,4530452u);r4=p;pc=t;goto out;}
L452119:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45211c:steps+=9;
r0=LD(u32,4,(332u+r7),4530460u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+r0+(r0<<1));
r0=r1;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(28u+r4),r1,4530477u);
ST(u32,4,(24u+r4),r3,4530481u);
ST(u32,4,(20u+r4),r0,4530485u);
r4=(0u+r4);
L452140:steps+=3;
r2=LD(u32,4,(260u+r7),4530496u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4521d6;
L45214e:steps+=5;
r0=LD(u32,4,(264u+r7),4530510u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4521d6;
L45215d:steps+=2;
{u32 x=LD(u32,4,(24u+r4),4530525u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4521d6;
L452164:steps+=3;
r2=LD(u32,4,(276u+r7),4530532u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45217d;
L45216e:steps+=5;
r0=LD(u32,4,(280u+r7),4530542u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L452182;
L45217d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4530562u,4530557u);r4=p;pc=t;goto out;}
L452182:steps+=5;
r6=LD(u32,4,(276u+r7),4530562u);
{u32 x=r6,y=(LD(u32,4,(20u+r4),4530568u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(140u+r7),4530572u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4530578u);r4=p;}
{u32 t=4881392u,p=r4-4;ST(u32,4,p,4530584u,4530579u);r4=p;pc=t;goto out;}
L452198:steps+=13;
r2=LD(u32,4,(0u+r0),4530584u);
r2=LD(u32,4,(40u+r2),4530586u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4530593u);r4=p;}
r1=LD(u32,4,(56u+r6),4530594u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4530597u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4530598u);r4=p;}
r1=r0;
ST(u32,4,(44u+r4),r3,4530601u);
ST(u32,4,(48u+r4),r3,4530605u);
ST(u32,4,(52u+r4),r3,4530609u);
ST(u32,4,(56u+r4),r3,4530613u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4530619u,4530617u);r4=p;pc=t;goto out;}
L4521bb:steps+=6;
{u32 x=LD(u32,4,(20u+r4),4530619u),y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4530619u);}
r0=1u;
{u32 x=LD(u32,4,(28u+r4),4530629u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4530629u);}
{u32 x=LD(u32,4,(24u+r4),4530633u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4530633u);}
r1=LD(u32,4,(28u+r4),4530637u);
{if(steps>=X->end){pc=4530496u;goto out_flags;}goto L452140;}
L4521d6:steps+=3;
{u32 x=LD(u32,4,(332u+r7),4530646u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(172u+r7),4530653u);
if(!zf)goto L452203;
L4521e5:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4521f1;
L4521e9:steps+=4;
r0=LD(u32,4,(0u+r1),4530665u);
r2=LD(u32,4,(124u+r0),4530667u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4530670u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4530673u,4530671u);r4=p;pc=t;goto out;}
L4521f1:steps+=3;
r7=LD(u32,4,(168u+r7),4530673u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45222f;
L4521fb:steps+=4;
r0=LD(u32,4,(0u+r7),4530683u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4530685u);r4=p;}
r1=r7;
goto L45222a;
L452203:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45221d;
L452207:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4530695u);r4=p;}
goto L452216;
L45220b:steps+=3;
r1=LD(u32,4,(172u+r7),4530699u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45221d;
L452215:steps+=1;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4530709u);r4=p;}
L452216:steps+=3;
r0=LD(u32,4,(0u+r1),4530710u);
r2=LD(u32,4,(124u+r0),4530712u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4530717u,4530715u);r4=p;pc=t;goto out;}
L45221d:steps+=3;
r1=LD(u32,4,(168u+r7),4530717u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45222f;
L452227:steps+=2;
r0=LD(u32,4,(0u+r1),4530727u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4530729u);r4=p;}
L45222a:steps+=2;
r2=LD(u32,4,(124u+r0),4530730u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4530735u,4530733u);r4=p;pc=t;goto out;}
L45222f:steps+=9;
r1=LD(u32,4,(136u+r4),4530735u);
ST(u32,4,(0u+X->fs),r1,4530742u);
{u32 x=LD(u32,4,r4,4530749u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4530750u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4530751u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4530752u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4530755u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4530756u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f452250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4530768u:goto L452250;
case 4530873u:goto L4522b9;
case 4530890u:goto L4522ca;
case 4530907u:goto L4522db;
case 4530921u:goto L4522e9;
case 4530934u:goto L4522f6;
case 4530974u:goto L45231e;
case 4530997u:goto L452335;
case 4531020u:goto L45234c;
case 4531030u:goto L452356;
case 4531033u:goto L452359;
case 4531076u:goto L452384;
case 4531088u:goto L452390;
case 4531102u:goto L45239e;
case 4531139u:goto L4523c3;
case 4531149u:goto L4523cd;
case 4531182u:goto L4523ee;
case 4531187u:goto L4523f3;
case 4531207u:goto L452407;
case 4531213u:goto L45240d;
case 4531232u:goto L452420;
case 4531239u:goto L452427;
case 4531248u:goto L452430;
case 4531266u:goto L452442;
case 4531282u:goto L452452;
case 4531304u:goto L452468;
case 4531311u:goto L45246f;
case 4531320u:goto L452478;
case 4531341u:goto L45248d;
case 4531404u:goto L4524cc;
case 4531424u:goto L4524e0;
case 4531440u:goto L4524f0;
case 4531454u:goto L4524fe;
case 4531487u:goto L45251f;
case 4531497u:goto L452529;
case 4531526u:goto L452546;
case 4531531u:goto L45254b;
case 4531550u:goto L45255e;
case 4531568u:goto L452570;
case 4531589u:goto L452585;
case 4531595u:goto L45258b;
case 4531601u:goto L452591;
case 4531628u:goto L4525ac;
case 4531635u:goto L4525b3;
case 4531682u:goto L4525e2;
case 4531703u:goto L4525f7;
case 4531726u:goto L45260e;
case 4531751u:goto L452627;
case 4531769u:goto L452639;
case 4531782u:goto L452646;
case 4531785u:goto L452649;
case 4531789u:goto L45264d;
case 4531798u:goto L452656;
case 4531816u:goto L452668;
case 4531837u:goto L45267d;
case 4531843u:goto L452683;
case 4531849u:goto L452689;
case 4531871u:goto L45269f;
case 4531878u:goto L4526a6;
case 4531899u:goto L4526bb;
case 4531921u:goto L4526d1;
case 4531939u:goto L4526e3;
case 4531957u:goto L4526f5;
case 4531975u:goto L452707;
case 4531988u:goto L452714;
case 4531991u:goto L452717;
case 4531997u:goto L45271d;
case 4532003u:goto L452723;
case 4532027u:goto L45273b;
case 4532034u:goto L452742;
case 4532055u:goto L452757;
case 4532075u:goto L45276b;
case 4532092u:goto L45277c;
case 4532155u:goto L4527bb;
case 4532169u:goto L4527c9;
case 4532182u:goto L4527d6;
case 4532185u:goto L4527d9;
case 4532235u:goto L45280b;
case 4532248u:goto L452818;
case 4532251u:goto L45281b;
case 4532283u:goto L45283b;
case 4532292u:goto L452844;
case 4532304u:goto L452850;
case 4532318u:goto L45285e;
case 4532351u:goto L45287f;
case 4532361u:goto L452889;
case 4532390u:goto L4528a6;
case 4532395u:goto L4528ab;
case 4532411u:goto L4528bb;
case 4532417u:goto L4528c1;
case 4532439u:goto L4528d7;
case 4532446u:goto L4528de;
case 4532455u:goto L4528e7;
case 4532473u:goto L4528f9;
case 4532485u:goto L452905;
case 4532494u:goto L45290e;
case 4532512u:goto L452920;
case 4532530u:goto L452932;
case 4532552u:goto L452948;
case 4532559u:goto L45294f;
case 4532568u:goto L452958;
case 4532589u:goto L45296d;
case 4532648u:goto L4529a8;
case 4532660u:goto L4529b4;
case 4532669u:goto L4529bd;
case 4532690u:goto L4529d2;
case 4532749u:goto L452a0d;
case 4532777u:goto L452a29;
case 4532790u:goto L452a36;
case 4532816u:goto L452a50;
case 4532830u:goto L452a5e;
case 4532863u:goto L452a7f;
case 4532873u:goto L452a89;
case 4532902u:goto L452aa6;
case 4532907u:goto L452aab;
case 4532927u:goto L452abf;
case 4532933u:goto L452ac5;
case 4532958u:goto L452ade;
case 4532965u:goto L452ae5;
case 4532974u:goto L452aee;
case 4532992u:goto L452b00;
case 4533006u:goto L452b0e;
case 4533018u:goto L452b1a;
case 4533027u:goto L452b23;
case 4533048u:goto L452b38;
case 4533109u:goto L452b75;
case 4533118u:goto L452b7e;
case 4533136u:goto L452b90;
case 4533155u:goto L452ba3;
case 4533164u:goto L452bac;
case 4533181u:goto L452bbd;
case 4533242u:goto L452bfa;
case 4533278u:goto L452c1e;
case 4533287u:goto L452c27;
case 4533328u:goto L452c50;
case 4533342u:goto L452c5e;
case 4533361u:goto L452c71;
case 4533372u:goto L452c7c;
case 4533376u:goto L452c80;
case 4533391u:goto L452c8f;
case 4533396u:goto L452c94;
case 4533420u:goto L452cac;
case 4533435u:goto L452cbb;
case 4533440u:goto L452cc0;
case 4533466u:goto L452cda;
case 4533489u:goto L452cf1;
case 4533496u:goto L452cf8;
case 4533518u:goto L452d0e;
case 4533523u:goto L452d13;
case 4533543u:goto L452d27;
case 4533556u:goto L452d34;
case 4533566u:goto L452d3e;
case 4533571u:goto L452d43;
case 4533591u:goto L452d57;
case 4533604u:goto L452d64;
case 4533625u:goto L452d79;
case 4533646u:goto L452d8e;
case 4533659u:goto L452d9b;
case 4533662u:goto L452d9e;
case 4533679u:goto L452daf;
case 4533699u:goto L452dc3;
case 4533712u:goto L452dd0;
case 4533717u:goto L452dd5;
case 4533733u:goto L452de5;
case 4533754u:goto L452dfa;
case 4533767u:goto L452e07;
case 4533770u:goto L452e0a;
case 4533787u:goto L452e1b;
case 4533795u:goto L452e23;
case 4533821u:goto L452e3d;
case 4533832u:goto L452e48;
case 4533860u:goto L452e64;
case 4533865u:goto L452e69;
case 4533878u:goto L452e76;
case 4533884u:goto L452e7c;
case 4533906u:goto L452e92;
case 4533913u:goto L452e99;
case 4533922u:goto L452ea2;
case 4533940u:goto L452eb4;
case 4533952u:goto L452ec0;
case 4533971u:goto L452ed3;
case 4533978u:goto L452eda;
case 4533987u:goto L452ee3;
case 4534008u:goto L452ef8;
case 4534053u:goto L452f25;
case 4534063u:goto L452f2f;
case 4534072u:goto L452f38;
case 4534093u:goto L452f4d;
case 4534152u:goto L452f88;
case 4534182u:goto L452fa6;
case 4534190u:goto L452fae;
case 4534194u:goto L452fb2;
case 4534226u:goto L452fd2;
case 4534258u:goto L452ff2;
default:goto out_flags;}
L452250:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4530768u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4530774u);r4=p;}
{u32 x=7129683u,p=r4-4;ST(u32,4,p,x,4530776u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4530781u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4530787u);r4=p;}
{u32 x=r4,y=(248u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4530794u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(240u+r4),r0,4530801u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4530808u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4530809u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4530810u);r4=p;}
r0=LD(u32,4,(7721152u),4530811u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4530818u);r4=p;}
r0=(264u+r4);
ST(u32,4,(0u+X->fs),r0,4530826u);
r6=LD(u32,4,(8u+r5),4530832u);
r7=r1;
r0=LD(u32,4,(340u+r7),4530837u);
r1=LD(u32,4,(7893224u),4530843u);
{u32 x=128u,p=r4-4;ST(u32,4,p,x,4530849u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4530854u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4530859u);r4=p;}
ST(u32,4,(72u+r4),r7,4530860u);
ST(u32,4,(44u+r4),r6,4530864u);
{u32 t=5613760u,p=r4-4;ST(u32,4,p,4530873u,4530868u);r4=p;pc=t;goto out;}
L4522b9:steps+=4;
r1=r0;
{u32 x=r1,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(96u+r4);
{u32 t=4995872u,p=r4-4;ST(u32,4,p,4530890u,4530885u);r4=p;pc=t;goto out;}
L4522ca:steps+=5;
r3=LD(u32,4,(7787196u),4530890u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4530896u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4530898u);r4=p;}
r0=r6;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4530907u,4530902u);r4=p;pc=t;goto out;}
L4522db:steps+=5;
r1=LD(u32,4,(140u+r7),4530907u);
r2=LD(u32,4,(0u+r1),4530913u);
r0=LD(u32,4,(20u+r2),4530915u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4530918u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4530921u,4530919u);r4=p;pc=t;goto out;}
L4522e9:steps+=3;
r1=LD(u32,4,(7787308u),4530921u);
r0=r6;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4530934u,4530929u);r4=p;pc=t;goto out;}
L4522f6:steps+=8;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4530934u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7324532u,p=r4-4;ST(u32,4,p,x,4530938u);r4=p;}
r1=(120u+r4);
ST(u32,4,(144u+r4),15u,4530947u);
ST(u32,4,(140u+r4),r3,4530958u);
ST(u8,1,(124u+r4),((r3>>0)&255u),4530965u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4530974u,4530969u);r4=p;pc=t;goto out;}
L45231e:steps+=5;
r1=(112u+r4);
ST(u32,4,(272u+r4),r3,4530978u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4530985u);r4=p;}
r1=LD(u32,4,(140u+r7),4530986u);
{u32 t=4881392u,p=r4-4;ST(u32,4,p,4530997u,4530992u);r4=p;pc=t;goto out;}
L452335:steps+=4;
ST(u32,4,(272u+r4),4294967295u,4530997u);
{u32 x=LD(u32,4,(136u+r4),4531008u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(cf)goto L452359;
L45234c:steps+=3;
r2=LD(u32,4,(116u+r4),4531020u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4531024u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4531030u,4531025u);r4=p;pc=t;goto out;}
L452356:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L452359:steps+=8;
ST(u32,4,(132u+r4),r3,4531033u);
r3=LD(u32,4,(60u+r4),4531040u);
r0=LD(u32,4,(332u+r3),4531044u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),15u,4531054u);
ST(u8,1,(116u+r4),0u,4531065u);
if(!zf)goto L45283b;
L452384:steps+=3;
ST(u32,4,(20u+r4),r1,4531076u);
ST(u32,4,(24u+r4),r1,4531080u);
ST(u32,4,(28u+r4),r1,4531084u);
L452390:steps+=3;
r0=LD(u32,4,(180u+r3),4531088u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4524e0;
L45239e:steps+=11;
r1=LD(u32,4,(184u+r3),4531102u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4531115u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4531115u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),4531129u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4524e0;
L4523c3:steps+=3;
r0=LD(u32,4,(180u+r3),4531139u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4523ee;
L4523cd:steps+=11;
r1=LD(u32,4,(184u+r3),4531149u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4531162u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4531162u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),4531176u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4523f3;
L4523ee:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4531187u,4531182u);r4=p;pc=t;goto out;}
L4523f3:steps+=5;
r0=LD(u32,4,(180u+r3),4531187u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),4531193u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(56u+r0),4531197u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,4531201u);
if(zf)goto L45240d;
L452407:steps+=2;
r0=(96u+r4);
goto L452420;
L45240d:steps+=5;
r2=140u;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4531218u);r4=p;}
r1=(80u+r2);
r0=(68u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4531232u,4531227u);r4=p;pc=t;goto out;}
L452420:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4531239u,4531234u);r4=p;pc=t;goto out;}
L452427:steps+=4;
r0=LD(u32,4,(0u+r7),4531239u);
r2=LD(u32,4,(120u+r0),4531241u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4531248u,4531246u);r4=p;pc=t;goto out;}
L452430:steps+=7;
r1=LD(u32,4,(24u+r4),4531248u);
r2=(110u+r0+(r1<<0));
r0=LD(u32,4,(0u+r7),4531256u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4531258u);r4=p;}
r2=LD(u32,4,(116u+r0),4531259u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4531266u,4531264u);r4=p;pc=t;goto out;}
L452442:steps+=6;
{u32 x=r0,y=(30u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4531269u);r4=p;}
r0=LD(u32,4,(48u+r4),4531270u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4531274u);r4=p;}
r0=r6;
{u32 t=5142416u,p=r4-4;ST(u32,4,p,4531282u,4531277u);r4=p;pc=t;goto out;}
L452452:steps+=5;
r2=100u;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4531287u);r4=p;}
r1=(60u+r2);
r0=(144u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4531304u,4531299u);r4=p;pc=t;goto out;}
L452468:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4531311u,4531306u);r4=p;pc=t;goto out;}
L45246f:steps+=4;
r2=LD(u32,4,(0u+r7),4531311u);
r0=LD(u32,4,(120u+r2),4531313u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4531320u,4531318u);r4=p;pc=t;goto out;}
L452478:steps+=7;
r1=LD(u32,4,(24u+r4),4531320u);
r2=(97u+r0+(r1<<0));
r0=LD(u32,4,(0u+r7),4531328u);
ST(u32,4,(36u+r4),r2,4531330u);
r2=LD(u32,4,(116u+r0),4531334u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4531341u,4531339u);r4=p;pc=t;goto out;}
L45248d:steps+=19;
r1=LD(u32,4,(40u+r4),4531341u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4531345u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4531347u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4531349u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4531351u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4531353u);r4=p;}
{u32 x=r1,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(35u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4531361u);r4=p;}
r2=(68u+r4);
ST(u32,4,(68u+r4),r0,4531366u);
r0=LD(u32,4,(60u+r4),4531370u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4531374u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
ST(u32,4,(76u+r4),r0,4531379u);
ST(u32,4,(80u+r4),305u,4531383u);
ST(u32,4,(84u+r4),300u,4531391u);
{u32 t=5147728u,p=r4-4;ST(u32,4,p,4531404u,4531399u);r4=p;pc=t;goto out;}
L4524cc:steps+=4;
{u32 x=LD(u32,4,(20u+r4),4531404u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4531404u);}
{u32 x=LD(u32,4,(28u+r4),4531409u),y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4531409u);}
{u32 x=LD(u32,4,(24u+r4),4531414u),y=(25u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4531414u);}
{if(steps>=X->end){pc=4531088u;goto out_flags;}goto L452390;}
L4524e0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,4531426u);
ST(u32,4,(20u+r4),r1,4531430u);
ST(u32,4,(28u+r4),r1,4531434u);
r7=r7;
L4524f0:steps+=3;
r0=LD(u32,4,(212u+r3),4531440u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L452fd2;
L4524fe:steps+=10;
r2=LD(u32,4,(216u+r3),4531454u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4531467u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4531467u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L452fd2;
L45251f:steps+=3;
r0=LD(u32,4,(212u+r3),4531487u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L452546;
L452529:steps+=10;
r2=LD(u32,4,(216u+r3),4531497u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4531510u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4531510u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45254b;
L452546:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4531531u,4531526u);r4=p;pc=t;goto out;}
L45254b:steps+=6;
r0=LD(u32,4,(0u+r7),4531531u);
r3=LD(u32,4,(212u+r3),4531533u);
r2=LD(u32,4,(120u+r0),4531539u);
{u32 x=r3,y=(LD(u32,4,(28u+r4),4531542u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4531550u,4531548u);r4=p;pc=t;goto out;}
L45255e:steps+=7;
r1=LD(u32,4,(20u+r4),4531550u);
r2=(93u+r0+(r1<<0));
r0=LD(u32,4,(0u+r7),4531558u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4531560u);r4=p;}
r2=LD(u32,4,(116u+r0),4531561u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4531568u,4531566u);r4=p;pc=t;goto out;}
L452570:steps+=6;
r1=LD(u32,4,(7786948u),4531568u);
{u32 x=r0,y=(366u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4531579u);r4=p;}
r0=LD(u32,4,(32u+r3),4531580u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4531583u);r4=p;}
{u32 t=5146352u,p=r4-4;ST(u32,4,p,4531589u,4531584u);r4=p;pc=t;goto out;}
L452585:steps+=2;
{u32 x=LD(u8,1,(40u+r3),4531589u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L452591;
L45258b:steps+=2;
r0=(96u+r4);
goto L4525ac;
L452591:steps+=5;
{u32 x=163u,p=r4-4;ST(u32,4,p,x,4531601u);r4=p;}
r2=133u;
r1=2u;
r0=(144u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4531628u,4531623u);r4=p;pc=t;goto out;}
L4525ac:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4531635u,4531630u);r4=p;pc=t;goto out;}
L4525b3:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4531635u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4531637u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4531639u);r4=p;}
r1=(240u+r4);
ST(u32,4,(264u+r4),15u,4531647u);
ST(u32,4,(260u+r4),0u,4531658u);
ST(u8,1,(244u+r4),0u,4531669u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4531682u,4531677u);r4=p;pc=t;goto out;}
L4525e2:steps+=3;
ST(u32,4,(272u+r4),1u,4531682u);
{u32 x=LD(u32,4,(248u+r4),4531693u),y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45264d;
L4525f7:steps+=5;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4531703u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(176u+r4);
r2=(232u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,4531726u,4531721u);r4=p;pc=t;goto out;}
L45260e:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4531726u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4531728u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4531730u);r4=p;}
r1=(240u+r4);
ST(u8,1,(284u+r4),2u,4531738u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4531751u,4531746u);r4=p;pc=t;goto out;}
L452627:steps+=3;
ST(u8,1,(272u+r4),1u,4531751u);
{u32 x=LD(u32,4,(196u+r4),4531759u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L452649;
L452639:steps+=3;
r0=LD(u32,4,(176u+r4),4531769u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4531776u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4531782u,4531777u);r4=p;pc=t;goto out;}
L452646:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L452649:steps+=1;
r6=LD(u32,4,(32u+r4),4531785u);
L45264d:steps+=4;
r2=LD(u32,4,(0u+r7),4531789u);
r0=LD(u32,4,(120u+r2),4531791u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4531798u,4531796u);r4=p;pc=t;goto out;}
L452656:steps+=7;
r1=LD(u32,4,(20u+r4),4531798u);
r2=(110u+r0+(r1<<0));
r0=LD(u32,4,(0u+r7),4531806u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4531808u);r4=p;}
r2=LD(u32,4,(116u+r0),4531809u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4531816u,4531814u);r4=p;pc=t;goto out;}
L452668:steps+=6;
{u32 x=r0,y=(388u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4531821u);r4=p;}
r0=(236u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4531829u);r4=p;}
r0=r6;
{u32 t=5142416u,p=r4-4;ST(u32,4,p,4531837u,4531832u);r4=p;pc=t;goto out;}
L45267d:steps+=2;
{u32 x=LD(u8,1,(40u+r3),4531837u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L452689;
L452683:steps+=2;
r0=(96u+r4);
goto L45269f;
L452689:steps+=5;
r2=181u;
{u32 x=143u,p=r4-4;ST(u32,4,p,x,4531854u);r4=p;}
r1=(4294967196u+r2);
r0=(68u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4531871u,4531866u);r4=p;pc=t;goto out;}
L45269f:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4531878u,4531873u);r4=p;pc=t;goto out;}
L4526a6:steps+=5;
r1=LD(u32,4,(36u+r3),4531878u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4531881u);r4=p;}
{u32 x=7324540u,p=r4-4;ST(u32,4,p,x,4531882u);r4=p;}
r6=(180u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4531899u,4531894u);r4=p;pc=t;goto out;}
L4526bb:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(272u+r4),3u,4531904u);
r2=LD(u32,4,(0u+r7),4531912u);
r0=LD(u32,4,(120u+r2),4531914u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4531921u,4531919u);r4=p;pc=t;goto out;}
L4526d1:steps+=7;
r1=LD(u32,4,(20u+r4),4531921u);
r2=(110u+r0+(r1<<0));
r0=LD(u32,4,(0u+r7),4531929u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4531931u);r4=p;}
r2=LD(u32,4,(116u+r0),4531932u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4531939u,4531937u);r4=p;pc=t;goto out;}
L4526e3:steps+=6;
{u32 x=r0,y=(550u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4531944u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4531945u);r4=p;}
r6=LD(u32,4,(44u+r4),4531946u);
r0=r6;
{u32 t=5142416u,p=r4-4;ST(u32,4,p,4531957u,4531952u);r4=p;pc=t;goto out;}
L4526f5:steps+=3;
ST(u8,1,(272u+r4),1u,4531957u);
{u32 x=LD(u32,4,(196u+r4),4531965u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L452717;
L452707:steps+=3;
r0=LD(u32,4,(176u+r4),4531975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4531982u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4531988u,4531983u);r4=p;pc=t;goto out;}
L452714:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L452717:steps+=2;
{u32 x=LD(u8,1,(40u+r3),4531991u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L452723;
L45271d:steps+=2;
r0=(96u+r4);
goto L45273b;
L452723:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4532003u);r4=p;}
r2=168u;
r1=13u;
r0=(160u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4532027u,4532022u);r4=p;pc=t;goto out;}
L45273b:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4532034u,4532029u);r4=p;pc=t;goto out;}
L452742:steps+=5;
r1=LD(u32,4,(28u+r3),4532034u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4532037u);r4=p;}
{u32 x=7324264u,p=r4-4;ST(u32,4,p,x,4532038u);r4=p;}
r6=(208u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4532055u,4532050u);r4=p;pc=t;goto out;}
L452757:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(272u+r4),4u,4532058u);
r2=LD(u32,4,(0u+r7),4532066u);
r0=LD(u32,4,(120u+r2),4532068u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4532075u,4532073u);r4=p;pc=t;goto out;}
L45276b:steps+=6;
r1=LD(u32,4,(20u+r4),4532075u);
r2=LD(u32,4,(0u+r7),4532079u);
r6=(97u+r0+(r1<<0));
r0=LD(u32,4,(116u+r2),4532085u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4532092u,4532090u);r4=p;pc=t;goto out;}
L45277c:steps+=17;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4532092u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4532094u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4532096u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4532098u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4532100u);r4=p;}
r1=(220u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4532109u);r4=p;}
r2=(68u+r4);
{u32 x=r0,y=(490u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4532119u);r4=p;}
r2=LD(u32,4,(60u+r4),4532120u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(72u+r4),r0,4532126u);
ST(u32,4,(76u+r4),r6,4532130u);
ST(u32,4,(80u+r4),190u,4532134u);
ST(u32,4,(84u+r4),300u,4532142u);
{u32 t=5147728u,p=r4-4;ST(u32,4,p,4532155u,4532150u);r4=p;pc=t;goto out;}
L4527bb:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(224u+r4),4532160u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4527d9;
L4527c9:steps+=3;
r0=LD(u32,4,(204u+r4),4532169u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4532176u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4532182u,4532177u);r4=p;pc=t;goto out;}
L4527d6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4527d9:steps+=6;
ST(u32,4,(272u+r4),4294967295u,4532185u);
{u32 x=LD(u32,4,(252u+r4),4532196u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(224u+r4),15u,4532203u);
ST(u32,4,(220u+r4),0u,4532214u);
ST(u8,1,(204u+r4),0u,4532225u);
if(cf)goto L45281b;
L45280b:steps+=3;
r1=LD(u32,4,(232u+r4),4532235u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4532242u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4532248u,4532243u);r4=p;pc=t;goto out;}
L452818:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45281b:steps+=7;
{u32 x=LD(u32,4,(24u+r4),4532251u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4532251u);}
{u32 x=LD(u32,4,(28u+r4),4532256u),y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4532256u);}
{u32 x=LD(u32,4,(20u+r4),4532261u),y=(25u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4532261u);}
r6=LD(u32,4,(32u+r4),4532266u);
r3=LD(u32,4,(60u+r4),4532270u);
r1=LD(u32,4,(24u+r4),4532274u);
{if(steps>=X->end){pc=4531440u;goto out_flags;}goto L4524f0;}
L45283b:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L452c1e;
L452844:steps+=3;
ST(u32,4,(24u+r4),r1,4532292u);
ST(u32,4,(20u+r4),r1,4532296u);
ST(u32,4,(28u+r4),r1,4532300u);
L452850:steps+=3;
r0=LD(u32,4,(228u+r3),4532304u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L452a29;
L45285e:steps+=10;
r2=LD(u32,4,(232u+r3),4532318u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4532331u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4532331u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L452a29;
L45287f:steps+=3;
r0=LD(u32,4,(228u+r3),4532351u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4528a6;
L452889:steps+=10;
r2=LD(u32,4,(232u+r3),4532361u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4532374u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4532374u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4528ab;
L4528a6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4532395u,4532390u);r4=p;pc=t;goto out;}
L4528ab:steps+=4;
r3=LD(u32,4,(228u+r3),4532395u);
{u32 x=r3,y=(LD(u32,4,(28u+r4),4532401u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(92u+r3),4532405u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4528c1;
L4528bb:steps+=2;
r0=(96u+r4);
goto L4528d7;
L4528c1:steps+=5;
r2=140u;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4532422u);r4=p;}
r1=(80u+r2);
r0=(160u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4532439u,4532434u);r4=p;pc=t;goto out;}
L4528d7:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4532446u,4532441u);r4=p;pc=t;goto out;}
L4528de:steps+=4;
r2=LD(u32,4,(0u+r7),4532446u);
r0=LD(u32,4,(120u+r2),4532448u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4532455u,4532453u);r4=p;pc=t;goto out;}
L4528e7:steps+=7;
r1=LD(u32,4,(20u+r4),4532455u);
r2=(110u+r0+(r1<<0));
r0=LD(u32,4,(0u+r7),4532463u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4532465u);r4=p;}
r2=LD(u32,4,(116u+r0),4532466u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4532473u,4532471u);r4=p;pc=t;goto out;}
L4528f9:steps+=5;
{u32 x=r0,y=(30u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4532476u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4532477u);r4=p;}
r0=r6;
{u32 t=5142416u,p=r4-4;ST(u32,4,p,4532485u,4532480u);r4=p;pc=t;goto out;}
L452905:steps+=4;
r0=LD(u32,4,(0u+r7),4532485u);
r2=LD(u32,4,(120u+r0),4532487u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4532494u,4532492u);r4=p;pc=t;goto out;}
L45290e:steps+=7;
r1=LD(u32,4,(20u+r4),4532494u);
r2=(97u+r0+(r1<<0));
r0=LD(u32,4,(0u+r7),4532502u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4532504u);r4=p;}
r2=LD(u32,4,(116u+r0),4532505u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4532512u,4532510u);r4=p;pc=t;goto out;}
L452920:steps+=6;
r1=LD(u32,4,(84u+r3),4532512u);
{u32 x=r0,y=(435u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4532520u);r4=p;}
r0=LD(u32,4,(88u+r3),4532521u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4532524u);r4=p;}
{u32 t=5146352u,p=r4-4;ST(u32,4,p,4532530u,4532525u);r4=p;pc=t;goto out;}
L452932:steps+=5;
r2=100u;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4532535u);r4=p;}
r1=(60u+r2);
r0=(144u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4532552u,4532547u);r4=p;pc=t;goto out;}
L452948:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4532559u,4532554u);r4=p;pc=t;goto out;}
L45294f:steps+=4;
r0=LD(u32,4,(0u+r7),4532559u);
r2=LD(u32,4,(120u+r0),4532561u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4532568u,4532566u);r4=p;pc=t;goto out;}
L452958:steps+=7;
r1=LD(u32,4,(20u+r4),4532568u);
r2=(97u+r0+(r1<<0));
r0=LD(u32,4,(0u+r7),4532576u);
ST(u32,4,(36u+r4),r2,4532578u);
r2=LD(u32,4,(116u+r0),4532582u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4532589u,4532587u);r4=p;pc=t;goto out;}
L45296d:steps+=18;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4532589u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4532591u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4532593u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4532595u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4532597u);r4=p;}
{u32 x=r0,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(56u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4532605u);r4=p;}
r2=(68u+r4);
ST(u32,4,(68u+r4),r0,4532610u);
r0=LD(u32,4,(60u+r4),4532614u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4532618u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
ST(u32,4,(76u+r4),r0,4532623u);
ST(u32,4,(80u+r4),305u,4532627u);
ST(u32,4,(84u+r4),300u,4532635u);
{u32 t=5147728u,p=r4-4;ST(u32,4,p,4532648u,4532643u);r4=p;pc=t;goto out;}
L4529a8:steps+=3;
r0=7894496u;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4532660u,4532655u);r4=p;pc=t;goto out;}
L4529b4:steps+=4;
r0=LD(u32,4,(0u+r7),4532660u);
r2=LD(u32,4,(120u+r0),4532662u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4532669u,4532667u);r4=p;pc=t;goto out;}
L4529bd:steps+=7;
r1=LD(u32,4,(20u+r4),4532669u);
r2=(97u+r0+(r1<<0));
ST(u32,4,(36u+r4),r2,4532677u);
r0=LD(u32,4,(0u+r7),4532681u);
r2=LD(u32,4,(116u+r0),4532683u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4532690u,4532688u);r4=p;pc=t;goto out;}
L4529d2:steps+=18;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4532690u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4532692u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4532694u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4532696u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4532698u);r4=p;}
{u32 x=r0,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4532706u);r4=p;}
r1=(88u+r4);
ST(u32,4,(88u+r4),r0,4532711u);
r0=LD(u32,4,(60u+r4),4532715u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4532719u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
ST(u32,4,(96u+r4),r0,4532724u);
ST(u32,4,(100u+r4),305u,4532728u);
ST(u32,4,(104u+r4),300u,4532736u);
{u32 t=5147728u,p=r4-4;ST(u32,4,p,4532749u,4532744u);r4=p;pc=t;goto out;}
L452a0d:steps+=6;
{u32 x=LD(u32,4,(24u+r4),4532749u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4532749u);}
{u32 x=LD(u32,4,(28u+r4),4532754u),y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4532754u);}
{u32 x=LD(u32,4,(20u+r4),4532759u),y=(25u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4532759u);}
r1=LD(u32,4,(24u+r4),4532764u);
r3=LD(u32,4,(60u+r4),4532768u);
{if(steps>=X->end){pc=4532304u;goto out_flags;}goto L452850;}
L452a29:steps+=4;
r1=LD(u32,4,(7787308u),4532777u);
r2=LD(u32,4,(0u+r1),4532783u);
r0=LD(u32,4,(4u+r2),4532785u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4532790u,4532788u);r4=p;pc=t;goto out;}
L452a36:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r1,4532794u);
ST(u32,4,(24u+r4),r1,4532798u);
ST(u32,4,(28u+r4),r1,4532802u);
ST(u32,4,(32u+r4),r0,4532806u);
r3=(0u+r3);
L452a50:steps+=3;
r0=LD(u32,4,(244u+r3),4532816u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L452fd2;
L452a5e:steps+=10;
r2=LD(u32,4,(248u+r3),4532830u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4532843u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4532843u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L452fd2;
L452a7f:steps+=3;
r0=LD(u32,4,(244u+r3),4532863u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L452aa6;
L452a89:steps+=10;
r2=LD(u32,4,(248u+r3),4532873u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4532886u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4532886u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L452aab;
L452aa6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4532907u,4532902u);r4=p;pc=t;goto out;}
L452aab:steps+=5;
r3=LD(u32,4,(244u+r3),4532907u);
{u32 x=r3,y=(LD(u32,4,(28u+r4),4532913u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(84u+r3),4532917u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r3,4532921u);
if(zf)goto L452ac5;
L452abf:steps+=2;
r0=(96u+r4);
goto L452ade;
L452ac5:steps+=5;
r2=130u;
{u32 x=180u,p=r4-4;ST(u32,4,p,x,4532938u);r4=p;}
r1=(4294967216u+r2);
r0=(160u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4532958u,4532953u);r4=p;pc=t;goto out;}
L452ade:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4532965u,4532960u);r4=p;pc=t;goto out;}
L452ae5:steps+=4;
r2=LD(u32,4,(0u+r7),4532965u);
r0=LD(u32,4,(120u+r2),4532967u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4532974u,4532972u);r4=p;pc=t;goto out;}
L452aee:steps+=7;
r1=LD(u32,4,(24u+r4),4532974u);
r2=(110u+r0+(r1<<0));
r0=LD(u32,4,(0u+r7),4532982u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4532984u);r4=p;}
r2=LD(u32,4,(116u+r0),4532985u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4532992u,4532990u);r4=p;pc=t;goto out;}
L452b00:steps+=5;
{u32 x=r0,y=(485u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4532997u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4532998u);r4=p;}
r0=r6;
{u32 t=5142416u,p=r4-4;ST(u32,4,p,4533006u,4533001u);r4=p;pc=t;goto out;}
L452b0e:steps+=3;
r0=7894496u;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4533018u,4533013u);r4=p;pc=t;goto out;}
L452b1a:steps+=4;
r0=LD(u32,4,(0u+r7),4533018u);
r2=LD(u32,4,(120u+r0),4533020u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4533027u,4533025u);r4=p;pc=t;goto out;}
L452b23:steps+=7;
r1=LD(u32,4,(32u+r4),4533027u);
r2=(112u+r0+(r1<<0));
r0=LD(u32,4,(0u+r7),4533035u);
ST(u32,4,(36u+r4),r2,4533037u);
r2=LD(u32,4,(116u+r0),4533041u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4533048u,4533046u);r4=p;pc=t;goto out;}
L452b38:steps+=18;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4533048u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4533050u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4533052u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4533054u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4533056u);r4=p;}
{u32 x=r0,y=(580u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4533066u);r4=p;}
r1=(88u+r4);
ST(u32,4,(88u+r4),r0,4533071u);
r0=LD(u32,4,(60u+r4),4533075u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4533079u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
ST(u32,4,(96u+r4),r0,4533084u);
ST(u32,4,(100u+r4),50u,4533088u);
ST(u32,4,(104u+r4),100u,4533096u);
{u32 t=5147728u,p=r4-4;ST(u32,4,p,4533109u,4533104u);r4=p;pc=t;goto out;}
L452b75:steps+=4;
r2=LD(u32,4,(0u+r7),4533109u);
r0=LD(u32,4,(120u+r2),4533111u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4533118u,4533116u);r4=p;pc=t;goto out;}
L452b7e:steps+=7;
r1=LD(u32,4,(24u+r4),4533118u);
r2=(94u+r0+(r1<<0));
r0=LD(u32,4,(0u+r7),4533126u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4533128u);r4=p;}
r2=LD(u32,4,(116u+r0),4533129u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4533136u,4533134u);r4=p;pc=t;goto out;}
L452b90:steps+=5;
r3=LD(u32,4,(7786588u),4533136u);
{u32 x=r0,y=(640u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4533147u);r4=p;}
r0=r6;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4533155u,4533150u);r4=p;pc=t;goto out;}
L452ba3:steps+=4;
r0=LD(u32,4,(0u+r7),4533155u);
r2=LD(u32,4,(120u+r0),4533157u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4533164u,4533162u);r4=p;pc=t;goto out;}
L452bac:steps+=6;
r1=LD(u32,4,(32u+r4),4533164u);
r2=LD(u32,4,(0u+r7),4533168u);
r3=(112u+r0+(r1<<0));
r0=LD(u32,4,(116u+r2),4533174u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4533181u,4533179u);r4=p;pc=t;goto out;}
L452bbd:steps+=18;
{u32 x=r0,y=(650u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4533186u);
ST(u32,4,(48u+r4),r3,4533190u);
ST(u32,4,(52u+r4),50u,4533194u);
ST(u32,4,(56u+r4),100u,4533202u);
r1=LD(u32,4,(40u+r4),4533210u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4533214u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4533216u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4533218u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4533220u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4533222u);r4=p;}
{u32 x=r1,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4533227u);r4=p;}
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4533232u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
{u32 t=5147728u,p=r4-4;ST(u32,4,p,4533242u,4533237u);r4=p;pc=t;goto out;}
L452bfa:steps+=8;
{u32 x=LD(u32,4,(20u+r4),4533242u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4533242u);}
{u32 x=LD(u32,4,(28u+r4),4533247u),y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4533247u);}
r1=LD(u32,4,(20u+r4),4533252u);
r3=LD(u32,4,(60u+r4),4533256u);
r0=25u;
{u32 x=LD(u32,4,(24u+r4),4533265u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4533265u);}
{u32 x=LD(u32,4,(32u+r4),4533269u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,4533269u);}
{if(steps>=X->end){pc=4532816u;goto out_flags;}goto L452a50;}
L452c1e:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L452fd2;
L452c27:steps+=10;
r7=(4294967290u+r0+(r0<<1));
r0=r7;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(88u+r4),r0,4533296u);
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(40u+r4),r7,4533305u);
ST(u32,4,(92u+r4),r1,4533309u);
ST(u32,4,(84u+r4),r0,4533313u);
goto L452c50;
L452c50:steps+=3;
r1=LD(u32,4,(260u+r3),4533328u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L452fd2;
L452c5e:steps+=5;
r0=LD(u32,4,(264u+r3),4533342u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L452fd2;
L452c71:steps+=2;
{u32 x=LD(u32,4,(92u+r4),4533361u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L452fd2;
L452c7c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L452c8f;
L452c80:steps+=5;
r0=LD(u32,4,(264u+r3),4533376u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L452c94;
L452c8f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4533396u,4533391u);r4=p;pc=t;goto out;}
L452c94:steps+=6;
r0=LD(u32,4,(260u+r3),4533396u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),4533402u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(276u+r3),4533406u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4533414u);
if(zf)goto L452cbb;
L452cac:steps+=5;
r0=LD(u32,4,(280u+r3),4533420u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L452cc0;
L452cbb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4533440u,4533435u);r4=p;pc=t;goto out;}
L452cc0:steps+=6;
r0=LD(u32,4,(276u+r3),4533440u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),4533446u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(140u+r3),4533450u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4533456u);r4=p;}
ST(u32,4,(40u+r4),r0,4533457u);
{u32 t=4881392u,p=r4-4;ST(u32,4,p,4533466u,4533461u);r4=p;pc=t;goto out;}
L452cda:steps+=6;
r7=r0;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4533468u);r4=p;}
r2=160u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(160u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4533489u,4533484u);r4=p;pc=t;goto out;}
L452cf1:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4533496u,4533491u);r4=p;pc=t;goto out;}
L452cf8:steps+=5;
r0=LD(u32,4,(36u+r4),4533496u);
{u32 x=LD(u8,1,(60u+r0),4533500u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=7324548u,p=r4-4;ST(u32,4,p,x,4533504u);r4=p;}
r1=(204u+r4);
if(!zf)goto L452d3e;
L452d0e:steps+=1;
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4533523u,4533518u);r4=p;pc=t;goto out;}
L452d13:steps+=5;
ST(u32,4,(272u+r4),5u,4533523u);
r2=LD(u32,4,(0u+r7),4533534u);
r0=LD(u32,4,(120u+r2),4533536u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4533543u,4533541u);r4=p;pc=t;goto out;}
L452d27:steps+=6;
r2=LD(u32,4,(0u+r7),4533543u);
{u32 x=r0,y=(65u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4533548u);r4=p;}
r0=LD(u32,4,(116u+r2),4533549u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4533556u,4533554u);r4=p;pc=t;goto out;}
L452d34:steps+=2;
{u32 x=r0,y=(185u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L452dd5;
L452d3e:steps+=1;
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4533571u,4533566u);r4=p;pc=t;goto out;}
L452d43:steps+=5;
ST(u32,4,(272u+r4),6u,4533571u);
r0=LD(u32,4,(0u+r7),4533582u);
r2=LD(u32,4,(120u+r0),4533584u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4533591u,4533589u);r4=p;pc=t;goto out;}
L452d57:steps+=6;
{u32 x=r0,y=(65u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4533594u);r4=p;}
r0=LD(u32,4,(0u+r7),4533595u);
r2=LD(u32,4,(116u+r0),4533597u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4533604u,4533602u);r4=p;pc=t;goto out;}
L452d64:steps+=6;
{u32 x=r0,y=(185u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4533609u);r4=p;}
r0=(208u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4533617u);r4=p;}
r0=r6;
{u32 t=5142416u,p=r4-4;ST(u32,4,p,4533625u,4533620u);r4=p;pc=t;goto out;}
L452d79:steps+=3;
ST(u32,4,(272u+r4),4294967295u,4533625u);
{u32 x=LD(u32,4,(224u+r4),4533636u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L452d9e;
L452d8e:steps+=3;
r1=LD(u32,4,(204u+r4),4533646u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4533653u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4533659u,4533654u);r4=p;pc=t;goto out;}
L452d9b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L452d9e:steps+=3;
{u32 x=7324556u,p=r4-4;ST(u32,4,p,x,4533662u);r4=p;}
r1=(204u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4533679u,4533674u);r4=p;pc=t;goto out;}
L452daf:steps+=5;
ST(u32,4,(272u+r4),7u,4533679u);
r2=LD(u32,4,(0u+r7),4533690u);
r0=LD(u32,4,(120u+r2),4533692u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4533699u,4533697u);r4=p;pc=t;goto out;}
L452dc3:steps+=6;
r2=LD(u32,4,(0u+r7),4533699u);
{u32 x=r0,y=(65u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4533704u);r4=p;}
r0=LD(u32,4,(116u+r2),4533705u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4533712u,4533710u);r4=p;pc=t;goto out;}
L452dd0:steps+=1;
{u32 x=r0,y=(135u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L452dd5:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4533717u);r4=p;}
r1=(208u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4533725u);r4=p;}
r0=r6;
{u32 t=5142416u,p=r4-4;ST(u32,4,p,4533733u,4533728u);r4=p;pc=t;goto out;}
L452de5:steps+=3;
ST(u32,4,(272u+r4),4294967295u,4533733u);
{u32 x=LD(u32,4,(224u+r4),4533744u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L452e0a;
L452dfa:steps+=3;
r2=LD(u32,4,(204u+r4),4533754u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4533761u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4533767u,4533762u);r4=p;pc=t;goto out;}
L452e07:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L452e0a:steps+=3;
r1=LD(u32,4,(20u+r4),4533770u);
ST(u32,4,(28u+r4),0u,4533774u);
{u32 t=4562960u,p=r4-4;ST(u32,4,p,4533787u,4533782u);r4=p;pc=t;goto out;}
L452e1b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L452fb2;
L452e23:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),75u,4533797u);
ST(u32,4,(76u+r4),100u,4533805u);
ST(u32,4,(32u+r4),r0,4533813u);
ST(u32,4,(24u+r4),r0,4533817u);
L452e3d:steps+=4;
r3=LD(u32,4,(20u+r4),4533821u);
r0=LD(u32,4,(4u+r3),4533825u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L452e64;
L452e48:steps+=10;
r1=LD(u32,4,(8u+r3),4533832u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4533842u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4533842u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(28u+r4),4533854u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L452e69;
L452e64:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4533865u,4533860u);r4=p;pc=t;goto out;}
L452e69:steps+=4;
r3=LD(u32,4,(4u+r3),4533865u);
{u32 x=r3,y=(LD(u32,4,(24u+r4),4533868u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(84u+r3),4533872u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L452e7c;
L452e76:steps+=2;
r0=(96u+r4);
goto L452e92;
L452e7c:steps+=5;
r2=140u;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4533889u);r4=p;}
r1=(80u+r2);
r0=(144u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4533906u,4533901u);r4=p;pc=t;goto out;}
L452e92:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4533913u,4533908u);r4=p;pc=t;goto out;}
L452e99:steps+=4;
r0=LD(u32,4,(0u+r7),4533913u);
r2=LD(u32,4,(120u+r0),4533915u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4533922u,4533920u);r4=p;pc=t;goto out;}
L452ea2:steps+=7;
r1=LD(u32,4,(32u+r4),4533922u);
r2=(87u+r0+(r1<<0));
r0=LD(u32,4,(0u+r7),4533930u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4533932u);r4=p;}
r2=LD(u32,4,(116u+r0),4533933u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4533940u,4533938u);r4=p;pc=t;goto out;}
L452eb4:steps+=5;
{u32 x=r0,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4533943u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4533944u);r4=p;}
r0=r6;
{u32 t=5142416u,p=r4-4;ST(u32,4,p,4533952u,4533947u);r4=p;pc=t;goto out;}
L452ec0:steps+=5;
r2=100u;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4533957u);r4=p;}
r1=(60u+r2);
r0=(116u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4533971u,4533966u);r4=p;pc=t;goto out;}
L452ed3:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4533978u,4533973u);r4=p;pc=t;goto out;}
L452eda:steps+=4;
r0=LD(u32,4,(0u+r7),4533978u);
r2=LD(u32,4,(120u+r0),4533980u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4533987u,4533985u);r4=p;pc=t;goto out;}
L452ee3:steps+=7;
r1=LD(u32,4,(32u+r4),4533987u);
r2=(73u+r0+(r1<<0));
r0=LD(u32,4,(0u+r7),4533995u);
ST(u32,4,(80u+r4),r2,4533997u);
r2=LD(u32,4,(116u+r0),4534001u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4534008u,4534006u);r4=p;pc=t;goto out;}
L452ef8:steps+=16;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4534008u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4534010u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4534012u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4534014u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4534016u);r4=p;}
{u32 x=r0,y=(168u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(56u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4534026u);r4=p;}
r2=(88u+r4);
ST(u32,4,(88u+r4),r0,4534031u);
r0=LD(u32,4,(104u+r4),4534035u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4534039u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
ST(u32,4,(96u+r4),r0,4534044u);
{u32 t=5147728u,p=r4-4;ST(u32,4,p,4534053u,4534048u);r4=p;pc=t;goto out;}
L452f25:steps+=3;
r0=LD(u32,4,(36u+r4),4534053u);
{u32 x=LD(u8,1,(60u+r0),4534057u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L452f88;
L452f2f:steps+=4;
r2=LD(u32,4,(0u+r7),4534063u);
r0=LD(u32,4,(120u+r2),4534065u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4534072u,4534070u);r4=p;pc=t;goto out;}
L452f38:steps+=7;
r1=LD(u32,4,(32u+r4),4534072u);
r2=(73u+r0+(r1<<0));
r0=LD(u32,4,(0u+r7),4534080u);
ST(u32,4,(80u+r4),r2,4534082u);
r2=LD(u32,4,(116u+r0),4534086u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4534093u,4534091u);r4=p;pc=t;goto out;}
L452f4d:steps+=18;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4534093u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4534095u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4534097u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4534099u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4534101u);r4=p;}
{u32 x=r0,y=(114u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4534109u);r4=p;}
r1=(68u+r4);
ST(u32,4,(68u+r4),r0,4534114u);
r0=LD(u32,4,(104u+r4),4534118u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4534122u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
ST(u32,4,(76u+r4),r0,4534127u);
ST(u32,4,(80u+r4),75u,4534131u);
ST(u32,4,(84u+r4),100u,4534139u);
{u32 t=5147728u,p=r4-4;ST(u32,4,p,4534152u,4534147u);r4=p;pc=t;goto out;}
L452f88:steps+=7;
r3=LD(u32,4,(28u+r4),4534152u);
r1=LD(u32,4,(20u+r4),4534156u);
{u32 x=LD(u32,4,(24u+r4),4534160u),y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4534160u);}
{u32 x=LD(u32,4,(32u+r4),4534165u),y=(25u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,4534165u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,4534173u);
{u32 t=4562960u,p=r4-4;ST(u32,4,p,4534182u,4534177u);r4=p;pc=t;goto out;}
L452fa6:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4533821u;goto out_flags;}goto L452e3d;}
L452fae:steps+=1;
r3=LD(u32,4,(60u+r4),4534190u);
L452fb2:steps+=7;
{u32 x=LD(u32,4,(84u+r4),4534194u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,4534194u);}
{u32 x=LD(u32,4,(88u+r4),4534199u),y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,4534199u);}
r0=1u;
{u32 x=LD(u32,4,(40u+r4),4534209u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,4534209u);}
{u32 x=LD(u32,4,(92u+r4),4534213u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,4534213u);}
r7=LD(u32,4,(40u+r4),4534217u);
{if(steps>=X->end){pc=4533328u;goto out_flags;}goto L452c50;}
L452fd2:steps+=9;
r1=LD(u32,4,(264u+r4),4534226u);
ST(u32,4,(0u+X->fs),r1,4534233u);
{u32 x=LD(u32,4,r4,4534240u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4534241u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4534242u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4534243u);r4+=4;r3=x;}
r1=LD(u32,4,(240u+r4),4534244u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4534258u,4534253u);r4=p;pc=t;goto out;}
L452ff2:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4534260u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4534261u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f453000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4534272u:goto L453000;
case 4534288u:goto L453010;
case 4534297u:goto L453019;
default:goto out_flags;}
L453000:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4534272u);r4=p;}
r6=r1;
r1=LD(u32,4,(140u+r6),4534275u);
r0=LD(u32,4,(0u+r1),4534281u);
r2=LD(u32,4,(24u+r0),4534283u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4534288u,4534286u);r4=p;pc=t;goto out;}
L453010:steps+=4;
r0=LD(u32,4,(0u+r6),4534288u);
r2=LD(u32,4,(68u+r0),4534290u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4534297u,4534295u);r4=p;pc=t;goto out;}
L453019:steps+=8;
r0=LD(u32,4,(340u+r6),4534297u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=255u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4534312u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4534312u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(340u+r6),r2,4534314u);
{u32 x=LD(u32,4,r4,4534320u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4534321u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f453040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4534336u:goto L453040;
case 4534348u:goto L45304c;
case 4534363u:goto L45305b;
case 4534374u:goto L453066;
default:goto out_flags;}
L453040:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4534336u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(347u+r6),4534339u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45305b;
L45304c:steps+=4;
r1=LD(u32,4,(144u+r6),4534348u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4534354u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4534356u);r4=p;}
{u32 t=4449536u,p=r4-4;ST(u32,4,p,4534363u,4534358u);r4=p;pc=t;goto out;}
L45305b:steps+=2;
r6=LD(u32,4,(144u+r6),4534363u);
{u32 t=4484784u,p=r4-4;ST(u32,4,p,4534374u,4534369u);r4=p;pc=t;goto out;}
L453066:steps+=2;
{u32 x=LD(u32,4,r4,4534374u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4534375u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f453070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4534384u:goto L453070;
case 4534452u:goto L4530b4;
case 4534464u:goto L4530c0;
case 4534471u:goto L4530c7;
case 4534483u:goto L4530d3;
case 4534506u:goto L4530ea;
case 4534518u:goto L4530f6;
case 4534555u:goto L45311b;
case 4534581u:goto L453135;
case 4534588u:goto L45313c;
case 4534598u:goto L453146;
case 4534601u:goto L453149;
case 4534647u:goto L453177;
case 4534655u:goto L45317f;
case 4534677u:goto L453195;
case 4534688u:goto L4531a0;
case 4534700u:goto L4531ac;
case 4534712u:goto L4531b8;
case 4534719u:goto L4531bf;
case 4534731u:goto L4531cb;
case 4534745u:goto L4531d9;
case 4534754u:goto L4531e2;
case 4534768u:goto L4531f0;
case 4534794u:goto L45320a;
case 4534803u:goto L453213;
case 4534849u:goto L453241;
case 4534853u:goto L453245;
case 4534861u:goto L45324d;
case 4534883u:goto L453263;
case 4534897u:goto L453271;
case 4534953u:goto L4532a9;
case 4534964u:goto L4532b4;
case 4534984u:goto L4532c8;
case 4535008u:goto L4532e0;
case 4535016u:goto L4532e8;
case 4535038u:goto L4532fe;
case 4535051u:goto L45330b;
case 4535064u:goto L453318;
case 4535066u:goto L45331a;
case 4535077u:goto L453325;
case 4535090u:goto L453332;
case 4535092u:goto L453334;
case 4535103u:goto L45333f;
case 4535116u:goto L45334c;
case 4535133u:goto L45335d;
case 4535140u:goto L453364;
case 4535162u:goto L45337a;
case 4535169u:goto L453381;
case 4535177u:goto L453389;
case 4535195u:goto L45339b;
case 4535212u:goto L4533ac;
case 4535216u:goto L4533b0;
case 4535218u:goto L4533b2;
case 4535220u:goto L4533b4;
case 4535227u:goto L4533bb;
case 4535231u:goto L4533bf;
case 4535238u:goto L4533c6;
case 4535246u:goto L4533ce;
case 4535264u:goto L4533e0;
case 4535271u:goto L4533e7;
case 4535280u:goto L4533f0;
case 4535315u:goto L453413;
case 4535320u:goto L453418;
case 4535327u:goto L45341f;
default:goto out_flags;}
L453070:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4534384u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4534390u);r4=p;}
{u32 x=7215201u,p=r4-4;ST(u32,4,p,x,4534392u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4534397u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4534403u);r4=p;}
{u32 x=r4,y=(200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4534410u);r4=p;}
r0=LD(u32,4,(7721152u),4534411u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4534418u);r4=p;}
r0=(208u+r4);
ST(u32,4,(0u+X->fs),r0,4534426u);
r6=r1;
r1=LD(u32,4,(12u+r6),4534434u);
r0=LD(u32,4,(8u+r5),4534437u);
{u32 x=r0,y=(LD(u32,4,(136u+r1),4534440u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L453195;
L4530b4:steps+=4;
r0=LD(u32,4,(0u+r1),4534452u);
r2=LD(u32,4,(148u+r0),4534454u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4534460u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4534464u,4534462u);r4=p;pc=t;goto out;}
L4530c0:steps+=3;
r1=LD(u32,4,(16u+r6),4534464u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4530d3;
L4530c7:steps+=4;
r0=LD(u32,4,(0u+r1),4534471u);
r2=LD(u32,4,(148u+r0),4534473u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4534479u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4534483u,4534481u);r4=p;pc=t;goto out;}
L4530d3:steps+=4;
r0=LD(u32,4,(8u+r6),4534483u);
ST(u8,1,(2476u+r0),0u,4534486u);
{u32 x=LD(u8,1,(210u+r6),4534493u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L453177;
L4530ea:steps+=4;
r1=LD(u32,4,(8u+r6),4534506u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4534509u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4534511u);r4=p;}
{u32 t=4449536u,p=r4-4;ST(u32,4,p,4534518u,4534513u);r4=p;pc=t;goto out;}
L4530f6:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4534518u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4534520u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4534529u);
ST(u32,4,(40u+r4),0u,4534537u);
ST(u8,1,(24u+r4),0u,4534545u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4534555u,4534550u);r4=p;pc=t;goto out;}
L45311b:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4534555u);r4=p;}
r1=(16u+r4);
ST(u32,4,(220u+r4),0u,4534561u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4534572u);r4=p;}
r1=LD(u32,4,(8u+r6),4534573u);
{u32 t=4466304u,p=r4-4;ST(u32,4,p,4534581u,4534576u);r4=p;pc=t;goto out;}
L453135:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4534581u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L453149;
L45313c:steps+=3;
r2=LD(u32,4,(16u+r4),4534588u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4534592u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4534598u,4534593u);r4=p;pc=t;goto out;}
L453146:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L453149:steps+=12;
r0=(4294967160u+r6);
r6=LD(u32,4,(8u+r6),4534607u);
{u32 x=r6,y=(2256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r6),4534336u,4534616u);
ST(u32,4,(0u+r6),r0,4534623u);
r1=LD(u32,4,(208u+r4),4534625u);
ST(u32,4,(0u+X->fs),r1,4534632u);
{u32 x=LD(u32,4,r4,4534639u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4534640u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4534643u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4534644u);r4+=8;goto out;}
L453177:steps+=2;
r6=LD(u32,4,(8u+r6),4534647u);
{u32 t=4485872u,p=r4-4;ST(u32,4,p,4534655u,4534650u);r4=p;pc=t;goto out;}
L45317f:steps+=7;
r1=LD(u32,4,(208u+r4),4534655u);
ST(u32,4,(0u+X->fs),r1,4534662u);
{u32 x=LD(u32,4,r4,4534669u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4534670u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4534673u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4534674u);r4+=8;goto out;}
L453195:steps+=3;
r1=LD(u32,4,(16u+r6),4534677u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4532fe;
L4531a0:steps+=2;
{u32 x=r0,y=(LD(u32,4,(136u+r1),4534688u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4532fe;
L4531ac:steps+=4;
r0=LD(u32,4,(0u+r1),4534700u);
r2=LD(u32,4,(148u+r0),4534702u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4534708u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4534712u,4534710u);r4=p;pc=t;goto out;}
L4531b8:steps+=3;
r1=LD(u32,4,(12u+r6),4534712u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4531cb;
L4531bf:steps+=4;
r0=LD(u32,4,(0u+r1),4534719u);
r2=LD(u32,4,(148u+r0),4534721u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4534727u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4534731u,4534729u);r4=p;pc=t;goto out;}
L4531cb:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(209u+r6),4534731u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L453263;
L4531d9:steps+=2;
{u32 x=LD(u32,4,(188u+r6),4534745u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L453241;
L4531e2:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4534754u);r4=p;}
r1=(16u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4534768u,4534763u);r4=p;pc=t;goto out;}
L4531f0:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4534768u);r4=p;}
r0=(16u+r4);
ST(u32,4,(220u+r4),1u,4534774u);
r1=LD(u32,4,(8u+r6),4534785u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4534788u);r4=p;}
{u32 t=4466304u,p=r4-4;ST(u32,4,p,4534794u,4534789u);r4=p;pc=t;goto out;}
L45320a:steps+=2;
r1=(12u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4534803u,4534798u);r4=p;pc=t;goto out;}
L453213:steps+=12;
r0=(4294967160u+r6);
r6=LD(u32,4,(8u+r6),4534809u);
{u32 x=r6,y=(2256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r6),4612752u,4534818u);
ST(u32,4,(0u+r6),r0,4534825u);
r1=LD(u32,4,(208u+r4),4534827u);
ST(u32,4,(0u+X->fs),r1,4534834u);
{u32 x=LD(u32,4,r4,4534841u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4534842u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4534845u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4534846u);r4+=8;goto out;}
L453241:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L453263;
L453245:steps+=2;
r6=LD(u32,4,(8u+r6),4534853u);
{u32 t=4471920u,p=r4-4;ST(u32,4,p,4534861u,4534856u);r4=p;pc=t;goto out;}
L45324d:steps+=7;
r1=LD(u32,4,(208u+r4),4534861u);
ST(u32,4,(0u+X->fs),r1,4534868u);
{u32 x=LD(u32,4,r4,4534875u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4534876u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4534879u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4534880u);r4+=8;goto out;}
L453263:steps+=3;
{u32 x=7322024u,p=r4-4;ST(u32,4,p,x,4534883u);r4=p;}
r1=(44u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4534897u,4534892u);r4=p;pc=t;goto out;}
L453271:steps+=14;
ST(u32,4,(216u+r4),2u,4534897u);
r1=LD(u32,4,(7893980u),4534908u);
r0=LD(u32,4,(120u+r1),4534914u);
r2=LD(u32,4,(8u+r0),4534917u);
ST(u32,4,(0u+r2),1u,4534920u);
ST(u32,4,(8u+r2),1u,4534926u);
{u32 x=LD(u32,4,(8u+r0),4534933u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4534933u);}
r2=LD(u32,4,(0u+r1),4534937u);
r2=LD(u32,4,(32u+r2),4534939u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4534942u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4534944u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4534950u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4534953u,4534951u);r4=p;pc=t;goto out;}
L4532a9:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4534953u);r4=p;}
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4534958u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4534964u,4534959u);r4=p;pc=t;goto out;}
L4532b4:steps+=3;
r1=(40u+r4);
ST(u32,4,(216u+r4),4294967295u,4534968u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4534984u,4534979u);r4=p;pc=t;goto out;}
L4532c8:steps+=5;
r1=LD(u32,4,(8u+r6),4534984u);
ST(u8,1,(2474u+r1),1u,4534987u);
r2=LD(u32,4,(8u+r6),4534994u);
r1=LD(u32,4,(2444u+r2),4534997u);
{u32 t=4706240u,p=r4-4;ST(u32,4,p,4535008u,4535003u);r4=p;pc=t;goto out;}
L4532e0:steps+=2;
r6=LD(u32,4,(8u+r6),4535008u);
{u32 t=4471824u,p=r4-4;ST(u32,4,p,4535016u,4535011u);r4=p;pc=t;goto out;}
L4532e8:steps+=7;
r1=LD(u32,4,(208u+r4),4535016u);
ST(u32,4,(0u+X->fs),r1,4535023u);
{u32 x=LD(u32,4,r4,4535030u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4535031u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4535034u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4535035u);r4+=8;goto out;}
L4532fe:steps+=4;
r1=LD(u32,4,(20u+r6),4535038u);
r1=LD(u32,4,(136u+r1),4535041u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45331a;
L45330b:steps+=2;
{u32 x=LD(u32,4,(196u+r6),4535051u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45341f;
L453318:steps+=1;
goto L45334c;
L45331a:steps+=3;
r2=LD(u32,4,(24u+r6),4535066u);
{u32 x=r0,y=(LD(u32,4,(136u+r2),4535069u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L453334;
L453325:steps+=2;
{u32 x=LD(u32,4,(196u+r6),4535077u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45341f;
L453332:steps+=1;
goto L45334c;
L453334:steps+=3;
r2=LD(u32,4,(28u+r6),4535092u);
{u32 x=r0,y=(LD(u32,4,(136u+r2),4535095u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45337a;
L45333f:steps+=2;
{u32 x=LD(u32,4,(196u+r6),4535103u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L45341f;
L45334c:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4535116u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4535120u);r4=p;}
{u32 x=r6,y=(4294967160u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4535127u);r4=p;}
{u32 t=4535360u,p=r4-4;ST(u32,4,p,4535133u,4535128u);r4=p;pc=t;goto out;}
L45335d:steps+=2;
r1=r6;
{u32 t=4527664u,p=r4-4;ST(u32,4,p,4535140u,4535135u);r4=p;pc=t;goto out;}
L453364:steps+=7;
r1=LD(u32,4,(208u+r4),4535140u);
ST(u32,4,(0u+X->fs),r1,4535147u);
{u32 x=LD(u32,4,r4,4535154u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4535155u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4535158u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4535159u);r4+=8;goto out;}
L45337a:steps+=3;
r1=LD(u32,4,(32u+r6),4535162u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4533bf;
L453381:steps+=2;
{u32 x=r0,y=(LD(u32,4,(136u+r1),4535169u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4533bf;
L453389:steps+=3;
{u32 x=LD(u32,4,(196u+r6),4535177u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(196u+r6),z,4535177u);}
r1=(4294967160u+r6);
{u32 t=4527664u,p=r4-4;ST(u32,4,p,4535195u,4535190u);r4=p;pc=t;goto out;}
L45339b:steps+=5;
{u32 x=LD(u32,4,(196u+r6),4535195u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),4535202u);
r0=LD(u32,4,(0u+r1),4535205u);
r2=LD(u32,4,(124u+r0),4535207u);
if(!zf)goto L4533b0;
L4533ac:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4535212u);r4=p;}
goto L4533b2;
L4533b0:steps+=1;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4535216u);r4=p;}
L4533b2:steps+=1;
{u32 t=r2,p=r4-4;ST(u32,4,p,4535220u,4535218u);r4=p;pc=t;goto out;}
L4533b4:steps+=3;
r1=LD(u32,4,(36u+r6),4535220u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45341f;
L4533bb:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4535227u);r4=p;}
goto L453418;
L4533bf:steps+=3;
r1=LD(u32,4,(36u+r6),4535231u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45341f;
L4533c6:steps+=2;
{u32 x=r0,y=(LD(u32,4,(136u+r1),4535238u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45341f;
L4533ce:steps+=3;
{u32 x=LD(u32,4,(196u+r6),4535246u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(196u+r6),z,4535246u);}
r1=(4294967160u+r6);
{u32 t=4527664u,p=r4-4;ST(u32,4,p,4535264u,4535259u);r4=p;pc=t;goto out;}
L4533e0:steps+=3;
r1=LD(u32,4,(32u+r6),4535264u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4533f0;
L4533e7:steps+=4;
r0=LD(u32,4,(0u+r1),4535271u);
r2=LD(u32,4,(124u+r0),4535273u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4535276u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4535280u,4535278u);r4=p;pc=t;goto out;}
L4533f0:steps+=10;
r1=LD(u32,4,(200u+r6),4535280u);
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4535291u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4535291u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(4294967294u+r2+(r0<<0));
r2=LD(u32,4,(196u+r6),4535302u);
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L45341f;
L453413:steps+=2;
r1=LD(u32,4,(36u+r6),4535315u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4535318u);r4=p;}
L453418:steps+=3;
r0=LD(u32,4,(0u+r1),4535320u);
r2=LD(u32,4,(124u+r0),4535322u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4535327u,4535325u);r4=p;pc=t;goto out;}
L45341f:steps+=7;
r1=LD(u32,4,(208u+r4),4535327u);
ST(u32,4,(0u+X->fs),r1,4535334u);
{u32 x=LD(u32,4,r4,4535341u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4535342u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4535345u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4535346u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f453440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4535360u:goto L453440;
case 4535381u:goto L453455;
case 4535390u:goto L45345e;
case 4535424u:goto L453480;
case 4535445u:goto L453495;
case 4535497u:goto L4534c9;
case 4535549u:goto L4534fd;
case 4535600u:goto L453530;
case 4535624u:goto L453548;
case 4535780u:goto L4535e4;
case 4535790u:goto L4535ee;
case 4535799u:goto L4535f7;
default:goto out_flags;}
L453440:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4535360u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),4535366u);
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(16u+r5),4535372u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4535376u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4535377u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4535378u);r4=p;}
if(zf)goto L45345e;
L453455:steps+=2;
r1=LD(u32,4,(12u+r5),4535381u);
ST(u32,4,(332u+r0),r1,4535384u);
L45345e:steps+=8;
r2=LD(u32,4,(156u+r0),4535390u);
r1=LD(u32,4,(160u+r0),4535396u);
ST(u32,4,(12u+r4),r2,4535402u);
r2=LD(u32,4,(164u+r0),4535406u);
ST(u32,4,(16u+r4),r1,4535412u);
ST(u32,4,(20u+r4),r2,4535416u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r7;
L453480:steps+=5;
r7=LD(u32,4,(12u+r4+(r3<<2)),4535424u);
r1=LD(u32,4,(176u+r7),4535428u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4535434u);r4=p;}
r6=(28u+r4);
{u32 t=5149744u,p=r4-4;ST(u32,4,p,4535445u,4535440u);r4=p;pc=t;goto out;}
L453495:steps+=12;
r1=LD(u32,4,(0u+r0),4535445u);
ST(u32,4,(192u+r7),r1,4535447u);
r2=LD(u32,4,(4u+r0),4535453u);
ST(u32,4,(196u+r7),r2,4535456u);
r1=LD(u32,4,(8u+r0),4535462u);
ST(u32,4,(200u+r7),r1,4535465u);
r2=LD(u32,4,(12u+r0),4535471u);
ST(u32,4,(204u+r7),r2,4535474u);
r1=LD(u32,4,(176u+r7),4535480u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4535486u);r4=p;}
r6=(44u+r4);
{u32 t=5149744u,p=r4-4;ST(u32,4,p,4535497u,4535492u);r4=p;pc=t;goto out;}
L4534c9:steps+=12;
r1=LD(u32,4,(0u+r0),4535497u);
ST(u32,4,(208u+r7),r1,4535499u);
r2=LD(u32,4,(4u+r0),4535505u);
ST(u32,4,(212u+r7),r2,4535508u);
r1=LD(u32,4,(8u+r0),4535514u);
ST(u32,4,(216u+r7),r1,4535517u);
r2=LD(u32,4,(12u+r0),4535523u);
ST(u32,4,(220u+r7),r2,4535526u);
r1=LD(u32,4,(176u+r7),4535532u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4535538u);r4=p;}
r6=(60u+r4);
{u32 t=5149744u,p=r4-4;ST(u32,4,p,4535549u,4535544u);r4=p;pc=t;goto out;}
L4534fd:steps+=12;
r1=LD(u32,4,(0u+r0),4535549u);
ST(u32,4,(224u+r7),r1,4535551u);
r2=LD(u32,4,(4u+r0),4535557u);
ST(u32,4,(228u+r7),r2,4535560u);
r1=LD(u32,4,(8u+r0),4535566u);
ST(u32,4,(232u+r7),r1,4535569u);
r2=LD(u32,4,(12u+r0),4535575u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(236u+r7),r2,4535584u);
ST(u8,1,(86u+r7),0u,4535590u);
if((sf^of)){if(steps>=X->end){pc=4535424u;goto out_flags;}goto L453480;}
L453530:steps+=6;
r0=LD(u32,4,(12u+r5),4535600u);
r7=LD(u32,4,(12u+r4+(r0<<2)),4535603u);
r1=LD(u32,4,(176u+r7),4535607u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4535613u);r4=p;}
r6=(60u+r4);
{u32 t=5149744u,p=r4-4;ST(u32,4,p,4535624u,4535619u);r4=p;pc=t;goto out;}
L453548:steps+=36;
r1=LD(u32,4,(0u+r0),4535624u);
ST(u32,4,(240u+r7),r1,4535626u);
r2=LD(u32,4,(4u+r0),4535632u);
ST(u32,4,(244u+r7),r2,4535635u);
r1=LD(u32,4,(8u+r0),4535641u);
ST(u32,4,(248u+r7),r1,4535644u);
r2=LD(u32,4,(12u+r0),4535650u);
ST(u32,4,(252u+r7),r2,4535653u);
r1=LD(u32,4,(0u+r0),4535659u);
ST(u32,4,(208u+r7),r1,4535661u);
r2=LD(u32,4,(4u+r0),4535667u);
ST(u32,4,(212u+r7),r2,4535670u);
r1=LD(u32,4,(8u+r0),4535676u);
ST(u32,4,(216u+r7),r1,4535679u);
r2=LD(u32,4,(12u+r0),4535685u);
ST(u32,4,(220u+r7),r2,4535688u);
r1=LD(u32,4,(0u+r0),4535694u);
ST(u32,4,(224u+r7),r1,4535696u);
r2=LD(u32,4,(4u+r0),4535702u);
ST(u32,4,(228u+r7),r2,4535705u);
r1=LD(u32,4,(8u+r0),4535711u);
ST(u32,4,(232u+r7),r1,4535714u);
r2=LD(u32,4,(12u+r0),4535720u);
ST(u32,4,(236u+r7),r2,4535723u);
r1=LD(u32,4,(0u+r0),4535729u);
ST(u32,4,(192u+r7),r1,4535731u);
r2=LD(u32,4,(4u+r0),4535737u);
ST(u32,4,(196u+r7),r2,4535740u);
r1=LD(u32,4,(8u+r0),4535746u);
ST(u32,4,(200u+r7),r1,4535749u);
r2=LD(u32,4,(12u+r0),4535755u);
r0=LD(u32,4,(8u+r5),4535758u);
ST(u32,4,(204u+r7),r2,4535761u);
ST(u8,1,(86u+r7),1u,4535767u);
{u32 x=LD(u32,4,(332u+r0),4535771u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4535f7;
L4535e4:steps+=3;
r1=LD(u32,4,(168u+r0),4535780u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4535f7;
L4535ee:steps+=4;
r0=LD(u32,4,(0u+r1),4535790u);
r2=LD(u32,4,(124u+r0),4535792u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4535795u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4535799u,4535797u);r4=p;pc=t;goto out;}
L4535f7:steps+=6;
{u32 x=LD(u32,4,r4,4535799u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4535800u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4535801u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4535804u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4535805u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f453600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4535808u:goto L453600;
case 4535931u:goto L45367b;
case 4535948u:goto L45368c;
case 4535976u:goto L4536a8;
case 4535989u:goto L4536b5;
case 4536003u:goto L4536c3;
case 4536013u:goto L4536cd;
case 4536016u:goto L4536d0;
case 4536047u:goto L4536ef;
case 4536057u:goto L4536f9;
case 4536060u:goto L4536fc;
case 4536096u:goto L453720;
case 4536108u:goto L45372c;
case 4536141u:goto L45374d;
case 4536163u:goto L453763;
case 4536173u:goto L45376d;
case 4536202u:goto L45378a;
case 4536207u:goto L45378f;
case 4536211u:goto L453793;
case 4536233u:goto L4537a9;
case 4536249u:goto L4537b9;
case 4536272u:goto L4537d0;
case 4536312u:goto L4537f8;
case 4536317u:goto L4537fd;
case 4536319u:goto L4537ff;
case 4536339u:goto L453813;
case 4536343u:goto L453817;
case 4536355u:goto L453823;
case 4536375u:goto L453837;
case 4536388u:goto L453844;
case 4536394u:goto L45384a;
case 4536399u:goto L45384f;
case 4536427u:goto L45386b;
case 4536429u:goto L45386d;
case 4536433u:goto L453871;
case 4536439u:goto L453877;
case 4536445u:goto L45387d;
case 4536448u:goto L453880;
case 4536466u:goto L453892;
case 4536479u:goto L45389f;
case 4536482u:goto L4538a2;
case 4536505u:goto L4538b9;
case 4536515u:goto L4538c3;
case 4536525u:goto L4538cd;
case 4536535u:goto L4538d7;
case 4536545u:goto L4538e1;
case 4536555u:goto L4538eb;
case 4536566u:goto L4538f6;
case 4536576u:goto L453900;
case 4536580u:goto L453904;
case 4536593u:goto L453911;
case 4536600u:goto L453918;
case 4536606u:goto L45391e;
case 4536612u:goto L453924;
case 4536619u:goto L45392b;
case 4536624u:goto L453930;
case 4536633u:goto L453939;
case 4536641u:goto L453941;
case 4536644u:goto L453944;
case 4536649u:goto L453949;
case 4536658u:goto L453952;
case 4536661u:goto L453955;
case 4536684u:goto L45396c;
case 4536688u:goto L453970;
case 4536694u:goto L453976;
case 4536697u:goto L453979;
case 4536717u:goto L45398d;
case 4536723u:goto L453993;
case 4536726u:goto L453996;
case 4536758u:goto L4539b6;
default:goto out_flags;}
L453600:steps+=33;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4535808u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4535814u);r4=p;}
{u32 x=7171164u,p=r4-4;ST(u32,4,p,x,4535816u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4535821u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4535827u);r4=p;}
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4535834u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(144u+r4),r0,4535841u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4535848u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4535849u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4535850u);r4=p;}
r0=LD(u32,4,(7721152u),4535851u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4535858u);r4=p;}
r0=(168u+r4);
ST(u32,4,(0u+X->fs),r0,4535866u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r1;
ST(u32,4,(60u+r4),r7,4535876u);
ST(u32,4,(20u+r4),r3,4535880u);
ST(u32,4,(24u+r4),r3,4535884u);
ST(u32,4,(28u+r4),r3,4535888u);
ST(u32,4,(176u+r4),r3,4535892u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4535899u);r4=p;}
{u32 x=7316796u,p=r4-4;ST(u32,4,p,x,4535901u);r4=p;}
r1=(72u+r4);
ST(u32,4,(96u+r4),15u,4535910u);
ST(u32,4,(92u+r4),r3,4535918u);
ST(u8,1,(76u+r4),((r3>>0)&255u),4535922u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4535931u,4535926u);r4=p;pc=t;goto out;}
L45367b:steps+=3;
r6=(96u+r4);
ST(u8,1,(176u+r4),1u,4535935u);
{u32 t=5446288u,p=r4-4;ST(u32,4,p,4535948u,4535943u);r4=p;pc=t;goto out;}
L45368c:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(204u+r4),2u,4535951u);
r6=r4;
r1=(92u+r4);
ST(u32,4,(64u+r4),r4,4535965u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4535969u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4535970u);r4=p;}
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4535976u,4535971u);r4=p;pc=t;goto out;}
L4536a8:steps+=4;
r2=(80u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4535983u);r4=p;}
{u32 t=4899888u,p=r4-4;ST(u32,4,p,4535989u,4535984u);r4=p;pc=t;goto out;}
L4536b5:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=16u;
{u32 x=LD(u32,4,(120u+r4),4535997u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4536d0;
L4536c3:steps+=3;
r0=LD(u32,4,(100u+r4),4536003u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4536007u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4536013u,4536008u);r4=p;pc=t;goto out;}
L4536cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4536d0:steps+=6;
ST(u32,4,(120u+r4),15u,4536016u);
ST(u32,4,(116u+r4),r3,4536024u);
ST(u8,1,(100u+r4),0u,4536028u);
ST(u8,1,(176u+r4),5u,4536033u);
{u32 x=LD(u32,4,(88u+r4),4536041u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4536fc;
L4536ef:steps+=3;
r1=LD(u32,4,(68u+r4),4536047u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4536051u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4536057u,4536052u);r4=p;pc=t;goto out;}
L4536f9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4536fc:steps+=6;
ST(u32,4,(88u+r4),15u,4536060u);
ST(u32,4,(84u+r4),r3,4536068u);
ST(u8,1,(68u+r4),0u,4536072u);
ST(u32,4,(40u+r4),r3,4536077u);
ST(u32,4,(32u+r4),0u,4536081u);
r4=(0u+r4);
L453720:steps+=3;
r6=LD(u32,4,(48u+r4),4536096u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4538b9;
L45372c:steps+=11;
r1=LD(u32,4,(52u+r4),4536108u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4536119u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4536119u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4538b9;
L45374d:steps+=7;
r2=LD(u32,4,(32u+r4),4536141u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4536145u);r4=p;}
r0=(0u+r2+(r6<<0));
{u32 x=7316808u,p=r4-4;ST(u32,4,p,x,4536150u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4536155u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4304512u,p=r4-4;ST(u32,4,p,4536163u,4536158u);r4=p;pc=t;goto out;}
L453763:steps+=4;
r6=LD(u32,4,(48u+r4),4536163u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(zf)goto L45378a;
L45376d:steps+=11;
r1=LD(u32,4,(52u+r4),4536173u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4536184u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4536184u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L453793;
L45378a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4536207u,4536202u);r4=p;pc=t;goto out;}
L45378f:steps+=1;
r6=LD(u32,4,(48u+r4),4536207u);
L453793:steps+=6;
r0=LD(u32,4,(32u+r4),4536211u);
r2=(0u+r0+(r6<<0));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4536218u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(136u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,4536233u,4536228u);r4=p;pc=t;goto out;}
L4537a9:steps+=4;
r3=(r3&4294967040u)|((((u32)(6u))<<0)&255u);
{u32 x=108u,p=r4-4;ST(u32,4,p,x,4536235u);r4=p;}
ST(u8,1,(180u+r4),((r3>>0)&255u),4536237u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4536249u,4536244u);r4=p;pc=t;goto out;}
L4537b9:steps+=7;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r4),r7,4536254u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(176u+r4),7u,4536262u);
if(zf)goto L4537ff;
L4537d0:steps+=12;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4536272u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(124u+r4),r4,4536278u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4536282u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4536284u);r4=p;}
r2=(172u+r4);
ST(u32,4,(24u+r1),15u,4536292u);
ST(u32,4,(20u+r1),r6,4536299u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4536302u);r4=p;}
ST(u8,1,(4u+r1),0u,4536303u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4536312u,4536307u);r4=p;pc=t;goto out;}
L4537f8:steps+=1;
{u32 t=4683280u,p=r4-4;ST(u32,4,p,4536317u,4536312u);r4=p;pc=t;goto out;}
L4537fd:steps+=1;
r6=r0;
L4537ff:steps+=5;
ST(u8,1,(176u+r4),((r3>>0)&255u),4536319u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4536326u);r4=p;}
r3=r6;
ST(u32,4,(40u+r4),r6,4536330u);
{u32 t=4693760u,p=r4-4;ST(u32,4,p,4536339u,4536334u);r4=p;pc=t;goto out;}
L453813:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45386d;
L453817:steps+=4;
r7=LD(u32,4,(20u+r4),4536343u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(24u+r4),4536349u);
if(zf)goto L453844;
L453823:steps+=8;
r1=LD(u32,4,(28u+r4),4536355u);
r0=r2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L453844;
L453837:steps+=5;
r0=r2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r2),r6,4536380u);
ST(u32,4,(24u+r4),r0,4536382u);
goto L453880;
L453844:steps+=3;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r2;
if((cf|zf))goto L45384f;
L45384a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4536399u,4536394u);r4=p;pc=t;goto out;}
L45384f:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4536399u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4536404u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4536409u);r4=p;}
r1=(136u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4536417u);r4=p;}
r0=(32u+r4);
{u32 t=4566640u,p=r4-4;ST(u32,4,p,4536427u,4536422u);r4=p;pc=t;goto out;}
L45386b:steps+=1;
goto L453880;
L45386d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L453880;
L453871:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4536433u);r4=p;}
{u32 t=4686560u,p=r4-4;ST(u32,4,p,4536439u,4536434u);r4=p;pc=t;goto out;}
L453877:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4536439u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4536445u,4536440u);r4=p;pc=t;goto out;}
L45387d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L453880:steps+=3;
ST(u8,1,(176u+r4),5u,4536448u);
{u32 x=LD(u32,4,(156u+r4),4536456u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4538a2;
L453892:steps+=3;
r2=LD(u32,4,(136u+r4),4536466u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4536473u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4536479u,4536474u);r4=p;pc=t;goto out;}
L45389f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4538a2:steps+=5;
{u32 x=LD(u32,4,(40u+r4),4536482u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,4536482u);}
{u32 x=LD(u32,4,(32u+r4),4536487u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,4536487u);}
r3=LD(u32,4,(40u+r4),4536492u);
r7=LD(u32,4,(60u+r4),4536496u);
{if(steps>=X->end){pc=4536096u;goto out_flags;}goto L453720;}
L4538b9:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4536505u);r4=p;}
r1=(20u+r4);
{u32 t=4540560u,p=r4-4;ST(u32,4,p,4536515u,4536510u);r4=p;pc=t;goto out;}
L4538c3:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4536515u);r4=p;}
r1=(20u+r4);
{u32 t=4536768u,p=r4-4;ST(u32,4,p,4536525u,4536520u);r4=p;pc=t;goto out;}
L4538cd:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4536525u);r4=p;}
r1=(20u+r4);
{u32 t=4545792u,p=r4-4;ST(u32,4,p,4536535u,4536530u);r4=p;pc=t;goto out;}
L4538d7:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4536535u);r4=p;}
r1=(20u+r4);
{u32 t=4549504u,p=r4-4;ST(u32,4,p,4536545u,4536540u);r4=p;pc=t;goto out;}
L4538e1:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4536545u);r4=p;}
r1=(20u+r4);
{u32 t=4553952u,p=r4-4;ST(u32,4,p,4536555u,4536550u);r4=p;pc=t;goto out;}
L4538eb:steps+=4;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4536559u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4536560u);r4=p;}
{u32 t=4557328u,p=r4-4;ST(u32,4,p,4536566u,4536561u);r4=p;pc=t;goto out;}
L4538f6:steps+=4;
r1=LD(u32,4,(20u+r4),4536566u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r7;
L453900:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L453930;
L453904:steps+=5;
r0=LD(u32,4,(24u+r4),4536580u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L453930;
L453911:steps+=3;
r6=LD(u32,4,(0u+r1+(r3<<2)),4536593u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45392b;
L453918:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4536600u);r4=p;}
{u32 t=4686560u,p=r4-4;ST(u32,4,p,4536606u,4536601u);r4=p;pc=t;goto out;}
L45391e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4536606u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4536612u,4536607u);r4=p;pc=t;goto out;}
L453924:steps+=2;
r1=LD(u32,4,(24u+r4),4536612u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45392b:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4536576u;goto out_flags;}goto L453900;}
L453930:steps+=4;

r6=LD(u32,4,(48u+r4),4536625u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L453979;
L453939:steps+=3;
r3=LD(u32,4,(52u+r4),4536633u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L453970;
L453941:steps+=1;
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L453944:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4536644u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L453955;
L453949:steps+=3;
r1=LD(u32,4,(4294967276u+r6),4536649u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4536652u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4536658u,4536653u);r4=p;pc=t;goto out;}
L453952:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L453955:steps+=7;
ST(u32,4,(0u+r6),15u,4536661u);
ST(u32,4,(4294967292u+r6),r7,4536667u);
ST(u8,1,(4294967276u+r6),0u,4536670u);
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967272u+r6);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4536644u;goto out_flags;}goto L453944;}
L45396c:steps+=1;
r6=LD(u32,4,(48u+r4),4536684u);
L453970:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4536688u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4536694u,4536689u);r4=p;pc=t;goto out;}
L453976:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L453979:steps+=6;
r0=LD(u32,4,(20u+r4),4536697u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,4536703u);
ST(u32,4,(52u+r4),r7,4536707u);
ST(u32,4,(56u+r4),r7,4536711u);
if(zf)goto L453996;
L45398d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4536717u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4536723u,4536718u);r4=p;pc=t;goto out;}
L453993:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L453996:steps+=9;
r1=LD(u32,4,(168u+r4),4536726u);
ST(u32,4,(0u+X->fs),r1,4536733u);
{u32 x=LD(u32,4,r4,4536740u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4536741u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4536742u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4536743u);r4+=4;r3=x;}
r1=LD(u32,4,(144u+r4),4536744u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4536758u,4536753u);r4=p;pc=t;goto out;}
L4539b6:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4536760u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4536761u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4539c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4536768u:goto L4539c0;
case 4536799u:goto L4539df;
case 4536905u:goto L453a49;
case 4536942u:goto L453a6e;
case 4536992u:goto L453aa0;
case 4536999u:goto L453aa7;
case 4537009u:goto L453ab1;
case 4537012u:goto L453ab4;
case 4537038u:goto L453ace;
case 4537048u:goto L453ad8;
case 4537051u:goto L453adb;
case 4537079u:goto L453af7;
case 4537116u:goto L453b1c;
case 4537166u:goto L453b4e;
case 4537173u:goto L453b55;
case 4537183u:goto L453b5f;
case 4537186u:goto L453b62;
case 4537212u:goto L453b7c;
case 4537222u:goto L453b86;
case 4537225u:goto L453b89;
case 4537253u:goto L453ba5;
case 4537290u:goto L453bca;
case 4537340u:goto L453bfc;
case 4537347u:goto L453c03;
case 4537357u:goto L453c0d;
case 4537360u:goto L453c10;
case 4537386u:goto L453c2a;
case 4537396u:goto L453c34;
case 4537399u:goto L453c37;
case 4537427u:goto L453c53;
case 4537464u:goto L453c78;
case 4537514u:goto L453caa;
case 4537521u:goto L453cb1;
case 4537531u:goto L453cbb;
case 4537534u:goto L453cbe;
case 4537560u:goto L453cd8;
case 4537570u:goto L453ce2;
case 4537573u:goto L453ce5;
case 4537601u:goto L453d01;
case 4537638u:goto L453d26;
case 4537688u:goto L453d58;
case 4537695u:goto L453d5f;
case 4537705u:goto L453d69;
case 4537708u:goto L453d6c;
case 4537734u:goto L453d86;
case 4537744u:goto L453d90;
case 4537747u:goto L453d93;
case 4537775u:goto L453daf;
case 4537812u:goto L453dd4;
case 4537862u:goto L453e06;
case 4537869u:goto L453e0d;
case 4537879u:goto L453e17;
case 4537882u:goto L453e1a;
case 4537908u:goto L453e34;
case 4537918u:goto L453e3e;
case 4537921u:goto L453e41;
case 4537949u:goto L453e5d;
case 4537986u:goto L453e82;
case 4538036u:goto L453eb4;
case 4538043u:goto L453ebb;
case 4538053u:goto L453ec5;
case 4538056u:goto L453ec8;
case 4538082u:goto L453ee2;
case 4538092u:goto L453eec;
case 4538095u:goto L453eef;
case 4538123u:goto L453f0b;
case 4538160u:goto L453f30;
case 4538210u:goto L453f62;
case 4538217u:goto L453f69;
case 4538227u:goto L453f73;
case 4538230u:goto L453f76;
case 4538256u:goto L453f90;
case 4538266u:goto L453f9a;
case 4538269u:goto L453f9d;
case 4538297u:goto L453fb9;
case 4538334u:goto L453fde;
case 4538384u:goto L454010;
case 4538391u:goto L454017;
case 4538401u:goto L454021;
case 4538404u:goto L454024;
case 4538430u:goto L45403e;
case 4538440u:goto L454048;
case 4538443u:goto L45404b;
case 4538471u:goto L454067;
case 4538508u:goto L45408c;
case 4538554u:goto L4540ba;
case 4538561u:goto L4540c1;
case 4538571u:goto L4540cb;
case 4538574u:goto L4540ce;
case 4538600u:goto L4540e8;
case 4538610u:goto L4540f2;
case 4538613u:goto L4540f5;
case 4538631u:goto L454107;
case 4538639u:goto L45410f;
case 4538641u:goto L454111;
case 4538648u:goto L454118;
case 4538655u:goto L45411f;
case 4538669u:goto L45412d;
case 4538674u:goto L454132;
case 4538728u:goto L454168;
case 4538735u:goto L45416f;
case 4538743u:goto L454177;
case 4538792u:goto L4541a8;
case 4538807u:goto L4541b7;
case 4538812u:goto L4541bc;
case 4538886u:goto L454206;
case 4538896u:goto L454210;
case 4538913u:goto L454221;
case 4538945u:goto L454241;
case 4538949u:goto L454245;
case 4538968u:goto L454258;
case 4538980u:goto L454264;
case 4538999u:goto L454277;
case 4539014u:goto L454286;
case 4539033u:goto L454299;
case 4539046u:goto L4542a6;
case 4539056u:goto L4542b0;
case 4539072u:goto L4542c0;
case 4539110u:goto L4542e6;
case 4539127u:goto L4542f7;
case 4539132u:goto L4542fc;
case 4539135u:goto L4542ff;
case 4539149u:goto L45430d;
case 4539170u:goto L454322;
case 4539183u:goto L45432f;
case 4539186u:goto L454332;
case 4539226u:goto L45435a;
case 4539236u:goto L454364;
case 4539239u:goto L454367;
case 4539249u:goto L454371;
case 4539283u:goto L454393;
case 4539297u:goto L4543a1;
case 4539305u:goto L4543a9;
case 4539341u:goto L4543cd;
case 4539348u:goto L4543d4;
case 4539352u:goto L4543d8;
case 4539358u:goto L4543de;
case 4539386u:goto L4543fa;
case 4539411u:goto L454413;
case 4539433u:goto L454429;
case 4539451u:goto L45443b;
case 4539467u:goto L45444b;
case 4539471u:goto L45444f;
case 4539517u:goto L45447d;
case 4539592u:goto L4544c8;
case 4539606u:goto L4544d6;
case 4539619u:goto L4544e3;
case 4539622u:goto L4544e6;
case 4539657u:goto L454509;
case 4539667u:goto L454513;
case 4539670u:goto L454516;
case 4539692u:goto L45452c;
case 4539737u:goto L454559;
case 4539750u:goto L454566;
case 4539791u:goto L45458f;
case 4539814u:goto L4545a6;
case 4539822u:goto L4545ae;
case 4539838u:goto L4545be;
case 4539843u:goto L4545c3;
case 4539851u:goto L4545cb;
case 4539859u:goto L4545d3;
case 4539864u:goto L4545d8;
case 4539881u:goto L4545e9;
case 4539915u:goto L45460b;
case 4539920u:goto L454610;
case 4539932u:goto L45461c;
case 4539937u:goto L454621;
case 4539941u:goto L454625;
case 4539959u:goto L454637;
case 4539971u:goto L454643;
case 4539975u:goto L454647;
case 4539983u:goto L45464f;
case 4540012u:goto L45466c;
case 4540017u:goto L454671;
case 4540025u:goto L454679;
case 4540039u:goto L454687;
case 4540064u:goto L4546a0;
case 4540069u:goto L4546a5;
case 4540077u:goto L4546ad;
case 4540094u:goto L4546be;
case 4540119u:goto L4546d7;
case 4540124u:goto L4546dc;
case 4540132u:goto L4546e4;
case 4540149u:goto L4546f5;
case 4540174u:goto L45470e;
case 4540179u:goto L454713;
case 4540187u:goto L45471b;
case 4540201u:goto L454729;
case 4540224u:goto L454740;
case 4540229u:goto L454745;
case 4540233u:goto L454749;
case 4540310u:goto L454796;
case 4540359u:goto L4547c7;
case 4540373u:goto L4547d5;
case 4540383u:goto L4547df;
case 4540386u:goto L4547e2;
case 4540413u:goto L4547fd;
case 4540421u:goto L454805;
case 4540438u:goto L454816;
case 4540451u:goto L454823;
case 4540454u:goto L454826;
case 4540486u:goto L454846;
default:goto out_flags;}
L4539c0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4536768u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4536774u);r4=p;}
{u32 x=7171044u,p=r4-4;ST(u32,4,p,x,4536776u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4536781u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4536787u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4536788u);r4=p;}
r0=8404u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,4536799u,4536794u);r4=p;pc=t;goto out;}
L4539df:steps+=27;
r0=LD(u32,4,(7721152u),4536799u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8400u+r4),r0,4536806u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4536813u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4536814u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4536815u);r4=p;}
r0=LD(u32,4,(7721152u),4536816u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4536823u);r4=p;}
r0=(8424u+r4);
ST(u32,4,(0u+X->fs),r0,4536831u);
r0=LD(u32,4,(8u+r5),4536837u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(120u+r4),r0,4536842u);
ST(u32,4,(140u+r4),r1,4536846u);
ST(u32,4,(108u+r4),r3,4536853u);
ST(u32,4,(112u+r4),r3,4536857u);
ST(u32,4,(116u+r4),r3,4536861u);
ST(u32,4,(8432u+r4),r3,4536865u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4536872u);r4=p;}
r7=15u;
{u32 x=7324564u,p=r4-4;ST(u32,4,p,x,4536879u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),r7,4536888u);
ST(u32,4,(104u+r4),r3,4536892u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4536896u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4536905u,4536900u);r4=p;pc=t;goto out;}
L453a49:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4536905u);r4=p;}
ST(u8,1,(8436u+r4),1u,4536907u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4536915u);r4=p;}
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4536920u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r7,4536925u);
ST(u32,4,(52u+r4),r3,4536929u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4536933u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4536942u,4536937u);r4=p;pc=t;goto out;}
L453a6e:steps+=9;
ST(u32,4,(48u+r4),530920u,4536942u);
ST(u32,4,(52u+r4),3u,4536950u);
ST(u32,4,(56u+r4),6u,4536958u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4536966u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4536974u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8436u+r4),2u,4536979u);
{u32 t=4562096u,p=r4-4;ST(u32,4,p,4536992u,4536987u);r4=p;pc=t;goto out;}
L453aa0:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4536992u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L453ab4;
L453aa7:steps+=3;
r1=LD(u32,4,(24u+r4),4536999u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4537003u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4537009u,4537004u);r4=p;pc=t;goto out;}
L453ab1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L453ab4:steps+=6;
ST(u8,1,(8432u+r4),((r3>>0)&255u),4537012u);
{u32 x=LD(u32,4,(100u+r4),4537019u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,4537024u);
ST(u32,4,(40u+r4),r3,4537028u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4537032u);
if(cf)goto L453adb;
L453ace:steps+=3;
r2=LD(u32,4,(80u+r4),4537038u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4537042u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4537048u,4537043u);r4=p;pc=t;goto out;}
L453ad8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L453adb:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4537051u);r4=p;}
{u32 x=7324568u,p=r4-4;ST(u32,4,p,x,4537053u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),r7,4537062u);
ST(u32,4,(104u+r4),r3,4537066u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4537070u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4537079u,4537074u);r4=p;pc=t;goto out;}
L453af7:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4537079u);r4=p;}
ST(u8,1,(8436u+r4),3u,4537081u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4537089u);r4=p;}
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4537094u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r7,4537099u);
ST(u32,4,(52u+r4),r3,4537103u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4537107u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4537116u,4537111u);r4=p;pc=t;goto out;}
L453b1c:steps+=9;
ST(u32,4,(48u+r4),490500u,4537116u);
ST(u32,4,(52u+r4),2u,4537124u);
ST(u32,4,(56u+r4),5u,4537132u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4537140u);
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4537148u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8436u+r4),4u,4537153u);
{u32 t=4562096u,p=r4-4;ST(u32,4,p,4537166u,4537161u);r4=p;pc=t;goto out;}
L453b4e:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4537166u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L453b62;
L453b55:steps+=3;
r2=LD(u32,4,(24u+r4),4537173u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4537177u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4537183u,4537178u);r4=p;pc=t;goto out;}
L453b5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L453b62:steps+=6;
ST(u8,1,(8432u+r4),((r3>>0)&255u),4537186u);
{u32 x=LD(u32,4,(100u+r4),4537193u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,4537198u);
ST(u32,4,(40u+r4),r3,4537202u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4537206u);
if(cf)goto L453b89;
L453b7c:steps+=3;
r0=LD(u32,4,(80u+r4),4537212u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4537216u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4537222u,4537217u);r4=p;pc=t;goto out;}
L453b86:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L453b89:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4537225u);r4=p;}
{u32 x=7324576u,p=r4-4;ST(u32,4,p,x,4537227u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),r7,4537236u);
ST(u32,4,(104u+r4),r3,4537240u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4537244u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4537253u,4537248u);r4=p;pc=t;goto out;}
L453ba5:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4537253u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4537255u);r4=p;}
r1=(84u+r4);
ST(u8,1,(8440u+r4),5u,4537260u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4537268u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r7,4537273u);
ST(u32,4,(52u+r4),r3,4537277u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4537281u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4537290u,4537285u);r4=p;pc=t;goto out;}
L453bca:steps+=9;
ST(u32,4,(48u+r4),440750u,4537290u);
ST(u32,4,(52u+r4),1u,4537298u);
ST(u32,4,(56u+r4),6u,4537306u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4537314u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4537322u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8436u+r4),6u,4537327u);
{u32 t=4562096u,p=r4-4;ST(u32,4,p,4537340u,4537335u);r4=p;pc=t;goto out;}
L453bfc:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4537340u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L453c10;
L453c03:steps+=3;
r0=LD(u32,4,(24u+r4),4537347u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4537351u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4537357u,4537352u);r4=p;pc=t;goto out;}
L453c0d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L453c10:steps+=6;
ST(u8,1,(8432u+r4),((r3>>0)&255u),4537360u);
{u32 x=LD(u32,4,(100u+r4),4537367u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,4537372u);
ST(u32,4,(40u+r4),r3,4537376u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4537380u);
if(cf)goto L453c37;
L453c2a:steps+=3;
r1=LD(u32,4,(80u+r4),4537386u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4537390u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4537396u,4537391u);r4=p;pc=t;goto out;}
L453c34:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L453c37:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4537399u);r4=p;}
{u32 x=7324584u,p=r4-4;ST(u32,4,p,x,4537401u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),r7,4537410u);
ST(u32,4,(104u+r4),r3,4537414u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4537418u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4537427u,4537422u);r4=p;pc=t;goto out;}
L453c53:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4537427u);r4=p;}
ST(u8,1,(8436u+r4),7u,4537429u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4537437u);r4=p;}
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4537442u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r7,4537447u);
ST(u32,4,(52u+r4),r3,4537451u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4537455u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4537464u,4537459u);r4=p;pc=t;goto out;}
L453c78:steps+=9;
ST(u32,4,(48u+r4),375750u,4537464u);
ST(u32,4,(52u+r4),3u,4537472u);
ST(u32,4,(56u+r4),4u,4537480u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4537488u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4537496u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8436u+r4),8u,4537501u);
{u32 t=4562096u,p=r4-4;ST(u32,4,p,4537514u,4537509u);r4=p;pc=t;goto out;}
L453caa:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4537514u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L453cbe;
L453cb1:steps+=3;
r1=LD(u32,4,(24u+r4),4537521u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4537525u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4537531u,4537526u);r4=p;pc=t;goto out;}
L453cbb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L453cbe:steps+=6;
ST(u8,1,(8432u+r4),((r3>>0)&255u),4537534u);
{u32 x=LD(u32,4,(100u+r4),4537541u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,4537546u);
ST(u32,4,(40u+r4),r3,4537550u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4537554u);
if(cf)goto L453ce5;
L453cd8:steps+=3;
r2=LD(u32,4,(80u+r4),4537560u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4537564u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4537570u,4537565u);r4=p;pc=t;goto out;}
L453ce2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L453ce5:steps+=7;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4537573u);r4=p;}
{u32 x=7324592u,p=r4-4;ST(u32,4,p,x,4537575u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),r7,4537584u);
ST(u32,4,(104u+r4),r3,4537588u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4537592u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4537601u,4537596u);r4=p;pc=t;goto out;}
L453d01:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4537601u);r4=p;}
ST(u8,1,(8436u+r4),9u,4537603u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4537611u);r4=p;}
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4537616u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r7,4537621u);
ST(u32,4,(52u+r4),r3,4537625u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4537629u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4537638u,4537633u);r4=p;pc=t;goto out;}
L453d26:steps+=9;
ST(u32,4,(48u+r4),325500u,4537638u);
ST(u32,4,(52u+r4),2u,4537646u);
ST(u32,4,(56u+r4),4u,4537654u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4537662u);
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4537670u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8436u+r4),10u,4537675u);
{u32 t=4562096u,p=r4-4;ST(u32,4,p,4537688u,4537683u);r4=p;pc=t;goto out;}
L453d58:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4537688u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L453d6c;
L453d5f:steps+=3;
r2=LD(u32,4,(24u+r4),4537695u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4537699u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4537705u,4537700u);r4=p;pc=t;goto out;}
L453d69:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L453d6c:steps+=6;
ST(u8,1,(8432u+r4),((r3>>0)&255u),4537708u);
{u32 x=LD(u32,4,(100u+r4),4537715u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,4537720u);
ST(u32,4,(40u+r4),r3,4537724u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4537728u);
if(cf)goto L453d93;
L453d86:steps+=3;
r0=LD(u32,4,(80u+r4),4537734u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4537738u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4537744u,4537739u);r4=p;pc=t;goto out;}
L453d90:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L453d93:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4537747u);r4=p;}
{u32 x=7324596u,p=r4-4;ST(u32,4,p,x,4537749u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),r7,4537758u);
ST(u32,4,(104u+r4),r3,4537762u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4537766u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4537775u,4537770u);r4=p;pc=t;goto out;}
L453daf:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4537775u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4537777u);r4=p;}
r1=(84u+r4);
ST(u8,1,(8440u+r4),11u,4537782u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4537790u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r7,4537795u);
ST(u32,4,(52u+r4),r3,4537799u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4537803u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4537812u,4537807u);r4=p;pc=t;goto out;}
L453dd4:steps+=9;
ST(u32,4,(48u+r4),290190u,4537812u);
ST(u32,4,(52u+r4),3u,4537820u);
ST(u32,4,(56u+r4),5u,4537828u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4537836u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4537844u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8436u+r4),12u,4537849u);
{u32 t=4562096u,p=r4-4;ST(u32,4,p,4537862u,4537857u);r4=p;pc=t;goto out;}
L453e06:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4537862u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L453e1a;
L453e0d:steps+=3;
r0=LD(u32,4,(24u+r4),4537869u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4537873u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4537879u,4537874u);r4=p;pc=t;goto out;}
L453e17:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L453e1a:steps+=6;
ST(u8,1,(8432u+r4),((r3>>0)&255u),4537882u);
{u32 x=LD(u32,4,(100u+r4),4537889u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,4537894u);
ST(u32,4,(40u+r4),r3,4537898u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4537902u);
if(cf)goto L453e41;
L453e34:steps+=3;
r1=LD(u32,4,(80u+r4),4537908u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4537912u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4537918u,4537913u);r4=p;pc=t;goto out;}
L453e3e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L453e41:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4537921u);r4=p;}
{u32 x=7324604u,p=r4-4;ST(u32,4,p,x,4537923u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),r7,4537932u);
ST(u32,4,(104u+r4),r3,4537936u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4537940u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4537949u,4537944u);r4=p;pc=t;goto out;}
L453e5d:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4537949u);r4=p;}
ST(u8,1,(8436u+r4),13u,4537951u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4537959u);r4=p;}
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4537964u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r7,4537969u);
ST(u32,4,(52u+r4),r3,4537973u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4537977u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4537986u,4537981u);r4=p;pc=t;goto out;}
L453e82:steps+=9;
ST(u32,4,(48u+r4),250000u,4537986u);
ST(u32,4,(52u+r4),3u,4537994u);
ST(u32,4,(56u+r4),4u,4538002u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4538010u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4538018u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8436u+r4),14u,4538023u);
{u32 t=4562096u,p=r4-4;ST(u32,4,p,4538036u,4538031u);r4=p;pc=t;goto out;}
L453eb4:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4538036u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L453ec8;
L453ebb:steps+=3;
r1=LD(u32,4,(24u+r4),4538043u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4538047u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4538053u,4538048u);r4=p;pc=t;goto out;}
L453ec5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L453ec8:steps+=6;
ST(u8,1,(8432u+r4),((r3>>0)&255u),4538056u);
{u32 x=LD(u32,4,(100u+r4),4538063u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,4538068u);
ST(u32,4,(40u+r4),r3,4538072u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4538076u);
if(cf)goto L453eef;
L453ee2:steps+=3;
r2=LD(u32,4,(80u+r4),4538082u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4538086u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4538092u,4538087u);r4=p;pc=t;goto out;}
L453eec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L453eef:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4538095u);r4=p;}
{u32 x=7324612u,p=r4-4;ST(u32,4,p,x,4538097u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),r7,4538106u);
ST(u32,4,(104u+r4),r3,4538110u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4538114u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4538123u,4538118u);r4=p;pc=t;goto out;}
L453f0b:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4538123u);r4=p;}
ST(u8,1,(8436u+r4),15u,4538125u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4538133u);r4=p;}
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4538138u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r7,4538143u);
ST(u32,4,(52u+r4),r3,4538147u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4538151u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4538160u,4538155u);r4=p;pc=t;goto out;}
L453f30:steps+=9;
ST(u32,4,(48u+r4),195500u,4538160u);
ST(u32,4,(52u+r4),1u,4538168u);
ST(u32,4,(56u+r4),5u,4538176u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4538184u);
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4538192u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8436u+r4),16u,4538197u);
{u32 t=4562096u,p=r4-4;ST(u32,4,p,4538210u,4538205u);r4=p;pc=t;goto out;}
L453f62:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4538210u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L453f76;
L453f69:steps+=3;
r2=LD(u32,4,(24u+r4),4538217u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4538221u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4538227u,4538222u);r4=p;pc=t;goto out;}
L453f73:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L453f76:steps+=6;
ST(u8,1,(8432u+r4),((r3>>0)&255u),4538230u);
{u32 x=LD(u32,4,(100u+r4),4538237u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,4538242u);
ST(u32,4,(40u+r4),r3,4538246u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4538250u);
if(cf)goto L453f9d;
L453f90:steps+=3;
r0=LD(u32,4,(80u+r4),4538256u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4538260u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4538266u,4538261u);r4=p;pc=t;goto out;}
L453f9a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L453f9d:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4538269u);r4=p;}
{u32 x=7324620u,p=r4-4;ST(u32,4,p,x,4538271u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),r7,4538280u);
ST(u32,4,(104u+r4),r3,4538284u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4538288u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4538297u,4538292u);r4=p;pc=t;goto out;}
L453fb9:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4538297u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4538299u);r4=p;}
r1=(84u+r4);
ST(u8,1,(8440u+r4),17u,4538304u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4538312u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r7,4538317u);
ST(u32,4,(52u+r4),r3,4538321u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4538325u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4538334u,4538329u);r4=p;pc=t;goto out;}
L453fde:steps+=9;
ST(u32,4,(48u+r4),125750u,4538334u);
ST(u32,4,(52u+r4),2u,4538342u);
ST(u32,4,(56u+r4),6u,4538350u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4538358u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4538366u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8436u+r4),18u,4538371u);
{u32 t=4562096u,p=r4-4;ST(u32,4,p,4538384u,4538379u);r4=p;pc=t;goto out;}
L454010:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4538384u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L454024;
L454017:steps+=3;
r0=LD(u32,4,(24u+r4),4538391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4538395u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4538401u,4538396u);r4=p;pc=t;goto out;}
L454021:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454024:steps+=6;
ST(u8,1,(8432u+r4),((r3>>0)&255u),4538404u);
{u32 x=LD(u32,4,(100u+r4),4538411u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,4538416u);
ST(u32,4,(40u+r4),r3,4538420u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4538424u);
if(cf)goto L45404b;
L45403e:steps+=3;
r1=LD(u32,4,(80u+r4),4538430u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4538434u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4538440u,4538435u);r4=p;pc=t;goto out;}
L454048:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45404b:steps+=7;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4538443u);r4=p;}
{u32 x=7324628u,p=r4-4;ST(u32,4,p,x,4538445u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),r7,4538454u);
ST(u32,4,(104u+r4),r3,4538458u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4538462u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4538471u,4538466u);r4=p;pc=t;goto out;}
L454067:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4538471u);r4=p;}
ST(u8,1,(8436u+r4),19u,4538473u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4538481u);r4=p;}
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4538486u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r7,4538491u);
ST(u32,4,(52u+r4),r3,4538495u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4538499u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4538508u,4538503u);r4=p;pc=t;goto out;}
L45408c:steps+=9;
ST(u32,4,(48u+r4),101000u,4538508u);
ST(u32,4,(52u+r4),r3,4538516u);
ST(u32,4,(56u+r4),4u,4538520u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4538528u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4538536u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8436u+r4),20u,4538541u);
{u32 t=4562096u,p=r4-4;ST(u32,4,p,4538554u,4538549u);r4=p;pc=t;goto out;}
L4540ba:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4538554u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4540ce;
L4540c1:steps+=3;
r1=LD(u32,4,(24u+r4),4538561u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4538565u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4538571u,4538566u);r4=p;pc=t;goto out;}
L4540cb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4540ce:steps+=6;
ST(u8,1,(8432u+r4),((r3>>0)&255u),4538574u);
{u32 x=LD(u32,4,(100u+r4),4538581u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,4538586u);
ST(u32,4,(40u+r4),r3,4538590u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4538594u);
if(cf)goto L4540f5;
L4540e8:steps+=3;
r2=LD(u32,4,(80u+r4),4538600u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4538604u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4538610u,4538605u);r4=p;pc=t;goto out;}
L4540f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4540f5:steps+=4;
r6=LD(u32,4,(140u+r4),4538613u);
r0=r6;
ST(u32,4,(64u+r4),r3,4538622u);
{u32 t=4303968u,p=r4-4;ST(u32,4,p,4538631u,4538626u);r4=p;pc=t;goto out;}
L454107:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4545ae;
L45410f:steps+=1;
goto L454118;
L454111:steps+=1;
r6=LD(u32,4,(140u+r4),4538641u);
L454118:steps+=3;
r1=LD(u32,4,(4u+r6),4538648u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45412d;
L45411f:steps+=5;
r0=LD(u32,4,(8u+r6),4538655u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(64u+r4),4538663u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L454132;
L45412d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4538674u,4538669u);r4=p;pc=t;goto out;}
L454132:steps+=15;
r0=LD(u32,4,(140u+r4),4538674u);
r1=LD(u32,4,(4u+r0),4538681u);
r2=LD(u32,4,(64u+r4),4538684u);
r6=LD(u32,4,(0u+r1+(r2<<2)),4538688u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4538691u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(100u+r4),r4,4538697u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4538701u);r4=p;}
ST(u32,4,(24u+r1),r7,4538702u);
ST(u32,4,(20u+r1),r3,4538705u);
{u32 x=7324632u,p=r4-4;ST(u32,4,p,x,4538708u);r4=p;}
ST(u32,4,(168u+r4),r6,4538713u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4538720u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4538728u,4538723u);r4=p;pc=t;goto out;}
L454168:steps+=2;
r1=r6;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4538735u,4538730u);r4=p;pc=t;goto out;}
L45416f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45458f;
L454177:steps+=13;
ST(u32,4,(80u+r4),r3,4538743u);
ST(u32,4,(84u+r4),r3,4538747u);
ST(u32,4,(88u+r4),r3,4538751u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(96u+r4),r4,4538760u);
ST(u8,1,(8460u+r4),21u,4538764u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4538772u);r4=p;}
ST(u32,4,(24u+r1),r7,4538773u);
ST(u32,4,(20u+r1),r3,4538776u);
{u32 x=7324632u,p=r4-4;ST(u32,4,p,x,4538779u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4538784u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4538792u,4538787u);r4=p;pc=t;goto out;}
L4541a8:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4538792u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r6=(244u+r4);
{u32 t=4699552u,p=r4-4;ST(u32,4,p,4538807u,4538802u);r4=p;pc=t;goto out;}
L4541b7:steps+=1;
{u32 t=4583968u,p=r4-4;ST(u32,4,p,4538812u,4538807u);r4=p;pc=t;goto out;}
L4541bc:steps+=14;
ST(u32,4,(152u+r4),r0,4538812u);
ST(u8,1,(41u+r0),1u,4538819u);
r0=LD(u32,4,(152u+r4),4538823u);
ST(u32,4,(4u+r0),r0,4538830u);
r0=LD(u32,4,(152u+r4),4538833u);
ST(u32,4,(0u+r0),r0,4538840u);
r0=LD(u32,4,(152u+r4),4538842u);
ST(u32,4,(8u+r0),r0,4538849u);
ST(u32,4,(156u+r4),r3,4538852u);
ST(u8,1,(8432u+r4),22u,4538859u);
r0=LD(u32,4,(216u+r4),4538867u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r0,4538876u);
if(zf)goto L45452c;
L454206:steps+=1;
goto L454210;
L454210:steps+=3;
r1=4u;
{u32 x=LD(u32,4,(1028u+r0),4538901u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L454516;
L454221:steps+=7;
r0=LD(u32,4,(1032u+r0),4538913u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),r3,4538921u);
ST(u32,4,(132u+r4),r1,4538925u);
ST(u32,4,(136u+r4),r3,4538932u);
ST(u8,1,(75u+r4),((r3>>0)&255u),4538939u);
if(zf)goto L4542b0;
L454241:steps+=2;
{u32 x=LD(u8,1,(0u+r0),4538945u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4542a6;
L454245:steps+=6;
r6=(4u+r0);
r7=7324648u;
r1=7u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4538964u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 4538964u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L454264;
L454258:steps+=3;
r1=LD(u32,4,(1032u+r0),4538968u);
ST(u32,4,(124u+r4),r1,4538974u);
goto L4542a6;
L454264:steps+=6;
r7=7324656u;
r6=(4u+r0);
r1=8u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4538995u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 4538995u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L454286;
L454277:steps+=3;
r1=LD(u32,4,(1032u+r0),4538999u);
ST(u32,4,(136u+r4),r1,4539005u);
goto L4542a6;
L454286:steps+=6;
r7=7324664u;
r6=(4u+r0);
r1=6u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4539029u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 4539029u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4542a6;
L454299:steps+=2;
r1=LD(u32,4,(1032u+r0),4539033u);
ST(u32,4,(132u+r4),r1,4539039u);
L4542a6:steps+=3;
r0=LD(u32,4,(9224u+r0),4539046u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4538945u;goto out_flags;}goto L454241;}
L4542b0:steps+=3;
r0=LD(u32,4,(128u+r4),4539056u);
r6=(20u+r4);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4539072u,4539067u);r4=p;pc=t;goto out;}
L4542c0:steps+=7;
r7=r0;
r2=LD(u32,4,(120u+r4),4539074u);
ST(u8,1,(8432u+r4),23u,4539078u);
r0=LD(u32,4,(144u+r2),4539086u);
r0=LD(u32,4,(2444u+r0),4539092u);
r6=(160u+r4);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4539110u,4539105u);r4=p;pc=t;goto out;}
L4542e6:steps+=4;
ST(u8,1,(8432u+r4),24u,4539110u);
{u32 x=LD(u32,4,(24u+r7),4539118u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),4539122u);
if(cf)goto L4542fc;
L4542f7:steps+=2;
r7=LD(u32,4,(4u+r7),4539127u);
goto L4542ff;
L4542fc:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4542ff:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4539135u);r4=p;}
r1=LD(u32,4,(20u+r0),4539136u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4539139u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4539140u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4539141u);r4=p;}
r1=r0;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4539149u,4539144u);r4=p;pc=t;goto out;}
L45430d:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=16u;
ST(u8,1,(16u+r4),zf,4539156u);
{u32 x=LD(u32,4,(184u+r4),4539161u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L454332;
L454322:steps+=3;
r2=LD(u32,4,(164u+r4),4539170u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4539177u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4539183u,4539178u);r4=p;pc=t;goto out;}
L45432f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454332:steps+=7;
r7=15u;
ST(u8,1,(8432u+r4),22u,4539191u);
{u32 x=LD(u32,4,(44u+r4),4539199u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(184u+r4),r7,4539203u);
ST(u32,4,(180u+r4),r3,4539210u);
ST(u8,1,(164u+r4),((r3>>0)&255u),4539217u);
if(cf)goto L454367;
L45435a:steps+=3;
r0=LD(u32,4,(24u+r4),4539226u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4539230u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4539236u,4539231u);r4=p;pc=t;goto out;}
L454364:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454367:steps+=2;
{u32 x=LD(u8,1,(16u+r4),4539239u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45443b;
L454371:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4539249u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(176u+r4),r4,4539256u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4539263u);r4=p;}
ST(u32,4,(24u+r1),r7,4539264u);
ST(u32,4,(20u+r1),r3,4539267u);
{u32 x=7324672u,p=r4-4;ST(u32,4,p,x,4539270u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4539275u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4539283u,4539278u);r4=p;pc=t;goto out;}
L454393:steps+=3;
r6=LD(u32,4,(160u+r4),4539283u);
r1=r6;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4539297u,4539292u);r4=p;pc=t;goto out;}
L4543a1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45443b;
L4543a9:steps+=11;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4539305u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4539307u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(180u+r4),r4,4539314u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4539321u);r4=p;}
ST(u32,4,(24u+r1),r7,4539322u);
ST(u32,4,(20u+r1),r3,4539325u);
{u32 x=7324672u,p=r4-4;ST(u32,4,p,x,4539328u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4539333u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4539341u,4539336u);r4=p;pc=t;goto out;}
L4543cd:steps+=2;
r1=r6;
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4539348u,4539343u);r4=p;pc=t;goto out;}
L4543d4:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L45443b;
L4543d8:steps+=2;
{u32 x=LD(u32,4,(124u+r4),4539352u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45443b;
L4543de:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4539358u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(176u+r4),r4,4539364u);
{u32 x=7324672u,p=r4-4;ST(u32,4,p,x,4539371u);r4=p;}
ST(u8,1,(111u+r4),1u,4539376u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4539386u,4539381u);r4=p;pc=t;goto out;}
L4543fa:steps+=5;
r6=LD(u32,4,(152u+r4),4539386u);
r1=LD(u32,4,(144u+r6),4539393u);
r2=LD(u32,4,(2444u+r1),4539399u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4539405u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4539411u,4539406u);r4=p;pc=t;goto out;}
L454413:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(172u+r4),r4,4539416u);
{u32 x=7324672u,p=r4-4;ST(u32,4,p,x,4539423u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4539433u,4539428u);r4=p;pc=t;goto out;}
L454429:steps+=4;
r0=LD(u32,4,(144u+r6),4539433u);
r1=LD(u32,4,(2444u+r0),4539439u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4539445u);r4=p;}
{u32 t=4702112u,p=r4-4;ST(u32,4,p,4539451u,4539446u);r4=p;pc=t;goto out;}
L45443b:steps+=3;
r0=LD(u32,4,(128u+r4),4539451u);
r6=(20u+r4);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4539467u,4539462u);r4=p;pc=t;goto out;}
L45444b:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4539467u);r4=p;}
ST(u8,1,(8436u+r4),25u,4539469u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4539477u);r4=p;}
r7=15u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4539483u);r4=p;}
r1=(172u+r4);
ST(u32,4,(196u+r4),r7,4539491u);
ST(u32,4,(192u+r4),r3,4539498u);
ST(u8,1,(176u+r4),((r3>>0)&255u),4539505u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4539517u,4539512u);r4=p;pc=t;goto out;}
L45444f:steps+=11;
{u32 x=((r0>>0)&255u),y=(244u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),4539473u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4539473u);}
{u32 x=LD(u8,1,(0u+r1),4539475u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,4539475u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4539477u);r4=p;}
r7=15u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4539483u);r4=p;}
r1=(172u+r4);
ST(u32,4,(196u+r4),r7,4539491u);
ST(u32,4,(192u+r4),r3,4539498u);
ST(u8,1,(176u+r4),((r3>>0)&255u),4539505u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4539517u,4539512u);r4=p;pc=t;goto out;}
L45447d:steps+=13;
r2=LD(u32,4,(124u+r4),4539517u);
r0=LD(u32,4,(136u+r4),4539521u);
r1=LD(u32,4,(132u+r4),4539528u);
ST(u32,4,(188u+r4),r2,4539535u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(75u+r4),4539542u)))<<0)&255u);
ST(u32,4,(192u+r4),r0,4539546u);
ST(u32,4,(196u+r4),r1,4539553u);
ST(u8,1,(200u+r4),((r2>>0)&255u),4539560u);
r0=(160u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4539574u);r4=p;}
r6=(108u+r4);
ST(u8,1,(8436u+r4),26u,4539579u);
{u32 t=4562096u,p=r4-4;ST(u32,4,p,4539592u,4539587u);r4=p;pc=t;goto out;}
L4544c8:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(184u+r4),4539597u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4544e6;
L4544d6:steps+=3;
r1=LD(u32,4,(164u+r4),4539606u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4539613u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4539619u,4539614u);r4=p;pc=t;goto out;}
L4544e3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4544e6:steps+=6;
ST(u8,1,(8432u+r4),22u,4539622u);
{u32 x=LD(u32,4,(44u+r4),4539630u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(184u+r4),r7,4539634u);
ST(u32,4,(180u+r4),r3,4539641u);
ST(u8,1,(164u+r4),((r3>>0)&255u),4539648u);
if(cf)goto L454516;
L454509:steps+=3;
r2=LD(u32,4,(24u+r4),4539657u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4539661u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4539667u,4539662u);r4=p;pc=t;goto out;}
L454513:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454516:steps+=5;
r0=LD(u32,4,(68u+r4),4539670u);
r0=LD(u32,4,(9224u+r0),4539674u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r0,4539682u);
if(!zf){if(steps>=X->end){pc=4538896u;goto out_flags;}goto L454210;}
L45452c:steps+=13;
ST(u8,1,(8432u+r4),21u,4539692u);
r0=LD(u32,4,(152u+r4),4539700u);
r2=LD(u32,4,(0u+r0),4539707u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4539709u);r4=p;}
r1=(152u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4539717u);r4=p;}
r6=r1;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4539720u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4539721u);r4=p;}
r1=(220u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4539729u);r4=p;}
r7=r6;
{u32 t=4576736u,p=r4-4;ST(u32,4,p,4539737u,4539732u);r4=p;pc=t;goto out;}
L454559:steps+=3;
r2=LD(u32,4,(152u+r4),4539737u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4539744u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4539750u,4539745u);r4=p;pc=t;goto out;}
L454566:steps+=8;
ST(u8,1,(8436u+r4),((r3>>0)&255u),4539750u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(152u+r4),r3,4539760u);
ST(u32,4,(156u+r4),r3,4539767u);
ST(u32,4,(80u+r4),r3,4539774u);
ST(u32,4,(84u+r4),r3,4539778u);
ST(u32,4,(88u+r4),r3,4539782u);
r7=15u;
L45458f:steps+=5;
r6=LD(u32,4,(64u+r4),4539791u);
r0=LD(u32,4,(140u+r4),4539795u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(64u+r4),r6,4539805u);
{u32 t=4303968u,p=r4-4;ST(u32,4,p,4539814u,4539809u);r4=p;pc=t;goto out;}
L4545a6:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4538641u;goto out_flags;}goto L454111;}
L4545ae:steps+=5;
r0=LD(u32,4,(112u+r4),4539822u);
r7=LD(u32,4,(108u+r4),4539826u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r0,4539832u);
if((cf|zf))goto L4545cb;
L4545be:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4539843u,4539838u);r4=p;pc=t;goto out;}
L4545c3:steps+=2;
r0=LD(u32,4,(112u+r4),4539843u);
r7=LD(u32,4,(108u+r4),4539847u);
L4545cb:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(104u+r4);
if((cf|zf))goto L4545d8;
L4545d3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4539864u,4539859u);r4=p;pc=t;goto out;}
L4545d8:steps+=7;
r1=LD(u32,4,(68u+r4),4539864u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4539868u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4539869u);r4=p;}
r0=(112u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4539874u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4539875u);r4=p;}
{u32 t=4584064u,p=r4-4;ST(u32,4,p,4539881u,4539876u);r4=p;pc=t;goto out;}
L4545e9:steps+=7;
r6=LD(u32,4,(136u+r4),4539881u);
r7=LD(u32,4,(216u+r6),4539888u);
{u32 x=r6,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4u+r6),4539903u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),r6,4539906u);
if((cf|zf))goto L454610;
L45460b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4539920u,4539915u);r4=p;pc=t;goto out;}
L454610:steps+=4;
r0=LD(u32,4,(4u+r6),4539920u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4539923u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r0,4539926u);
if((cf|zf))goto L454625;
L45461c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4539937u,4539932u);r4=p;pc=t;goto out;}
L454621:steps+=1;
r0=LD(u32,4,(68u+r4),4539937u);
L454625:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4539941u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4539942u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4539943u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4539944u);r4=p;}
r2=(220u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4539952u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4539953u);r4=p;}
{u32 t=4565280u,p=r4-4;ST(u32,4,p,4539959u,4539954u);r4=p;pc=t;goto out;}
L454637:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(120u+r4),r7,4539961u);
ST(u32,4,(64u+r4),r3,4539965u);
goto L454647;
L454643:steps+=1;
r7=LD(u32,4,(120u+r4),4539971u);
L454647:steps+=3;
r1=LD(u32,4,(108u+r4),4539975u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45466c;
L45464f:steps+=11;
r6=LD(u32,4,(112u+r4),4539983u);
r2=r6;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4539996u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4539996u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L454679;
L45466c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4540017u,4540012u);r4=p;pc=t;goto out;}
L454671:steps+=2;
r6=LD(u32,4,(112u+r4),4540017u);
r1=LD(u32,4,(108u+r4),4540021u);
L454679:steps+=5;
r0=LD(u32,4,(64u+r4),4540025u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r0,4540033u);
if(zf)goto L4546a0;
L454687:steps+=10;
r2=r6;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4540048u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4540048u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4546ad;
L4546a0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4540069u,4540064u);r4=p;pc=t;goto out;}
L4546a5:steps+=2;
r6=LD(u32,4,(112u+r4),4540069u);
r1=LD(u32,4,(108u+r4),4540073u);
L4546ad:steps+=5;
r2=LD(u32,4,(64u+r4),4540077u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r2,4540085u);
if(zf)goto L4546d7;
L4546be:steps+=10;
r2=r6;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4540103u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4540103u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4546e4;
L4546d7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4540124u,4540119u);r4=p;pc=t;goto out;}
L4546dc:steps+=2;
r6=LD(u32,4,(112u+r4),4540124u);
r1=LD(u32,4,(108u+r4),4540128u);
L4546e4:steps+=5;
r0=LD(u32,4,(64u+r4),4540132u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r0,4540140u);
if(zf)goto L45470e;
L4546f5:steps+=10;
r2=r6;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4540158u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4540158u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45471b;
L45470e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4540179u,4540174u);r4=p;pc=t;goto out;}
L454713:steps+=2;
r6=LD(u32,4,(112u+r4),4540179u);
r1=LD(u32,4,(108u+r4),4540183u);
L45471b:steps+=5;
r2=LD(u32,4,(64u+r4),4540187u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),r2,4540195u);
if(zf)goto L454740;
L454729:steps+=9;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4540208u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4540208u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L454749;
L454740:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4540229u,4540224u);r4=p;pc=t;goto out;}
L454745:steps+=1;
r1=LD(u32,4,(108u+r4),4540229u);
L454749:steps+=20;
r0=LD(u32,4,(64u+r4),4540233u);
r2=LD(u32,4,(68u+r4),4540237u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r2),4540243u)))<<0)&255u);
r2=LD(u32,4,(132u+r4),4540246u);
r6=LD(u32,4,(36u+r2),4540253u);
r2=LD(u32,4,(124u+r4),4540256u);
ST(u8,1,(16u+r4),((r0>>0)&255u),4540260u);
r0=LD(u32,4,(136u+r4),4540264u);
r7=LD(u32,4,(32u+r0),4540271u);
r0=LD(u32,4,(28u+r2),4540274u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4540277u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4540279u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4540280u);r4=p;}
r1=(32u+r4);
ST(u32,4,(80u+r4),r0,4540285u);
ST(u32,4,(56u+r4),15u,4540289u);
ST(u32,4,(52u+r4),r3,4540297u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4540301u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4540310u,4540305u);r4=p;pc=t;goto out;}
L454796:steps+=11;
r1=LD(u32,4,(68u+r4),4540310u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r4),4540314u)))<<0)&255u);
ST(u32,4,(48u+r4),r1,4540318u);
ST(u32,4,(52u+r4),r7,4540322u);
ST(u32,4,(56u+r4),r6,4540326u);
ST(u8,1,(60u+r4),((r2>>0)&255u),4540330u);
r6=LD(u32,4,(128u+r4),4540334u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4540345u);r4=p;}
ST(u8,1,(8436u+r4),27u,4540346u);
{u32 t=4562096u,p=r4-4;ST(u32,4,p,4540359u,4540354u);r4=p;pc=t;goto out;}
L4547c7:steps+=3;
ST(u8,1,(8432u+r4),((r3>>0)&255u),4540359u);
{u32 x=LD(u32,4,(44u+r4),4540366u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4547e2;
L4547d5:steps+=3;
r1=LD(u32,4,(24u+r4),4540373u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4540377u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4540383u,4540378u);r4=p;pc=t;goto out;}
L4547df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4547e2:steps+=6;
r0=LD(u32,4,(64u+r4),4540386u);
{u32 x=LD(u32,4,(120u+r4),4540390u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,4540390u);}
{u32 x=r0,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(440u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r0,4540403u);
if((sf^of)){if(steps>=X->end){pc=4539971u;goto out_flags;}goto L454643;}
L4547fd:steps+=3;
r0=LD(u32,4,(108u+r4),4540413u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L454826;
L454805:steps+=4;
r2=LD(u32,4,(144u+r4),4540421u);
r7=LD(u32,4,(112u+r4),4540428u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4540432u);r4=p;}
{u32 t=4590576u,p=r4-4;ST(u32,4,p,4540438u,4540433u);r4=p;pc=t;goto out;}
L454816:steps+=4;
r0=LD(u32,4,(112u+r4),4540438u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4540445u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4540451u,4540446u);r4=p;pc=t;goto out;}
L454823:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454826:steps+=9;
r1=LD(u32,4,(8424u+r4),4540454u);
ST(u32,4,(0u+X->fs),r1,4540461u);
{u32 x=LD(u32,4,r4,4540468u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4540469u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4540470u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4540471u);r4+=4;r3=x;}
r1=LD(u32,4,(8400u+r4),4540472u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4540486u,4540481u);r4=p;pc=t;goto out;}
L454846:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4540488u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4540489u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f454850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4540496u:goto L454850;
case 4540527u:goto L45486f;
case 4540536u:goto L454878;
default:goto out_flags;}
L454850:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4540496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4540505u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4540508u);
r1=LD(u32,4,(0u+r0),4540511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4540513u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4540514u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4540515u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4540516u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4540521u);r4=p;}
{u32 t=4576736u,p=r4-4;ST(u32,4,p,4540527u,4540522u);r4=p;pc=t;goto out;}
L45486f:steps+=3;
r1=LD(u32,4,(4u+r7),4540527u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4540530u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4540536u,4540531u);r4=p;pc=t;goto out;}
L454878:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4540541u);
ST(u32,4,(8u+r7),r0,4540544u);
{u32 x=LD(u32,4,r4,4540547u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4540550u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4540551u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f454890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4540560u:goto L454890;
case 4540591u:goto L4548af;
case 4540697u:goto L454919;
case 4540745u:goto L454949;
case 4540760u:goto L454958;
case 4540779u:goto L45496b;
case 4540798u:goto L45497e;
case 4540809u:goto L454989;
case 4540819u:goto L454993;
case 4540822u:goto L454996;
case 4540847u:goto L4549af;
case 4540857u:goto L4549b9;
case 4540860u:goto L4549bc;
case 4540881u:goto L4549d1;
case 4540894u:goto L4549de;
case 4540897u:goto L4549e1;
case 4540931u:goto L454a03;
case 4540941u:goto L454a0d;
case 4540944u:goto L454a10;
case 4540972u:goto L454a2c;
case 4541020u:goto L454a5c;
case 4541054u:goto L454a7e;
case 4541073u:goto L454a91;
case 4541084u:goto L454a9c;
case 4541094u:goto L454aa6;
case 4541097u:goto L454aa9;
case 4541122u:goto L454ac2;
case 4541132u:goto L454acc;
case 4541135u:goto L454acf;
case 4541156u:goto L454ae4;
case 4541169u:goto L454af1;
case 4541172u:goto L454af4;
case 4541206u:goto L454b16;
case 4541216u:goto L454b20;
case 4541219u:goto L454b23;
case 4541247u:goto L454b3f;
case 4541295u:goto L454b6f;
case 4541329u:goto L454b91;
case 4541348u:goto L454ba4;
case 4541359u:goto L454baf;
case 4541369u:goto L454bb9;
case 4541372u:goto L454bbc;
case 4541397u:goto L454bd5;
case 4541407u:goto L454bdf;
case 4541410u:goto L454be2;
case 4541431u:goto L454bf7;
case 4541444u:goto L454c04;
case 4541447u:goto L454c07;
case 4541481u:goto L454c29;
case 4541491u:goto L454c33;
case 4541494u:goto L454c36;
case 4541506u:goto L454c42;
case 4541508u:goto L454c44;
case 4541513u:goto L454c49;
case 4541522u:goto L454c52;
case 4541524u:goto L454c54;
case 4541544u:goto L454c68;
case 4541570u:goto L454c82;
case 4541604u:goto L454ca4;
case 4541623u:goto L454cb7;
case 4541634u:goto L454cc2;
case 4541644u:goto L454ccc;
case 4541647u:goto L454ccf;
case 4541672u:goto L454ce8;
case 4541682u:goto L454cf2;
case 4541685u:goto L454cf5;
case 4541706u:goto L454d0a;
case 4541719u:goto L454d17;
case 4541722u:goto L454d1a;
case 4541756u:goto L454d3c;
case 4541766u:goto L454d46;
case 4541769u:goto L454d49;
case 4541797u:goto L454d65;
case 4541845u:goto L454d95;
case 4541879u:goto L454db7;
case 4541898u:goto L454dca;
case 4541909u:goto L454dd5;
case 4541919u:goto L454ddf;
case 4541922u:goto L454de2;
case 4541947u:goto L454dfb;
case 4541957u:goto L454e05;
case 4541960u:goto L454e08;
case 4541981u:goto L454e1d;
case 4541994u:goto L454e2a;
case 4541997u:goto L454e2d;
case 4542031u:goto L454e4f;
case 4542041u:goto L454e59;
case 4542044u:goto L454e5c;
case 4542072u:goto L454e78;
case 4542120u:goto L454ea8;
case 4542154u:goto L454eca;
case 4542173u:goto L454edd;
case 4542184u:goto L454ee8;
case 4542194u:goto L454ef2;
case 4542197u:goto L454ef5;
case 4542222u:goto L454f0e;
case 4542232u:goto L454f18;
case 4542235u:goto L454f1b;
case 4542256u:goto L454f30;
case 4542269u:goto L454f3d;
case 4542272u:goto L454f40;
case 4542306u:goto L454f62;
case 4542316u:goto L454f6c;
case 4542319u:goto L454f6f;
case 4542347u:goto L454f8b;
case 4542395u:goto L454fbb;
case 4542429u:goto L454fdd;
case 4542448u:goto L454ff0;
case 4542459u:goto L454ffb;
case 4542469u:goto L455005;
case 4542472u:goto L455008;
case 4542497u:goto L455021;
case 4542507u:goto L45502b;
case 4542510u:goto L45502e;
case 4542531u:goto L455043;
case 4542544u:goto L455050;
case 4542547u:goto L455053;
case 4542581u:goto L455075;
case 4542591u:goto L45507f;
case 4542594u:goto L455082;
case 4542611u:goto L455093;
case 4542636u:goto L4550ac;
case 4542673u:goto L4550d1;
case 4542692u:goto L4550e4;
case 4542701u:goto L4550ed;
case 4542715u:goto L4550fb;
case 4542728u:goto L455108;
case 4542731u:goto L45510b;
case 4542774u:goto L455136;
case 4542787u:goto L455143;
case 4542790u:goto L455146;
case 4542807u:goto L455157;
case 4542832u:goto L455170;
case 4542869u:goto L455195;
case 4542888u:goto L4551a8;
case 4542897u:goto L4551b1;
case 4542911u:goto L4551bf;
case 4542924u:goto L4551cc;
case 4542927u:goto L4551cf;
case 4542970u:goto L4551fa;
case 4542983u:goto L455207;
case 4542986u:goto L45520a;
case 4543003u:goto L45521b;
case 4543028u:goto L455234;
case 4543061u:goto L455255;
case 4543065u:goto L455259;
case 4543084u:goto L45526c;
case 4543093u:goto L455275;
case 4543107u:goto L455283;
case 4543120u:goto L455290;
case 4543123u:goto L455293;
case 4543170u:goto L4552c2;
case 4543183u:goto L4552cf;
case 4543186u:goto L4552d2;
case 4543209u:goto L4552e9;
case 4543217u:goto L4552f1;
case 4543224u:goto L4552f8;
case 4543236u:goto L455304;
case 4543241u:goto L455309;
case 4543295u:goto L45533f;
case 4543297u:goto L455341;
case 4543302u:goto L455346;
case 4543310u:goto L45534e;
case 4543311u:goto L45534f;
case 4543360u:goto L455380;
case 4543384u:goto L455398;
case 4543401u:goto L4553a9;
case 4543406u:goto L4553ae;
case 4543409u:goto L4553b1;
case 4543424u:goto L4553c0;
case 4543443u:goto L4553d3;
case 4543456u:goto L4553e0;
case 4543459u:goto L4553e3;
case 4543506u:goto L455412;
case 4543519u:goto L45541f;
case 4543522u:goto L455422;
case 4543530u:goto L45542a;
case 4543551u:goto L45543f;
case 4543553u:goto L455441;
case 4543572u:goto L455454;
case 4543573u:goto L455455;
case 4543576u:goto L455458;
case 4543578u:goto L45545a;
case 4543599u:goto L45546f;
case 4543616u:goto L455480;
case 4543624u:goto L455488;
case 4543630u:goto L45548e;
case 4543654u:goto L4554a6;
case 4543672u:goto L4554b8;
case 4543685u:goto L4554c5;
case 4543696u:goto L4554d0;
case 4543714u:goto L4554e2;
case 4543769u:goto L455519;
case 4543786u:goto L45552a;
case 4543794u:goto L455532;
case 4543838u:goto L45555e;
case 4543863u:goto L455577;
case 4543881u:goto L455589;
case 4543899u:goto L45559b;
case 4543912u:goto L4555a8;
case 4543915u:goto L4555ab;
case 4543962u:goto L4555da;
case 4543980u:goto L4555ec;
case 4543998u:goto L4555fe;
case 4544011u:goto L45560b;
case 4544014u:goto L45560e;
case 4544027u:goto L45561b;
case 4544045u:goto L45562d;
case 4544087u:goto L455657;
case 4544109u:goto L45566d;
case 4544114u:goto L455672;
case 4544188u:goto L4556bc;
case 4544205u:goto L4556cd;
case 4544261u:goto L455705;
case 4544266u:goto L45570a;
case 4544287u:goto L45571f;
case 4544302u:goto L45572e;
case 4544320u:goto L455740;
case 4544336u:goto L455750;
case 4544345u:goto L455759;
case 4544361u:goto L455769;
case 4544371u:goto L455773;
case 4544399u:goto L45578f;
case 4544428u:goto L4557ac;
case 4544449u:goto L4557c1;
case 4544454u:goto L4557c6;
case 4544457u:goto L4557c9;
case 4544472u:goto L4557d8;
case 4544486u:goto L4557e6;
case 4544499u:goto L4557f3;
case 4544502u:goto L4557f6;
case 4544549u:goto L455825;
case 4544562u:goto L455832;
case 4544565u:goto L455835;
case 4544573u:goto L45583d;
case 4544577u:goto L455841;
case 4544589u:goto L45584d;
case 4544622u:goto L45586e;
case 4544642u:goto L455882;
case 4544649u:goto L455889;
case 4544669u:goto L45589d;
case 4544673u:goto L4558a1;
case 4544681u:goto L4558a9;
case 4544701u:goto L4558bd;
case 4544706u:goto L4558c2;
case 4544710u:goto L4558c6;
case 4544741u:goto L4558e5;
case 4544745u:goto L4558e9;
case 4544750u:goto L4558ee;
case 4544768u:goto L455900;
case 4544802u:goto L455922;
case 4544810u:goto L45592a;
case 4544821u:goto L455935;
case 4544826u:goto L45593a;
case 4544835u:goto L455943;
case 4544854u:goto L455956;
case 4544897u:goto L455981;
case 4544916u:goto L455994;
case 4544925u:goto L45599d;
case 4544943u:goto L4559af;
case 4544956u:goto L4559bc;
case 4544959u:goto L4559bf;
case 4544987u:goto L4559db;
case 4545005u:goto L4559ed;
case 4545018u:goto L4559fa;
case 4545021u:goto L4559fd;
case 4545043u:goto L455a13;
case 4545071u:goto L455a2f;
case 4545091u:goto L455a43;
case 4545100u:goto L455a4c;
case 4545117u:goto L455a5d;
case 4545122u:goto L455a62;
case 4545125u:goto L455a65;
case 4545141u:goto L455a75;
case 4545160u:goto L455a88;
case 4545173u:goto L455a95;
case 4545176u:goto L455a98;
case 4545219u:goto L455ac3;
case 4545232u:goto L455ad0;
case 4545235u:goto L455ad3;
case 4545239u:goto L455ad7;
case 4545253u:goto L455ae5;
case 4545258u:goto L455aea;
case 4545266u:goto L455af2;
case 4545276u:goto L455afc;
case 4545281u:goto L455b01;
case 4545304u:goto L455b18;
case 4545306u:goto L455b1a;
case 4545349u:goto L455b45;
case 4545362u:goto L455b52;
case 4545396u:goto L455b74;
case 4545410u:goto L455b82;
case 4545427u:goto L455b93;
case 4545435u:goto L455b9b;
case 4545449u:goto L455ba9;
case 4545454u:goto L455bae;
case 4545466u:goto L455bba;
case 4545471u:goto L455bbf;
case 4545491u:goto L455bd3;
case 4545515u:goto L455beb;
case 4545519u:goto L455bef;
case 4545527u:goto L455bf7;
case 4545542u:goto L455c06;
case 4545547u:goto L455c0b;
case 4545555u:goto L455c13;
case 4545569u:goto L455c21;
case 4545580u:goto L455c2c;
case 4545585u:goto L455c31;
case 4545593u:goto L455c39;
case 4545600u:goto L455c40;
case 4545609u:goto L455c49;
case 4545614u:goto L455c4e;
case 4545618u:goto L455c52;
case 4545647u:goto L455c6f;
case 4545668u:goto L455c84;
case 4545685u:goto L455c95;
case 4545703u:goto L455ca7;
case 4545711u:goto L455caf;
case 4545729u:goto L455cc1;
case 4545739u:goto L455ccb;
case 4545742u:goto L455cce;
case 4545774u:goto L455cee;
default:goto out_flags;}
L454890:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4540560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4540566u);r4=p;}
{u32 x=7170687u,p=r4-4;ST(u32,4,p,x,4540568u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4540573u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4540579u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4540580u);r4=p;}
r0=8492u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,4540591u,4540586u);r4=p;pc=t;goto out;}
L4548af:steps+=27;
r0=LD(u32,4,(7721152u),4540591u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8488u+r4),r0,4540598u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4540605u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4540606u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4540607u);r4=p;}
r0=LD(u32,4,(7721152u),4540608u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4540615u);r4=p;}
r0=(8512u+r4);
ST(u32,4,(0u+X->fs),r0,4540623u);
r0=LD(u32,4,(8u+r5),4540629u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(64u+r4),r0,4540634u);
ST(u32,4,(196u+r4),r1,4540638u);
ST(u32,4,(52u+r4),r3,4540645u);
ST(u32,4,(56u+r4),r3,4540649u);
ST(u32,4,(60u+r4),r3,4540653u);
ST(u32,4,(8520u+r4),r3,4540657u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4540664u);r4=p;}
r6=15u;
{u32 x=7324688u,p=r4-4;ST(u32,4,p,x,4540671u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r6,4540680u);
ST(u32,4,(48u+r4),r3,4540684u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4540688u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4540697u,4540692u);r4=p;pc=t;goto out;}
L454919:steps+=8;
ST(u8,1,(8520u+r4),1u,4540697u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4540705u);r4=p;}
{u32 x=7324696u,p=r4-4;ST(u32,4,p,x,4540707u);r4=p;}
r1=(280u+r4);
ST(u32,4,(304u+r4),r6,4540719u);
ST(u32,4,(300u+r4),r3,4540726u);
ST(u8,1,(284u+r4),((r3>>0)&255u),4540733u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4540745u,4540740u);r4=p;pc=t;goto out;}
L454949:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4540745u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4540746u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4540752u);r4=p;}
r0=(284u+r4);
L454958:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4540760u);r4=p;}
r1=(84u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4540765u);r4=p;}
ST(u8,1,(8540u+r4),2u,4540766u);
{u32 t=4525744u,p=r4-4;ST(u32,4,p,4540779u,4540774u);r4=p;pc=t;goto out;}
L45496b:steps+=4;
r3=r0;
r6=(48u+r4);
ST(u8,1,(8520u+r4),3u,4540785u);
{u32 t=4563696u,p=r4-4;ST(u32,4,p,4540798u,4540793u);r4=p;pc=t;goto out;}
L45497e:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(120u+r4),4540803u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L454996;
L454989:steps+=3;
r2=LD(u32,4,(100u+r4),4540809u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4540813u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4540819u,4540814u);r4=p;pc=t;goto out;}
L454993:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454996:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(92u+r4),4540824u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(120u+r4),r6,4540833u);
ST(u32,4,(116u+r4),r3,4540837u);
ST(u8,1,(100u+r4),((r3>>0)&255u),4540841u);
if(cf)goto L4549bc;
L4549af:steps+=3;
r0=LD(u32,4,(72u+r4),4540847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4540851u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4540857u,4540852u);r4=p;pc=t;goto out;}
L4549b9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4549bc:steps+=5;
{u32 x=LD(u32,4,(296u+r4),4540860u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r6,4540867u);
ST(u32,4,(88u+r4),r3,4540871u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4540875u);
if(cf)goto L4549e1;
L4549d1:steps+=3;
r1=LD(u32,4,(276u+r4),4540881u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4540888u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4540894u,4540889u);r4=p;pc=t;goto out;}
L4549de:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4549e1:steps+=6;
ST(u8,1,(8520u+r4),((r3>>0)&255u),4540897u);
{u32 x=LD(u32,4,(44u+r4),4540904u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),r6,4540908u);
ST(u32,4,(292u+r4),r3,4540915u);
ST(u8,1,(276u+r4),((r3>>0)&255u),4540922u);
if(cf)goto L454a10;
L454a03:steps+=3;
r2=LD(u32,4,(24u+r4),4540931u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4540935u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4540941u,4540936u);r4=p;pc=t;goto out;}
L454a0d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454a10:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4540944u);r4=p;}
{u32 x=7324708u,p=r4-4;ST(u32,4,p,x,4540946u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r6,4540955u);
ST(u32,4,(48u+r4),r3,4540959u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4540963u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4540972u,4540967u);r4=p;pc=t;goto out;}
L454a2c:steps+=8;
ST(u8,1,(8520u+r4),4u,4540972u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4540980u);r4=p;}
{u32 x=7324716u,p=r4-4;ST(u32,4,p,x,4540982u);r4=p;}
r1=(280u+r4);
ST(u32,4,(304u+r4),r6,4540994u);
ST(u32,4,(300u+r4),r3,4541001u);
ST(u8,1,(284u+r4),((r3>>0)&255u),4541008u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4541020u,4541015u);r4=p;pc=t;goto out;}
L454a5c:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4541020u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4541021u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4541027u);r4=p;}
r1=(284u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4541035u);r4=p;}
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4541040u);r4=p;}
ST(u8,1,(8540u+r4),5u,4541041u);
{u32 t=4525744u,p=r4-4;ST(u32,4,p,4541054u,4541049u);r4=p;pc=t;goto out;}
L454a7e:steps+=4;
r3=r0;
r6=(48u+r4);
ST(u8,1,(8520u+r4),6u,4541060u);
{u32 t=4563696u,p=r4-4;ST(u32,4,p,4541073u,4541068u);r4=p;pc=t;goto out;}
L454a91:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(120u+r4),4541078u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L454aa9;
L454a9c:steps+=3;
r0=LD(u32,4,(100u+r4),4541084u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4541088u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4541094u,4541089u);r4=p;pc=t;goto out;}
L454aa6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454aa9:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(92u+r4),4541099u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(120u+r4),r6,4541108u);
ST(u32,4,(116u+r4),r3,4541112u);
ST(u8,1,(100u+r4),((r3>>0)&255u),4541116u);
if(cf)goto L454acf;
L454ac2:steps+=3;
r1=LD(u32,4,(72u+r4),4541122u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4541126u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4541132u,4541127u);r4=p;pc=t;goto out;}
L454acc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454acf:steps+=5;
{u32 x=LD(u32,4,(296u+r4),4541135u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r6,4541142u);
ST(u32,4,(88u+r4),r3,4541146u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4541150u);
if(cf)goto L454af4;
L454ae4:steps+=3;
r2=LD(u32,4,(276u+r4),4541156u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4541163u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4541169u,4541164u);r4=p;pc=t;goto out;}
L454af1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454af4:steps+=6;
ST(u8,1,(8520u+r4),((r3>>0)&255u),4541172u);
{u32 x=LD(u32,4,(44u+r4),4541179u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),r6,4541183u);
ST(u32,4,(292u+r4),r3,4541190u);
ST(u8,1,(276u+r4),((r3>>0)&255u),4541197u);
if(cf)goto L454b23;
L454b16:steps+=3;
r0=LD(u32,4,(24u+r4),4541206u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4541210u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4541216u,4541211u);r4=p;pc=t;goto out;}
L454b20:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454b23:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4541219u);r4=p;}
{u32 x=7324724u,p=r4-4;ST(u32,4,p,x,4541221u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r6,4541230u);
ST(u32,4,(48u+r4),r3,4541234u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4541238u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4541247u,4541242u);r4=p;pc=t;goto out;}
L454b3f:steps+=8;
ST(u8,1,(8520u+r4),7u,4541247u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4541255u);r4=p;}
{u32 x=7324732u,p=r4-4;ST(u32,4,p,x,4541257u);r4=p;}
r1=(280u+r4);
ST(u32,4,(304u+r4),r6,4541269u);
ST(u32,4,(300u+r4),r3,4541276u);
ST(u8,1,(284u+r4),((r3>>0)&255u),4541283u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4541295u,4541290u);r4=p;pc=t;goto out;}
L454b6f:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4541295u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4541296u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4541302u);r4=p;}
r2=(284u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4541310u);r4=p;}
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4541315u);r4=p;}
ST(u8,1,(8540u+r4),8u,4541316u);
{u32 t=4525744u,p=r4-4;ST(u32,4,p,4541329u,4541324u);r4=p;pc=t;goto out;}
L454b91:steps+=4;
r3=r0;
r6=(48u+r4);
ST(u8,1,(8520u+r4),9u,4541335u);
{u32 t=4563696u,p=r4-4;ST(u32,4,p,4541348u,4541343u);r4=p;pc=t;goto out;}
L454ba4:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(120u+r4),4541353u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L454bbc;
L454baf:steps+=3;
r1=LD(u32,4,(100u+r4),4541359u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4541363u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4541369u,4541364u);r4=p;pc=t;goto out;}
L454bb9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454bbc:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(92u+r4),4541374u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(120u+r4),r6,4541383u);
ST(u32,4,(116u+r4),r3,4541387u);
ST(u8,1,(100u+r4),((r3>>0)&255u),4541391u);
if(cf)goto L454be2;
L454bd5:steps+=3;
r2=LD(u32,4,(72u+r4),4541397u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4541401u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4541407u,4541402u);r4=p;pc=t;goto out;}
L454bdf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454be2:steps+=5;
{u32 x=LD(u32,4,(296u+r4),4541410u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r6,4541417u);
ST(u32,4,(88u+r4),r3,4541421u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4541425u);
if(cf)goto L454c07;
L454bf7:steps+=3;
r0=LD(u32,4,(276u+r4),4541431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4541438u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4541444u,4541439u);r4=p;pc=t;goto out;}
L454c04:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454c07:steps+=6;
ST(u8,1,(8520u+r4),((r3>>0)&255u),4541447u);
{u32 x=LD(u32,4,(44u+r4),4541454u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),r6,4541458u);
ST(u32,4,(292u+r4),r3,4541465u);
ST(u8,1,(276u+r4),((r3>>0)&255u),4541472u);
if(cf)goto L454c36;
L454c29:steps+=3;
r1=LD(u32,4,(24u+r4),4541481u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4541485u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4541491u,4541486u);r4=p;pc=t;goto out;}
L454c33:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454c36:steps+=5;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4541494u);r4=p;}
{u32 x=7324740u,p=r4-4;ST(u32,4,p,x,4541496u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r6,4541505u);
ST(u32,4,(48u+r4),r3,4541509u);
goto L454c49;
L454c42:steps+=1;
if(zf)goto L454c68;
L454c44:steps+=3;
{u32 x=((r0>>0)&255u),y=(137u)&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4541510u);r4+=4;r4=x;}
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L454c49:steps+=2;
ST(u8,1,(32u+r4),((r3>>0)&255u),4541513u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4541522u,4541517u);r4=p;pc=t;goto out;}
L454c52:steps+=4;
ST(u8,1,(8520u+r4),10u,4541522u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4541530u);r4=p;}
{u32 x=7324748u,p=r4-4;ST(u32,4,p,x,4541532u);r4=p;}
r1=(280u+r4);
goto L454c68;
L454c54:steps+=6;
{u32 x=((r0>>0)&255u),y=(72u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(0u+r0),4541526u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4541526u);}
{u32 x=LD(u8,1,(0u+r2),4541528u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r2),z,4541528u);}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4541530u);r4=p;}
{u32 x=7324748u,p=r4-4;ST(u32,4,p,x,4541532u);r4=p;}
r1=(280u+r4);
L454c68:steps+=4;
ST(u32,4,(304u+r4),r6,4541544u);
ST(u32,4,(300u+r4),r3,4541551u);
ST(u8,1,(284u+r4),((r3>>0)&255u),4541558u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4541570u,4541565u);r4=p;pc=t;goto out;}
L454c82:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4541570u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4541571u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4541577u);r4=p;}
r0=(284u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4541585u);r4=p;}
r1=(84u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4541590u);r4=p;}
ST(u8,1,(8540u+r4),11u,4541591u);
{u32 t=4525744u,p=r4-4;ST(u32,4,p,4541604u,4541599u);r4=p;pc=t;goto out;}
L454ca4:steps+=4;
r3=r0;
r6=(48u+r4);
ST(u8,1,(8520u+r4),12u,4541610u);
{u32 t=4563696u,p=r4-4;ST(u32,4,p,4541623u,4541618u);r4=p;pc=t;goto out;}
L454cb7:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(120u+r4),4541628u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L454ccf;
L454cc2:steps+=3;
r2=LD(u32,4,(100u+r4),4541634u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4541638u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4541644u,4541639u);r4=p;pc=t;goto out;}
L454ccc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454ccf:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(92u+r4),4541649u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(120u+r4),r6,4541658u);
ST(u32,4,(116u+r4),r3,4541662u);
ST(u8,1,(100u+r4),((r3>>0)&255u),4541666u);
if(cf)goto L454cf5;
L454ce8:steps+=3;
r0=LD(u32,4,(72u+r4),4541672u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4541676u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4541682u,4541677u);r4=p;pc=t;goto out;}
L454cf2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454cf5:steps+=5;
{u32 x=LD(u32,4,(296u+r4),4541685u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r6,4541692u);
ST(u32,4,(88u+r4),r3,4541696u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4541700u);
if(cf)goto L454d1a;
L454d0a:steps+=3;
r1=LD(u32,4,(276u+r4),4541706u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4541713u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4541719u,4541714u);r4=p;pc=t;goto out;}
L454d17:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454d1a:steps+=6;
ST(u8,1,(8520u+r4),((r3>>0)&255u),4541722u);
{u32 x=LD(u32,4,(44u+r4),4541729u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),r6,4541733u);
ST(u32,4,(292u+r4),r3,4541740u);
ST(u8,1,(276u+r4),((r3>>0)&255u),4541747u);
if(cf)goto L454d49;
L454d3c:steps+=3;
r2=LD(u32,4,(24u+r4),4541756u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4541760u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4541766u,4541761u);r4=p;pc=t;goto out;}
L454d46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454d49:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4541769u);r4=p;}
{u32 x=7324756u,p=r4-4;ST(u32,4,p,x,4541771u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r6,4541780u);
ST(u32,4,(48u+r4),r3,4541784u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4541788u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4541797u,4541792u);r4=p;pc=t;goto out;}
L454d65:steps+=8;
ST(u8,1,(8520u+r4),13u,4541797u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4541805u);r4=p;}
{u32 x=7324764u,p=r4-4;ST(u32,4,p,x,4541807u);r4=p;}
r1=(280u+r4);
ST(u32,4,(304u+r4),r6,4541819u);
ST(u32,4,(300u+r4),r3,4541826u);
ST(u8,1,(284u+r4),((r3>>0)&255u),4541833u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4541845u,4541840u);r4=p;pc=t;goto out;}
L454d95:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4541845u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4541846u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4541852u);r4=p;}
r1=(284u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4541860u);r4=p;}
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4541865u);r4=p;}
ST(u8,1,(8540u+r4),14u,4541866u);
{u32 t=4525744u,p=r4-4;ST(u32,4,p,4541879u,4541874u);r4=p;pc=t;goto out;}
L454db7:steps+=4;
r3=r0;
r6=(48u+r4);
ST(u8,1,(8520u+r4),15u,4541885u);
{u32 t=4563696u,p=r4-4;ST(u32,4,p,4541898u,4541893u);r4=p;pc=t;goto out;}
L454dca:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(120u+r4),4541903u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L454de2;
L454dd5:steps+=3;
r0=LD(u32,4,(100u+r4),4541909u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4541913u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4541919u,4541914u);r4=p;pc=t;goto out;}
L454ddf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454de2:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(92u+r4),4541924u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(120u+r4),r6,4541933u);
ST(u32,4,(116u+r4),r3,4541937u);
ST(u8,1,(100u+r4),((r3>>0)&255u),4541941u);
if(cf)goto L454e08;
L454dfb:steps+=3;
r1=LD(u32,4,(72u+r4),4541947u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4541951u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4541957u,4541952u);r4=p;pc=t;goto out;}
L454e05:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454e08:steps+=5;
{u32 x=LD(u32,4,(296u+r4),4541960u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r6,4541967u);
ST(u32,4,(88u+r4),r3,4541971u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4541975u);
if(cf)goto L454e2d;
L454e1d:steps+=3;
r2=LD(u32,4,(276u+r4),4541981u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4541988u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4541994u,4541989u);r4=p;pc=t;goto out;}
L454e2a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454e2d:steps+=6;
ST(u8,1,(8520u+r4),((r3>>0)&255u),4541997u);
{u32 x=LD(u32,4,(44u+r4),4542004u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),r6,4542008u);
ST(u32,4,(292u+r4),r3,4542015u);
ST(u8,1,(276u+r4),((r3>>0)&255u),4542022u);
if(cf)goto L454e5c;
L454e4f:steps+=3;
r0=LD(u32,4,(24u+r4),4542031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4542035u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4542041u,4542036u);r4=p;pc=t;goto out;}
L454e59:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454e5c:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4542044u);r4=p;}
{u32 x=7324772u,p=r4-4;ST(u32,4,p,x,4542046u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r6,4542055u);
ST(u32,4,(48u+r4),r3,4542059u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4542063u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4542072u,4542067u);r4=p;pc=t;goto out;}
L454e78:steps+=8;
ST(u8,1,(8520u+r4),16u,4542072u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4542080u);r4=p;}
{u32 x=7324780u,p=r4-4;ST(u32,4,p,x,4542082u);r4=p;}
r1=(280u+r4);
ST(u32,4,(304u+r4),r6,4542094u);
ST(u32,4,(300u+r4),r3,4542101u);
ST(u8,1,(284u+r4),((r3>>0)&255u),4542108u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4542120u,4542115u);r4=p;pc=t;goto out;}
L454ea8:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4542120u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4542121u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4542127u);r4=p;}
r2=(284u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4542135u);r4=p;}
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4542140u);r4=p;}
ST(u8,1,(8540u+r4),17u,4542141u);
{u32 t=4525744u,p=r4-4;ST(u32,4,p,4542154u,4542149u);r4=p;pc=t;goto out;}
L454eca:steps+=4;
r3=r0;
r6=(48u+r4);
ST(u8,1,(8520u+r4),18u,4542160u);
{u32 t=4563696u,p=r4-4;ST(u32,4,p,4542173u,4542168u);r4=p;pc=t;goto out;}
L454edd:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(120u+r4),4542178u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L454ef5;
L454ee8:steps+=3;
r1=LD(u32,4,(100u+r4),4542184u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4542188u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4542194u,4542189u);r4=p;pc=t;goto out;}
L454ef2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454ef5:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(92u+r4),4542199u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(120u+r4),r6,4542208u);
ST(u32,4,(116u+r4),r3,4542212u);
ST(u8,1,(100u+r4),((r3>>0)&255u),4542216u);
if(cf)goto L454f1b;
L454f0e:steps+=3;
r2=LD(u32,4,(72u+r4),4542222u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4542226u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4542232u,4542227u);r4=p;pc=t;goto out;}
L454f18:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454f1b:steps+=5;
{u32 x=LD(u32,4,(296u+r4),4542235u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r6,4542242u);
ST(u32,4,(88u+r4),r3,4542246u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4542250u);
if(cf)goto L454f40;
L454f30:steps+=3;
r0=LD(u32,4,(276u+r4),4542256u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4542263u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4542269u,4542264u);r4=p;pc=t;goto out;}
L454f3d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454f40:steps+=6;
ST(u8,1,(8520u+r4),((r3>>0)&255u),4542272u);
{u32 x=LD(u32,4,(44u+r4),4542279u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),r6,4542283u);
ST(u32,4,(292u+r4),r3,4542290u);
ST(u8,1,(276u+r4),((r3>>0)&255u),4542297u);
if(cf)goto L454f6f;
L454f62:steps+=3;
r1=LD(u32,4,(24u+r4),4542306u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4542310u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4542316u,4542311u);r4=p;pc=t;goto out;}
L454f6c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454f6f:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4542319u);r4=p;}
{u32 x=7324788u,p=r4-4;ST(u32,4,p,x,4542321u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r6,4542330u);
ST(u32,4,(48u+r4),r3,4542334u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4542338u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4542347u,4542342u);r4=p;pc=t;goto out;}
L454f8b:steps+=8;
ST(u8,1,(8520u+r4),19u,4542347u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4542355u);r4=p;}
{u32 x=7324796u,p=r4-4;ST(u32,4,p,x,4542357u);r4=p;}
r1=(280u+r4);
ST(u32,4,(304u+r4),r6,4542369u);
ST(u32,4,(300u+r4),r3,4542376u);
ST(u8,1,(284u+r4),((r3>>0)&255u),4542383u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4542395u,4542390u);r4=p;pc=t;goto out;}
L454fbb:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4542395u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4542396u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4542402u);r4=p;}
r0=(284u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4542410u);r4=p;}
r1=(84u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4542415u);r4=p;}
ST(u8,1,(8540u+r4),20u,4542416u);
{u32 t=4525744u,p=r4-4;ST(u32,4,p,4542429u,4542424u);r4=p;pc=t;goto out;}
L454fdd:steps+=4;
r3=r0;
r6=(48u+r4);
ST(u8,1,(8520u+r4),21u,4542435u);
{u32 t=4563696u,p=r4-4;ST(u32,4,p,4542448u,4542443u);r4=p;pc=t;goto out;}
L454ff0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(120u+r4),4542453u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L455008;
L454ffb:steps+=3;
r2=LD(u32,4,(100u+r4),4542459u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4542463u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4542469u,4542464u);r4=p;pc=t;goto out;}
L455005:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L455008:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(92u+r4),4542474u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(120u+r4),r7,4542483u);
ST(u32,4,(116u+r4),r3,4542487u);
ST(u8,1,(100u+r4),((r3>>0)&255u),4542491u);
if(cf)goto L45502e;
L455021:steps+=3;
r0=LD(u32,4,(72u+r4),4542497u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4542501u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4542507u,4542502u);r4=p;pc=t;goto out;}
L45502b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45502e:steps+=5;
{u32 x=LD(u32,4,(296u+r4),4542510u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r7,4542517u);
ST(u32,4,(88u+r4),r3,4542521u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4542525u);
if(cf)goto L455053;
L455043:steps+=3;
r1=LD(u32,4,(276u+r4),4542531u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4542538u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4542544u,4542539u);r4=p;pc=t;goto out;}
L455050:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L455053:steps+=6;
ST(u8,1,(8520u+r4),((r3>>0)&255u),4542547u);
{u32 x=LD(u32,4,(44u+r4),4542554u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),r7,4542558u);
ST(u32,4,(292u+r4),r3,4542565u);
ST(u8,1,(276u+r4),((r3>>0)&255u),4542572u);
if(cf)goto L455082;
L455075:steps+=3;
r2=LD(u32,4,(24u+r4),4542581u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4542585u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4542591u,4542586u);r4=p;pc=t;goto out;}
L45507f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L455082:steps+=3;
{u32 x=7324804u,p=r4-4;ST(u32,4,p,x,4542594u);r4=p;}
r1=(156u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4542611u,4542606u);r4=p;pc=t;goto out;}
L455093:steps+=4;
{u32 x=7324812u,p=r4-4;ST(u32,4,p,x,4542611u);r4=p;}
r1=(276u+r4);
ST(u8,1,(8524u+r4),22u,4542623u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4542636u,4542631u);r4=p;pc=t;goto out;}
L4550ac:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4542636u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4542637u);r4=p;}
r0=(160u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4542646u);r4=p;}
r1=(284u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4542654u);r4=p;}
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4542659u);r4=p;}
ST(u8,1,(8540u+r4),23u,4542660u);
{u32 t=4525744u,p=r4-4;ST(u32,4,p,4542673u,4542668u);r4=p;pc=t;goto out;}
L4550d1:steps+=4;
r3=r0;
r6=(48u+r4);
ST(u8,1,(8520u+r4),24u,4542679u);
{u32 t=4563696u,p=r4-4;ST(u32,4,p,4542692u,4542687u);r4=p;pc=t;goto out;}
L4550e4:steps+=2;
r6=(68u+r4);
{u32 t=4512944u,p=r4-4;ST(u32,4,p,4542701u,4542696u);r4=p;pc=t;goto out;}
L4550ed:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(296u+r4),4542706u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45510b;
L4550fb:steps+=3;
r0=LD(u32,4,(276u+r4),4542715u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4542722u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4542728u,4542723u);r4=p;pc=t;goto out;}
L455108:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45510b:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(8520u+r4),((r3>>0)&255u),4542733u);
{u32 x=LD(u32,4,(176u+r4),4542740u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),15u,4542747u);
ST(u32,4,(292u+r4),r3,4542758u);
ST(u8,1,(276u+r4),((r3>>0)&255u),4542765u);
if(cf)goto L455146;
L455136:steps+=3;
r1=LD(u32,4,(156u+r4),4542774u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4542781u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4542787u,4542782u);r4=p;pc=t;goto out;}
L455143:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L455146:steps+=3;
{u32 x=7324820u,p=r4-4;ST(u32,4,p,x,4542790u);r4=p;}
r1=(156u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4542807u,4542802u);r4=p;pc=t;goto out;}
L455157:steps+=4;
{u32 x=7324824u,p=r4-4;ST(u32,4,p,x,4542807u);r4=p;}
r1=(276u+r4);
ST(u8,1,(8524u+r4),25u,4542819u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4542832u,4542827u);r4=p;pc=t;goto out;}
L455170:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4542832u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4542833u);r4=p;}
r2=(160u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4542842u);r4=p;}
r0=(284u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4542850u);r4=p;}
r1=(84u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4542855u);r4=p;}
ST(u8,1,(8540u+r4),26u,4542856u);
{u32 t=4525744u,p=r4-4;ST(u32,4,p,4542869u,4542864u);r4=p;pc=t;goto out;}
L455195:steps+=4;
r3=r0;
r6=(48u+r4);
ST(u8,1,(8520u+r4),27u,4542875u);
{u32 t=4563696u,p=r4-4;ST(u32,4,p,4542888u,4542883u);r4=p;pc=t;goto out;}
L4551a8:steps+=2;
r6=(68u+r4);
{u32 t=4512944u,p=r4-4;ST(u32,4,p,4542897u,4542892u);r4=p;pc=t;goto out;}
L4551b1:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(296u+r4),4542902u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4551cf;
L4551bf:steps+=3;
r2=LD(u32,4,(276u+r4),4542911u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4542918u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4542924u,4542919u);r4=p;pc=t;goto out;}
L4551cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4551cf:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(8520u+r4),((r3>>0)&255u),4542929u);
{u32 x=LD(u32,4,(176u+r4),4542936u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),15u,4542943u);
ST(u32,4,(292u+r4),r3,4542954u);
ST(u8,1,(276u+r4),((r3>>0)&255u),4542961u);
if(cf)goto L45520a;
L4551fa:steps+=3;
r0=LD(u32,4,(156u+r4),4542970u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4542977u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4542983u,4542978u);r4=p;pc=t;goto out;}
L455207:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45520a:steps+=3;
{u32 x=7324832u,p=r4-4;ST(u32,4,p,x,4542986u);r4=p;}
r1=(156u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4543003u,4542998u);r4=p;pc=t;goto out;}
L45521b:steps+=4;
{u32 x=7324836u,p=r4-4;ST(u32,4,p,x,4543003u);r4=p;}
r1=(276u+r4);
ST(u8,1,(8524u+r4),28u,4543015u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4543028u,4543023u);r4=p;pc=t;goto out;}
L455234:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4543028u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4543029u);r4=p;}
r1=(160u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4543038u);r4=p;}
r2=(284u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4543046u);r4=p;}
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4543051u);r4=p;}
ST(u8,1,(8540u+r4),29u,4543052u);
{u32 t=4525744u,p=r4-4;ST(u32,4,p,4543065u,4543060u);r4=p;pc=t;goto out;}
L455255:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4543061u);r4=p;}
r4=3633053695u;
r6=(48u+r4);
ST(u8,1,(8520u+r4),30u,4543071u);
{u32 t=4563696u,p=r4-4;ST(u32,4,p,4543084u,4543079u);r4=p;pc=t;goto out;}
L455259:steps+=4;
r3=r0;
r6=(48u+r4);
ST(u8,1,(8520u+r4),30u,4543071u);
{u32 t=4563696u,p=r4-4;ST(u32,4,p,4543084u,4543079u);r4=p;pc=t;goto out;}
L45526c:steps+=2;
r6=(68u+r4);
{u32 t=4512944u,p=r4-4;ST(u32,4,p,4543093u,4543088u);r4=p;pc=t;goto out;}
L455275:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(296u+r4),4543098u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L455293;
L455283:steps+=3;
r1=LD(u32,4,(276u+r4),4543107u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4543114u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4543120u,4543115u);r4=p;pc=t;goto out;}
L455290:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L455293:steps+=6;
ST(u8,1,(8520u+r4),0u,4543123u);
{u32 x=LD(u32,4,(176u+r4),4543131u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),15u,4543138u);
ST(u32,4,(292u+r4),0u,4543149u);
ST(u8,1,(276u+r4),0u,4543160u);
if(cf)goto L4552d2;
L4552c2:steps+=3;
r2=LD(u32,4,(156u+r4),4543170u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4543177u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4543183u,4543178u);r4=p;pc=t;goto out;}
L4552cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4552d2:steps+=5;
r7=LD(u32,4,(196u+r4),4543186u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r7;
ST(u32,4,(144u+r4),r6,4543197u);
{u32 t=4303968u,p=r4-4;ST(u32,4,p,4543209u,4543204u);r4=p;pc=t;goto out;}
L4552e9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L455b9b;
L4552f1:steps+=3;
r1=LD(u32,4,(4u+r7),4543217u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L455304;
L4552f8:steps+=5;
r0=LD(u32,4,(8u+r7),4543224u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L455309;
L455304:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4543241u,4543236u);r4=p;pc=t;goto out;}
L455309:steps+=13;
r0=LD(u32,4,(4u+r7),4543241u);
r3=LD(u32,4,(0u+r0+(r6<<2)),4543244u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4543247u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4543254u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4543258u);r4=p;}
ST(u32,4,(24u+r1),15u,4543260u);
ST(u32,4,(20u+r1),0u,4543267u);
{u32 x=7324844u,p=r4-4;ST(u32,4,p,x,4543274u);r4=p;}
ST(u32,4,(188u+r4),r3,4543279u);
ST(u8,1,(4u+r1),0u,4543286u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4543295u,4543290u);r4=p;pc=t;goto out;}
L45533f:steps+=1;
r1=r3;
L455341:steps+=1;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4543302u,4543297u);r4=p;pc=t;goto out;}
L455346:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L455b82;
L45534e:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,4543312u);
ST(u32,4,(28u+r4),r0,4543316u);
ST(u32,4,(32u+r4),r0,4543320u);
r1=LD(u32,4,(64u+r4),4543324u);
ST(u8,1,(8520u+r4),31u,4543328u);
r2=LD(u32,4,(144u+r1),4543336u);
r0=LD(u32,4,(2444u+r2),4543342u);
r6=(152u+r4);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4543360u,4543355u);r4=p;pc=t;goto out;}
L45534f:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=4543311u;if(X->exec(X->cpu,33,66273645438020ull,17179869252ull,0ull)){X->fault=3;*X->steps=steps;return 4543311u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(28u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(32u+r4),r0,4543320u);
r1=LD(u32,4,(64u+r4),4543324u);
ST(u8,1,(8520u+r4),31u,4543328u);
r2=LD(u32,4,(144u+r1),4543336u);
r0=LD(u32,4,(2444u+r2),4543342u);
r6=(152u+r4);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4543360u,4543355u);r4=p;pc=t;goto out;}
L455380:steps+=5;
r7=r0;
r6=(272u+r4);
r0=r3;
ST(u8,1,(8520u+r4),32u,4543371u);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4543384u,4543379u);r4=p;pc=t;goto out;}
L455398:steps+=4;
ST(u8,1,(8520u+r4),33u,4543384u);
{u32 x=LD(u32,4,(24u+r7),4543392u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),4543396u);
if(cf)goto L4553ae;
L4553a9:steps+=2;
r7=LD(u32,4,(4u+r7),4543401u);
goto L4553b1;
L4553ae:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4553b1:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4543409u);r4=p;}
r1=LD(u32,4,(20u+r0),4543410u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4543413u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4543414u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4543415u);r4=p;}
r1=r0;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4543424u,4543419u);r4=p;pc=t;goto out;}
L4553c0:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=16u;
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,(296u+r4),4543434u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4553e3;
L4553d3:steps+=3;
r2=LD(u32,4,(276u+r4),4543443u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4543450u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4543456u,4543451u);r4=p;pc=t;goto out;}
L4553e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4553e3:steps+=6;
ST(u8,1,(8520u+r4),31u,4543459u);
{u32 x=LD(u32,4,(176u+r4),4543467u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),15u,4543474u);
ST(u32,4,(292u+r4),0u,4543485u);
ST(u8,1,(276u+r4),0u,4543496u);
if(cf)goto L455422;
L455412:steps+=3;
r0=LD(u32,4,(156u+r4),4543506u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4543513u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4543519u,4543514u);r4=p;pc=t;goto out;}
L45541f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L455422:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45562d;
L45542a:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4543530u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4543537u);
{u32 x=7324864u,p=r4-4;ST(u32,4,p,x,4543541u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4543551u,4543546u);r4=p;pc=t;goto out;}
L45543f:steps+=4;
r3=LD(u32,4,(96u+r4),4543551u);
r1=LD(u32,4,(144u+r3),4543555u);
r1=LD(u32,4,(2444u+r1),4543561u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4543572u,4543567u);r4=p;pc=t;goto out;}
L455441:steps+=4;
{u32 x=((r0>>0)&255u),y=(96u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(144u+r3),4543555u);
r1=LD(u32,4,(2444u+r1),4543561u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4543572u,4543567u);r4=p;pc=t;goto out;}
L455454:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L455488;
goto L455458;
L455455:steps+=1;
X->fpc=4543573u;X->fault=2;goto fault;
L455458:steps+=1;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4543576u);r4=p;}
L45545a:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4543578u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4543585u);
{u32 x=7324864u,p=r4-4;ST(u32,4,p,x,4543589u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4543599u,4543594u);r4=p;pc=t;goto out;}
L45546f:steps+=3;
r2=LD(u32,4,(144u+r3),4543599u);
r1=LD(u32,4,(2444u+r2),4543605u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4543616u,4543611u);r4=p;pc=t;goto out;}
L455480:steps+=3;
r6=r0;
ST(u32,4,(16u+r4),r0,4543618u);
goto L45548e;
L455488:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r6,4543626u);
L45548e:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4543630u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(216u+r4),r4,4543637u);
{u32 x=7324864u,p=r4-4;ST(u32,4,p,x,4543644u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4543654u,4543649u);r4=p;pc=t;goto out;}
L4554a6:steps+=4;
r0=LD(u32,4,(144u+r3),4543654u);
r1=LD(u32,4,(2444u+r0),4543660u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4543666u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4543672u,4543667u);r4=p;pc=t;goto out;}
L4554b8:steps+=3;
r7=1u;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L45561b;
L4554c5:steps+=1;
goto L4554d0;
L4554d0:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4543696u);r4=p;}
{u32 x=7324884u,p=r4-4;ST(u32,4,p,x,4543697u);r4=p;}
r6=(280u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4543714u,4543709u);r4=p;pc=t;goto out;}
L4554e2:steps+=14;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4543717u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u8,1,(8552u+r4),34u,4543724u);
ST(u32,4,(216u+r4),r4,4543732u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4543739u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4543741u);r4=p;}
r2=r6;
ST(u32,4,(24u+r1),15u,4543745u);
ST(u32,4,(20u+r1),0u,4543752u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4543759u);r4=p;}
ST(u8,1,(4u+r1),0u,4543760u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4543769u,4543764u);r4=p;pc=t;goto out;}
L455519:steps+=3;
r0=LD(u32,4,(144u+r3),4543769u);
r1=LD(u32,4,(2444u+r0),4543775u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4543786u,4543781u);r4=p;pc=t;goto out;}
L45552a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4555ec;
L455532:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4543794u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(216u+r4),r4,4543801u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4543808u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4543810u);r4=p;}
r2=r6;
ST(u32,4,(24u+r1),15u,4543814u);
ST(u32,4,(20u+r1),0u,4543821u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4543828u);r4=p;}
ST(u8,1,(4u+r1),0u,4543829u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4543838u,4543833u);r4=p;pc=t;goto out;}
L45555e:steps+=5;
r0=LD(u32,4,(144u+r3),4543838u);
r1=LD(u32,4,(2444u+r0),4543844u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4543850u);r4=p;}
r6=(188u+r4);
{u32 t=4699392u,p=r4-4;ST(u32,4,p,4543863u,4543858u);r4=p;pc=t;goto out;}
L455577:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4543863u);r4=p;}
r6=(24u+r4);
ST(u8,1,(8524u+r4),35u,4543868u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4543881u,4543876u);r4=p;pc=t;goto out;}
L455589:steps+=3;
ST(u8,1,(8520u+r4),34u,4543881u);
{u32 x=LD(u32,4,(176u+r4),4543889u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4555ab;
L45559b:steps+=3;
r2=LD(u32,4,(156u+r4),4543899u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4543906u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4543912u,4543907u);r4=p;pc=t;goto out;}
L4555a8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4555ab:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(212u+r4),r4,4543920u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4543927u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4543929u);r4=p;}
r0=(308u+r4);
ST(u32,4,(24u+r1),15u,4543938u);
ST(u32,4,(20u+r1),0u,4543945u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4543952u);r4=p;}
ST(u8,1,(4u+r1),0u,4543953u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4543962u,4543957u);r4=p;pc=t;goto out;}
L4555da:steps+=4;
r1=LD(u32,4,(144u+r3),4543962u);
r2=LD(u32,4,(2444u+r1),4543968u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4543974u);r4=p;}
{u32 t=4702112u,p=r4-4;ST(u32,4,p,4543980u,4543975u);r4=p;pc=t;goto out;}
L4555ec:steps+=3;
ST(u8,1,(8520u+r4),31u,4543980u);
{u32 x=LD(u32,4,(296u+r4),4543988u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45560e;
L4555fe:steps+=3;
r0=LD(u32,4,(276u+r4),4543998u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4544005u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4544011u,4544006u);r4=p;pc=t;goto out;}
L45560b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45560e:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(16u+r4),4544017u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4543696u;goto out_flags;}goto L4554d0;}
L45561b:steps+=4;
r1=LD(u32,4,(144u+r3),4544027u);
r2=LD(u32,4,(2444u+r1),4544033u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4544039u);r4=p;}
{u32 t=4692608u,p=r4-4;ST(u32,4,p,4544045u,4544040u);r4=p;pc=t;goto out;}
L45562d:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(212u+r4),r4,4544050u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4544057u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r1),15u,4544061u);
ST(u32,4,(20u+r1),r7,4544068u);
{u32 x=7324844u,p=r4-4;ST(u32,4,p,x,4544071u);r4=p;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(4u+r1),0u,4544078u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4544087u,4544082u);r4=p;pc=t;goto out;}
L455657:steps+=5;
r0=LD(u32,4,(176u+r4),4544087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4544094u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r6=(332u+r4);
{u32 t=4699552u,p=r4-4;ST(u32,4,p,4544109u,4544104u);r4=p;pc=t;goto out;}
L45566d:steps+=1;
{u32 t=4583968u,p=r4-4;ST(u32,4,p,4544114u,4544109u);r4=p;pc=t;goto out;}
L455672:steps+=14;
ST(u32,4,(136u+r4),r0,4544114u);
ST(u8,1,(41u+r0),1u,4544121u);
r0=LD(u32,4,(136u+r4),4544125u);
ST(u32,4,(4u+r0),r0,4544132u);
r0=LD(u32,4,(136u+r4),4544135u);
ST(u32,4,(0u+r0),r0,4544142u);
r0=LD(u32,4,(136u+r4),4544144u);
ST(u32,4,(8u+r0),r0,4544151u);
ST(u32,4,(140u+r4),r7,4544154u);
ST(u8,1,(8520u+r4),36u,4544161u);
r0=LD(u32,4,(304u+r4),4544169u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4544178u);
if(zf)goto L455a13;
L4556bc:steps+=3;
r0=LD(u32,4,(16u+r4),4544188u);
{u32 x=LD(u32,4,(1028u+r0),4544192u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4559fd;
L4556cd:steps+=8;
ST(u32,4,(296u+r4),15u,4544205u);
ST(u32,4,(292u+r4),0u,4544216u);
ST(u8,1,(276u+r4),0u,4544227u);
ST(u8,1,(8520u+r4),37u,4544235u);
r3=LD(u32,4,(1032u+r0),4544243u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(192u+r4),0u,4544251u);
if(zf)goto L455773;
L455705:steps+=2;
{u32 x=LD(u8,1,(0u+r3),4544261u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L455769;
L45570a:steps+=7;
r0=(4u+r3);
r7=7324900u;
r6=r0;
r1=7u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4544283u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 4544283u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L45572e;
L45571f:steps+=3;
r0=LD(u32,4,(1032u+r3),4544287u);
ST(u32,4,(180u+r4),r0,4544293u);
goto L455769;
L45572e:steps+=6;
r7=7324908u;
r6=r0;
r1=6u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4544316u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 4544316u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L455769;
L455740:steps+=4;
r2=(1032u+r3);
r0=r2;
r6=(1u+r0);
goto L455750;
L455750:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4544336u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4544336u;goto out_flags;}goto L455750;}
L455759:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4544347u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4544348u);r4=p;}
r1=(280u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4544361u,4544356u);r4=p;pc=t;goto out;}
L455769:steps+=3;
r3=LD(u32,4,(9224u+r3),4544361u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4544261u;goto out_flags;}goto L455705;}
L455773:steps+=5;
r0=LD(u32,4,(64u+r4),4544371u);
r1=LD(u32,4,(144u+r0),4544375u);
r0=LD(u32,4,(2444u+r1),4544381u);
r6=(200u+r4);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4544399u,4544394u);r4=p;pc=t;goto out;}
L45578f:steps+=5;
r7=r0;
r0=LD(u32,4,(148u+r4),4544401u);
r6=(152u+r4);
ST(u8,1,(8520u+r4),38u,4544415u);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4544428u,4544423u);r4=p;pc=t;goto out;}
L4557ac:steps+=5;
ST(u8,1,(8520u+r4),39u,4544428u);
r1=LD(u32,4,(20u+r7),4544436u);
r6=16u;
{u32 x=LD(u32,4,(24u+r7),4544444u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4557c6;
L4557c1:steps+=2;
r7=LD(u32,4,(4u+r7),4544449u);
goto L4557c9;
L4557c6:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4557c9:steps+=7;
r2=LD(u32,4,(20u+r0),4544457u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4544460u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4544461u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4544462u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4544463u);r4=p;}
r1=r0;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4544472u,4544467u);r4=p;pc=t;goto out;}
L4557d8:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,(176u+r4),4544477u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4557f6;
L4557e6:steps+=3;
r0=LD(u32,4,(156u+r4),4544486u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4544493u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4544499u,4544494u);r4=p;pc=t;goto out;}
L4557f3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4557f6:steps+=6;
ST(u8,1,(8520u+r4),37u,4544502u);
{u32 x=LD(u32,4,(224u+r4),4544510u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),15u,4544517u);
ST(u32,4,(172u+r4),0u,4544528u);
ST(u8,1,(156u+r4),0u,4544539u);
if(cf)goto L455835;
L455825:steps+=3;
r1=LD(u32,4,(204u+r4),4544549u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4544556u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4544562u,4544557u);r4=p;pc=t;goto out;}
L455832:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L455835:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L455900;
L45583d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L455841:steps+=3;
r7=LD(u32,4,(24u+r4),4544577u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L455900;
L45584d:steps+=11;
r1=LD(u32,4,(28u+r4),4544589u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4544600u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4544600u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L455900;
L45586e:steps+=4;
{u32 x=LD(u32,4,(296u+r4),4544622u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(276u+r4),4544630u);
r1=(0u+r7+(r3<<0));
if(!cf)goto L455889;
L455882:steps+=1;
r0=(276u+r4);
L455889:steps+=7;
r2=LD(u32,4,(292u+r4),4544649u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4544656u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4544657u);r4=p;}
r0=LD(u32,4,(20u+r1),4544658u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4544661u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4544662u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4544669u,4544664u);r4=p;pc=t;goto out;}
L45589d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4558a9;
L4558a1:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4544577u;goto out_flags;}goto L455841;}
L4558a9:steps+=5;
r1=LD(u32,4,(24u+r4),4544681u);
{u32 x=r1,y=(LD(u32,4,(28u+r4),4544685u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(192u+r4),1u,4544689u);
r7=r1;
if((cf|zf))goto L4558c6;
L4558bd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4544706u,4544701u);r4=p;pc=t;goto out;}
L4558c2:steps+=1;
r1=LD(u32,4,(24u+r4),4544706u);
L4558c6:steps+=8;
r2=(0u+(r6<<3));
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=(0u+r7+(r2<<2));
{u32 x=r6,y=(LD(u32,4,(28u+r4),4544722u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(20u+r4);
r3=r0;
ST(u32,4,(188u+r4),r7,4544732u);
if(!(cf|zf))goto L4558e9;
L4558e5:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4558ee;
L4558e9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4544750u,4544745u);r4=p;pc=t;goto out;}
L4558ee:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4544750u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4544751u);r4=p;}
r3=(252u+r4);
r6=(28u+r4);
{u32 t=4302224u,p=r4-4;ST(u32,4,p,4544768u,4544763u);r4=p;pc=t;goto out;}
L455900:steps+=6;
r6=LD(u32,4,(136u+r4),4544768u);
r0=(236u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4544782u);r4=p;}
r3=(276u+r4);
r7=(136u+r4);
{u32 t=4563504u,p=r4-4;ST(u32,4,p,4544802u,4544797u);r4=p;pc=t;goto out;}
L455922:steps+=4;
r7=r0;
r0=LD(u32,4,(0u+r7),4544804u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L455935;
L45592a:steps+=3;
r1=(132u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45593a;
L455935:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4544826u,4544821u);r4=p;pc=t;goto out;}
L45593a:steps+=2;
{u32 x=LD(u32,4,(4u+r7),4544826u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4559db;
L455943:steps+=3;
r0=LD(u32,4,(148u+r4),4544835u);
r6=(200u+r4);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4544854u,4544849u);r4=p;pc=t;goto out;}
L455956:steps+=11;
r2=LD(u32,4,(192u+r4),4544854u);
r1=LD(u32,4,(180u+r4),4544861u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4544868u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4544869u);r4=p;}
r2=(280u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4544877u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4544878u);r4=p;}
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4544883u);r4=p;}
ST(u8,1,(8540u+r4),40u,4544884u);
{u32 t=4525744u,p=r4-4;ST(u32,4,p,4544897u,4544892u);r4=p;pc=t;goto out;}
L455981:steps+=4;
r3=r0;
r6=(48u+r4);
ST(u8,1,(8520u+r4),41u,4544903u);
{u32 t=4563696u,p=r4-4;ST(u32,4,p,4544916u,4544911u);r4=p;pc=t;goto out;}
L455994:steps+=2;
r6=(68u+r4);
{u32 t=4512944u,p=r4-4;ST(u32,4,p,4544925u,4544920u);r4=p;pc=t;goto out;}
L45599d:steps+=3;
ST(u8,1,(8520u+r4),37u,4544925u);
{u32 x=LD(u32,4,(224u+r4),4544933u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4559bf;
L4559af:steps+=3;
r1=LD(u32,4,(204u+r4),4544943u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4544950u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4544956u,4544951u);r4=p;pc=t;goto out;}
L4559bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4559bf:steps+=6;
r2=(272u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4544966u);r4=p;}
r0=(136u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4544974u);r4=p;}
r3=(268u+r4);
{u32 t=4563152u,p=r4-4;ST(u32,4,p,4544987u,4544982u);r4=p;pc=t;goto out;}
L4559db:steps+=3;
ST(u8,1,(8520u+r4),36u,4544987u);
{u32 x=LD(u32,4,(296u+r4),4544995u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4559fd;
L4559ed:steps+=3;
r1=LD(u32,4,(276u+r4),4545005u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4545012u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4545018u,4545013u);r4=p;pc=t;goto out;}
L4559fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4559fd:steps+=5;
r2=LD(u32,4,(16u+r4),4545021u);
r0=LD(u32,4,(9224u+r2),4545025u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4545033u);
if(!zf){if(steps>=X->end){pc=4544188u;goto out_flags;}goto L4556bc;}
L455a13:steps+=5;
r0=LD(u32,4,(64u+r4),4545043u);
r1=LD(u32,4,(144u+r0),4545047u);
r0=LD(u32,4,(2444u+r1),4545053u);
r6=(200u+r4);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4545071u,4545066u);r4=p;pc=t;goto out;}
L455a2f:steps+=5;
r7=r0;
r0=LD(u32,4,(148u+r4),4545073u);
r6=(152u+r4);
ST(u8,1,(8520u+r4),42u,4545087u);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4545100u,4545095u);r4=p;pc=t;goto out;}
L455a43:steps+=3;
{u32 x=LD(u32,4,(0u+r0),4545091u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4545091u);}
{u32 x=LD(u8,1,(0u+r2),4545093u),y=(((r1>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r2),z,4545093u);}
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4545100u,4545095u);r4=p;pc=t;goto out;}
L455a4c:steps+=4;
ST(u8,1,(8520u+r4),43u,4545100u);
{u32 x=LD(u32,4,(24u+r7),4545108u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),4545112u);
if(cf)goto L455a62;
L455a5d:steps+=2;
r7=LD(u32,4,(4u+r7),4545117u);
goto L455a65;
L455a62:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L455a65:steps+=8;
r2=LD(u32,4,(20u+r0),4545125u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4545128u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4545129u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4545130u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4545133u);r4=p;}
r1=r0;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4545141u,4545136u);r4=p;pc=t;goto out;}
L455a75:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=16u;
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,(176u+r4),4545151u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L455a98;
L455a88:steps+=3;
r0=LD(u32,4,(156u+r4),4545160u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4545167u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4545173u,4545168u);r4=p;pc=t;goto out;}
L455a95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L455a98:steps+=6;
ST(u8,1,(8520u+r4),36u,4545176u);
{u32 x=LD(u32,4,(224u+r4),4545184u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),15u,4545191u);
ST(u32,4,(172u+r4),r6,4545202u);
ST(u8,1,(156u+r4),0u,4545209u);
if(cf)goto L455ad3;
L455ac3:steps+=3;
r1=LD(u32,4,(204u+r4),4545219u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4545226u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4545232u,4545227u);r4=p;pc=t;goto out;}
L455ad0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L455ad3:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L455b1a;
L455ad7:steps+=5;
r1=LD(u32,4,(28u+r4),4545239u);
r0=LD(u32,4,(24u+r4),4545243u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
if((cf|zf))goto L455af2;
L455ae5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4545258u,4545253u);r4=p;pc=t;goto out;}
L455aea:steps+=2;
r1=LD(u32,4,(28u+r4),4545258u);
r0=LD(u32,4,(24u+r4),4545262u);
L455af2:steps+=4;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(20u+r4);
r7=r0;
if((cf|zf))goto L455b01;
L455afc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4545281u,4545276u);r4=p;pc=t;goto out;}
L455b01:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4545281u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4545282u);r4=p;}
r0=(28u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4545287u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4545288u);r4=p;}
r2=(244u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4545296u);r4=p;}
r3=r0;
{u32 t=4213840u,p=r4-4;ST(u32,4,p,4545304u,4545299u);r4=p;pc=t;goto out;}
L455b18:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L455b1a:steps+=12;
ST(u8,1,(8520u+r4),31u,4545306u);
r0=LD(u32,4,(136u+r4),4545314u);
r2=LD(u32,4,(0u+r0),4545321u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4545323u);r4=p;}
r1=(136u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4545331u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4545332u);r4=p;}
r7=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4545335u);r4=p;}
r0=(268u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4545343u);r4=p;}
{u32 t=4576736u,p=r4-4;ST(u32,4,p,4545349u,4545344u);r4=p;pc=t;goto out;}
L455b45:steps+=3;
r1=LD(u32,4,(136u+r4),4545349u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4545356u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4545362u,4545357u);r4=p;pc=t;goto out;}
L455b52:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(20u+r4);
ST(u32,4,(136u+r4),r6,4545369u);
ST(u32,4,(140u+r4),r6,4545376u);
ST(u8,1,(8520u+r4),0u,4545383u);
{u32 t=4212224u,p=r4-4;ST(u32,4,p,4545396u,4545391u);r4=p;pc=t;goto out;}
L455b74:steps+=2;
r6=LD(u32,4,(144u+r4),4545396u);
r7=LD(u32,4,(196u+r4),4545403u);
L455b82:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r7;
ST(u32,4,(144u+r4),r6,4545415u);
{u32 t=4303968u,p=r4-4;ST(u32,4,p,4545427u,4545422u);r4=p;pc=t;goto out;}
L455b93:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4543217u;goto out_flags;}goto L4552f1;}
L455b9b:steps+=5;
r0=LD(u32,4,(56u+r4),4545435u);
r6=LD(u32,4,(52u+r4),4545439u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if((cf|zf))goto L455bbf;
L455ba9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4545454u,4545449u);r4=p;pc=t;goto out;}
L455bae:steps+=4;
r0=LD(u32,4,(56u+r4),4545454u);
r6=LD(u32,4,(52u+r4),4545458u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L455bbf;
L455bba:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4545471u,4545466u);r4=p;pc=t;goto out;}
L455bbf:steps+=8;
r2=r3;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=4525888u,p=r4-4;ST(u32,4,p,x,4545475u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4545483u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4545484u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4545485u);r4=p;}
{u32 t=4586784u,p=r4-4;ST(u32,4,p,4545491u,4545486u);r4=p;pc=t;goto out;}
L455bd3:steps+=5;
r0=LD(u32,4,(80u+r4),4545491u);
{u32 x=r0,y=(176u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(144u+r4),r0,4545503u);
{u32 t=4561744u,p=r4-4;ST(u32,4,p,4545515u,4545510u);r4=p;pc=t;goto out;}
L455beb:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L455bef:steps+=3;
r0=LD(u32,4,(52u+r4),4545519u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L455c06;
L455bf7:steps+=6;
r1=LD(u32,4,(56u+r4),4545527u);
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L455c13;
L455c06:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4545547u,4545542u);r4=p;pc=t;goto out;}
L455c0b:steps+=2;
r1=LD(u32,4,(56u+r4),4545547u);
r0=LD(u32,4,(52u+r4),4545551u);
L455c13:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r0+(r7<<0));
ST(u32,4,(180u+r4),r2,4545560u);
if(zf)goto L455c2c;
L455c21:steps+=5;
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L455c39;
L455c2c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4545585u,4545580u);r4=p;pc=t;goto out;}
L455c31:steps+=2;
r1=LD(u32,4,(56u+r4),4545585u);
r0=LD(u32,4,(52u+r4),4545589u);
L455c39:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(0u+r0+(r7<<0));
if(zf)goto L455c49;
L455c40:steps+=4;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L455c52;
L455c49:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4545614u,4545609u);r4=p;pc=t;goto out;}
L455c4e:steps+=1;
r0=LD(u32,4,(52u+r4),4545614u);
L455c52:steps+=10;
r1=LD(u32,4,(180u+r4),4545618u);
r2=LD(u8,1,(60u+r1),4545625u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4545629u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4545635u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4545636u);r4=p;}
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4545641u);r4=p;}
{u32 t=4524400u,p=r4-4;ST(u32,4,p,4545647u,4545642u);r4=p;pc=t;goto out;}
L455c6f:steps+=4;
r6=LD(u32,4,(144u+r4),4545647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4545654u);r4=p;}
ST(u8,1,(8524u+r4),44u,4545655u);
{u32 t=4561568u,p=r4-4;ST(u32,4,p,4545668u,4545663u);r4=p;pc=t;goto out;}
L455c84:steps+=3;
r6=(68u+r4);
ST(u8,1,(8520u+r4),0u,4545672u);
{u32 t=4512944u,p=r4-4;ST(u32,4,p,4545685u,4545680u);r4=p;pc=t;goto out;}
L455c95:steps+=4;
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4545519u;goto out_flags;}goto L455bef;}
L455ca7:steps+=3;
r0=LD(u32,4,(52u+r4),4545703u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L455cce;
L455caf:steps+=5;
r1=LD(u32,4,(184u+r4),4545711u);
r2=LD(u32,4,(56u+r4),4545718u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4545722u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4545723u);r4=p;}
{u32 t=4512688u,p=r4-4;ST(u32,4,p,4545729u,4545724u);r4=p;pc=t;goto out;}
L455cc1:steps+=3;
r0=LD(u32,4,(60u+r4),4545729u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4545733u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4545739u,4545734u);r4=p;pc=t;goto out;}
L455ccb:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L455cce:steps+=9;
r1=LD(u32,4,(8512u+r4),4545742u);
ST(u32,4,(0u+X->fs),r1,4545749u);
{u32 x=LD(u32,4,r4,4545756u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4545757u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4545758u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4545759u);r4+=4;r3=x;}
r1=LD(u32,4,(8488u+r4),4545760u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4545774u,4545769u);r4=p;pc=t;goto out;}
L455cee:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4545776u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4545777u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f455d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4545792u:goto L455d00;
case 4545816u:goto L455d18;
case 4545939u:goto L455d93;
case 4545976u:goto L455db8;
case 4546013u:goto L455ddd;
case 4546024u:goto L455de8;
case 4546034u:goto L455df2;
case 4546037u:goto L455df5;
case 4546062u:goto L455e0e;
case 4546072u:goto L455e18;
case 4546075u:goto L455e1b;
case 4546103u:goto L455e37;
case 4546140u:goto L455e5c;
case 4546177u:goto L455e81;
case 4546183u:goto L455e87;
case 4546193u:goto L455e91;
case 4546196u:goto L455e94;
case 4546221u:goto L455ead;
case 4546231u:goto L455eb7;
case 4546234u:goto L455eba;
case 4546262u:goto L455ed6;
case 4546299u:goto L455efb;
case 4546336u:goto L455f20;
case 4546342u:goto L455f26;
case 4546352u:goto L455f30;
case 4546355u:goto L455f33;
case 4546380u:goto L455f4c;
case 4546390u:goto L455f56;
case 4546393u:goto L455f59;
case 4546421u:goto L455f75;
case 4546458u:goto L455f9a;
case 4546495u:goto L455fbf;
case 4546501u:goto L455fc5;
case 4546511u:goto L455fcf;
case 4546514u:goto L455fd2;
case 4546539u:goto L455feb;
case 4546549u:goto L455ff5;
case 4546552u:goto L455ff8;
case 4546580u:goto L456014;
case 4546617u:goto L456039;
case 4546654u:goto L45605e;
case 4546660u:goto L456064;
case 4546670u:goto L45606e;
case 4546673u:goto L456071;
case 4546698u:goto L45608a;
case 4546708u:goto L456094;
case 4546711u:goto L456097;
case 4546739u:goto L4560b3;
case 4546776u:goto L4560d8;
case 4546813u:goto L4560fd;
case 4546819u:goto L456103;
case 4546829u:goto L45610d;
case 4546832u:goto L456110;
case 4546857u:goto L456129;
case 4546867u:goto L456133;
case 4546870u:goto L456136;
case 4546898u:goto L456152;
case 4546935u:goto L456177;
case 4546972u:goto L45619c;
case 4546978u:goto L4561a2;
case 4546988u:goto L4561ac;
case 4546991u:goto L4561af;
case 4547016u:goto L4561c8;
case 4547026u:goto L4561d2;
case 4547029u:goto L4561d5;
case 4547057u:goto L4561f1;
case 4547094u:goto L456216;
case 4547131u:goto L45623b;
case 4547137u:goto L456241;
case 4547147u:goto L45624b;
case 4547150u:goto L45624e;
case 4547175u:goto L456267;
case 4547185u:goto L456271;
case 4547188u:goto L456274;
case 4547216u:goto L456290;
case 4547253u:goto L4562b5;
case 4547290u:goto L4562da;
case 4547296u:goto L4562e0;
case 4547306u:goto L4562ea;
case 4547309u:goto L4562ed;
case 4547334u:goto L456306;
case 4547344u:goto L456310;
case 4547347u:goto L456313;
case 4547375u:goto L45632f;
case 4547412u:goto L456354;
case 4547445u:goto L456375;
case 4547451u:goto L45637b;
case 4547461u:goto L456385;
case 4547464u:goto L456388;
case 4547489u:goto L4563a1;
case 4547499u:goto L4563ab;
case 4547502u:goto L4563ae;
case 4547518u:goto L4563be;
case 4547526u:goto L4563c6;
case 4547536u:goto L4563d0;
case 4547550u:goto L4563de;
case 4547564u:goto L4563ec;
case 4547569u:goto L4563f1;
case 4547621u:goto L456425;
case 4547636u:goto L456434;
case 4547653u:goto L456445;
case 4547681u:goto L456461;
case 4547694u:goto L45646e;
case 4547704u:goto L456478;
case 4547708u:goto L45647c;
case 4547729u:goto L456491;
case 4547744u:goto L4564a0;
case 4547762u:goto L4564b2;
case 4547775u:goto L4564bf;
case 4547785u:goto L4564c9;
case 4547801u:goto L4564d9;
case 4547827u:goto L4564f3;
case 4547845u:goto L456505;
case 4547856u:goto L456510;
case 4547873u:goto L456521;
case 4547883u:goto L45652b;
case 4547887u:goto L45652f;
case 4547895u:goto L456537;
case 4547930u:goto L45655a;
case 4547937u:goto L456561;
case 4547941u:goto L456565;
case 4547973u:goto L456585;
case 4547980u:goto L45658c;
case 4547986u:goto L456592;
case 4547994u:goto L45659a;
case 4548028u:goto L4565bc;
case 4548035u:goto L4565c3;
case 4548039u:goto L4565c7;
case 4548074u:goto L4565ea;
case 4548081u:goto L4565f1;
case 4548083u:goto L4565f3;
case 4548085u:goto L4565f5;
case 4548117u:goto L456615;
case 4548151u:goto L456637;
case 4548177u:goto L456651;
case 4548194u:goto L456662;
case 4548199u:goto L456667;
case 4548202u:goto L45666a;
case 4548216u:goto L456678;
case 4548234u:goto L45668a;
case 4548244u:goto L456694;
case 4548247u:goto L456697;
case 4548277u:goto L4566b5;
case 4548287u:goto L4566bf;
case 4548290u:goto L4566c2;
case 4548300u:goto L4566cc;
case 4548335u:goto L4566ef;
case 4548359u:goto L456707;
case 4548363u:goto L45670b;
case 4548400u:goto L456730;
case 4548417u:goto L456741;
case 4548419u:goto L456743;
case 4548422u:goto L456746;
case 4548426u:goto L45674a;
case 4548431u:goto L45674f;
case 4548465u:goto L456771;
case 4548483u:goto L456783;
case 4548501u:goto L456795;
case 4548517u:goto L4567a5;
case 4548555u:goto L4567cb;
case 4548592u:goto L4567f0;
case 4548603u:goto L4567fb;
case 4548613u:goto L456805;
case 4548616u:goto L456808;
case 4548641u:goto L456821;
case 4548651u:goto L45682b;
case 4548654u:goto L45682e;
case 4548677u:goto L456845;
case 4548685u:goto L45684d;
case 4548705u:goto L456861;
case 4548710u:goto L456866;
case 4548724u:goto L456874;
case 4548735u:goto L45687f;
case 4548740u:goto L456884;
case 4548756u:goto L456894;
case 4548790u:goto L4568b6;
case 4548795u:goto L4568bb;
case 4548803u:goto L4568c3;
case 4548808u:goto L4568c8;
case 4548826u:goto L4568da;
case 4548834u:goto L4568e2;
case 4548845u:goto L4568ed;
case 4548879u:goto L45690f;
case 4548884u:goto L456914;
case 4548898u:goto L456922;
case 4548911u:goto L45692f;
case 4548918u:goto L456936;
case 4548925u:goto L45693d;
case 4548932u:goto L456944;
case 4548939u:goto L45694b;
case 4548946u:goto L456952;
case 4548953u:goto L456959;
case 4548960u:goto L456960;
case 4548967u:goto L456967;
case 4548974u:goto L45696e;
case 4548981u:goto L456975;
case 4548988u:goto L45697c;
case 4548995u:goto L456983;
case 4549002u:goto L45698a;
case 4549009u:goto L456991;
case 4549016u:goto L456998;
case 4549023u:goto L45699f;
case 4549030u:goto L4569a6;
case 4549037u:goto L4569ad;
case 4549044u:goto L4569b4;
case 4549059u:goto L4569c3;
case 4549063u:goto L4569c7;
case 4549090u:goto L4569e2;
case 4549095u:goto L4569e7;
case 4549102u:goto L4569ee;
case 4549124u:goto L456a04;
case 4549148u:goto L456a1c;
case 4549180u:goto L456a3c;
case 4549185u:goto L456a41;
case 4549192u:goto L456a48;
case 4549234u:goto L456a72;
case 4549271u:goto L456a97;
case 4549282u:goto L456aa2;
case 4549292u:goto L456aac;
case 4549295u:goto L456aaf;
case 4549320u:goto L456ac8;
case 4549330u:goto L456ad2;
case 4549333u:goto L456ad5;
case 4549360u:goto L456af0;
case 4549371u:goto L456afb;
case 4549391u:goto L456b0f;
case 4549407u:goto L456b1f;
case 4549410u:goto L456b22;
case 4549443u:goto L456b43;
default:goto out_flags;}
L455d00:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4545792u);r4=p;}
{u32 x=7170137u,p=r4-4;ST(u32,4,p,x,4545794u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4545799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4545805u);r4=p;}
r0=8384u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,4545816u,4545811u);r4=p;pc=t;goto out;}
L455d18:steps+=28;
r0=LD(u32,4,(7721152u),4545816u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8376u+r4),r0,4545823u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4545830u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4545831u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4545832u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4545833u);r4=p;}
r0=LD(u32,4,(7721152u),4545834u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4545841u);r4=p;}
r0=(8404u+r4);
ST(u32,4,(0u+X->fs),r0,4545849u);
r0=LD(u32,4,(8420u+r4),4545855u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(172u+r4),r0,4545864u);
ST(u32,4,(176u+r4),r1,4545871u);
ST(u32,4,(156u+r4),r3,4545878u);
ST(u32,4,(160u+r4),r3,4545885u);
ST(u32,4,(164u+r4),r3,4545892u);
ST(u32,4,(8412u+r4),r3,4545899u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4545906u);r4=p;}
r7=15u;
{u32 x=7324568u,p=r4-4;ST(u32,4,p,x,4545913u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r7,4545922u);
ST(u32,4,(64u+r4),r3,4545926u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4545930u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4545939u,4545934u);r4=p;pc=t;goto out;}
L455d93:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4545939u);r4=p;}
ST(u8,1,(8416u+r4),1u,4545941u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4545949u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4545954u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),r7,4545959u);
ST(u32,4,(108u+r4),r3,4545963u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4545967u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4545976u,4545971u);r4=p;pc=t;goto out;}
L455db8:steps+=7;
ST(u32,4,(104u+r4),600u,4545976u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4545984u);
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4545992u);r4=p;}
r6=(156u+r4);
ST(u8,1,(8416u+r4),2u,4546000u);
{u32 t=4563824u,p=r4-4;ST(u32,4,p,4546013u,4546008u);r4=p;pc=t;goto out;}
L455ddd:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(100u+r4),4546018u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L455df5;
L455de8:steps+=3;
r1=LD(u32,4,(80u+r4),4546024u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4546028u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4546034u,4546029u);r4=p;pc=t;goto out;}
L455df2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L455df5:steps+=6;
ST(u8,1,(8412u+r4),((r3>>0)&255u),4546037u);
{u32 x=LD(u32,4,(60u+r4),4546044u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r7,4546048u);
ST(u32,4,(96u+r4),r3,4546052u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4546056u);
if(cf)goto L455e1b;
L455e0e:steps+=3;
r2=LD(u32,4,(40u+r4),4546062u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4546066u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4546072u,4546067u);r4=p;pc=t;goto out;}
L455e18:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L455e1b:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4546075u);r4=p;}
{u32 x=7324916u,p=r4-4;ST(u32,4,p,x,4546077u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r7,4546086u);
ST(u32,4,(64u+r4),r3,4546090u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4546094u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4546103u,4546098u);r4=p;pc=t;goto out;}
L455e37:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4546103u);r4=p;}
ST(u8,1,(8416u+r4),3u,4546105u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4546113u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4546118u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),r7,4546123u);
ST(u32,4,(108u+r4),r3,4546127u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4546131u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4546140u,4546135u);r4=p;pc=t;goto out;}
L455e5c:steps+=7;
ST(u32,4,(104u+r4),550u,4546140u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4546148u);
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4546156u);r4=p;}
r6=(156u+r4);
ST(u8,1,(8416u+r4),4u,4546164u);
{u32 t=4563824u,p=r4-4;ST(u32,4,p,4546177u,4546172u);r4=p;pc=t;goto out;}
L455e81:steps+=2;
{u32 x=LD(u32,4,(100u+r4),4546177u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L455e94;
L455e87:steps+=3;
r2=LD(u32,4,(80u+r4),4546183u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4546187u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4546193u,4546188u);r4=p;pc=t;goto out;}
L455e91:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L455e94:steps+=6;
ST(u8,1,(8412u+r4),((r3>>0)&255u),4546196u);
{u32 x=LD(u32,4,(60u+r4),4546203u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r7,4546207u);
ST(u32,4,(96u+r4),r3,4546211u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4546215u);
if(cf)goto L455eba;
L455ead:steps+=3;
r0=LD(u32,4,(40u+r4),4546221u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4546225u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4546231u,4546226u);r4=p;pc=t;goto out;}
L455eb7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L455eba:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4546234u);r4=p;}
{u32 x=7324924u,p=r4-4;ST(u32,4,p,x,4546236u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r7,4546245u);
ST(u32,4,(64u+r4),r3,4546249u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4546253u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4546262u,4546257u);r4=p;pc=t;goto out;}
L455ed6:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4546262u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4546264u);r4=p;}
r1=(44u+r4);
ST(u8,1,(8420u+r4),5u,4546269u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4546277u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),r7,4546282u);
ST(u32,4,(108u+r4),r3,4546286u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4546290u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4546299u,4546294u);r4=p;pc=t;goto out;}
L455efb:steps+=7;
ST(u32,4,(104u+r4),500u,4546299u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4546307u);
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4546315u);r4=p;}
r6=(156u+r4);
ST(u8,1,(8416u+r4),6u,4546323u);
{u32 t=4563824u,p=r4-4;ST(u32,4,p,4546336u,4546331u);r4=p;pc=t;goto out;}
L455f20:steps+=2;
{u32 x=LD(u32,4,(100u+r4),4546336u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L455f33;
L455f26:steps+=3;
r0=LD(u32,4,(80u+r4),4546342u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4546346u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4546352u,4546347u);r4=p;pc=t;goto out;}
L455f30:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L455f33:steps+=6;
ST(u8,1,(8412u+r4),((r3>>0)&255u),4546355u);
{u32 x=LD(u32,4,(60u+r4),4546362u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r7,4546366u);
ST(u32,4,(96u+r4),r3,4546370u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4546374u);
if(cf)goto L455f59;
L455f4c:steps+=3;
r1=LD(u32,4,(40u+r4),4546380u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4546384u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4546390u,4546385u);r4=p;pc=t;goto out;}
L455f56:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L455f59:steps+=7;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4546393u);r4=p;}
{u32 x=7324932u,p=r4-4;ST(u32,4,p,x,4546395u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r7,4546404u);
ST(u32,4,(64u+r4),r3,4546408u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4546412u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4546421u,4546416u);r4=p;pc=t;goto out;}
L455f75:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4546421u);r4=p;}
ST(u8,1,(8416u+r4),7u,4546423u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4546431u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4546436u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),r7,4546441u);
ST(u32,4,(108u+r4),r3,4546445u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4546449u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4546458u,4546453u);r4=p;pc=t;goto out;}
L455f9a:steps+=7;
ST(u32,4,(104u+r4),450u,4546458u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4546466u);
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4546474u);r4=p;}
r6=(156u+r4);
ST(u8,1,(8416u+r4),8u,4546482u);
{u32 t=4563824u,p=r4-4;ST(u32,4,p,4546495u,4546490u);r4=p;pc=t;goto out;}
L455fbf:steps+=2;
{u32 x=LD(u32,4,(100u+r4),4546495u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L455fd2;
L455fc5:steps+=3;
r1=LD(u32,4,(80u+r4),4546501u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4546505u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4546511u,4546506u);r4=p;pc=t;goto out;}
L455fcf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L455fd2:steps+=6;
ST(u8,1,(8412u+r4),((r3>>0)&255u),4546514u);
{u32 x=LD(u32,4,(60u+r4),4546521u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r7,4546525u);
ST(u32,4,(96u+r4),r3,4546529u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4546533u);
if(cf)goto L455ff8;
L455feb:steps+=3;
r2=LD(u32,4,(40u+r4),4546539u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4546543u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4546549u,4546544u);r4=p;pc=t;goto out;}
L455ff5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L455ff8:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4546552u);r4=p;}
{u32 x=7324936u,p=r4-4;ST(u32,4,p,x,4546554u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r7,4546563u);
ST(u32,4,(64u+r4),r3,4546567u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4546571u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4546580u,4546575u);r4=p;pc=t;goto out;}
L456014:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4546580u);r4=p;}
ST(u8,1,(8416u+r4),9u,4546582u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4546590u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4546595u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),r7,4546600u);
ST(u32,4,(108u+r4),r3,4546604u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4546608u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4546617u,4546612u);r4=p;pc=t;goto out;}
L456039:steps+=7;
ST(u32,4,(104u+r4),400u,4546617u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4546625u);
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4546633u);r4=p;}
r6=(156u+r4);
ST(u8,1,(8416u+r4),10u,4546641u);
{u32 t=4563824u,p=r4-4;ST(u32,4,p,4546654u,4546649u);r4=p;pc=t;goto out;}
L45605e:steps+=2;
{u32 x=LD(u32,4,(100u+r4),4546654u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L456071;
L456064:steps+=3;
r2=LD(u32,4,(80u+r4),4546660u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4546664u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4546670u,4546665u);r4=p;pc=t;goto out;}
L45606e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456071:steps+=6;
ST(u8,1,(8412u+r4),((r3>>0)&255u),4546673u);
{u32 x=LD(u32,4,(60u+r4),4546680u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r7,4546684u);
ST(u32,4,(96u+r4),r3,4546688u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4546692u);
if(cf)goto L456097;
L45608a:steps+=3;
r0=LD(u32,4,(40u+r4),4546698u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4546702u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4546708u,4546703u);r4=p;pc=t;goto out;}
L456094:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456097:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4546711u);r4=p;}
{u32 x=7324944u,p=r4-4;ST(u32,4,p,x,4546713u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r7,4546722u);
ST(u32,4,(64u+r4),r3,4546726u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4546730u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4546739u,4546734u);r4=p;pc=t;goto out;}
L4560b3:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4546739u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4546741u);r4=p;}
r1=(44u+r4);
ST(u8,1,(8420u+r4),11u,4546746u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4546754u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),r7,4546759u);
ST(u32,4,(108u+r4),r3,4546763u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4546767u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4546776u,4546771u);r4=p;pc=t;goto out;}
L4560d8:steps+=7;
ST(u32,4,(104u+r4),350u,4546776u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4546784u);
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4546792u);r4=p;}
r6=(156u+r4);
ST(u8,1,(8416u+r4),12u,4546800u);
{u32 t=4563824u,p=r4-4;ST(u32,4,p,4546813u,4546808u);r4=p;pc=t;goto out;}
L4560fd:steps+=2;
{u32 x=LD(u32,4,(100u+r4),4546813u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L456110;
L456103:steps+=3;
r0=LD(u32,4,(80u+r4),4546819u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4546823u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4546829u,4546824u);r4=p;pc=t;goto out;}
L45610d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456110:steps+=6;
ST(u8,1,(8412u+r4),((r3>>0)&255u),4546832u);
{u32 x=LD(u32,4,(60u+r4),4546839u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r7,4546843u);
ST(u32,4,(96u+r4),r3,4546847u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4546851u);
if(cf)goto L456136;
L456129:steps+=3;
r1=LD(u32,4,(40u+r4),4546857u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4546861u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4546867u,4546862u);r4=p;pc=t;goto out;}
L456133:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456136:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4546870u);r4=p;}
{u32 x=7324952u,p=r4-4;ST(u32,4,p,x,4546872u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r7,4546881u);
ST(u32,4,(64u+r4),r3,4546885u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4546889u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4546898u,4546893u);r4=p;pc=t;goto out;}
L456152:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4546898u);r4=p;}
ST(u8,1,(8416u+r4),13u,4546900u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4546908u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4546913u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),r7,4546918u);
ST(u32,4,(108u+r4),r3,4546922u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4546926u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4546935u,4546930u);r4=p;pc=t;goto out;}
L456177:steps+=7;
ST(u32,4,(104u+r4),300u,4546935u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4546943u);
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4546951u);r4=p;}
r6=(156u+r4);
ST(u8,1,(8416u+r4),14u,4546959u);
{u32 t=4563824u,p=r4-4;ST(u32,4,p,4546972u,4546967u);r4=p;pc=t;goto out;}
L45619c:steps+=2;
{u32 x=LD(u32,4,(100u+r4),4546972u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4561af;
L4561a2:steps+=3;
r1=LD(u32,4,(80u+r4),4546978u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4546982u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4546988u,4546983u);r4=p;pc=t;goto out;}
L4561ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4561af:steps+=6;
ST(u8,1,(8412u+r4),((r3>>0)&255u),4546991u);
{u32 x=LD(u32,4,(60u+r4),4546998u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r7,4547002u);
ST(u32,4,(96u+r4),r3,4547006u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4547010u);
if(cf)goto L4561d5;
L4561c8:steps+=3;
r2=LD(u32,4,(40u+r4),4547016u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4547020u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4547026u,4547021u);r4=p;pc=t;goto out;}
L4561d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4561d5:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4547029u);r4=p;}
{u32 x=7324960u,p=r4-4;ST(u32,4,p,x,4547031u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r7,4547040u);
ST(u32,4,(64u+r4),r3,4547044u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4547048u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4547057u,4547052u);r4=p;pc=t;goto out;}
L4561f1:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4547057u);r4=p;}
ST(u8,1,(8416u+r4),15u,4547059u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4547067u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4547072u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),r7,4547077u);
ST(u32,4,(108u+r4),r3,4547081u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4547085u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4547094u,4547089u);r4=p;pc=t;goto out;}
L456216:steps+=7;
ST(u32,4,(104u+r4),200u,4547094u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4547102u);
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4547110u);r4=p;}
r6=(156u+r4);
ST(u8,1,(8416u+r4),16u,4547118u);
{u32 t=4563824u,p=r4-4;ST(u32,4,p,4547131u,4547126u);r4=p;pc=t;goto out;}
L45623b:steps+=2;
{u32 x=LD(u32,4,(100u+r4),4547131u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45624e;
L456241:steps+=3;
r2=LD(u32,4,(80u+r4),4547137u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4547141u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4547147u,4547142u);r4=p;pc=t;goto out;}
L45624b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45624e:steps+=6;
ST(u8,1,(8412u+r4),((r3>>0)&255u),4547150u);
{u32 x=LD(u32,4,(60u+r4),4547157u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r7,4547161u);
ST(u32,4,(96u+r4),r3,4547165u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4547169u);
if(cf)goto L456274;
L456267:steps+=3;
r0=LD(u32,4,(40u+r4),4547175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4547179u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4547185u,4547180u);r4=p;pc=t;goto out;}
L456271:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456274:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4547188u);r4=p;}
{u32 x=7324968u,p=r4-4;ST(u32,4,p,x,4547190u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r7,4547199u);
ST(u32,4,(64u+r4),r3,4547203u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4547207u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4547216u,4547211u);r4=p;pc=t;goto out;}
L456290:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4547216u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4547218u);r4=p;}
r1=(44u+r4);
ST(u8,1,(8420u+r4),17u,4547223u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4547231u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),r7,4547236u);
ST(u32,4,(108u+r4),r3,4547240u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4547244u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4547253u,4547248u);r4=p;pc=t;goto out;}
L4562b5:steps+=7;
ST(u32,4,(104u+r4),100u,4547253u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4547261u);
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4547269u);r4=p;}
r6=(156u+r4);
ST(u8,1,(8416u+r4),18u,4547277u);
{u32 t=4563824u,p=r4-4;ST(u32,4,p,4547290u,4547285u);r4=p;pc=t;goto out;}
L4562da:steps+=2;
{u32 x=LD(u32,4,(100u+r4),4547290u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4562ed;
L4562e0:steps+=3;
r0=LD(u32,4,(80u+r4),4547296u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4547300u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4547306u,4547301u);r4=p;pc=t;goto out;}
L4562ea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4562ed:steps+=6;
ST(u8,1,(8412u+r4),((r3>>0)&255u),4547309u);
{u32 x=LD(u32,4,(60u+r4),4547316u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r7,4547320u);
ST(u32,4,(96u+r4),r3,4547324u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4547328u);
if(cf)goto L456313;
L456306:steps+=3;
r1=LD(u32,4,(40u+r4),4547334u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4547338u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4547344u,4547339u);r4=p;pc=t;goto out;}
L456310:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456313:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4547347u);r4=p;}
{u32 x=7324976u,p=r4-4;ST(u32,4,p,x,4547349u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r7,4547358u);
ST(u32,4,(64u+r4),r3,4547362u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4547366u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4547375u,4547370u);r4=p;pc=t;goto out;}
L45632f:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4547375u);r4=p;}
ST(u8,1,(8416u+r4),19u,4547377u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4547385u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4547390u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),r7,4547395u);
ST(u32,4,(108u+r4),r3,4547399u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4547403u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4547412u,4547407u);r4=p;pc=t;goto out;}
L456354:steps+=7;
ST(u32,4,(104u+r4),r3,4547412u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4547416u);
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4547424u);r4=p;}
r6=(156u+r4);
ST(u8,1,(8416u+r4),20u,4547432u);
{u32 t=4563824u,p=r4-4;ST(u32,4,p,4547445u,4547440u);r4=p;pc=t;goto out;}
L456375:steps+=2;
{u32 x=LD(u32,4,(100u+r4),4547445u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L456388;
L45637b:steps+=3;
r1=LD(u32,4,(80u+r4),4547451u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4547455u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4547461u,4547456u);r4=p;pc=t;goto out;}
L456385:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456388:steps+=6;
ST(u8,1,(8412u+r4),((r3>>0)&255u),4547464u);
{u32 x=LD(u32,4,(60u+r4),4547471u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r7,4547475u);
ST(u32,4,(96u+r4),r3,4547479u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4547483u);
if(cf)goto L4563ae;
L4563a1:steps+=3;
r2=LD(u32,4,(40u+r4),4547489u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4547493u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4547499u,4547494u);r4=p;pc=t;goto out;}
L4563ab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4563ae:steps+=3;
r0=LD(u32,4,(176u+r4),4547502u);
ST(u32,4,(72u+r4),r3,4547509u);
{u32 t=4303968u,p=r4-4;ST(u32,4,p,4547518u,4547513u);r4=p;pc=t;goto out;}
L4563be:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45684d;
L4563c6:steps+=1;
goto L4563d0;
L4563d0:steps+=4;
r6=LD(u32,4,(176u+r4),4547536u);
r1=LD(u32,4,(4u+r6),4547543u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4563ec;
L4563de:steps+=5;
r0=LD(u32,4,(8u+r6),4547550u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(72u+r4),4547558u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4563f1;
L4563ec:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4547569u,4547564u);r4=p;pc=t;goto out;}
L4563f1:steps+=14;
r0=LD(u32,4,(4u+r6),4547569u);
r1=LD(u32,4,(72u+r4),4547572u);
r7=LD(u32,4,(0u+r0+(r1<<2)),4547576u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4547584u);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4547588u);r4=p;}
r5=15u;
ST(u32,4,(24u+r1),r5,4547595u);
ST(u32,4,(20u+r1),r3,4547598u);
{u32 x=7324984u,p=r4-4;ST(u32,4,p,x,4547601u);r4=p;}
ST(u32,4,(216u+r4),r7,4547606u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4547613u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4547621u,4547616u);r4=p;pc=t;goto out;}
L456425:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4547621u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r6=(228u+r4);
{u32 t=4699552u,p=r4-4;ST(u32,4,p,4547636u,4547631u);r4=p;pc=t;goto out;}
L456434:steps+=6;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,4547636u);r4=p;}
r2=(84u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4547642u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4547643u);r4=p;}
ST(u32,4,(88u+r4),r3,4547644u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4547653u,4547648u);r4=p;pc=t;goto out;}
L456445:steps+=7;
r0=LD(u32,4,(212u+r4),4547653u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,4547665u);
r1=r0;
ST(u32,4,(24u+r4),r0,4547671u);
if(zf)goto L456505;
L456461:steps+=2;
{u32 x=LD(u32,4,(1028u+r1),4547681u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4564f3;
L45646e:steps+=3;
r0=LD(u32,4,(1032u+r1),4547694u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4564d9;
L456478:steps+=2;
{u32 x=LD(u8,1,(0u+r0),4547704u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4564bf;
L45647c:steps+=7;
r2=(4u+r0);
r7=7325008u;
r6=r2;
r1=6u;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4547725u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 4547725u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4564a0;
L456491:steps+=3;
r1=LD(u32,4,(1032u+r0),4547729u);
ST(u32,4,(168u+r4),r1,4547735u);
goto L4564bf;
L4564a0:steps+=6;
r6=r2;
r7=7325016u;
r1=8u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4547758u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 4547758u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4564bf;
L4564b2:steps+=2;
r1=LD(u32,4,(1032u+r0),4547762u);
ST(u32,4,(192u+r4),r1,4547768u);
L4564bf:steps+=3;
r0=LD(u32,4,(9224u+r0),4547775u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4547704u;goto out_flags;}goto L456478;}
L4564c9:steps+=3;
r1=LD(u32,4,(24u+r4),4547785u);
r7=LD(u32,4,(180u+r4),4547789u);
r5=15u;
L4564d9:steps+=5;
r2=LD(u32,4,(192u+r4),4547801u);
r0=LD(u32,4,(168u+r4),4547808u);
{u32 x=LD(u32,4,(76u+r4+(r2<<2)),4547815u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4+(r2<<2)),z,4547815u);}
{u32 x=LD(u32,4,(28u+r4),4547819u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4547819u);}
r2=(76u+r4+(r2<<2));
L4564f3:steps+=4;
r1=LD(u32,4,(9224u+r1),4547827u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,4547835u);
if(!zf){if(steps>=X->end){pc=4547681u;goto out_flags;}goto L456461;}
L456505:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=(0u+r4);
L456510:steps+=6;
r2=LD(u32,4,(76u+r4+(r0<<2)),4547856u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(17u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4547856u;goto out_flags;}goto L456510;}
L456521:steps+=3;
{u32 x=LD(u32,4,(28u+r4),4547873u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,4547877u);
if(!zf)goto L45652f;
L45652b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4547883u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4547883u;}LOAD_REGS;LOAD_FLAGS;
goto L456537;
L45652f:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4547887u;if(X->exec(X->cpu,7,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4547887u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4547891u;if(X->exec(X->cpu,26,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4547891u;}LOAD_REGS;LOAD_FLAGS;
L456537:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4547895u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4547896u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4547896u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4547905u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4547909u);r4=p;}
ST(u32,4,(24u+r1),r5,4547911u);
ST(u32,4,(20u+r1),r3,4547914u);
{u32 x=7325024u,p=r4-4;ST(u32,4,p,x,4547917u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4547922u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4547930u,4547925u);r4=p;pc=t;goto out;}
L45655a:steps+=2;
r1=r7;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4547937u,4547932u);r4=p;pc=t;goto out;}
L456561:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L456592;
L456565:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4547941u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4547942u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4547948u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4547952u);r4=p;}
ST(u32,4,(24u+r1),r5,4547954u);
ST(u32,4,(20u+r1),r3,4547957u);
{u32 x=7325024u,p=r4-4;ST(u32,4,p,x,4547960u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4547965u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4547973u,4547968u);r4=p;pc=t;goto out;}
L456585:steps+=2;
r1=r7;
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4547980u,4547975u);r4=p;pc=t;goto out;}
L45658c:steps+=2;
ST(u32,4,(24u+r4),r0,4547980u);
goto L45659a;
L456592:steps+=1;
ST(u32,4,(24u+r4),1u,4547986u);
L45659a:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4547994u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(216u+r4),r4,4548000u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4548007u);r4=p;}
ST(u32,4,(24u+r1),r5,4548009u);
ST(u32,4,(20u+r1),r3,4548012u);
{u32 x=7325032u,p=r4-4;ST(u32,4,p,x,4548015u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4548020u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4548028u,4548023u);r4=p;pc=t;goto out;}
L4565bc:steps+=2;
r1=r7;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4548035u,4548030u);r4=p;pc=t;goto out;}
L4565c3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4565f3;
L4565c7:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4548039u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4548040u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(220u+r4),r4,4548046u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4548053u);r4=p;}
ST(u32,4,(24u+r1),r5,4548055u);
ST(u32,4,(20u+r1),r3,4548058u);
{u32 x=7325032u,p=r4-4;ST(u32,4,p,x,4548061u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4548066u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4548074u,4548069u);r4=p;pc=t;goto out;}
L4565ea:steps+=2;
r1=r7;
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4548081u,4548076u);r4=p;pc=t;goto out;}
L4565f1:steps+=1;
goto L4565f5;
L4565f3:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4565f5:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=4548085u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4548085u;}LOAD_REGS;LOAD_FLAGS;
r0=(0u+r0+(r0<<2));
SAVE_REGS;SAVE_FLAGS;*X->eip=4548092u;if(X->exec(X->cpu,17,70239902587632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4548092u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4548100u;if(X->exec(X->cpu,36,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4548100u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,4548104u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4548108u;if(X->exec(X->cpu,37,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4548108u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4548117u,4548112u);r4=p;pc=t;goto out;}
L456615:steps+=7;
r1=LD(u32,4,(172u+r4),4548117u);
r2=LD(u32,4,(144u+r1),4548124u);
r5=r0;
r0=LD(u32,4,(2444u+r2),4548132u);
r6=(76u+r4);
ST(u8,1,(35u+r4),((r3>>0)&255u),4548142u);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4548151u,4548146u);r4=p;pc=t;goto out;}
L456637:steps+=5;
r7=r0;
r0=LD(u32,4,(180u+r4),4548153u);
r6=(36u+r4);
ST(u8,1,(8412u+r4),21u,4548164u);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4548177u,4548172u);r4=p;pc=t;goto out;}
L456651:steps+=4;
ST(u8,1,(8412u+r4),22u,4548177u);
{u32 x=LD(u32,4,(24u+r7),4548185u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),4548189u);
if(cf)goto L456667;
L456662:steps+=2;
r7=LD(u32,4,(4u+r7),4548194u);
goto L45666a;
L456667:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L45666a:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4548202u);r4=p;}
r1=LD(u32,4,(20u+r0),4548203u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4548206u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4548207u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4548208u);r4=p;}
r1=r0;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4548216u,4548211u);r4=p;pc=t;goto out;}
L456678:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=16u;
ST(u8,1,(20u+r4),zf,4548223u);
{u32 x=LD(u32,4,(60u+r4),4548228u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L456697;
L45668a:steps+=3;
r2=LD(u32,4,(40u+r4),4548234u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4548238u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4548244u,4548239u);r4=p;pc=t;goto out;}
L456694:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456697:steps+=7;
r7=15u;
ST(u8,1,(8412u+r4),((r3>>0)&255u),4548252u);
{u32 x=LD(u32,4,(100u+r4),4548259u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r7,4548263u);
ST(u32,4,(56u+r4),r3,4548267u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4548271u);
if(cf)goto L4566c2;
L4566b5:steps+=3;
r0=LD(u32,4,(80u+r4),4548277u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4548281u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4548287u,4548282u);r4=p;pc=t;goto out;}
L4566bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4566c2:steps+=2;
{u32 x=LD(u8,1,(20u+r4),4548290u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L456795;
L4566cc:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4548300u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(216u+r4),r4,4548307u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4548314u);r4=p;}
ST(u32,4,(24u+r1),r7,4548316u);
ST(u32,4,(20u+r1),r3,4548319u);
{u32 x=7325044u,p=r4-4;ST(u32,4,p,x,4548322u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4548327u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4548335u,4548330u);r4=p;pc=t;goto out;}
L4566ef:steps+=4;
r6=LD(u32,4,(204u+r4),4548335u);
r1=LD(u32,4,(144u+r6),4548342u);
r1=LD(u32,4,(2444u+r1),4548348u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4548359u,4548354u);r4=p;pc=t;goto out;}
L456707:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L456743;
L45670b:steps+=11;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4548363u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4548365u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(220u+r4),r4,4548372u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4548379u);r4=p;}
ST(u32,4,(24u+r1),r7,4548381u);
ST(u32,4,(20u+r1),r3,4548384u);
{u32 x=7325044u,p=r4-4;ST(u32,4,p,x,4548387u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4548392u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4548400u,4548395u);r4=p;pc=t;goto out;}
L456730:steps+=3;
r2=LD(u32,4,(144u+r6),4548400u);
r1=LD(u32,4,(2444u+r2),4548406u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4548417u,4548412u);r4=p;pc=t;goto out;}
L456741:steps+=1;
goto L456746;
L456743:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L456746:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45674f;
L45674a:steps+=1;
ST(u8,1,(35u+r4),1u,4548426u);
L45674f:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4548431u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(216u+r4),r4,4548437u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4548444u);r4=p;}
ST(u32,4,(24u+r1),r7,4548446u);
ST(u32,4,(20u+r1),r3,4548449u);
{u32 x=7325044u,p=r4-4;ST(u32,4,p,x,4548452u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4548457u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4548465u,4548460u);r4=p;pc=t;goto out;}
L456771:steps+=4;
r0=LD(u32,4,(144u+r6),4548465u);
r1=LD(u32,4,(2444u+r0),4548471u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4548477u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4548483u,4548478u);r4=p;pc=t;goto out;}
L456783:steps+=4;
r2=LD(u32,4,(144u+r6),4548483u);
r0=LD(u32,4,(2444u+r2),4548489u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4548495u);r4=p;}
{u32 t=4692608u,p=r4-4;ST(u32,4,p,4548501u,4548496u);r4=p;pc=t;goto out;}
L456795:steps+=3;
r0=LD(u32,4,(180u+r4),4548501u);
r6=(76u+r4);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4548517u,4548512u);r4=p;pc=t;goto out;}
L4567a5:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4548517u);r4=p;}
ST(u8,1,(8416u+r4),23u,4548519u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4548527u);r4=p;}
r7=15u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4548533u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),r7,4548538u);
ST(u32,4,(68u+r4),r3,4548542u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4548546u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4548555u,4548550u);r4=p;pc=t;goto out;}
L4567cb:steps+=8;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(35u+r4),4548555u)))<<0)&255u);
ST(u32,4,(64u+r4),r5,4548559u);
ST(u8,1,(68u+r4),((r1>>0)&255u),4548563u);
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4548571u);r4=p;}
r6=(156u+r4);
ST(u8,1,(8416u+r4),24u,4548579u);
{u32 t=4563824u,p=r4-4;ST(u32,4,p,4548592u,4548587u);r4=p;pc=t;goto out;}
L4567f0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(60u+r4),4548597u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L456808;
L4567fb:steps+=3;
r0=LD(u32,4,(40u+r4),4548603u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4548607u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4548613u,4548608u);r4=p;pc=t;goto out;}
L456805:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456808:steps+=6;
ST(u8,1,(8412u+r4),((r3>>0)&255u),4548616u);
{u32 x=LD(u32,4,(100u+r4),4548623u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r7,4548627u);
ST(u32,4,(56u+r4),r3,4548631u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4548635u);
if(cf)goto L45682e;
L456821:steps+=3;
r1=LD(u32,4,(80u+r4),4548641u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4548645u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4548651u,4548646u);r4=p;pc=t;goto out;}
L45682b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45682e:steps+=5;
r6=LD(u32,4,(72u+r4),4548654u);
r0=LD(u32,4,(176u+r4),4548658u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(72u+r4),r6,4548668u);
{u32 t=4303968u,p=r4-4;ST(u32,4,p,4548677u,4548672u);r4=p;pc=t;goto out;}
L456845:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4547536u;goto out_flags;}goto L4563d0;}
L45684d:steps+=5;
r0=LD(u32,4,(160u+r4),4548685u);
r7=LD(u32,4,(156u+r4),4548692u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if((cf|zf))goto L456874;
L456861:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4548710u,4548705u);r4=p;pc=t;goto out;}
L456866:steps+=2;
r0=LD(u32,4,(160u+r4),4548710u);
r7=LD(u32,4,(156u+r4),4548717u);
L456874:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(152u+r4);
if((cf|zf))goto L456884;
L45687f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4548740u,4548735u);r4=p;pc=t;goto out;}
L456884:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4548740u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4548741u);r4=p;}
r0=(160u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4548749u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4548750u);r4=p;}
{u32 t=4584144u,p=r4-4;ST(u32,4,p,4548756u,4548751u);r4=p;pc=t;goto out;}
L456894:steps+=7;
r7=LD(u32,4,(188u+r4),4548756u);
r6=LD(u32,4,(200u+r7),4548763u);
{u32 x=r7,y=(192u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4u+r7),4548778u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r7,4548781u);
if((cf|zf))goto L4568bb;
L4568b6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4548795u,4548790u);r4=p;pc=t;goto out;}
L4568bb:steps+=3;
r5=LD(u32,4,(4u+r7),4548795u);
{u32 x=r5,y=(LD(u32,4,(8u+r7),4548798u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4568c8;
L4568c3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4548808u,4548803u);r4=p;pc=t;goto out;}
L4568c8:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4548808u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4548809u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4548810u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4548811u);r4=p;}
r2=(200u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4548819u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4548820u);r4=p;}
{u32 t=4564960u,p=r4-4;ST(u32,4,p,4548826u,4548821u);r4=p;pc=t;goto out;}
L4568da:steps+=2;
ST(u32,4,(72u+r4),r3,4548826u);
ST(u32,4,(28u+r4),r3,4548830u);
L4568e2:steps+=3;
r6=LD(u32,4,(156u+r4),4548834u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45690f;
L4568ed:steps+=11;
r5=LD(u32,4,(160u+r4),4548845u);
r1=r5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4548861u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4548861u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(72u+r4),4548873u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L456922;
L45690f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4548884u,4548879u);r4=p;pc=t;goto out;}
L456914:steps+=2;
r5=LD(u32,4,(160u+r4),4548884u);
r6=LD(u32,4,(156u+r4),4548891u);
L456922:steps+=4;
r0=LD(u32,4,(28u+r4),4548898u);
r0=LD(u32,4,(28u+r6+(r0<<0)),4548902u);
{u32 x=r0,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L456936;
L45692f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4569c3;
L456936:steps+=2;
{u32 x=r0,y=(200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L456944;
L45693d:steps+=2;
r7=1u;
goto L4569c3;
L456944:steps+=2;
{u32 x=r0,y=(300u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L456952;
L45694b:steps+=2;
r7=2u;
goto L4569c3;
L456952:steps+=2;
{u32 x=r0,y=(350u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L456960;
L456959:steps+=2;
r7=3u;
goto L4569c3;
L456960:steps+=2;
{u32 x=r0,y=(400u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L45696e;
L456967:steps+=2;
r7=4u;
goto L4569c3;
L45696e:steps+=2;
{u32 x=r0,y=(450u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L45697c;
L456975:steps+=2;
r7=5u;
goto L4569c3;
L45697c:steps+=2;
{u32 x=r0,y=(500u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L45698a;
L456983:steps+=2;
r7=6u;
goto L4569c3;
L45698a:steps+=2;
{u32 x=r0,y=(550u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L456998;
L456991:steps+=2;
r7=7u;
goto L4569c3;
L456998:steps+=2;
{u32 x=r0,y=(600u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4569a6;
L45699f:steps+=2;
r7=8u;
goto L4569c3;
L4569a6:steps+=2;
{u32 x=r0,y=(650u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4569b4;
L4569ad:steps+=2;
r7=9u;
goto L4569c3;
L4569b4:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(700u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
{u32 x=r1,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r1;
L4569c3:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4569e2;
L4569c7:steps+=10;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r5;
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4549072u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4549072u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(72u+r4),4549084u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4569ee;
L4569e2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4549095u,4549090u);r4=p;pc=t;goto out;}
L4569e7:steps+=1;
r6=LD(u32,4,(156u+r4),4549095u);
L4569ee:steps+=6;
r2=LD(u32,4,(28u+r4),4549102u);
r0=(0u+r6+(r2<<0));
{u32 x=147u,p=r4-4;ST(u32,4,p,x,4549109u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4549114u);r4=p;}
r1=(84u+r4);
{u32 t=4524544u,p=r4-4;ST(u32,4,p,4549124u,4549119u);r4=p;pc=t;goto out;}
L456a04:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(8412u+r4),25u,4549129u);
r1=LD(u32,4,(156u+r4),4549137u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L456a3c;
L456a1c:steps+=10;
r2=LD(u32,4,(160u+r4),4549148u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4549162u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4549162u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(72u+r4),4549174u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L456a48;
L456a3c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4549185u,4549180u);r4=p;pc=t;goto out;}
L456a41:steps+=1;
r1=LD(u32,4,(156u+r4),4549185u);
L456a48:steps+=12;
r0=LD(u32,4,(28u+r4),4549192u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r1+(r0<<0)),4549196u)))<<0)&255u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4549200u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4549202u);r4=p;}
ST(u8,1,(28u+r4),((r1>>0)&255u),4549203u);
r5=15u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4549212u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),r5,4549217u);
ST(u32,4,(68u+r4),r3,4549221u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4549225u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4549234u,4549229u);r4=p;pc=t;goto out;}
L456a72:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r4),4549234u)))<<0)&255u);
ST(u32,4,(64u+r4),r7,4549238u);
ST(u8,1,(68u+r4),((r2>>0)&255u),4549242u);
r6=LD(u32,4,(168u+r4),4549246u);
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4549257u);r4=p;}
ST(u8,1,(8416u+r4),26u,4549258u);
{u32 t=4561872u,p=r4-4;ST(u32,4,p,4549271u,4549266u);r4=p;pc=t;goto out;}
L456a97:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(60u+r4),4549276u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L456aaf;
L456aa2:steps+=3;
r1=LD(u32,4,(40u+r4),4549282u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4549286u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4549292u,4549287u);r4=p;pc=t;goto out;}
L456aac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456aaf:steps+=6;
ST(u8,1,(8412u+r4),((r3>>0)&255u),4549295u);
{u32 x=LD(u32,4,(100u+r4),4549302u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r5,4549306u);
ST(u32,4,(56u+r4),r3,4549310u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4549314u);
if(cf)goto L456ad5;
L456ac8:steps+=3;
r2=LD(u32,4,(80u+r4),4549320u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4549324u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4549330u,4549325u);r4=p;pc=t;goto out;}
L456ad2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456ad5:steps+=6;
r0=LD(u32,4,(28u+r4),4549333u);
{u32 x=LD(u32,4,(72u+r4),4549337u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,4549337u);}
{u32 x=r0,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(360u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,4549350u);
if((sf^of)){if(steps>=X->end){pc=4548834u;goto out_flags;}goto L4568e2;}
L456af0:steps+=3;
r0=LD(u32,4,(156u+r4),4549360u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L456b22;
L456afb:steps+=4;
r1=LD(u32,4,(184u+r4),4549371u);
r7=LD(u32,4,(160u+r4),4549378u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4549385u);r4=p;}
{u32 t=4590512u,p=r4-4;ST(u32,4,p,4549391u,4549386u);r4=p;pc=t;goto out;}
L456b0f:steps+=4;
r2=LD(u32,4,(160u+r4),4549391u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4549401u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4549407u,4549402u);r4=p;pc=t;goto out;}
L456b1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456b22:steps+=10;
r1=LD(u32,4,(8404u+r4),4549410u);
ST(u32,4,(0u+X->fs),r1,4549417u);
{u32 x=LD(u32,4,r4,4549424u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4549425u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4549426u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4549427u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4549428u);r4+=4;r3=x;}
r1=LD(u32,4,(8376u+r4),4549429u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4549443u,4549438u);r4=p;pc=t;goto out;}
L456b43:steps+=2;
{u32 x=r4,y=(8396u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4549449u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
