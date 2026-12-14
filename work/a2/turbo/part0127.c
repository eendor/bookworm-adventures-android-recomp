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
u32 a2_f62eff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6483952u:goto L62eff0;
case 6484005u:goto L62f025;
case 6484012u:goto L62f02c;
case 6484029u:goto L62f03d;
case 6484048u:goto L62f050;
case 6484073u:goto L62f069;
case 6484075u:goto L62f06b;
case 6484112u:goto L62f090;
case 6484121u:goto L62f099;
case 6484138u:goto L62f0aa;
case 6484176u:goto L62f0d0;
case 6484185u:goto L62f0d9;
case 6484198u:goto L62f0e6;
case 6484231u:goto L62f107;
case 6484242u:goto L62f112;
case 6484252u:goto L62f11c;
case 6484255u:goto L62f11f;
case 6484277u:goto L62f135;
case 6484287u:goto L62f13f;
case 6484290u:goto L62f142;
case 6484315u:goto L62f15b;
default:goto out_flags;}
L62eff0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6483952u);r4=p;}
{u32 x=7184683u,p=r4-4;ST(u32,4,p,x,6483954u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6483959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6483965u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6483969u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6483970u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6483971u);r4=p;}
r0=LD(u32,4,(7721152u),6483972u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6483979u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6483984u);
r7=LD(u32,4,(100u+r4),6483990u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6483996u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62f15b;
L62f025:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6484005u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6484012u,6484007u);r4=p;pc=t;goto out;}
L62f02c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6484017u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6484023u);
if(zf)goto L62f069;
L62f03d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6484033u);
ST(u32,4,(20u+r4),r6,6484039u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6484048u,6484043u);r4=p;pc=t;goto out;}
L62f050:steps+=7;
r0=LD(u32,4,(104u+r4),6484048u);
r1=LD(u32,4,(108u+r4),6484052u);
ST(u32,4,(0u+r6),7415404u,6484056u);
ST(u32,4,(8u+r6),r0,6484062u);
ST(u32,4,(12u+r6),r1,6484065u);
ST(u32,4,(16u+r6),r3,6484068u);
goto L62f06b;
L62f069:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62f06b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6484075u);
r0=7303748u;
ST(u32,4,(80u+r4),15u,6484088u);
ST(u32,4,(76u+r4),r3,6484096u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6484100u);
r2=(1u+r0);
goto L62f090;
L62f090:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6484112u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6484112u;goto out_flags;}goto L62f090;}
L62f099:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6484123u);r4=p;}
{u32 x=7303748u,p=r4-4;ST(u32,4,p,x,6484124u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6484138u,6484133u);r4=p;pc=t;goto out;}
L62f0aa:steps+=8;
ST(u32,4,(92u+r4),1u,6484138u);
r1=LD(u32,4,(0u+r7),6484146u);
r0=r1;
ST(u32,4,(52u+r4),15u,6484150u);
ST(u32,4,(48u+r4),r3,6484158u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6484162u);
r7=(1u+r0);
r4=(0u+r4);
L62f0d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6484176u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6484176u;goto out_flags;}goto L62f0d0;}
L62f0d9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6484187u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6484188u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6484198u,6484193u);r4=p;pc=t;goto out;}
L62f0e6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6484198u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6484199u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6484208u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6484213u);
r1=LD(u32,4,(7893980u),6484218u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6484224u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6484225u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6484231u,6484226u);r4=p;pc=t;goto out;}
L62f107:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6484236u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62f11f;
L62f112:steps+=3;
r2=LD(u32,4,(32u+r4),6484242u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6484246u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6484252u,6484247u);r4=p;pc=t;goto out;}
L62f11c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62f11f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6484255u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6484259u);
ST(u32,4,(48u+r4),r3,6484267u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6484271u);
if(cf)goto L62f142;
L62f135:steps+=3;
r0=LD(u32,4,(60u+r4),6484277u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6484281u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6484287u,6484282u);r4=p;pc=t;goto out;}
L62f13f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62f142:steps+=9;
r0=LD(u32,4,(100u+r4),6484290u);
r1=LD(u32,4,(84u+r4),6484294u);
ST(u32,4,(0u+X->fs),r1,6484298u);
{u32 x=LD(u32,4,r4,6484305u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6484306u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6484307u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6484308u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6484312u);r4+=16;goto out;}
L62f15b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6484317u);
ST(u32,4,(0u+X->fs),r1,6484321u);
{u32 x=LD(u32,4,r4,6484328u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6484329u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6484330u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6484331u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6484335u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62f180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6484352u:goto L62f180;
case 6484407u:goto L62f1b7;
case 6484414u:goto L62f1be;
case 6484431u:goto L62f1cf;
case 6484450u:goto L62f1e2;
case 6484468u:goto L62f1f4;
case 6484470u:goto L62f1f6;
case 6484502u:goto L62f216;
case 6484511u:goto L62f21f;
case 6484528u:goto L62f230;
case 6484561u:goto L62f251;
case 6484570u:goto L62f25a;
case 6484583u:goto L62f267;
case 6484616u:goto L62f288;
case 6484627u:goto L62f293;
case 6484637u:goto L62f29d;
case 6484640u:goto L62f2a0;
case 6484662u:goto L62f2b6;
case 6484672u:goto L62f2c0;
case 6484675u:goto L62f2c3;
case 6484700u:goto L62f2dc;
default:goto out_flags;}
L62f180:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6484352u);r4=p;}
{u32 x=7184619u,p=r4-4;ST(u32,4,p,x,6484354u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6484359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6484365u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6484369u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6484370u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6484371u);r4=p;}
r0=LD(u32,4,(7721152u),6484372u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6484379u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6484384u);
r7=LD(u32,4,(100u+r4),6484390u);
r0=LD(u32,4,(0u+r7),6484394u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6484398u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62f2dc;
L62f1b7:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6484407u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6484414u,6484409u);r4=p;pc=t;goto out;}
L62f1be:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6484419u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6484425u);
if(zf)goto L62f1f4;
L62f1cf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6484435u);
ST(u32,4,(20u+r4),r6,6484441u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6484450u,6484445u);r4=p;pc=t;goto out;}
L62f1e2:steps+=4;
ST(u32,4,(0u+r6),7305684u,6484450u);
ST(u32,4,(4u+r6),4250176u,6484456u);
ST(u32,4,(8u+r6),r3,6484463u);
goto L62f1f6;
L62f1f4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62f1f6:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6484470u);
r0=7303688u;
ST(u32,4,(80u+r4),15u,6484483u);
ST(u32,4,(76u+r4),r3,6484491u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6484495u);
r2=(1u+r0);
L62f216:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6484502u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6484502u;goto out_flags;}goto L62f216;}
L62f21f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6484513u);r4=p;}
{u32 x=7303688u,p=r4-4;ST(u32,4,p,x,6484514u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6484528u,6484523u);r4=p;pc=t;goto out;}
L62f230:steps+=8;
ST(u32,4,(92u+r4),1u,6484528u);
r1=LD(u32,4,(0u+r7),6484536u);
r1=LD(u32,4,(0u+r1),6484538u);
r0=r1;
ST(u32,4,(52u+r4),15u,6484542u);
ST(u32,4,(48u+r4),r3,6484550u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6484554u);
r7=(1u+r0);
L62f251:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6484561u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6484561u;goto out_flags;}goto L62f251;}
L62f25a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6484572u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6484573u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6484583u,6484578u);r4=p;pc=t;goto out;}
L62f267:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6484583u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6484584u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6484593u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6484598u);
r1=LD(u32,4,(7893980u),6484603u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6484609u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6484610u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6484616u,6484611u);r4=p;pc=t;goto out;}
L62f288:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6484621u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62f2a0;
L62f293:steps+=3;
r2=LD(u32,4,(32u+r4),6484627u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6484631u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6484637u,6484632u);r4=p;pc=t;goto out;}
L62f29d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62f2a0:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6484640u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6484644u);
ST(u32,4,(48u+r4),r3,6484652u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6484656u);
if(cf)goto L62f2c3;
L62f2b6:steps+=3;
r0=LD(u32,4,(60u+r4),6484662u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6484666u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6484672u,6484667u);r4=p;pc=t;goto out;}
L62f2c0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62f2c3:steps+=9;
r0=LD(u32,4,(100u+r4),6484675u);
r1=LD(u32,4,(84u+r4),6484679u);
ST(u32,4,(0u+X->fs),r1,6484683u);
{u32 x=LD(u32,4,r4,6484690u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6484691u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6484692u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6484693u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6484697u);r4+=8;goto out;}
L62f2dc:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6484702u);
ST(u32,4,(0u+X->fs),r1,6484706u);
{u32 x=LD(u32,4,r4,6484713u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6484714u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6484715u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6484716u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6484720u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62f300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6484736u:goto L62f300;
case 6484791u:goto L62f337;
case 6484798u:goto L62f33e;
case 6484815u:goto L62f34f;
case 6484834u:goto L62f362;
case 6484852u:goto L62f374;
case 6484854u:goto L62f376;
case 6484886u:goto L62f396;
case 6484895u:goto L62f39f;
case 6484912u:goto L62f3b0;
case 6484945u:goto L62f3d1;
case 6484954u:goto L62f3da;
case 6484967u:goto L62f3e7;
case 6485000u:goto L62f408;
case 6485011u:goto L62f413;
case 6485021u:goto L62f41d;
case 6485024u:goto L62f420;
case 6485046u:goto L62f436;
case 6485056u:goto L62f440;
case 6485059u:goto L62f443;
case 6485084u:goto L62f45c;
default:goto out_flags;}
L62f300:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6484736u);r4=p;}
{u32 x=7184555u,p=r4-4;ST(u32,4,p,x,6484738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6484743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6484749u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6484753u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6484754u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6484755u);r4=p;}
r0=LD(u32,4,(7721152u),6484756u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6484763u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6484768u);
r7=LD(u32,4,(100u+r4),6484774u);
r0=LD(u32,4,(0u+r7),6484778u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6484782u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62f45c;
L62f337:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6484791u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6484798u,6484793u);r4=p;pc=t;goto out;}
L62f33e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6484803u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6484809u);
if(zf)goto L62f374;
L62f34f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6484819u);
ST(u32,4,(20u+r4),r6,6484825u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6484834u,6484829u);r4=p;pc=t;goto out;}
L62f362:steps+=4;
ST(u32,4,(0u+r6),7305696u,6484834u);
ST(u32,4,(4u+r6),4250144u,6484840u);
ST(u32,4,(8u+r6),r3,6484847u);
goto L62f376;
L62f374:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62f376:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6484854u);
r0=7303700u;
ST(u32,4,(80u+r4),15u,6484867u);
ST(u32,4,(76u+r4),r3,6484875u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6484879u);
r2=(1u+r0);
L62f396:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6484886u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6484886u;goto out_flags;}goto L62f396;}
L62f39f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6484897u);r4=p;}
{u32 x=7303700u,p=r4-4;ST(u32,4,p,x,6484898u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6484912u,6484907u);r4=p;pc=t;goto out;}
L62f3b0:steps+=8;
ST(u32,4,(92u+r4),1u,6484912u);
r1=LD(u32,4,(0u+r7),6484920u);
r1=LD(u32,4,(0u+r1),6484922u);
r0=r1;
ST(u32,4,(52u+r4),15u,6484926u);
ST(u32,4,(48u+r4),r3,6484934u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6484938u);
r7=(1u+r0);
L62f3d1:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6484945u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6484945u;goto out_flags;}goto L62f3d1;}
L62f3da:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6484956u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6484957u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6484967u,6484962u);r4=p;pc=t;goto out;}
L62f3e7:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6484967u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6484968u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6484977u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6484982u);
r1=LD(u32,4,(7893980u),6484987u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6484993u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6484994u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6485000u,6484995u);r4=p;pc=t;goto out;}
L62f408:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6485005u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62f420;
L62f413:steps+=3;
r2=LD(u32,4,(32u+r4),6485011u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6485015u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6485021u,6485016u);r4=p;pc=t;goto out;}
L62f41d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62f420:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6485024u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6485028u);
ST(u32,4,(48u+r4),r3,6485036u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6485040u);
if(cf)goto L62f443;
L62f436:steps+=3;
r0=LD(u32,4,(60u+r4),6485046u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6485050u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6485056u,6485051u);r4=p;pc=t;goto out;}
L62f440:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62f443:steps+=9;
r0=LD(u32,4,(100u+r4),6485059u);
r1=LD(u32,4,(84u+r4),6485063u);
ST(u32,4,(0u+X->fs),r1,6485067u);
{u32 x=LD(u32,4,r4,6485074u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6485075u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6485076u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6485077u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6485081u);r4+=8;goto out;}
L62f45c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6485086u);
ST(u32,4,(0u+X->fs),r1,6485090u);
{u32 x=LD(u32,4,r4,6485097u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6485098u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6485099u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6485100u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6485104u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62f480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6485120u:goto L62f480;
case 6485175u:goto L62f4b7;
case 6485182u:goto L62f4be;
case 6485199u:goto L62f4cf;
case 6485218u:goto L62f4e2;
case 6485236u:goto L62f4f4;
case 6485238u:goto L62f4f6;
case 6485270u:goto L62f516;
case 6485279u:goto L62f51f;
case 6485296u:goto L62f530;
case 6485329u:goto L62f551;
case 6485338u:goto L62f55a;
case 6485351u:goto L62f567;
case 6485384u:goto L62f588;
case 6485395u:goto L62f593;
case 6485405u:goto L62f59d;
case 6485408u:goto L62f5a0;
case 6485430u:goto L62f5b6;
case 6485440u:goto L62f5c0;
case 6485443u:goto L62f5c3;
case 6485468u:goto L62f5dc;
default:goto out_flags;}
L62f480:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6485120u);r4=p;}
{u32 x=7184491u,p=r4-4;ST(u32,4,p,x,6485122u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6485127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6485133u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6485137u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6485138u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6485139u);r4=p;}
r0=LD(u32,4,(7721152u),6485140u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6485147u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6485152u);
r7=LD(u32,4,(100u+r4),6485158u);
r0=LD(u32,4,(0u+r7),6485162u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6485166u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62f5dc;
L62f4b7:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6485175u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6485182u,6485177u);r4=p;pc=t;goto out;}
L62f4be:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6485187u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6485193u);
if(zf)goto L62f4f4;
L62f4cf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6485203u);
ST(u32,4,(20u+r4),r6,6485209u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6485218u,6485213u);r4=p;pc=t;goto out;}
L62f4e2:steps+=4;
ST(u32,4,(0u+r6),7305708u,6485218u);
ST(u32,4,(4u+r6),4250320u,6485224u);
ST(u32,4,(8u+r6),r3,6485231u);
goto L62f4f6;
L62f4f4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62f4f6:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6485238u);
r0=7303708u;
ST(u32,4,(80u+r4),15u,6485251u);
ST(u32,4,(76u+r4),r3,6485259u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6485263u);
r2=(1u+r0);
L62f516:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6485270u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6485270u;goto out_flags;}goto L62f516;}
L62f51f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6485281u);r4=p;}
{u32 x=7303708u,p=r4-4;ST(u32,4,p,x,6485282u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6485296u,6485291u);r4=p;pc=t;goto out;}
L62f530:steps+=8;
ST(u32,4,(92u+r4),1u,6485296u);
r1=LD(u32,4,(0u+r7),6485304u);
r1=LD(u32,4,(0u+r1),6485306u);
r0=r1;
ST(u32,4,(52u+r4),15u,6485310u);
ST(u32,4,(48u+r4),r3,6485318u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6485322u);
r7=(1u+r0);
L62f551:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6485329u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6485329u;goto out_flags;}goto L62f551;}
L62f55a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6485340u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6485341u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6485351u,6485346u);r4=p;pc=t;goto out;}
L62f567:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6485351u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6485352u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6485361u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6485366u);
r1=LD(u32,4,(7893980u),6485371u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6485377u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6485378u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6485384u,6485379u);r4=p;pc=t;goto out;}
L62f588:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6485389u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62f5a0;
L62f593:steps+=3;
r2=LD(u32,4,(32u+r4),6485395u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6485399u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6485405u,6485400u);r4=p;pc=t;goto out;}
L62f59d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62f5a0:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6485408u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6485412u);
ST(u32,4,(48u+r4),r3,6485420u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6485424u);
if(cf)goto L62f5c3;
L62f5b6:steps+=3;
r0=LD(u32,4,(60u+r4),6485430u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6485434u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6485440u,6485435u);r4=p;pc=t;goto out;}
L62f5c0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62f5c3:steps+=9;
r0=LD(u32,4,(100u+r4),6485443u);
r1=LD(u32,4,(84u+r4),6485447u);
ST(u32,4,(0u+X->fs),r1,6485451u);
{u32 x=LD(u32,4,r4,6485458u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6485459u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6485460u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6485461u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6485465u);r4+=8;goto out;}
L62f5dc:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6485470u);
ST(u32,4,(0u+X->fs),r1,6485474u);
{u32 x=LD(u32,4,r4,6485481u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6485482u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6485483u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6485484u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6485488u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62f600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6485504u:goto L62f600;
case 6485559u:goto L62f637;
case 6485566u:goto L62f63e;
case 6485583u:goto L62f64f;
case 6485602u:goto L62f662;
case 6485620u:goto L62f674;
case 6485622u:goto L62f676;
case 6485654u:goto L62f696;
case 6485663u:goto L62f69f;
case 6485680u:goto L62f6b0;
case 6485713u:goto L62f6d1;
case 6485722u:goto L62f6da;
case 6485735u:goto L62f6e7;
case 6485768u:goto L62f708;
case 6485779u:goto L62f713;
case 6485789u:goto L62f71d;
case 6485792u:goto L62f720;
case 6485814u:goto L62f736;
case 6485824u:goto L62f740;
case 6485827u:goto L62f743;
case 6485852u:goto L62f75c;
default:goto out_flags;}
L62f600:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6485504u);r4=p;}
{u32 x=7184427u,p=r4-4;ST(u32,4,p,x,6485506u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6485511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6485517u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6485521u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6485522u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6485523u);r4=p;}
r0=LD(u32,4,(7721152u),6485524u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6485531u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6485536u);
r7=LD(u32,4,(100u+r4),6485542u);
r0=LD(u32,4,(0u+r7),6485546u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6485550u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62f75c;
L62f637:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6485559u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6485566u,6485561u);r4=p;pc=t;goto out;}
L62f63e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6485571u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6485577u);
if(zf)goto L62f674;
L62f64f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6485587u);
ST(u32,4,(20u+r4),r6,6485593u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6485602u,6485597u);r4=p;pc=t;goto out;}
L62f662:steps+=4;
ST(u32,4,(0u+r6),7305720u,6485602u);
ST(u32,4,(4u+r6),5265408u,6485608u);
ST(u32,4,(8u+r6),r3,6485615u);
goto L62f676;
L62f674:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62f676:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6485622u);
r0=7303720u;
ST(u32,4,(80u+r4),15u,6485635u);
ST(u32,4,(76u+r4),r3,6485643u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6485647u);
r2=(1u+r0);
L62f696:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6485654u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6485654u;goto out_flags;}goto L62f696;}
L62f69f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6485665u);r4=p;}
{u32 x=7303720u,p=r4-4;ST(u32,4,p,x,6485666u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6485680u,6485675u);r4=p;pc=t;goto out;}
L62f6b0:steps+=8;
ST(u32,4,(92u+r4),1u,6485680u);
r1=LD(u32,4,(0u+r7),6485688u);
r1=LD(u32,4,(0u+r1),6485690u);
r0=r1;
ST(u32,4,(52u+r4),15u,6485694u);
ST(u32,4,(48u+r4),r3,6485702u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6485706u);
r7=(1u+r0);
L62f6d1:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6485713u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6485713u;goto out_flags;}goto L62f6d1;}
L62f6da:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6485724u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6485725u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6485735u,6485730u);r4=p;pc=t;goto out;}
L62f6e7:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6485735u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6485736u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6485745u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6485750u);
r1=LD(u32,4,(7893980u),6485755u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6485761u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6485762u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6485768u,6485763u);r4=p;pc=t;goto out;}
L62f708:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6485773u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62f720;
L62f713:steps+=3;
r2=LD(u32,4,(32u+r4),6485779u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6485783u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6485789u,6485784u);r4=p;pc=t;goto out;}
L62f71d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62f720:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6485792u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6485796u);
ST(u32,4,(48u+r4),r3,6485804u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6485808u);
if(cf)goto L62f743;
L62f736:steps+=3;
r0=LD(u32,4,(60u+r4),6485814u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6485818u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6485824u,6485819u);r4=p;pc=t;goto out;}
L62f740:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62f743:steps+=9;
r0=LD(u32,4,(100u+r4),6485827u);
r1=LD(u32,4,(84u+r4),6485831u);
ST(u32,4,(0u+X->fs),r1,6485835u);
{u32 x=LD(u32,4,r4,6485842u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6485843u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6485844u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6485845u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6485849u);r4+=8;goto out;}
L62f75c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6485854u);
ST(u32,4,(0u+X->fs),r1,6485858u);
{u32 x=LD(u32,4,r4,6485865u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6485866u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6485867u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6485868u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6485872u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62f780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6485888u:goto L62f780;
case 6485943u:goto L62f7b7;
case 6485950u:goto L62f7be;
case 6485967u:goto L62f7cf;
case 6485986u:goto L62f7e2;
case 6486011u:goto L62f7fb;
case 6486013u:goto L62f7fd;
case 6486048u:goto L62f820;
case 6486057u:goto L62f829;
case 6486070u:goto L62f836;
case 6486112u:goto L62f860;
case 6486121u:goto L62f869;
case 6486134u:goto L62f876;
case 6486167u:goto L62f897;
case 6486178u:goto L62f8a2;
case 6486188u:goto L62f8ac;
case 6486191u:goto L62f8af;
case 6486213u:goto L62f8c5;
case 6486223u:goto L62f8cf;
case 6486226u:goto L62f8d2;
case 6486230u:goto L62f8d6;
default:goto out_flags;}
L62f780:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6485888u);r4=p;}
{u32 x=7184363u,p=r4-4;ST(u32,4,p,x,6485890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6485895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6485901u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6485905u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6485906u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6485907u);r4=p;}
r0=LD(u32,4,(7721152u),6485908u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6485915u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6485920u);
r7=r1;
r0=LD(u32,4,(100u+r4),6485928u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6485934u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62f8d6;
L62f7b7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6485943u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6485950u,6485945u);r4=p;pc=t;goto out;}
L62f7be:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6485955u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6485961u);
if(zf)goto L62f7fb;
L62f7cf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6485971u);
ST(u32,4,(20u+r4),r6,6485977u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6485986u,6485981u);r4=p;pc=t;goto out;}
L62f7e2:steps+=7;
r0=LD(u32,4,(104u+r4),6485986u);
r1=LD(u32,4,(108u+r4),6485990u);
ST(u32,4,(0u+r6),7415416u,6485994u);
ST(u32,4,(8u+r6),r0,6486000u);
ST(u32,4,(12u+r6),r1,6486003u);
ST(u32,4,(16u+r6),r3,6486006u);
goto L62f7fd;
L62f7fb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62f7fd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6486013u);
r0=r7;
ST(u32,4,(80u+r4),15u,6486023u);
ST(u32,4,(76u+r4),r3,6486031u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6486035u);
r2=(1u+r0);
r3=(0u+r3);
L62f820:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6486048u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6486048u;goto out_flags;}goto L62f820;}
L62f829:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6486059u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6486060u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6486070u,6486065u);r4=p;pc=t;goto out;}
L62f836:steps+=9;
r2=LD(u32,4,(100u+r4),6486070u);
ST(u32,4,(92u+r4),1u,6486074u);
r1=LD(u32,4,(0u+r2),6486082u);
r0=r1;
ST(u32,4,(52u+r4),15u,6486086u);
ST(u32,4,(48u+r4),r3,6486094u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6486098u);
r7=(1u+r0);
r4=(0u+r4);
L62f860:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6486112u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6486112u;goto out_flags;}goto L62f860;}
L62f869:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6486123u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6486124u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6486134u,6486129u);r4=p;pc=t;goto out;}
L62f876:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6486134u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6486135u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6486144u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6486149u);
r2=LD(u32,4,(7893980u),6486154u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6486160u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6486161u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6486167u,6486162u);r4=p;pc=t;goto out;}
L62f897:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6486172u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62f8af;
L62f8a2:steps+=3;
r0=LD(u32,4,(32u+r4),6486178u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6486182u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6486188u,6486183u);r4=p;pc=t;goto out;}
L62f8ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62f8af:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6486191u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6486195u);
ST(u32,4,(48u+r4),r3,6486203u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6486207u);
if(cf)goto L62f8d2;
L62f8c5:steps+=3;
r1=LD(u32,4,(60u+r4),6486213u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6486217u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6486223u,6486218u);r4=p;pc=t;goto out;}
L62f8cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62f8d2:steps+=1;
r0=LD(u32,4,(100u+r4),6486226u);
L62f8d6:steps+=8;
r1=LD(u32,4,(84u+r4),6486230u);
ST(u32,4,(0u+X->fs),r1,6486234u);
{u32 x=LD(u32,4,r4,6486241u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6486242u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6486243u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6486244u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6486248u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62f8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6486256u:goto L62f8f0;
case 6486311u:goto L62f927;
case 6486318u:goto L62f92e;
case 6486335u:goto L62f93f;
case 6486354u:goto L62f952;
case 6486379u:goto L62f96b;
case 6486381u:goto L62f96d;
case 6486416u:goto L62f990;
case 6486425u:goto L62f999;
case 6486438u:goto L62f9a6;
case 6486480u:goto L62f9d0;
case 6486489u:goto L62f9d9;
case 6486502u:goto L62f9e6;
case 6486535u:goto L62fa07;
case 6486546u:goto L62fa12;
case 6486556u:goto L62fa1c;
case 6486559u:goto L62fa1f;
case 6486581u:goto L62fa35;
case 6486591u:goto L62fa3f;
case 6486594u:goto L62fa42;
case 6486598u:goto L62fa46;
default:goto out_flags;}
L62f8f0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6486256u);r4=p;}
{u32 x=7184299u,p=r4-4;ST(u32,4,p,x,6486258u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6486263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6486269u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6486273u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6486274u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6486275u);r4=p;}
r0=LD(u32,4,(7721152u),6486276u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6486283u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6486288u);
r7=r1;
r0=LD(u32,4,(100u+r4),6486296u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6486302u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62fa46;
L62f927:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6486311u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6486318u,6486313u);r4=p;pc=t;goto out;}
L62f92e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6486323u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6486329u);
if(zf)goto L62f96b;
L62f93f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6486339u);
ST(u32,4,(20u+r4),r6,6486345u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6486354u,6486349u);r4=p;pc=t;goto out;}
L62f952:steps+=7;
r0=LD(u32,4,(104u+r4),6486354u);
r1=LD(u32,4,(108u+r4),6486358u);
ST(u32,4,(0u+r6),7415428u,6486362u);
ST(u32,4,(8u+r6),r0,6486368u);
ST(u32,4,(12u+r6),r1,6486371u);
ST(u32,4,(16u+r6),r3,6486374u);
goto L62f96d;
L62f96b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62f96d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6486381u);
r0=r7;
ST(u32,4,(80u+r4),15u,6486391u);
ST(u32,4,(76u+r4),r3,6486399u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6486403u);
r2=(1u+r0);
r3=(0u+r3);
L62f990:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6486416u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6486416u;goto out_flags;}goto L62f990;}
L62f999:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6486427u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6486428u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6486438u,6486433u);r4=p;pc=t;goto out;}
L62f9a6:steps+=9;
r2=LD(u32,4,(100u+r4),6486438u);
ST(u32,4,(92u+r4),1u,6486442u);
r1=LD(u32,4,(0u+r2),6486450u);
r0=r1;
ST(u32,4,(52u+r4),15u,6486454u);
ST(u32,4,(48u+r4),r3,6486462u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6486466u);
r7=(1u+r0);
r4=(0u+r4);
L62f9d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6486480u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6486480u;goto out_flags;}goto L62f9d0;}
L62f9d9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6486491u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6486492u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6486502u,6486497u);r4=p;pc=t;goto out;}
L62f9e6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6486502u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6486503u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6486512u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6486517u);
r2=LD(u32,4,(7893980u),6486522u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6486528u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6486529u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6486535u,6486530u);r4=p;pc=t;goto out;}
L62fa07:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6486540u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62fa1f;
L62fa12:steps+=3;
r0=LD(u32,4,(32u+r4),6486546u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6486550u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6486556u,6486551u);r4=p;pc=t;goto out;}
L62fa1c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62fa1f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6486559u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6486563u);
ST(u32,4,(48u+r4),r3,6486571u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6486575u);
if(cf)goto L62fa42;
L62fa35:steps+=3;
r1=LD(u32,4,(60u+r4),6486581u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6486585u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6486591u,6486586u);r4=p;pc=t;goto out;}
L62fa3f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62fa42:steps+=1;
r0=LD(u32,4,(100u+r4),6486594u);
L62fa46:steps+=8;
r1=LD(u32,4,(84u+r4),6486598u);
ST(u32,4,(0u+X->fs),r1,6486602u);
{u32 x=LD(u32,4,r4,6486609u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6486610u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6486611u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6486612u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6486616u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62fa60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6486624u:goto L62fa60;
case 6486679u:goto L62fa97;
case 6486686u:goto L62fa9e;
case 6486703u:goto L62faaf;
case 6486722u:goto L62fac2;
case 6486747u:goto L62fadb;
case 6486749u:goto L62fadd;
case 6486784u:goto L62fb00;
case 6486793u:goto L62fb09;
case 6486806u:goto L62fb16;
case 6486848u:goto L62fb40;
case 6486857u:goto L62fb49;
case 6486870u:goto L62fb56;
case 6486903u:goto L62fb77;
case 6486914u:goto L62fb82;
case 6486924u:goto L62fb8c;
case 6486927u:goto L62fb8f;
case 6486949u:goto L62fba5;
case 6486959u:goto L62fbaf;
case 6486962u:goto L62fbb2;
case 6486966u:goto L62fbb6;
default:goto out_flags;}
L62fa60:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6486624u);r4=p;}
{u32 x=7184235u,p=r4-4;ST(u32,4,p,x,6486626u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6486631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6486637u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6486641u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6486642u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6486643u);r4=p;}
r0=LD(u32,4,(7721152u),6486644u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6486651u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6486656u);
r7=r1;
r0=LD(u32,4,(100u+r4),6486664u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6486670u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62fbb6;
L62fa97:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6486679u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6486686u,6486681u);r4=p;pc=t;goto out;}
L62fa9e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6486691u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6486697u);
if(zf)goto L62fadb;
L62faaf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6486707u);
ST(u32,4,(20u+r4),r6,6486713u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6486722u,6486717u);r4=p;pc=t;goto out;}
L62fac2:steps+=7;
r0=LD(u32,4,(104u+r4),6486722u);
r1=LD(u32,4,(108u+r4),6486726u);
ST(u32,4,(0u+r6),7415440u,6486730u);
ST(u32,4,(8u+r6),r0,6486736u);
ST(u32,4,(12u+r6),r1,6486739u);
ST(u32,4,(16u+r6),r3,6486742u);
goto L62fadd;
L62fadb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62fadd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6486749u);
r0=r7;
ST(u32,4,(80u+r4),15u,6486759u);
ST(u32,4,(76u+r4),r3,6486767u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6486771u);
r2=(1u+r0);
r3=(0u+r3);
L62fb00:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6486784u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6486784u;goto out_flags;}goto L62fb00;}
L62fb09:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6486795u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6486796u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6486806u,6486801u);r4=p;pc=t;goto out;}
L62fb16:steps+=9;
r2=LD(u32,4,(100u+r4),6486806u);
ST(u32,4,(92u+r4),1u,6486810u);
r1=LD(u32,4,(0u+r2),6486818u);
r0=r1;
ST(u32,4,(52u+r4),15u,6486822u);
ST(u32,4,(48u+r4),r3,6486830u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6486834u);
r7=(1u+r0);
r4=(0u+r4);
L62fb40:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6486848u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6486848u;goto out_flags;}goto L62fb40;}
L62fb49:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6486859u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6486860u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6486870u,6486865u);r4=p;pc=t;goto out;}
L62fb56:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6486870u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6486871u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6486880u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6486885u);
r2=LD(u32,4,(7893980u),6486890u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6486896u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6486897u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6486903u,6486898u);r4=p;pc=t;goto out;}
L62fb77:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6486908u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62fb8f;
L62fb82:steps+=3;
r0=LD(u32,4,(32u+r4),6486914u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6486918u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6486924u,6486919u);r4=p;pc=t;goto out;}
L62fb8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62fb8f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6486927u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6486931u);
ST(u32,4,(48u+r4),r3,6486939u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6486943u);
if(cf)goto L62fbb2;
L62fba5:steps+=3;
r1=LD(u32,4,(60u+r4),6486949u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6486953u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6486959u,6486954u);r4=p;pc=t;goto out;}
L62fbaf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62fbb2:steps+=1;
r0=LD(u32,4,(100u+r4),6486962u);
L62fbb6:steps+=8;
r1=LD(u32,4,(84u+r4),6486966u);
ST(u32,4,(0u+X->fs),r1,6486970u);
{u32 x=LD(u32,4,r4,6486977u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6486978u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6486979u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6486980u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6486984u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62fbd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6486992u:goto L62fbd0;
case 6487047u:goto L62fc07;
case 6487054u:goto L62fc0e;
case 6487071u:goto L62fc1f;
case 6487090u:goto L62fc32;
case 6487115u:goto L62fc4b;
case 6487117u:goto L62fc4d;
case 6487152u:goto L62fc70;
case 6487161u:goto L62fc79;
case 6487174u:goto L62fc86;
case 6487216u:goto L62fcb0;
case 6487225u:goto L62fcb9;
case 6487238u:goto L62fcc6;
case 6487271u:goto L62fce7;
case 6487282u:goto L62fcf2;
case 6487292u:goto L62fcfc;
case 6487295u:goto L62fcff;
case 6487317u:goto L62fd15;
case 6487327u:goto L62fd1f;
case 6487330u:goto L62fd22;
case 6487334u:goto L62fd26;
default:goto out_flags;}
L62fbd0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6486992u);r4=p;}
{u32 x=7184171u,p=r4-4;ST(u32,4,p,x,6486994u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6486999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6487005u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6487009u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6487010u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6487011u);r4=p;}
r0=LD(u32,4,(7721152u),6487012u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6487019u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6487024u);
r7=r1;
r0=LD(u32,4,(100u+r4),6487032u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6487038u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62fd26;
L62fc07:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6487047u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6487054u,6487049u);r4=p;pc=t;goto out;}
L62fc0e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6487059u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6487065u);
if(zf)goto L62fc4b;
L62fc1f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6487075u);
ST(u32,4,(20u+r4),r6,6487081u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6487090u,6487085u);r4=p;pc=t;goto out;}
L62fc32:steps+=7;
r0=LD(u32,4,(104u+r4),6487090u);
r1=LD(u32,4,(108u+r4),6487094u);
ST(u32,4,(0u+r6),7415452u,6487098u);
ST(u32,4,(8u+r6),r0,6487104u);
ST(u32,4,(12u+r6),r1,6487107u);
ST(u32,4,(16u+r6),r3,6487110u);
goto L62fc4d;
L62fc4b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62fc4d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6487117u);
r0=r7;
ST(u32,4,(80u+r4),15u,6487127u);
ST(u32,4,(76u+r4),r3,6487135u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6487139u);
r2=(1u+r0);
r3=(0u+r3);
L62fc70:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6487152u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6487152u;goto out_flags;}goto L62fc70;}
L62fc79:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6487163u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6487164u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6487174u,6487169u);r4=p;pc=t;goto out;}
L62fc86:steps+=9;
r2=LD(u32,4,(100u+r4),6487174u);
ST(u32,4,(92u+r4),1u,6487178u);
r1=LD(u32,4,(0u+r2),6487186u);
r0=r1;
ST(u32,4,(52u+r4),15u,6487190u);
ST(u32,4,(48u+r4),r3,6487198u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6487202u);
r7=(1u+r0);
r4=(0u+r4);
L62fcb0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6487216u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6487216u;goto out_flags;}goto L62fcb0;}
L62fcb9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6487227u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6487228u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6487238u,6487233u);r4=p;pc=t;goto out;}
L62fcc6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6487238u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6487239u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6487248u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6487253u);
r2=LD(u32,4,(7893980u),6487258u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6487264u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6487265u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6487271u,6487266u);r4=p;pc=t;goto out;}
L62fce7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6487276u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62fcff;
L62fcf2:steps+=3;
r0=LD(u32,4,(32u+r4),6487282u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6487286u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6487292u,6487287u);r4=p;pc=t;goto out;}
L62fcfc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62fcff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6487295u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6487299u);
ST(u32,4,(48u+r4),r3,6487307u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6487311u);
if(cf)goto L62fd22;
L62fd15:steps+=3;
r1=LD(u32,4,(60u+r4),6487317u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6487321u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6487327u,6487322u);r4=p;pc=t;goto out;}
L62fd1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62fd22:steps+=1;
r0=LD(u32,4,(100u+r4),6487330u);
L62fd26:steps+=8;
r1=LD(u32,4,(84u+r4),6487334u);
ST(u32,4,(0u+X->fs),r1,6487338u);
{u32 x=LD(u32,4,r4,6487345u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6487346u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6487347u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6487348u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6487352u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62fd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6487360u:goto L62fd40;
case 6487415u:goto L62fd77;
case 6487422u:goto L62fd7e;
case 6487439u:goto L62fd8f;
case 6487458u:goto L62fda2;
case 6487483u:goto L62fdbb;
case 6487485u:goto L62fdbd;
case 6487520u:goto L62fde0;
case 6487529u:goto L62fde9;
case 6487542u:goto L62fdf6;
case 6487584u:goto L62fe20;
case 6487593u:goto L62fe29;
case 6487606u:goto L62fe36;
case 6487639u:goto L62fe57;
case 6487650u:goto L62fe62;
case 6487660u:goto L62fe6c;
case 6487663u:goto L62fe6f;
case 6487685u:goto L62fe85;
case 6487695u:goto L62fe8f;
case 6487698u:goto L62fe92;
case 6487702u:goto L62fe96;
default:goto out_flags;}
L62fd40:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6487360u);r4=p;}
{u32 x=7184107u,p=r4-4;ST(u32,4,p,x,6487362u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6487367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6487373u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6487377u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6487378u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6487379u);r4=p;}
r0=LD(u32,4,(7721152u),6487380u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6487387u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6487392u);
r7=r1;
r0=LD(u32,4,(100u+r4),6487400u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6487406u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62fe96;
L62fd77:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6487415u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6487422u,6487417u);r4=p;pc=t;goto out;}
L62fd7e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6487427u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6487433u);
if(zf)goto L62fdbb;
L62fd8f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6487443u);
ST(u32,4,(20u+r4),r6,6487449u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6487458u,6487453u);r4=p;pc=t;goto out;}
L62fda2:steps+=7;
r0=LD(u32,4,(104u+r4),6487458u);
r1=LD(u32,4,(108u+r4),6487462u);
ST(u32,4,(0u+r6),7415464u,6487466u);
ST(u32,4,(8u+r6),r0,6487472u);
ST(u32,4,(12u+r6),r1,6487475u);
ST(u32,4,(16u+r6),r3,6487478u);
goto L62fdbd;
L62fdbb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62fdbd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6487485u);
r0=r7;
ST(u32,4,(80u+r4),15u,6487495u);
ST(u32,4,(76u+r4),r3,6487503u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6487507u);
r2=(1u+r0);
r3=(0u+r3);
L62fde0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6487520u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6487520u;goto out_flags;}goto L62fde0;}
L62fde9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6487531u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6487532u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6487542u,6487537u);r4=p;pc=t;goto out;}
L62fdf6:steps+=9;
r2=LD(u32,4,(100u+r4),6487542u);
ST(u32,4,(92u+r4),1u,6487546u);
r1=LD(u32,4,(0u+r2),6487554u);
r0=r1;
ST(u32,4,(52u+r4),15u,6487558u);
ST(u32,4,(48u+r4),r3,6487566u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6487570u);
r7=(1u+r0);
r4=(0u+r4);
L62fe20:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6487584u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6487584u;goto out_flags;}goto L62fe20;}
L62fe29:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6487595u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6487596u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6487606u,6487601u);r4=p;pc=t;goto out;}
L62fe36:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6487606u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6487607u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6487616u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6487621u);
r2=LD(u32,4,(7893980u),6487626u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6487632u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6487633u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6487639u,6487634u);r4=p;pc=t;goto out;}
L62fe57:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6487644u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62fe6f;
L62fe62:steps+=3;
r0=LD(u32,4,(32u+r4),6487650u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6487654u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6487660u,6487655u);r4=p;pc=t;goto out;}
L62fe6c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62fe6f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6487663u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6487667u);
ST(u32,4,(48u+r4),r3,6487675u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6487679u);
if(cf)goto L62fe92;
L62fe85:steps+=3;
r1=LD(u32,4,(60u+r4),6487685u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6487689u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6487695u,6487690u);r4=p;pc=t;goto out;}
L62fe8f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62fe92:steps+=1;
r0=LD(u32,4,(100u+r4),6487698u);
L62fe96:steps+=8;
r1=LD(u32,4,(84u+r4),6487702u);
ST(u32,4,(0u+X->fs),r1,6487706u);
{u32 x=LD(u32,4,r4,6487713u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6487714u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6487715u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6487716u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6487720u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62feb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6487728u:goto L62feb0;
case 6487781u:goto L62fee5;
case 6487788u:goto L62feec;
case 6487805u:goto L62fefd;
case 6487824u:goto L62ff10;
case 6487849u:goto L62ff29;
case 6487851u:goto L62ff2b;
case 6487888u:goto L62ff50;
case 6487897u:goto L62ff59;
case 6487914u:goto L62ff6a;
case 6487952u:goto L62ff90;
case 6487961u:goto L62ff99;
case 6487974u:goto L62ffa6;
case 6488007u:goto L62ffc7;
case 6488018u:goto L62ffd2;
case 6488028u:goto L62ffdc;
case 6488031u:goto L62ffdf;
case 6488053u:goto L62fff5;
case 6488063u:goto L62ffff;
case 6488066u:goto L630002;
case 6488091u:goto L63001b;
case 6488096u:goto L630020;
case 6488109u:goto L63002d;
case 6488112u:goto L630030;
default:goto out_flags;}
L62feb0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6487728u);r4=p;}
{u32 x=7184043u,p=r4-4;ST(u32,4,p,x,6487730u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6487735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6487741u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6487745u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6487746u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6487747u);r4=p;}
r0=LD(u32,4,(7721152u),6487748u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6487755u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6487760u);
r7=LD(u32,4,(100u+r4),6487766u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6487772u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63001b;
L62fee5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6487781u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6487788u,6487783u);r4=p;pc=t;goto out;}
L62feec:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6487793u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6487799u);
if(zf)goto L62ff29;
L62fefd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6487809u);
ST(u32,4,(20u+r4),r6,6487815u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6487824u,6487819u);r4=p;pc=t;goto out;}
L62ff10:steps+=7;
r0=LD(u32,4,(104u+r4),6487824u);
r1=LD(u32,4,(108u+r4),6487828u);
ST(u32,4,(0u+r6),7415476u,6487832u);
ST(u32,4,(8u+r6),r0,6487838u);
ST(u32,4,(12u+r6),r1,6487841u);
ST(u32,4,(16u+r6),r3,6487844u);
goto L62ff2b;
L62ff29:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62ff2b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6487851u);
r0=7303388u;
ST(u32,4,(80u+r4),15u,6487864u);
ST(u32,4,(76u+r4),r3,6487872u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6487876u);
r2=(1u+r0);
goto L62ff50;
L62ff50:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6487888u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6487888u;goto out_flags;}goto L62ff50;}
L62ff59:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6487899u);r4=p;}
{u32 x=7303388u,p=r4-4;ST(u32,4,p,x,6487900u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6487914u,6487909u);r4=p;pc=t;goto out;}
L62ff6a:steps+=8;
ST(u32,4,(92u+r4),1u,6487914u);
r1=LD(u32,4,(0u+r7),6487922u);
r0=r1;
ST(u32,4,(52u+r4),15u,6487926u);
ST(u32,4,(48u+r4),r3,6487934u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6487938u);
r7=(1u+r0);
r4=(0u+r4);
L62ff90:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6487952u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6487952u;goto out_flags;}goto L62ff90;}
L62ff99:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6487963u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6487964u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6487974u,6487969u);r4=p;pc=t;goto out;}
L62ffa6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6487974u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6487975u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6487984u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6487989u);
r1=LD(u32,4,(7893980u),6487994u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6488000u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6488001u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6488007u,6488002u);r4=p;pc=t;goto out;}
L62ffc7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6488012u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62ffdf;
L62ffd2:steps+=3;
r2=LD(u32,4,(32u+r4),6488018u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6488022u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6488028u,6488023u);r4=p;pc=t;goto out;}
L62ffdc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62ffdf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6488031u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6488035u);
ST(u32,4,(48u+r4),r3,6488043u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6488047u);
if(cf)goto L630002;
L62fff5:steps+=3;
r0=LD(u32,4,(60u+r4),6488053u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6488057u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6488063u,6488058u);r4=p;pc=t;goto out;}
L62ffff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L630002:steps+=9;
r0=LD(u32,4,(100u+r4),6488066u);
r1=LD(u32,4,(84u+r4),6488070u);
ST(u32,4,(0u+X->fs),r1,6488074u);
{u32 x=LD(u32,4,r4,6488081u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6488082u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6488083u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6488084u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6488088u);r4+=16;goto out;}
L63001b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6488093u);
ST(u32,4,(0u+X->fs),r1,6488097u);
{u32 x=LD(u32,4,r4,6488104u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6488105u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6488106u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6488107u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6488111u);r4+=16;goto out;}
L630020:steps+=8;
{u32 x=r4,p=r4-4;ST(u32,4,p,x,6488096u);r4=p;}
ST(u32,4,(0u+X->fs),r1,6488097u);
{u32 x=LD(u32,4,r4,6488104u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6488105u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6488106u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6488107u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6488111u);r4+=16;goto out;}
L63002d:steps+=1;
X->fpc=6488109u;X->fault=2;goto fault;
L630030:steps+=2;
{u32 x=((r0>>0)&255u),y=(0u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=6488114u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f630040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6488128u:goto L630040;
case 6488175u:goto L63006f;
case 6488181u:goto L630075;
case 6488188u:goto L63007c;
case 6488205u:goto L63008d;
case 6488224u:goto L6300a0;
case 6488249u:goto L6300b9;
case 6488251u:goto L6300bb;
case 6488288u:goto L6300e0;
case 6488297u:goto L6300e9;
case 6488314u:goto L6300fa;
case 6488352u:goto L630120;
case 6488361u:goto L630129;
case 6488374u:goto L630136;
case 6488407u:goto L630157;
case 6488418u:goto L630162;
case 6488428u:goto L63016c;
case 6488431u:goto L63016f;
case 6488453u:goto L630185;
case 6488463u:goto L63018f;
case 6488466u:goto L630192;
case 6488491u:goto L6301ab;
default:goto out_flags;}
L630040:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6488128u);r4=p;}
{u32 x=7183979u,p=r4-4;ST(u32,4,p,x,6488130u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6488135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6488141u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6488145u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6488146u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6488147u);r4=p;}
r0=LD(u32,4,(7721152u),6488148u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6488155u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6488160u);
r7=LD(u32,4,(100u+r4),6488166u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6488172u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L63006f:steps+=1;
if(!zf)goto L6301ab;
L630075:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6488181u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6488188u,6488183u);r4=p;pc=t;goto out;}
L63007c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6488193u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6488199u);
if(zf)goto L6300b9;
L63008d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6488209u);
ST(u32,4,(20u+r4),r6,6488215u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6488224u,6488219u);r4=p;pc=t;goto out;}
L6300a0:steps+=7;
r0=LD(u32,4,(104u+r4),6488224u);
r1=LD(u32,4,(108u+r4),6488228u);
ST(u32,4,(0u+r6),7415488u,6488232u);
ST(u32,4,(8u+r6),r0,6488238u);
ST(u32,4,(12u+r6),r1,6488241u);
ST(u32,4,(16u+r6),r3,6488244u);
goto L6300bb;
L6300b9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6300bb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6488251u);
r0=7303436u;
ST(u32,4,(80u+r4),15u,6488264u);
ST(u32,4,(76u+r4),r3,6488272u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6488276u);
r2=(1u+r0);
goto L6300e0;
L6300e0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6488288u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6488288u;goto out_flags;}goto L6300e0;}
L6300e9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6488299u);r4=p;}
{u32 x=7303436u,p=r4-4;ST(u32,4,p,x,6488300u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6488314u,6488309u);r4=p;pc=t;goto out;}
L6300fa:steps+=8;
ST(u32,4,(92u+r4),1u,6488314u);
r1=LD(u32,4,(0u+r7),6488322u);
r0=r1;
ST(u32,4,(52u+r4),15u,6488326u);
ST(u32,4,(48u+r4),r3,6488334u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6488338u);
r7=(1u+r0);
r4=(0u+r4);
L630120:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6488352u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6488352u;goto out_flags;}goto L630120;}
L630129:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6488363u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6488364u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6488374u,6488369u);r4=p;pc=t;goto out;}
L630136:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6488374u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6488375u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6488384u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6488389u);
r1=LD(u32,4,(7893980u),6488394u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6488400u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6488401u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6488407u,6488402u);r4=p;pc=t;goto out;}
L630157:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6488412u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63016f;
L630162:steps+=3;
r2=LD(u32,4,(32u+r4),6488418u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6488422u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6488428u,6488423u);r4=p;pc=t;goto out;}
L63016c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63016f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6488431u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6488435u);
ST(u32,4,(48u+r4),r3,6488443u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6488447u);
if(cf)goto L630192;
L630185:steps+=3;
r0=LD(u32,4,(60u+r4),6488453u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6488457u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6488463u,6488458u);r4=p;pc=t;goto out;}
L63018f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L630192:steps+=9;
r0=LD(u32,4,(100u+r4),6488466u);
r1=LD(u32,4,(84u+r4),6488470u);
ST(u32,4,(0u+X->fs),r1,6488474u);
{u32 x=LD(u32,4,r4,6488481u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6488482u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6488483u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6488484u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6488488u);r4+=16;goto out;}
L6301ab:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6488493u);
ST(u32,4,(0u+X->fs),r1,6488497u);
{u32 x=LD(u32,4,r4,6488504u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6488505u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6488506u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6488507u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6488511u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6301d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6488528u:goto L6301d0;
case 6488581u:goto L630205;
case 6488588u:goto L63020c;
case 6488605u:goto L63021d;
case 6488624u:goto L630230;
case 6488649u:goto L630249;
case 6488651u:goto L63024b;
case 6488688u:goto L630270;
case 6488697u:goto L630279;
case 6488714u:goto L63028a;
case 6488752u:goto L6302b0;
case 6488761u:goto L6302b9;
case 6488774u:goto L6302c6;
case 6488807u:goto L6302e7;
case 6488818u:goto L6302f2;
case 6488828u:goto L6302fc;
case 6488831u:goto L6302ff;
case 6488853u:goto L630315;
case 6488863u:goto L63031f;
case 6488866u:goto L630322;
case 6488891u:goto L63033b;
default:goto out_flags;}
L6301d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6488528u);r4=p;}
{u32 x=7183915u,p=r4-4;ST(u32,4,p,x,6488530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6488535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6488541u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6488545u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6488546u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6488547u);r4=p;}
r0=LD(u32,4,(7721152u),6488548u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6488555u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6488560u);
r7=LD(u32,4,(100u+r4),6488566u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6488572u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63033b;
L630205:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6488581u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6488588u,6488583u);r4=p;pc=t;goto out;}
L63020c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6488593u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6488599u);
if(zf)goto L630249;
L63021d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6488609u);
ST(u32,4,(20u+r4),r6,6488615u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6488624u,6488619u);r4=p;pc=t;goto out;}
L630230:steps+=7;
r0=LD(u32,4,(104u+r4),6488624u);
r1=LD(u32,4,(108u+r4),6488628u);
ST(u32,4,(0u+r6),7415500u,6488632u);
ST(u32,4,(8u+r6),r0,6488638u);
ST(u32,4,(12u+r6),r1,6488641u);
ST(u32,4,(16u+r6),r3,6488644u);
goto L63024b;
L630249:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63024b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6488651u);
r0=7303476u;
ST(u32,4,(80u+r4),15u,6488664u);
ST(u32,4,(76u+r4),r3,6488672u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6488676u);
r2=(1u+r0);
goto L630270;
L630270:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6488688u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6488688u;goto out_flags;}goto L630270;}
L630279:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6488699u);r4=p;}
{u32 x=7303476u,p=r4-4;ST(u32,4,p,x,6488700u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6488714u,6488709u);r4=p;pc=t;goto out;}
L63028a:steps+=8;
ST(u32,4,(92u+r4),1u,6488714u);
r1=LD(u32,4,(0u+r7),6488722u);
r0=r1;
ST(u32,4,(52u+r4),15u,6488726u);
ST(u32,4,(48u+r4),r3,6488734u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6488738u);
r7=(1u+r0);
r4=(0u+r4);
L6302b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6488752u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6488752u;goto out_flags;}goto L6302b0;}
L6302b9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6488763u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6488764u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6488774u,6488769u);r4=p;pc=t;goto out;}
L6302c6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6488774u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6488775u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6488784u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6488789u);
r1=LD(u32,4,(7893980u),6488794u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6488800u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6488801u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6488807u,6488802u);r4=p;pc=t;goto out;}
L6302e7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6488812u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6302ff;
L6302f2:steps+=3;
r2=LD(u32,4,(32u+r4),6488818u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6488822u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6488828u,6488823u);r4=p;pc=t;goto out;}
L6302fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6302ff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6488831u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6488835u);
ST(u32,4,(48u+r4),r3,6488843u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6488847u);
if(cf)goto L630322;
L630315:steps+=3;
r0=LD(u32,4,(60u+r4),6488853u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6488857u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6488863u,6488858u);r4=p;pc=t;goto out;}
L63031f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L630322:steps+=9;
r0=LD(u32,4,(100u+r4),6488866u);
r1=LD(u32,4,(84u+r4),6488870u);
ST(u32,4,(0u+X->fs),r1,6488874u);
{u32 x=LD(u32,4,r4,6488881u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6488882u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6488883u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6488884u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6488888u);r4+=16;goto out;}
L63033b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6488893u);
ST(u32,4,(0u+X->fs),r1,6488897u);
{u32 x=LD(u32,4,r4,6488904u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6488905u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6488906u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6488907u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6488911u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f630360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6488928u:goto L630360;
case 6488983u:goto L630397;
case 6488990u:goto L63039e;
case 6489007u:goto L6303af;
case 6489026u:goto L6303c2;
case 6489051u:goto L6303db;
case 6489053u:goto L6303dd;
case 6489088u:goto L630400;
case 6489097u:goto L630409;
case 6489110u:goto L630416;
case 6489152u:goto L630440;
case 6489161u:goto L630449;
case 6489174u:goto L630456;
case 6489207u:goto L630477;
case 6489218u:goto L630482;
case 6489228u:goto L63048c;
case 6489231u:goto L63048f;
case 6489253u:goto L6304a5;
case 6489263u:goto L6304af;
case 6489266u:goto L6304b2;
case 6489270u:goto L6304b6;
default:goto out_flags;}
L630360:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6488928u);r4=p;}
{u32 x=7183851u,p=r4-4;ST(u32,4,p,x,6488930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6488935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6488941u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6488945u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6488946u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6488947u);r4=p;}
r0=LD(u32,4,(7721152u),6488948u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6488955u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6488960u);
r7=r1;
r0=LD(u32,4,(100u+r4),6488968u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6488974u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6304b6;
L630397:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6488983u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6488990u,6488985u);r4=p;pc=t;goto out;}
L63039e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6488995u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6489001u);
if(zf)goto L6303db;
L6303af:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6489011u);
ST(u32,4,(20u+r4),r6,6489017u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6489026u,6489021u);r4=p;pc=t;goto out;}
L6303c2:steps+=7;
r0=LD(u32,4,(104u+r4),6489026u);
r1=LD(u32,4,(108u+r4),6489030u);
ST(u32,4,(0u+r6),7415512u,6489034u);
ST(u32,4,(8u+r6),r0,6489040u);
ST(u32,4,(12u+r6),r1,6489043u);
ST(u32,4,(16u+r6),r3,6489046u);
goto L6303dd;
L6303db:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6303dd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6489053u);
r0=r7;
ST(u32,4,(80u+r4),15u,6489063u);
ST(u32,4,(76u+r4),r3,6489071u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6489075u);
r2=(1u+r0);
r3=(0u+r3);
L630400:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6489088u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6489088u;goto out_flags;}goto L630400;}
L630409:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6489099u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6489100u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6489110u,6489105u);r4=p;pc=t;goto out;}
L630416:steps+=9;
r2=LD(u32,4,(100u+r4),6489110u);
ST(u32,4,(92u+r4),1u,6489114u);
r1=LD(u32,4,(0u+r2),6489122u);
r0=r1;
ST(u32,4,(52u+r4),15u,6489126u);
ST(u32,4,(48u+r4),r3,6489134u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6489138u);
r7=(1u+r0);
r4=(0u+r4);
L630440:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6489152u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6489152u;goto out_flags;}goto L630440;}
L630449:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6489163u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6489164u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6489174u,6489169u);r4=p;pc=t;goto out;}
L630456:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6489174u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6489175u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6489184u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6489189u);
r2=LD(u32,4,(7893980u),6489194u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6489200u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6489201u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6489207u,6489202u);r4=p;pc=t;goto out;}
L630477:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6489212u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63048f;
L630482:steps+=3;
r0=LD(u32,4,(32u+r4),6489218u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6489222u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6489228u,6489223u);r4=p;pc=t;goto out;}
L63048c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63048f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6489231u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6489235u);
ST(u32,4,(48u+r4),r3,6489243u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6489247u);
if(cf)goto L6304b2;
L6304a5:steps+=3;
r1=LD(u32,4,(60u+r4),6489253u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6489257u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6489263u,6489258u);r4=p;pc=t;goto out;}
L6304af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6304b2:steps+=1;
r0=LD(u32,4,(100u+r4),6489266u);
L6304b6:steps+=8;
r1=LD(u32,4,(84u+r4),6489270u);
ST(u32,4,(0u+X->fs),r1,6489274u);
{u32 x=LD(u32,4,r4,6489281u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6489282u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6489283u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6489284u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6489288u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6304d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6489296u:goto L6304d0;
case 6489349u:goto L630505;
case 6489356u:goto L63050c;
case 6489373u:goto L63051d;
case 6489392u:goto L630530;
case 6489417u:goto L630549;
case 6489419u:goto L63054b;
case 6489456u:goto L630570;
case 6489465u:goto L630579;
case 6489482u:goto L63058a;
case 6489520u:goto L6305b0;
case 6489529u:goto L6305b9;
case 6489542u:goto L6305c6;
case 6489575u:goto L6305e7;
case 6489586u:goto L6305f2;
case 6489596u:goto L6305fc;
case 6489599u:goto L6305ff;
case 6489621u:goto L630615;
case 6489631u:goto L63061f;
case 6489634u:goto L630622;
case 6489659u:goto L63063b;
default:goto out_flags;}
L6304d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6489296u);r4=p;}
{u32 x=7183787u,p=r4-4;ST(u32,4,p,x,6489298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6489303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6489309u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6489313u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6489314u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6489315u);r4=p;}
r0=LD(u32,4,(7721152u),6489316u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6489323u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6489328u);
r7=LD(u32,4,(100u+r4),6489334u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6489340u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63063b;
L630505:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6489349u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6489356u,6489351u);r4=p;pc=t;goto out;}
L63050c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6489361u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6489367u);
if(zf)goto L630549;
L63051d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6489377u);
ST(u32,4,(20u+r4),r6,6489383u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6489392u,6489387u);r4=p;pc=t;goto out;}
L630530:steps+=7;
r0=LD(u32,4,(104u+r4),6489392u);
r1=LD(u32,4,(108u+r4),6489396u);
ST(u32,4,(0u+r6),7415524u,6489400u);
ST(u32,4,(8u+r6),r0,6489406u);
ST(u32,4,(12u+r6),r1,6489409u);
ST(u32,4,(16u+r6),r3,6489412u);
goto L63054b;
L630549:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63054b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6489419u);
r0=7303564u;
ST(u32,4,(80u+r4),15u,6489432u);
ST(u32,4,(76u+r4),r3,6489440u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6489444u);
r2=(1u+r0);
goto L630570;
L630570:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6489456u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6489456u;goto out_flags;}goto L630570;}
L630579:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6489467u);r4=p;}
{u32 x=7303564u,p=r4-4;ST(u32,4,p,x,6489468u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6489482u,6489477u);r4=p;pc=t;goto out;}
L63058a:steps+=8;
ST(u32,4,(92u+r4),1u,6489482u);
r1=LD(u32,4,(0u+r7),6489490u);
r0=r1;
ST(u32,4,(52u+r4),15u,6489494u);
ST(u32,4,(48u+r4),r3,6489502u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6489506u);
r7=(1u+r0);
r4=(0u+r4);
L6305b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6489520u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6489520u;goto out_flags;}goto L6305b0;}
L6305b9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6489531u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6489532u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6489542u,6489537u);r4=p;pc=t;goto out;}
L6305c6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6489542u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6489543u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6489552u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6489557u);
r1=LD(u32,4,(7893980u),6489562u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6489568u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6489569u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6489575u,6489570u);r4=p;pc=t;goto out;}
L6305e7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6489580u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6305ff;
L6305f2:steps+=3;
r2=LD(u32,4,(32u+r4),6489586u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6489590u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6489596u,6489591u);r4=p;pc=t;goto out;}
L6305fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6305ff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6489599u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6489603u);
ST(u32,4,(48u+r4),r3,6489611u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6489615u);
if(cf)goto L630622;
L630615:steps+=3;
r0=LD(u32,4,(60u+r4),6489621u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6489625u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6489631u,6489626u);r4=p;pc=t;goto out;}
L63061f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L630622:steps+=9;
r0=LD(u32,4,(100u+r4),6489634u);
r1=LD(u32,4,(84u+r4),6489638u);
ST(u32,4,(0u+X->fs),r1,6489642u);
{u32 x=LD(u32,4,r4,6489649u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6489650u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6489651u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6489652u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6489656u);r4+=16;goto out;}
L63063b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6489661u);
ST(u32,4,(0u+X->fs),r1,6489665u);
{u32 x=LD(u32,4,r4,6489672u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6489673u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6489674u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6489675u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6489679u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f630660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6489696u:goto L630660;
case 6489749u:goto L630695;
case 6489756u:goto L63069c;
case 6489773u:goto L6306ad;
case 6489792u:goto L6306c0;
case 6489817u:goto L6306d9;
case 6489819u:goto L6306db;
case 6489856u:goto L630700;
case 6489865u:goto L630709;
case 6489882u:goto L63071a;
case 6489920u:goto L630740;
case 6489929u:goto L630749;
case 6489942u:goto L630756;
case 6489975u:goto L630777;
case 6489986u:goto L630782;
case 6489996u:goto L63078c;
case 6489999u:goto L63078f;
case 6490021u:goto L6307a5;
case 6490031u:goto L6307af;
case 6490034u:goto L6307b2;
case 6490059u:goto L6307cb;
default:goto out_flags;}
L630660:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6489696u);r4=p;}
{u32 x=7183723u,p=r4-4;ST(u32,4,p,x,6489698u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6489703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6489709u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6489713u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6489714u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6489715u);r4=p;}
r0=LD(u32,4,(7721152u),6489716u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6489723u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6489728u);
r7=LD(u32,4,(100u+r4),6489734u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6489740u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6307cb;
L630695:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6489749u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6489756u,6489751u);r4=p;pc=t;goto out;}
L63069c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6489761u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6489767u);
if(zf)goto L6306d9;
L6306ad:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6489777u);
ST(u32,4,(20u+r4),r6,6489783u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6489792u,6489787u);r4=p;pc=t;goto out;}
L6306c0:steps+=7;
r0=LD(u32,4,(104u+r4),6489792u);
r1=LD(u32,4,(108u+r4),6489796u);
ST(u32,4,(0u+r6),7415536u,6489800u);
ST(u32,4,(8u+r6),r0,6489806u);
ST(u32,4,(12u+r6),r1,6489809u);
ST(u32,4,(16u+r6),r3,6489812u);
goto L6306db;
L6306d9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6306db:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6489819u);
r0=7303580u;
ST(u32,4,(80u+r4),15u,6489832u);
ST(u32,4,(76u+r4),r3,6489840u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6489844u);
r2=(1u+r0);
goto L630700;
L630700:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6489856u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6489856u;goto out_flags;}goto L630700;}
L630709:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6489867u);r4=p;}
{u32 x=7303580u,p=r4-4;ST(u32,4,p,x,6489868u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6489882u,6489877u);r4=p;pc=t;goto out;}
L63071a:steps+=8;
ST(u32,4,(92u+r4),1u,6489882u);
r1=LD(u32,4,(0u+r7),6489890u);
r0=r1;
ST(u32,4,(52u+r4),15u,6489894u);
ST(u32,4,(48u+r4),r3,6489902u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6489906u);
r7=(1u+r0);
r4=(0u+r4);
L630740:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6489920u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6489920u;goto out_flags;}goto L630740;}
L630749:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6489931u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6489932u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6489942u,6489937u);r4=p;pc=t;goto out;}
L630756:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6489942u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6489943u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6489952u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6489957u);
r1=LD(u32,4,(7893980u),6489962u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6489968u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6489969u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6489975u,6489970u);r4=p;pc=t;goto out;}
L630777:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6489980u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63078f;
L630782:steps+=3;
r2=LD(u32,4,(32u+r4),6489986u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6489990u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6489996u,6489991u);r4=p;pc=t;goto out;}
L63078c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63078f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6489999u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6490003u);
ST(u32,4,(48u+r4),r3,6490011u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6490015u);
if(cf)goto L6307b2;
L6307a5:steps+=3;
r0=LD(u32,4,(60u+r4),6490021u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6490025u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6490031u,6490026u);r4=p;pc=t;goto out;}
L6307af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6307b2:steps+=9;
r0=LD(u32,4,(100u+r4),6490034u);
r1=LD(u32,4,(84u+r4),6490038u);
ST(u32,4,(0u+X->fs),r1,6490042u);
{u32 x=LD(u32,4,r4,6490049u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6490050u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6490051u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6490052u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6490056u);r4+=16;goto out;}
L6307cb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6490061u);
ST(u32,4,(0u+X->fs),r1,6490065u);
{u32 x=LD(u32,4,r4,6490072u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6490073u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6490074u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6490075u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6490079u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6307f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6490096u:goto L6307f0;
case 6490149u:goto L630825;
case 6490156u:goto L63082c;
case 6490173u:goto L63083d;
case 6490192u:goto L630850;
case 6490217u:goto L630869;
case 6490219u:goto L63086b;
case 6490256u:goto L630890;
case 6490265u:goto L630899;
case 6490282u:goto L6308aa;
case 6490320u:goto L6308d0;
case 6490329u:goto L6308d9;
case 6490342u:goto L6308e6;
case 6490375u:goto L630907;
case 6490386u:goto L630912;
case 6490396u:goto L63091c;
case 6490399u:goto L63091f;
case 6490421u:goto L630935;
case 6490431u:goto L63093f;
case 6490434u:goto L630942;
case 6490459u:goto L63095b;
default:goto out_flags;}
L6307f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6490096u);r4=p;}
{u32 x=7183659u,p=r4-4;ST(u32,4,p,x,6490098u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6490103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6490109u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6490113u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6490114u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6490115u);r4=p;}
r0=LD(u32,4,(7721152u),6490116u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6490123u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6490128u);
r7=LD(u32,4,(100u+r4),6490134u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6490140u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63095b;
L630825:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6490149u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6490156u,6490151u);r4=p;pc=t;goto out;}
L63082c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6490161u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6490167u);
if(zf)goto L630869;
L63083d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6490177u);
ST(u32,4,(20u+r4),r6,6490183u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6490192u,6490187u);r4=p;pc=t;goto out;}
L630850:steps+=7;
r0=LD(u32,4,(104u+r4),6490192u);
r1=LD(u32,4,(108u+r4),6490196u);
ST(u32,4,(0u+r6),7415548u,6490200u);
ST(u32,4,(8u+r6),r0,6490206u);
ST(u32,4,(12u+r6),r1,6490209u);
ST(u32,4,(16u+r6),r3,6490212u);
goto L63086b;
L630869:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63086b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6490219u);
r0=7303608u;
ST(u32,4,(80u+r4),15u,6490232u);
ST(u32,4,(76u+r4),r3,6490240u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6490244u);
r2=(1u+r0);
goto L630890;
L630890:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6490256u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6490256u;goto out_flags;}goto L630890;}
L630899:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6490267u);r4=p;}
{u32 x=7303608u,p=r4-4;ST(u32,4,p,x,6490268u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6490282u,6490277u);r4=p;pc=t;goto out;}
L6308aa:steps+=8;
ST(u32,4,(92u+r4),1u,6490282u);
r1=LD(u32,4,(0u+r7),6490290u);
r0=r1;
ST(u32,4,(52u+r4),15u,6490294u);
ST(u32,4,(48u+r4),r3,6490302u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6490306u);
r7=(1u+r0);
r4=(0u+r4);
L6308d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6490320u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6490320u;goto out_flags;}goto L6308d0;}
L6308d9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6490331u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6490332u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6490342u,6490337u);r4=p;pc=t;goto out;}
L6308e6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6490342u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6490343u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6490352u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6490357u);
r1=LD(u32,4,(7893980u),6490362u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6490368u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6490369u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6490375u,6490370u);r4=p;pc=t;goto out;}
L630907:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6490380u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63091f;
L630912:steps+=3;
r2=LD(u32,4,(32u+r4),6490386u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6490390u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6490396u,6490391u);r4=p;pc=t;goto out;}
L63091c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63091f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6490399u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6490403u);
ST(u32,4,(48u+r4),r3,6490411u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6490415u);
if(cf)goto L630942;
L630935:steps+=3;
r0=LD(u32,4,(60u+r4),6490421u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6490425u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6490431u,6490426u);r4=p;pc=t;goto out;}
L63093f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L630942:steps+=9;
r0=LD(u32,4,(100u+r4),6490434u);
r1=LD(u32,4,(84u+r4),6490438u);
ST(u32,4,(0u+X->fs),r1,6490442u);
{u32 x=LD(u32,4,r4,6490449u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6490450u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6490451u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6490452u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6490456u);r4+=16;goto out;}
L63095b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6490461u);
ST(u32,4,(0u+X->fs),r1,6490465u);
{u32 x=LD(u32,4,r4,6490472u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6490473u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6490474u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6490475u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6490479u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f630980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6490496u:goto L630980;
case 6490549u:goto L6309b5;
case 6490556u:goto L6309bc;
case 6490573u:goto L6309cd;
case 6490592u:goto L6309e0;
case 6490617u:goto L6309f9;
case 6490619u:goto L6309fb;
case 6490656u:goto L630a20;
case 6490665u:goto L630a29;
case 6490682u:goto L630a3a;
case 6490720u:goto L630a60;
case 6490729u:goto L630a69;
case 6490742u:goto L630a76;
case 6490775u:goto L630a97;
case 6490786u:goto L630aa2;
case 6490796u:goto L630aac;
case 6490799u:goto L630aaf;
case 6490821u:goto L630ac5;
case 6490831u:goto L630acf;
case 6490834u:goto L630ad2;
case 6490859u:goto L630aeb;
default:goto out_flags;}
L630980:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6490496u);r4=p;}
{u32 x=7183595u,p=r4-4;ST(u32,4,p,x,6490498u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6490503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6490509u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6490513u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6490514u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6490515u);r4=p;}
r0=LD(u32,4,(7721152u),6490516u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6490523u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6490528u);
r7=LD(u32,4,(100u+r4),6490534u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6490540u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L630aeb;
L6309b5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6490549u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6490556u,6490551u);r4=p;pc=t;goto out;}
L6309bc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6490561u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6490567u);
if(zf)goto L6309f9;
L6309cd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6490577u);
ST(u32,4,(20u+r4),r6,6490583u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6490592u,6490587u);r4=p;pc=t;goto out;}
L6309e0:steps+=7;
r0=LD(u32,4,(104u+r4),6490592u);
r1=LD(u32,4,(108u+r4),6490596u);
ST(u32,4,(0u+r6),7415560u,6490600u);
ST(u32,4,(8u+r6),r0,6490606u);
ST(u32,4,(12u+r6),r1,6490609u);
ST(u32,4,(16u+r6),r3,6490612u);
goto L6309fb;
L6309f9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6309fb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6490619u);
r0=7303620u;
ST(u32,4,(80u+r4),15u,6490632u);
ST(u32,4,(76u+r4),r3,6490640u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6490644u);
r2=(1u+r0);
goto L630a20;
L630a20:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6490656u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6490656u;goto out_flags;}goto L630a20;}
L630a29:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6490667u);r4=p;}
{u32 x=7303620u,p=r4-4;ST(u32,4,p,x,6490668u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6490682u,6490677u);r4=p;pc=t;goto out;}
L630a3a:steps+=8;
ST(u32,4,(92u+r4),1u,6490682u);
r1=LD(u32,4,(0u+r7),6490690u);
r0=r1;
ST(u32,4,(52u+r4),15u,6490694u);
ST(u32,4,(48u+r4),r3,6490702u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6490706u);
r7=(1u+r0);
r4=(0u+r4);
L630a60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6490720u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6490720u;goto out_flags;}goto L630a60;}
L630a69:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6490731u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6490732u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6490742u,6490737u);r4=p;pc=t;goto out;}
L630a76:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6490742u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6490743u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6490752u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6490757u);
r1=LD(u32,4,(7893980u),6490762u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6490768u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6490769u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6490775u,6490770u);r4=p;pc=t;goto out;}
L630a97:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6490780u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L630aaf;
L630aa2:steps+=3;
r2=LD(u32,4,(32u+r4),6490786u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6490790u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6490796u,6490791u);r4=p;pc=t;goto out;}
L630aac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L630aaf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6490799u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6490803u);
ST(u32,4,(48u+r4),r3,6490811u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6490815u);
if(cf)goto L630ad2;
L630ac5:steps+=3;
r0=LD(u32,4,(60u+r4),6490821u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6490825u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6490831u,6490826u);r4=p;pc=t;goto out;}
L630acf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L630ad2:steps+=9;
r0=LD(u32,4,(100u+r4),6490834u);
r1=LD(u32,4,(84u+r4),6490838u);
ST(u32,4,(0u+X->fs),r1,6490842u);
{u32 x=LD(u32,4,r4,6490849u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6490850u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6490851u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6490852u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6490856u);r4+=16;goto out;}
L630aeb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6490861u);
ST(u32,4,(0u+X->fs),r1,6490865u);
{u32 x=LD(u32,4,r4,6490872u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6490873u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6490874u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6490875u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6490879u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f630b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6490896u:goto L630b10;
case 6490951u:goto L630b47;
case 6490958u:goto L630b4e;
case 6490975u:goto L630b5f;
case 6490994u:goto L630b72;
case 6491019u:goto L630b8b;
case 6491021u:goto L630b8d;
case 6491056u:goto L630bb0;
case 6491065u:goto L630bb9;
case 6491078u:goto L630bc6;
case 6491120u:goto L630bf0;
case 6491129u:goto L630bf9;
case 6491142u:goto L630c06;
case 6491175u:goto L630c27;
case 6491186u:goto L630c32;
case 6491196u:goto L630c3c;
case 6491199u:goto L630c3f;
case 6491221u:goto L630c55;
case 6491231u:goto L630c5f;
case 6491234u:goto L630c62;
case 6491238u:goto L630c66;
default:goto out_flags;}
L630b10:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6490896u);r4=p;}
{u32 x=7183531u,p=r4-4;ST(u32,4,p,x,6490898u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6490903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6490909u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6490913u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6490914u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6490915u);r4=p;}
r0=LD(u32,4,(7721152u),6490916u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6490923u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6490928u);
r7=r1;
r0=LD(u32,4,(100u+r4),6490936u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6490942u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L630c66;
L630b47:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6490951u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6490958u,6490953u);r4=p;pc=t;goto out;}
L630b4e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6490963u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6490969u);
if(zf)goto L630b8b;
L630b5f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6490979u);
ST(u32,4,(20u+r4),r6,6490985u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6490994u,6490989u);r4=p;pc=t;goto out;}
L630b72:steps+=7;
r0=LD(u32,4,(104u+r4),6490994u);
r1=LD(u32,4,(108u+r4),6490998u);
ST(u32,4,(0u+r6),7415572u,6491002u);
ST(u32,4,(8u+r6),r0,6491008u);
ST(u32,4,(12u+r6),r1,6491011u);
ST(u32,4,(16u+r6),r3,6491014u);
goto L630b8d;
L630b8b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L630b8d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6491021u);
r0=r7;
ST(u32,4,(80u+r4),15u,6491031u);
ST(u32,4,(76u+r4),r3,6491039u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6491043u);
r2=(1u+r0);
r3=(0u+r3);
L630bb0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6491056u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6491056u;goto out_flags;}goto L630bb0;}
L630bb9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6491067u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6491068u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6491078u,6491073u);r4=p;pc=t;goto out;}
L630bc6:steps+=9;
r2=LD(u32,4,(100u+r4),6491078u);
ST(u32,4,(92u+r4),1u,6491082u);
r1=LD(u32,4,(0u+r2),6491090u);
r0=r1;
ST(u32,4,(52u+r4),15u,6491094u);
ST(u32,4,(48u+r4),r3,6491102u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6491106u);
r7=(1u+r0);
r4=(0u+r4);
L630bf0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6491120u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6491120u;goto out_flags;}goto L630bf0;}
L630bf9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6491131u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6491132u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6491142u,6491137u);r4=p;pc=t;goto out;}
L630c06:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6491142u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6491143u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6491152u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6491157u);
r2=LD(u32,4,(7893980u),6491162u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6491168u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6491169u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6491175u,6491170u);r4=p;pc=t;goto out;}
L630c27:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6491180u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L630c3f;
L630c32:steps+=3;
r0=LD(u32,4,(32u+r4),6491186u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6491190u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6491196u,6491191u);r4=p;pc=t;goto out;}
L630c3c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L630c3f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6491199u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6491203u);
ST(u32,4,(48u+r4),r3,6491211u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6491215u);
if(cf)goto L630c62;
L630c55:steps+=3;
r1=LD(u32,4,(60u+r4),6491221u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6491225u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6491231u,6491226u);r4=p;pc=t;goto out;}
L630c5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L630c62:steps+=1;
r0=LD(u32,4,(100u+r4),6491234u);
L630c66:steps+=8;
r1=LD(u32,4,(84u+r4),6491238u);
ST(u32,4,(0u+X->fs),r1,6491242u);
{u32 x=LD(u32,4,r4,6491249u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6491250u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6491251u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6491252u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6491256u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f630c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6491264u:goto L630c80;
case 6491317u:goto L630cb5;
case 6491324u:goto L630cbc;
case 6491341u:goto L630ccd;
case 6491360u:goto L630ce0;
case 6491385u:goto L630cf9;
case 6491387u:goto L630cfb;
case 6491424u:goto L630d20;
case 6491433u:goto L630d29;
case 6491450u:goto L630d3a;
case 6491488u:goto L630d60;
case 6491497u:goto L630d69;
case 6491510u:goto L630d76;
case 6491543u:goto L630d97;
case 6491554u:goto L630da2;
case 6491564u:goto L630dac;
case 6491567u:goto L630daf;
case 6491589u:goto L630dc5;
case 6491599u:goto L630dcf;
case 6491602u:goto L630dd2;
case 6491627u:goto L630deb;
default:goto out_flags;}
L630c80:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6491264u);r4=p;}
{u32 x=7183467u,p=r4-4;ST(u32,4,p,x,6491266u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6491271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6491277u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6491281u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6491282u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6491283u);r4=p;}
r0=LD(u32,4,(7721152u),6491284u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6491291u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6491296u);
r7=LD(u32,4,(100u+r4),6491302u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6491308u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L630deb;
L630cb5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6491317u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6491324u,6491319u);r4=p;pc=t;goto out;}
L630cbc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6491329u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6491335u);
if(zf)goto L630cf9;
L630ccd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6491345u);
ST(u32,4,(20u+r4),r6,6491351u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6491360u,6491355u);r4=p;pc=t;goto out;}
L630ce0:steps+=7;
r0=LD(u32,4,(104u+r4),6491360u);
r1=LD(u32,4,(108u+r4),6491364u);
ST(u32,4,(0u+r6),7415584u,6491368u);
ST(u32,4,(8u+r6),r0,6491374u);
ST(u32,4,(12u+r6),r1,6491377u);
ST(u32,4,(16u+r6),r3,6491380u);
goto L630cfb;
L630cf9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L630cfb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6491387u);
r0=7303748u;
ST(u32,4,(80u+r4),15u,6491400u);
ST(u32,4,(76u+r4),r3,6491408u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6491412u);
r2=(1u+r0);
goto L630d20;
L630d20:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6491424u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6491424u;goto out_flags;}goto L630d20;}
L630d29:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6491435u);r4=p;}
{u32 x=7303748u,p=r4-4;ST(u32,4,p,x,6491436u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6491450u,6491445u);r4=p;pc=t;goto out;}
L630d3a:steps+=8;
ST(u32,4,(92u+r4),1u,6491450u);
r1=LD(u32,4,(0u+r7),6491458u);
r0=r1;
ST(u32,4,(52u+r4),15u,6491462u);
ST(u32,4,(48u+r4),r3,6491470u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6491474u);
r7=(1u+r0);
r4=(0u+r4);
L630d60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6491488u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6491488u;goto out_flags;}goto L630d60;}
L630d69:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6491499u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6491500u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6491510u,6491505u);r4=p;pc=t;goto out;}
L630d76:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6491510u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6491511u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6491520u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6491525u);
r1=LD(u32,4,(7893980u),6491530u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6491536u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6491537u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6491543u,6491538u);r4=p;pc=t;goto out;}
L630d97:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6491548u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L630daf;
L630da2:steps+=3;
r2=LD(u32,4,(32u+r4),6491554u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6491558u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6491564u,6491559u);r4=p;pc=t;goto out;}
L630dac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L630daf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6491567u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6491571u);
ST(u32,4,(48u+r4),r3,6491579u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6491583u);
if(cf)goto L630dd2;
L630dc5:steps+=3;
r0=LD(u32,4,(60u+r4),6491589u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6491593u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6491599u,6491594u);r4=p;pc=t;goto out;}
L630dcf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L630dd2:steps+=9;
r0=LD(u32,4,(100u+r4),6491602u);
r1=LD(u32,4,(84u+r4),6491606u);
ST(u32,4,(0u+X->fs),r1,6491610u);
{u32 x=LD(u32,4,r4,6491617u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6491618u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6491619u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6491620u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6491624u);r4+=16;goto out;}
L630deb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6491629u);
ST(u32,4,(0u+X->fs),r1,6491633u);
{u32 x=LD(u32,4,r4,6491640u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6491641u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6491642u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6491643u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6491647u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f630e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6491664u:goto L630e10;
case 6491719u:goto L630e47;
case 6491726u:goto L630e4e;
case 6491743u:goto L630e5f;
case 6491762u:goto L630e72;
case 6491780u:goto L630e84;
case 6491782u:goto L630e86;
case 6491814u:goto L630ea6;
case 6491823u:goto L630eaf;
case 6491840u:goto L630ec0;
case 6491873u:goto L630ee1;
case 6491882u:goto L630eea;
case 6491895u:goto L630ef7;
case 6491928u:goto L630f18;
case 6491939u:goto L630f23;
case 6491949u:goto L630f2d;
case 6491952u:goto L630f30;
case 6491974u:goto L630f46;
case 6491984u:goto L630f50;
case 6491987u:goto L630f53;
case 6492012u:goto L630f6c;
default:goto out_flags;}
L630e10:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6491664u);r4=p;}
{u32 x=7183403u,p=r4-4;ST(u32,4,p,x,6491666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6491671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6491677u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6491681u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6491682u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6491683u);r4=p;}
r0=LD(u32,4,(7721152u),6491684u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6491691u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6491696u);
r7=LD(u32,4,(100u+r4),6491702u);
r0=LD(u32,4,(0u+r7),6491706u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6491710u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L630f6c;
L630e47:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6491719u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6491726u,6491721u);r4=p;pc=t;goto out;}
L630e4e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6491731u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6491737u);
if(zf)goto L630e84;
L630e5f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6491747u);
ST(u32,4,(20u+r4),r6,6491753u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6491762u,6491757u);r4=p;pc=t;goto out;}
L630e72:steps+=4;
ST(u32,4,(0u+r6),7305684u,6491762u);
ST(u32,4,(4u+r6),4250176u,6491768u);
ST(u32,4,(8u+r6),r3,6491775u);
goto L630e86;
L630e84:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L630e86:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6491782u);
r0=7303688u;
ST(u32,4,(80u+r4),15u,6491795u);
ST(u32,4,(76u+r4),r3,6491803u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6491807u);
r2=(1u+r0);
L630ea6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6491814u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6491814u;goto out_flags;}goto L630ea6;}
L630eaf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6491825u);r4=p;}
{u32 x=7303688u,p=r4-4;ST(u32,4,p,x,6491826u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6491840u,6491835u);r4=p;pc=t;goto out;}
L630ec0:steps+=8;
ST(u32,4,(92u+r4),1u,6491840u);
r1=LD(u32,4,(0u+r7),6491848u);
r1=LD(u32,4,(0u+r1),6491850u);
r0=r1;
ST(u32,4,(52u+r4),15u,6491854u);
ST(u32,4,(48u+r4),r3,6491862u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6491866u);
r7=(1u+r0);
L630ee1:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6491873u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6491873u;goto out_flags;}goto L630ee1;}
L630eea:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6491884u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6491885u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6491895u,6491890u);r4=p;pc=t;goto out;}
L630ef7:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6491895u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6491896u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6491905u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6491910u);
r1=LD(u32,4,(7893980u),6491915u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6491921u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6491922u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6491928u,6491923u);r4=p;pc=t;goto out;}
L630f18:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6491933u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L630f30;
L630f23:steps+=3;
r2=LD(u32,4,(32u+r4),6491939u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6491943u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6491949u,6491944u);r4=p;pc=t;goto out;}
L630f2d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L630f30:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6491952u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6491956u);
ST(u32,4,(48u+r4),r3,6491964u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6491968u);
if(cf)goto L630f53;
L630f46:steps+=3;
r0=LD(u32,4,(60u+r4),6491974u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6491978u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6491984u,6491979u);r4=p;pc=t;goto out;}
L630f50:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L630f53:steps+=9;
r0=LD(u32,4,(100u+r4),6491987u);
r1=LD(u32,4,(84u+r4),6491991u);
ST(u32,4,(0u+X->fs),r1,6491995u);
{u32 x=LD(u32,4,r4,6492002u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6492003u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6492004u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6492005u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6492009u);r4+=8;goto out;}
L630f6c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6492014u);
ST(u32,4,(0u+X->fs),r1,6492018u);
{u32 x=LD(u32,4,r4,6492025u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6492026u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6492027u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6492028u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6492032u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f630f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6492048u:goto L630f90;
case 6492103u:goto L630fc7;
case 6492110u:goto L630fce;
case 6492127u:goto L630fdf;
case 6492146u:goto L630ff2;
case 6492164u:goto L631004;
case 6492166u:goto L631006;
case 6492198u:goto L631026;
case 6492207u:goto L63102f;
case 6492224u:goto L631040;
case 6492257u:goto L631061;
case 6492266u:goto L63106a;
case 6492279u:goto L631077;
case 6492312u:goto L631098;
case 6492323u:goto L6310a3;
case 6492333u:goto L6310ad;
case 6492336u:goto L6310b0;
case 6492358u:goto L6310c6;
case 6492368u:goto L6310d0;
case 6492371u:goto L6310d3;
case 6492396u:goto L6310ec;
default:goto out_flags;}
L630f90:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6492048u);r4=p;}
{u32 x=7183339u,p=r4-4;ST(u32,4,p,x,6492050u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6492055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6492061u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6492065u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6492066u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6492067u);r4=p;}
r0=LD(u32,4,(7721152u),6492068u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6492075u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6492080u);
r7=LD(u32,4,(100u+r4),6492086u);
r0=LD(u32,4,(0u+r7),6492090u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6492094u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6310ec;
L630fc7:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6492103u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6492110u,6492105u);r4=p;pc=t;goto out;}
L630fce:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6492115u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6492121u);
if(zf)goto L631004;
L630fdf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6492131u);
ST(u32,4,(20u+r4),r6,6492137u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6492146u,6492141u);r4=p;pc=t;goto out;}
L630ff2:steps+=4;
ST(u32,4,(0u+r6),7305696u,6492146u);
ST(u32,4,(4u+r6),4250144u,6492152u);
ST(u32,4,(8u+r6),r3,6492159u);
goto L631006;
L631004:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L631006:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6492166u);
r0=7303700u;
ST(u32,4,(80u+r4),15u,6492179u);
ST(u32,4,(76u+r4),r3,6492187u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6492191u);
r2=(1u+r0);
L631026:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6492198u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6492198u;goto out_flags;}goto L631026;}
L63102f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6492209u);r4=p;}
{u32 x=7303700u,p=r4-4;ST(u32,4,p,x,6492210u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6492224u,6492219u);r4=p;pc=t;goto out;}
L631040:steps+=8;
ST(u32,4,(92u+r4),1u,6492224u);
r1=LD(u32,4,(0u+r7),6492232u);
r1=LD(u32,4,(0u+r1),6492234u);
r0=r1;
ST(u32,4,(52u+r4),15u,6492238u);
ST(u32,4,(48u+r4),r3,6492246u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6492250u);
r7=(1u+r0);
L631061:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6492257u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6492257u;goto out_flags;}goto L631061;}
L63106a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6492268u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6492269u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6492279u,6492274u);r4=p;pc=t;goto out;}
L631077:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6492279u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6492280u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6492289u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6492294u);
r1=LD(u32,4,(7893980u),6492299u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6492305u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6492306u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6492312u,6492307u);r4=p;pc=t;goto out;}
L631098:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6492317u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6310b0;
L6310a3:steps+=3;
r2=LD(u32,4,(32u+r4),6492323u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6492327u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6492333u,6492328u);r4=p;pc=t;goto out;}
L6310ad:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6310b0:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6492336u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6492340u);
ST(u32,4,(48u+r4),r3,6492348u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6492352u);
if(cf)goto L6310d3;
L6310c6:steps+=3;
r0=LD(u32,4,(60u+r4),6492358u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6492362u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6492368u,6492363u);r4=p;pc=t;goto out;}
L6310d0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6310d3:steps+=9;
r0=LD(u32,4,(100u+r4),6492371u);
r1=LD(u32,4,(84u+r4),6492375u);
ST(u32,4,(0u+X->fs),r1,6492379u);
{u32 x=LD(u32,4,r4,6492386u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6492387u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6492388u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6492389u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6492393u);r4+=8;goto out;}
L6310ec:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6492398u);
ST(u32,4,(0u+X->fs),r1,6492402u);
{u32 x=LD(u32,4,r4,6492409u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6492410u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6492411u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6492412u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6492416u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f631110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6492432u:goto L631110;
case 6492487u:goto L631147;
case 6492494u:goto L63114e;
case 6492511u:goto L63115f;
case 6492530u:goto L631172;
case 6492548u:goto L631184;
case 6492550u:goto L631186;
case 6492582u:goto L6311a6;
case 6492591u:goto L6311af;
case 6492608u:goto L6311c0;
case 6492641u:goto L6311e1;
case 6492650u:goto L6311ea;
case 6492663u:goto L6311f7;
case 6492696u:goto L631218;
case 6492707u:goto L631223;
case 6492717u:goto L63122d;
case 6492720u:goto L631230;
case 6492742u:goto L631246;
case 6492752u:goto L631250;
case 6492755u:goto L631253;
case 6492780u:goto L63126c;
default:goto out_flags;}
L631110:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6492432u);r4=p;}
{u32 x=7183275u,p=r4-4;ST(u32,4,p,x,6492434u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6492439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6492445u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6492449u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6492450u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6492451u);r4=p;}
r0=LD(u32,4,(7721152u),6492452u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6492459u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6492464u);
r7=LD(u32,4,(100u+r4),6492470u);
r0=LD(u32,4,(0u+r7),6492474u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6492478u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63126c;
L631147:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6492487u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6492494u,6492489u);r4=p;pc=t;goto out;}
L63114e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6492499u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6492505u);
if(zf)goto L631184;
L63115f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6492515u);
ST(u32,4,(20u+r4),r6,6492521u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6492530u,6492525u);r4=p;pc=t;goto out;}
L631172:steps+=4;
ST(u32,4,(0u+r6),7305708u,6492530u);
ST(u32,4,(4u+r6),4250320u,6492536u);
ST(u32,4,(8u+r6),r3,6492543u);
goto L631186;
L631184:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L631186:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6492550u);
r0=7303708u;
ST(u32,4,(80u+r4),15u,6492563u);
ST(u32,4,(76u+r4),r3,6492571u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6492575u);
r2=(1u+r0);
L6311a6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6492582u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6492582u;goto out_flags;}goto L6311a6;}
L6311af:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6492593u);r4=p;}
{u32 x=7303708u,p=r4-4;ST(u32,4,p,x,6492594u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6492608u,6492603u);r4=p;pc=t;goto out;}
L6311c0:steps+=8;
ST(u32,4,(92u+r4),1u,6492608u);
r1=LD(u32,4,(0u+r7),6492616u);
r1=LD(u32,4,(0u+r1),6492618u);
r0=r1;
ST(u32,4,(52u+r4),15u,6492622u);
ST(u32,4,(48u+r4),r3,6492630u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6492634u);
r7=(1u+r0);
L6311e1:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6492641u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6492641u;goto out_flags;}goto L6311e1;}
L6311ea:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6492652u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6492653u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6492663u,6492658u);r4=p;pc=t;goto out;}
L6311f7:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6492663u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6492664u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6492673u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6492678u);
r1=LD(u32,4,(7893980u),6492683u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6492689u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6492690u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6492696u,6492691u);r4=p;pc=t;goto out;}
L631218:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6492701u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L631230;
L631223:steps+=3;
r2=LD(u32,4,(32u+r4),6492707u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6492711u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6492717u,6492712u);r4=p;pc=t;goto out;}
L63122d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L631230:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6492720u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6492724u);
ST(u32,4,(48u+r4),r3,6492732u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6492736u);
if(cf)goto L631253;
L631246:steps+=3;
r0=LD(u32,4,(60u+r4),6492742u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6492746u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6492752u,6492747u);r4=p;pc=t;goto out;}
L631250:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L631253:steps+=9;
r0=LD(u32,4,(100u+r4),6492755u);
r1=LD(u32,4,(84u+r4),6492759u);
ST(u32,4,(0u+X->fs),r1,6492763u);
{u32 x=LD(u32,4,r4,6492770u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6492771u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6492772u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6492773u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6492777u);r4+=8;goto out;}
L63126c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6492782u);
ST(u32,4,(0u+X->fs),r1,6492786u);
{u32 x=LD(u32,4,r4,6492793u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6492794u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6492795u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6492796u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6492800u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f631290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6492816u:goto L631290;
case 6492871u:goto L6312c7;
case 6492878u:goto L6312ce;
case 6492895u:goto L6312df;
case 6492914u:goto L6312f2;
case 6492932u:goto L631304;
case 6492934u:goto L631306;
case 6492966u:goto L631326;
case 6492975u:goto L63132f;
case 6492992u:goto L631340;
case 6493025u:goto L631361;
case 6493034u:goto L63136a;
case 6493047u:goto L631377;
case 6493080u:goto L631398;
case 6493091u:goto L6313a3;
case 6493101u:goto L6313ad;
case 6493104u:goto L6313b0;
case 6493126u:goto L6313c6;
case 6493136u:goto L6313d0;
case 6493139u:goto L6313d3;
case 6493164u:goto L6313ec;
default:goto out_flags;}
L631290:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6492816u);r4=p;}
{u32 x=7183211u,p=r4-4;ST(u32,4,p,x,6492818u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6492823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6492829u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6492833u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6492834u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6492835u);r4=p;}
r0=LD(u32,4,(7721152u),6492836u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6492843u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6492848u);
r7=LD(u32,4,(100u+r4),6492854u);
r0=LD(u32,4,(0u+r7),6492858u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6492862u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6313ec;
L6312c7:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6492871u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6492878u,6492873u);r4=p;pc=t;goto out;}
L6312ce:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6492883u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6492889u);
if(zf)goto L631304;
L6312df:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6492899u);
ST(u32,4,(20u+r4),r6,6492905u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6492914u,6492909u);r4=p;pc=t;goto out;}
L6312f2:steps+=4;
ST(u32,4,(0u+r6),7305720u,6492914u);
ST(u32,4,(4u+r6),5265408u,6492920u);
ST(u32,4,(8u+r6),r3,6492927u);
goto L631306;
L631304:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L631306:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6492934u);
r0=7303720u;
ST(u32,4,(80u+r4),15u,6492947u);
ST(u32,4,(76u+r4),r3,6492955u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6492959u);
r2=(1u+r0);
L631326:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6492966u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6492966u;goto out_flags;}goto L631326;}
L63132f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6492977u);r4=p;}
{u32 x=7303720u,p=r4-4;ST(u32,4,p,x,6492978u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6492992u,6492987u);r4=p;pc=t;goto out;}
L631340:steps+=8;
ST(u32,4,(92u+r4),1u,6492992u);
r1=LD(u32,4,(0u+r7),6493000u);
r1=LD(u32,4,(0u+r1),6493002u);
r0=r1;
ST(u32,4,(52u+r4),15u,6493006u);
ST(u32,4,(48u+r4),r3,6493014u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6493018u);
r7=(1u+r0);
L631361:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6493025u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6493025u;goto out_flags;}goto L631361;}
L63136a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6493036u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6493037u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6493047u,6493042u);r4=p;pc=t;goto out;}
L631377:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6493047u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6493048u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6493057u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6493062u);
r1=LD(u32,4,(7893980u),6493067u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6493073u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6493074u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6493080u,6493075u);r4=p;pc=t;goto out;}
L631398:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6493085u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6313b0;
L6313a3:steps+=3;
r2=LD(u32,4,(32u+r4),6493091u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6493095u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6493101u,6493096u);r4=p;pc=t;goto out;}
L6313ad:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6313b0:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6493104u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6493108u);
ST(u32,4,(48u+r4),r3,6493116u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6493120u);
if(cf)goto L6313d3;
L6313c6:steps+=3;
r0=LD(u32,4,(60u+r4),6493126u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6493130u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6493136u,6493131u);r4=p;pc=t;goto out;}
L6313d0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6313d3:steps+=9;
r0=LD(u32,4,(100u+r4),6493139u);
r1=LD(u32,4,(84u+r4),6493143u);
ST(u32,4,(0u+X->fs),r1,6493147u);
{u32 x=LD(u32,4,r4,6493154u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6493155u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6493156u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6493157u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6493161u);r4+=8;goto out;}
L6313ec:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6493166u);
ST(u32,4,(0u+X->fs),r1,6493170u);
{u32 x=LD(u32,4,r4,6493177u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6493178u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6493179u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6493180u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6493184u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f631410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6493200u:goto L631410;
case 6493255u:goto L631447;
case 6493262u:goto L63144e;
case 6493279u:goto L63145f;
case 6493298u:goto L631472;
case 6493323u:goto L63148b;
case 6493325u:goto L63148d;
case 6493360u:goto L6314b0;
case 6493369u:goto L6314b9;
case 6493382u:goto L6314c6;
case 6493424u:goto L6314f0;
case 6493433u:goto L6314f9;
case 6493446u:goto L631506;
case 6493479u:goto L631527;
case 6493490u:goto L631532;
case 6493500u:goto L63153c;
case 6493503u:goto L63153f;
case 6493525u:goto L631555;
case 6493535u:goto L63155f;
case 6493538u:goto L631562;
case 6493542u:goto L631566;
default:goto out_flags;}
L631410:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6493200u);r4=p;}
{u32 x=7183147u,p=r4-4;ST(u32,4,p,x,6493202u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6493207u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6493213u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6493217u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6493218u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6493219u);r4=p;}
r0=LD(u32,4,(7721152u),6493220u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6493227u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6493232u);
r7=r1;
r0=LD(u32,4,(100u+r4),6493240u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6493246u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L631566;
L631447:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6493255u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6493262u,6493257u);r4=p;pc=t;goto out;}
L63144e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6493267u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6493273u);
if(zf)goto L63148b;
L63145f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6493283u);
ST(u32,4,(20u+r4),r6,6493289u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6493298u,6493293u);r4=p;pc=t;goto out;}
L631472:steps+=7;
r0=LD(u32,4,(104u+r4),6493298u);
r1=LD(u32,4,(108u+r4),6493302u);
ST(u32,4,(0u+r6),7415596u,6493306u);
ST(u32,4,(8u+r6),r0,6493312u);
ST(u32,4,(12u+r6),r1,6493315u);
ST(u32,4,(16u+r6),r3,6493318u);
goto L63148d;
L63148b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63148d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6493325u);
r0=r7;
ST(u32,4,(80u+r4),15u,6493335u);
ST(u32,4,(76u+r4),r3,6493343u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6493347u);
r2=(1u+r0);
r3=(0u+r3);
L6314b0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6493360u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6493360u;goto out_flags;}goto L6314b0;}
L6314b9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6493371u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6493372u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6493382u,6493377u);r4=p;pc=t;goto out;}
L6314c6:steps+=9;
r2=LD(u32,4,(100u+r4),6493382u);
ST(u32,4,(92u+r4),1u,6493386u);
r1=LD(u32,4,(0u+r2),6493394u);
r0=r1;
ST(u32,4,(52u+r4),15u,6493398u);
ST(u32,4,(48u+r4),r3,6493406u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6493410u);
r7=(1u+r0);
r4=(0u+r4);
L6314f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6493424u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6493424u;goto out_flags;}goto L6314f0;}
L6314f9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6493435u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6493436u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6493446u,6493441u);r4=p;pc=t;goto out;}
L631506:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6493446u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6493447u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6493456u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6493461u);
r2=LD(u32,4,(7893980u),6493466u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6493472u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6493473u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6493479u,6493474u);r4=p;pc=t;goto out;}
L631527:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6493484u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63153f;
L631532:steps+=3;
r0=LD(u32,4,(32u+r4),6493490u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6493494u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6493500u,6493495u);r4=p;pc=t;goto out;}
L63153c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63153f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6493503u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6493507u);
ST(u32,4,(48u+r4),r3,6493515u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6493519u);
if(cf)goto L631562;
L631555:steps+=3;
r1=LD(u32,4,(60u+r4),6493525u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6493529u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6493535u,6493530u);r4=p;pc=t;goto out;}
L63155f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L631562:steps+=1;
r0=LD(u32,4,(100u+r4),6493538u);
L631566:steps+=8;
r1=LD(u32,4,(84u+r4),6493542u);
ST(u32,4,(0u+X->fs),r1,6493546u);
{u32 x=LD(u32,4,r4,6493553u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6493554u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6493555u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6493556u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6493560u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f631580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6493568u:goto L631580;
case 6493623u:goto L6315b7;
case 6493630u:goto L6315be;
case 6493647u:goto L6315cf;
case 6493666u:goto L6315e2;
case 6493691u:goto L6315fb;
case 6493693u:goto L6315fd;
case 6493728u:goto L631620;
case 6493737u:goto L631629;
case 6493750u:goto L631636;
case 6493792u:goto L631660;
case 6493801u:goto L631669;
case 6493814u:goto L631676;
case 6493847u:goto L631697;
case 6493858u:goto L6316a2;
case 6493868u:goto L6316ac;
case 6493871u:goto L6316af;
case 6493893u:goto L6316c5;
case 6493903u:goto L6316cf;
case 6493906u:goto L6316d2;
case 6493910u:goto L6316d6;
default:goto out_flags;}
L631580:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6493568u);r4=p;}
{u32 x=7183083u,p=r4-4;ST(u32,4,p,x,6493570u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6493575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6493581u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6493585u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6493586u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6493587u);r4=p;}
r0=LD(u32,4,(7721152u),6493588u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6493595u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6493600u);
r7=r1;
r0=LD(u32,4,(100u+r4),6493608u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6493614u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6316d6;
L6315b7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6493623u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6493630u,6493625u);r4=p;pc=t;goto out;}
L6315be:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6493635u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6493641u);
if(zf)goto L6315fb;
L6315cf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6493651u);
ST(u32,4,(20u+r4),r6,6493657u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6493666u,6493661u);r4=p;pc=t;goto out;}
L6315e2:steps+=7;
r0=LD(u32,4,(104u+r4),6493666u);
r1=LD(u32,4,(108u+r4),6493670u);
ST(u32,4,(0u+r6),7415608u,6493674u);
ST(u32,4,(8u+r6),r0,6493680u);
ST(u32,4,(12u+r6),r1,6493683u);
ST(u32,4,(16u+r6),r3,6493686u);
goto L6315fd;
L6315fb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6315fd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6493693u);
r0=r7;
ST(u32,4,(80u+r4),15u,6493703u);
ST(u32,4,(76u+r4),r3,6493711u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6493715u);
r2=(1u+r0);
r3=(0u+r3);
L631620:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6493728u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6493728u;goto out_flags;}goto L631620;}
L631629:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6493739u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6493740u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6493750u,6493745u);r4=p;pc=t;goto out;}
L631636:steps+=9;
r2=LD(u32,4,(100u+r4),6493750u);
ST(u32,4,(92u+r4),1u,6493754u);
r1=LD(u32,4,(0u+r2),6493762u);
r0=r1;
ST(u32,4,(52u+r4),15u,6493766u);
ST(u32,4,(48u+r4),r3,6493774u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6493778u);
r7=(1u+r0);
r4=(0u+r4);
L631660:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6493792u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6493792u;goto out_flags;}goto L631660;}
L631669:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6493803u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6493804u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6493814u,6493809u);r4=p;pc=t;goto out;}
L631676:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6493814u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6493815u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6493824u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6493829u);
r2=LD(u32,4,(7893980u),6493834u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6493840u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6493841u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6493847u,6493842u);r4=p;pc=t;goto out;}
L631697:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6493852u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6316af;
L6316a2:steps+=3;
r0=LD(u32,4,(32u+r4),6493858u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6493862u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6493868u,6493863u);r4=p;pc=t;goto out;}
L6316ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6316af:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6493871u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6493875u);
ST(u32,4,(48u+r4),r3,6493883u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6493887u);
if(cf)goto L6316d2;
L6316c5:steps+=3;
r1=LD(u32,4,(60u+r4),6493893u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6493897u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6493903u,6493898u);r4=p;pc=t;goto out;}
L6316cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6316d2:steps+=1;
r0=LD(u32,4,(100u+r4),6493906u);
L6316d6:steps+=8;
r1=LD(u32,4,(84u+r4),6493910u);
ST(u32,4,(0u+X->fs),r1,6493914u);
{u32 x=LD(u32,4,r4,6493921u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6493922u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6493923u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6493924u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6493928u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6316f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6493936u:goto L6316f0;
case 6493991u:goto L631727;
case 6493998u:goto L63172e;
case 6494015u:goto L63173f;
case 6494034u:goto L631752;
case 6494059u:goto L63176b;
case 6494061u:goto L63176d;
case 6494096u:goto L631790;
case 6494105u:goto L631799;
case 6494118u:goto L6317a6;
case 6494160u:goto L6317d0;
case 6494169u:goto L6317d9;
case 6494182u:goto L6317e6;
case 6494215u:goto L631807;
case 6494226u:goto L631812;
case 6494236u:goto L63181c;
case 6494239u:goto L63181f;
case 6494261u:goto L631835;
case 6494271u:goto L63183f;
case 6494274u:goto L631842;
case 6494278u:goto L631846;
default:goto out_flags;}
L6316f0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6493936u);r4=p;}
{u32 x=7183019u,p=r4-4;ST(u32,4,p,x,6493938u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6493943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6493949u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6493953u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6493954u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6493955u);r4=p;}
r0=LD(u32,4,(7721152u),6493956u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6493963u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6493968u);
r7=r1;
r0=LD(u32,4,(100u+r4),6493976u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6493982u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L631846;
L631727:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6493991u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6493998u,6493993u);r4=p;pc=t;goto out;}
L63172e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6494003u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6494009u);
if(zf)goto L63176b;
L63173f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6494019u);
ST(u32,4,(20u+r4),r6,6494025u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6494034u,6494029u);r4=p;pc=t;goto out;}
L631752:steps+=7;
r0=LD(u32,4,(104u+r4),6494034u);
r1=LD(u32,4,(108u+r4),6494038u);
ST(u32,4,(0u+r6),7415620u,6494042u);
ST(u32,4,(8u+r6),r0,6494048u);
ST(u32,4,(12u+r6),r1,6494051u);
ST(u32,4,(16u+r6),r3,6494054u);
goto L63176d;
L63176b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63176d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6494061u);
r0=r7;
ST(u32,4,(80u+r4),15u,6494071u);
ST(u32,4,(76u+r4),r3,6494079u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6494083u);
r2=(1u+r0);
r3=(0u+r3);
L631790:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6494096u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6494096u;goto out_flags;}goto L631790;}
L631799:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6494107u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6494108u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6494118u,6494113u);r4=p;pc=t;goto out;}
L6317a6:steps+=9;
r2=LD(u32,4,(100u+r4),6494118u);
ST(u32,4,(92u+r4),1u,6494122u);
r1=LD(u32,4,(0u+r2),6494130u);
r0=r1;
ST(u32,4,(52u+r4),15u,6494134u);
ST(u32,4,(48u+r4),r3,6494142u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6494146u);
r7=(1u+r0);
r4=(0u+r4);
L6317d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6494160u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6494160u;goto out_flags;}goto L6317d0;}
L6317d9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6494171u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6494172u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6494182u,6494177u);r4=p;pc=t;goto out;}
L6317e6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6494182u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6494183u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6494192u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6494197u);
r2=LD(u32,4,(7893980u),6494202u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6494208u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6494209u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6494215u,6494210u);r4=p;pc=t;goto out;}
L631807:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6494220u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63181f;
L631812:steps+=3;
r0=LD(u32,4,(32u+r4),6494226u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6494230u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6494236u,6494231u);r4=p;pc=t;goto out;}
L63181c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63181f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6494239u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6494243u);
ST(u32,4,(48u+r4),r3,6494251u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6494255u);
if(cf)goto L631842;
L631835:steps+=3;
r1=LD(u32,4,(60u+r4),6494261u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6494265u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6494271u,6494266u);r4=p;pc=t;goto out;}
L63183f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L631842:steps+=1;
r0=LD(u32,4,(100u+r4),6494274u);
L631846:steps+=8;
r1=LD(u32,4,(84u+r4),6494278u);
ST(u32,4,(0u+X->fs),r1,6494282u);
{u32 x=LD(u32,4,r4,6494289u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6494290u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6494291u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6494292u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6494296u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f631860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6494304u:goto L631860;
case 6494359u:goto L631897;
case 6494366u:goto L63189e;
case 6494383u:goto L6318af;
case 6494402u:goto L6318c2;
case 6494427u:goto L6318db;
case 6494429u:goto L6318dd;
case 6494464u:goto L631900;
case 6494473u:goto L631909;
case 6494486u:goto L631916;
case 6494528u:goto L631940;
case 6494537u:goto L631949;
case 6494550u:goto L631956;
case 6494583u:goto L631977;
case 6494594u:goto L631982;
case 6494604u:goto L63198c;
case 6494607u:goto L63198f;
case 6494629u:goto L6319a5;
case 6494639u:goto L6319af;
case 6494642u:goto L6319b2;
case 6494646u:goto L6319b6;
default:goto out_flags;}
L631860:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6494304u);r4=p;}
{u32 x=7182955u,p=r4-4;ST(u32,4,p,x,6494306u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6494311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6494317u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6494321u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6494322u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6494323u);r4=p;}
r0=LD(u32,4,(7721152u),6494324u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6494331u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6494336u);
r7=r1;
r0=LD(u32,4,(100u+r4),6494344u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6494350u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6319b6;
L631897:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6494359u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6494366u,6494361u);r4=p;pc=t;goto out;}
L63189e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6494371u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6494377u);
if(zf)goto L6318db;
L6318af:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6494387u);
ST(u32,4,(20u+r4),r6,6494393u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6494402u,6494397u);r4=p;pc=t;goto out;}
L6318c2:steps+=7;
r0=LD(u32,4,(104u+r4),6494402u);
r1=LD(u32,4,(108u+r4),6494406u);
ST(u32,4,(0u+r6),7415632u,6494410u);
ST(u32,4,(8u+r6),r0,6494416u);
ST(u32,4,(12u+r6),r1,6494419u);
ST(u32,4,(16u+r6),r3,6494422u);
goto L6318dd;
L6318db:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6318dd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6494429u);
r0=r7;
ST(u32,4,(80u+r4),15u,6494439u);
ST(u32,4,(76u+r4),r3,6494447u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6494451u);
r2=(1u+r0);
r3=(0u+r3);
L631900:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6494464u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6494464u;goto out_flags;}goto L631900;}
L631909:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6494475u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6494476u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6494486u,6494481u);r4=p;pc=t;goto out;}
L631916:steps+=9;
r2=LD(u32,4,(100u+r4),6494486u);
ST(u32,4,(92u+r4),1u,6494490u);
r1=LD(u32,4,(0u+r2),6494498u);
r0=r1;
ST(u32,4,(52u+r4),15u,6494502u);
ST(u32,4,(48u+r4),r3,6494510u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6494514u);
r7=(1u+r0);
r4=(0u+r4);
L631940:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6494528u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6494528u;goto out_flags;}goto L631940;}
L631949:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6494539u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6494540u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6494550u,6494545u);r4=p;pc=t;goto out;}
L631956:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6494550u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6494551u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6494560u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6494565u);
r2=LD(u32,4,(7893980u),6494570u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6494576u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6494577u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6494583u,6494578u);r4=p;pc=t;goto out;}
L631977:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6494588u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63198f;
L631982:steps+=3;
r0=LD(u32,4,(32u+r4),6494594u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6494598u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6494604u,6494599u);r4=p;pc=t;goto out;}
L63198c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63198f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6494607u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6494611u);
ST(u32,4,(48u+r4),r3,6494619u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6494623u);
if(cf)goto L6319b2;
L6319a5:steps+=3;
r1=LD(u32,4,(60u+r4),6494629u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6494633u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6494639u,6494634u);r4=p;pc=t;goto out;}
L6319af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6319b2:steps+=1;
r0=LD(u32,4,(100u+r4),6494642u);
L6319b6:steps+=8;
r1=LD(u32,4,(84u+r4),6494646u);
ST(u32,4,(0u+X->fs),r1,6494650u);
{u32 x=LD(u32,4,r4,6494657u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6494658u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6494659u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6494660u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6494664u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6319d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6494672u:goto L6319d0;
case 6494727u:goto L631a07;
case 6494734u:goto L631a0e;
case 6494751u:goto L631a1f;
case 6494770u:goto L631a32;
case 6494795u:goto L631a4b;
case 6494797u:goto L631a4d;
case 6494832u:goto L631a70;
case 6494841u:goto L631a79;
case 6494854u:goto L631a86;
case 6494896u:goto L631ab0;
case 6494905u:goto L631ab9;
case 6494918u:goto L631ac6;
case 6494951u:goto L631ae7;
case 6494962u:goto L631af2;
case 6494972u:goto L631afc;
case 6494975u:goto L631aff;
case 6494997u:goto L631b15;
case 6495007u:goto L631b1f;
case 6495010u:goto L631b22;
case 6495014u:goto L631b26;
default:goto out_flags;}
L6319d0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6494672u);r4=p;}
{u32 x=7182891u,p=r4-4;ST(u32,4,p,x,6494674u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6494679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6494685u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6494689u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6494690u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6494691u);r4=p;}
r0=LD(u32,4,(7721152u),6494692u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6494699u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6494704u);
r7=r1;
r0=LD(u32,4,(100u+r4),6494712u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6494718u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L631b26;
L631a07:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6494727u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6494734u,6494729u);r4=p;pc=t;goto out;}
L631a0e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6494739u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6494745u);
if(zf)goto L631a4b;
L631a1f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6494755u);
ST(u32,4,(20u+r4),r6,6494761u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6494770u,6494765u);r4=p;pc=t;goto out;}
L631a32:steps+=7;
r0=LD(u32,4,(104u+r4),6494770u);
r1=LD(u32,4,(108u+r4),6494774u);
ST(u32,4,(0u+r6),7415644u,6494778u);
ST(u32,4,(8u+r6),r0,6494784u);
ST(u32,4,(12u+r6),r1,6494787u);
ST(u32,4,(16u+r6),r3,6494790u);
goto L631a4d;
L631a4b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L631a4d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6494797u);
r0=r7;
ST(u32,4,(80u+r4),15u,6494807u);
ST(u32,4,(76u+r4),r3,6494815u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6494819u);
r2=(1u+r0);
r3=(0u+r3);
L631a70:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6494832u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6494832u;goto out_flags;}goto L631a70;}
L631a79:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6494843u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6494844u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6494854u,6494849u);r4=p;pc=t;goto out;}
L631a86:steps+=9;
r2=LD(u32,4,(100u+r4),6494854u);
ST(u32,4,(92u+r4),1u,6494858u);
r1=LD(u32,4,(0u+r2),6494866u);
r0=r1;
ST(u32,4,(52u+r4),15u,6494870u);
ST(u32,4,(48u+r4),r3,6494878u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6494882u);
r7=(1u+r0);
r4=(0u+r4);
L631ab0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6494896u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6494896u;goto out_flags;}goto L631ab0;}
L631ab9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6494907u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6494908u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6494918u,6494913u);r4=p;pc=t;goto out;}
L631ac6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6494918u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6494919u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6494928u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6494933u);
r2=LD(u32,4,(7893980u),6494938u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6494944u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6494945u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6494951u,6494946u);r4=p;pc=t;goto out;}
L631ae7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6494956u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L631aff;
L631af2:steps+=3;
r0=LD(u32,4,(32u+r4),6494962u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6494966u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6494972u,6494967u);r4=p;pc=t;goto out;}
L631afc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L631aff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6494975u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6494979u);
ST(u32,4,(48u+r4),r3,6494987u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6494991u);
if(cf)goto L631b22;
L631b15:steps+=3;
r1=LD(u32,4,(60u+r4),6494997u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6495001u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6495007u,6495002u);r4=p;pc=t;goto out;}
L631b1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L631b22:steps+=1;
r0=LD(u32,4,(100u+r4),6495010u);
L631b26:steps+=8;
r1=LD(u32,4,(84u+r4),6495014u);
ST(u32,4,(0u+X->fs),r1,6495018u);
{u32 x=LD(u32,4,r4,6495025u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6495026u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6495027u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6495028u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6495032u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f631b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6495040u:goto L631b40;
case 6495093u:goto L631b75;
case 6495100u:goto L631b7c;
case 6495117u:goto L631b8d;
case 6495136u:goto L631ba0;
case 6495161u:goto L631bb9;
case 6495163u:goto L631bbb;
case 6495200u:goto L631be0;
case 6495209u:goto L631be9;
case 6495226u:goto L631bfa;
case 6495264u:goto L631c20;
case 6495273u:goto L631c29;
case 6495286u:goto L631c36;
case 6495319u:goto L631c57;
case 6495330u:goto L631c62;
case 6495340u:goto L631c6c;
case 6495343u:goto L631c6f;
case 6495365u:goto L631c85;
case 6495375u:goto L631c8f;
case 6495378u:goto L631c92;
case 6495403u:goto L631cab;
default:goto out_flags;}
L631b40:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6495040u);r4=p;}
{u32 x=7182827u,p=r4-4;ST(u32,4,p,x,6495042u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6495047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6495053u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6495057u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6495058u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6495059u);r4=p;}
r0=LD(u32,4,(7721152u),6495060u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6495067u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6495072u);
r7=LD(u32,4,(100u+r4),6495078u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6495084u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L631cab;
L631b75:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6495093u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6495100u,6495095u);r4=p;pc=t;goto out;}
L631b7c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6495105u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6495111u);
if(zf)goto L631bb9;
L631b8d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6495121u);
ST(u32,4,(20u+r4),r6,6495127u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6495136u,6495131u);r4=p;pc=t;goto out;}
L631ba0:steps+=7;
r0=LD(u32,4,(104u+r4),6495136u);
r1=LD(u32,4,(108u+r4),6495140u);
ST(u32,4,(0u+r6),7415656u,6495144u);
ST(u32,4,(8u+r6),r0,6495150u);
ST(u32,4,(12u+r6),r1,6495153u);
ST(u32,4,(16u+r6),r3,6495156u);
goto L631bbb;
L631bb9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L631bbb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6495163u);
r0=7303388u;
ST(u32,4,(80u+r4),15u,6495176u);
ST(u32,4,(76u+r4),r3,6495184u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6495188u);
r2=(1u+r0);
goto L631be0;
L631be0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6495200u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6495200u;goto out_flags;}goto L631be0;}
L631be9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6495211u);r4=p;}
{u32 x=7303388u,p=r4-4;ST(u32,4,p,x,6495212u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6495226u,6495221u);r4=p;pc=t;goto out;}
L631bfa:steps+=8;
ST(u32,4,(92u+r4),1u,6495226u);
r1=LD(u32,4,(0u+r7),6495234u);
r0=r1;
ST(u32,4,(52u+r4),15u,6495238u);
ST(u32,4,(48u+r4),r3,6495246u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6495250u);
r7=(1u+r0);
r4=(0u+r4);
L631c20:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6495264u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6495264u;goto out_flags;}goto L631c20;}
L631c29:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6495275u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6495276u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6495286u,6495281u);r4=p;pc=t;goto out;}
L631c36:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6495286u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6495287u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6495296u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6495301u);
r1=LD(u32,4,(7893980u),6495306u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6495312u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6495313u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6495319u,6495314u);r4=p;pc=t;goto out;}
L631c57:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6495324u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L631c6f;
L631c62:steps+=3;
r2=LD(u32,4,(32u+r4),6495330u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6495334u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6495340u,6495335u);r4=p;pc=t;goto out;}
L631c6c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L631c6f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6495343u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6495347u);
ST(u32,4,(48u+r4),r3,6495355u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6495359u);
if(cf)goto L631c92;
L631c85:steps+=3;
r0=LD(u32,4,(60u+r4),6495365u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6495369u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6495375u,6495370u);r4=p;pc=t;goto out;}
L631c8f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L631c92:steps+=9;
r0=LD(u32,4,(100u+r4),6495378u);
r1=LD(u32,4,(84u+r4),6495382u);
ST(u32,4,(0u+X->fs),r1,6495386u);
{u32 x=LD(u32,4,r4,6495393u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6495394u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6495395u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6495396u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6495400u);r4+=16;goto out;}
L631cab:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6495405u);
ST(u32,4,(0u+X->fs),r1,6495409u);
{u32 x=LD(u32,4,r4,6495416u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6495417u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6495418u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6495419u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6495423u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f631cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6495440u:goto L631cd0;
case 6495493u:goto L631d05;
case 6495500u:goto L631d0c;
case 6495517u:goto L631d1d;
case 6495536u:goto L631d30;
case 6495561u:goto L631d49;
case 6495563u:goto L631d4b;
case 6495600u:goto L631d70;
case 6495609u:goto L631d79;
case 6495626u:goto L631d8a;
case 6495664u:goto L631db0;
case 6495673u:goto L631db9;
case 6495686u:goto L631dc6;
case 6495719u:goto L631de7;
case 6495730u:goto L631df2;
case 6495740u:goto L631dfc;
case 6495743u:goto L631dff;
case 6495765u:goto L631e15;
case 6495775u:goto L631e1f;
case 6495778u:goto L631e22;
case 6495803u:goto L631e3b;
default:goto out_flags;}
L631cd0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6495440u);r4=p;}
{u32 x=7182763u,p=r4-4;ST(u32,4,p,x,6495442u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6495447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6495453u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6495457u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6495458u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6495459u);r4=p;}
r0=LD(u32,4,(7721152u),6495460u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6495467u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6495472u);
r7=LD(u32,4,(100u+r4),6495478u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6495484u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L631e3b;
L631d05:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6495493u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6495500u,6495495u);r4=p;pc=t;goto out;}
L631d0c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6495505u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6495511u);
if(zf)goto L631d49;
L631d1d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6495521u);
ST(u32,4,(20u+r4),r6,6495527u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6495536u,6495531u);r4=p;pc=t;goto out;}
L631d30:steps+=7;
r0=LD(u32,4,(104u+r4),6495536u);
r1=LD(u32,4,(108u+r4),6495540u);
ST(u32,4,(0u+r6),7415668u,6495544u);
ST(u32,4,(8u+r6),r0,6495550u);
ST(u32,4,(12u+r6),r1,6495553u);
ST(u32,4,(16u+r6),r3,6495556u);
goto L631d4b;
L631d49:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L631d4b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6495563u);
r0=7303436u;
ST(u32,4,(80u+r4),15u,6495576u);
ST(u32,4,(76u+r4),r3,6495584u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6495588u);
r2=(1u+r0);
goto L631d70;
L631d70:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6495600u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6495600u;goto out_flags;}goto L631d70;}
L631d79:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6495611u);r4=p;}
{u32 x=7303436u,p=r4-4;ST(u32,4,p,x,6495612u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6495626u,6495621u);r4=p;pc=t;goto out;}
L631d8a:steps+=8;
ST(u32,4,(92u+r4),1u,6495626u);
r1=LD(u32,4,(0u+r7),6495634u);
r0=r1;
ST(u32,4,(52u+r4),15u,6495638u);
ST(u32,4,(48u+r4),r3,6495646u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6495650u);
r7=(1u+r0);
r4=(0u+r4);
L631db0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6495664u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6495664u;goto out_flags;}goto L631db0;}
L631db9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6495675u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6495676u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6495686u,6495681u);r4=p;pc=t;goto out;}
L631dc6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6495686u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6495687u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6495696u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6495701u);
r1=LD(u32,4,(7893980u),6495706u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6495712u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6495713u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6495719u,6495714u);r4=p;pc=t;goto out;}
L631de7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6495724u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L631dff;
L631df2:steps+=3;
r2=LD(u32,4,(32u+r4),6495730u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6495734u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6495740u,6495735u);r4=p;pc=t;goto out;}
L631dfc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L631dff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6495743u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6495747u);
ST(u32,4,(48u+r4),r3,6495755u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6495759u);
if(cf)goto L631e22;
L631e15:steps+=3;
r0=LD(u32,4,(60u+r4),6495765u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6495769u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6495775u,6495770u);r4=p;pc=t;goto out;}
L631e1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L631e22:steps+=9;
r0=LD(u32,4,(100u+r4),6495778u);
r1=LD(u32,4,(84u+r4),6495782u);
ST(u32,4,(0u+X->fs),r1,6495786u);
{u32 x=LD(u32,4,r4,6495793u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6495794u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6495795u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6495796u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6495800u);r4+=16;goto out;}
L631e3b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6495805u);
ST(u32,4,(0u+X->fs),r1,6495809u);
{u32 x=LD(u32,4,r4,6495816u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6495817u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6495818u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6495819u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6495823u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f631e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6495840u:goto L631e60;
case 6495893u:goto L631e95;
case 6495900u:goto L631e9c;
case 6495917u:goto L631ead;
case 6495936u:goto L631ec0;
case 6495961u:goto L631ed9;
case 6495963u:goto L631edb;
case 6496000u:goto L631f00;
case 6496009u:goto L631f09;
case 6496026u:goto L631f1a;
case 6496064u:goto L631f40;
case 6496073u:goto L631f49;
case 6496086u:goto L631f56;
case 6496119u:goto L631f77;
case 6496130u:goto L631f82;
case 6496140u:goto L631f8c;
case 6496143u:goto L631f8f;
case 6496165u:goto L631fa5;
case 6496175u:goto L631faf;
case 6496178u:goto L631fb2;
case 6496203u:goto L631fcb;
default:goto out_flags;}
L631e60:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6495840u);r4=p;}
{u32 x=7182699u,p=r4-4;ST(u32,4,p,x,6495842u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6495847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6495853u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6495857u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6495858u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6495859u);r4=p;}
r0=LD(u32,4,(7721152u),6495860u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6495867u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6495872u);
r7=LD(u32,4,(100u+r4),6495878u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6495884u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L631fcb;
L631e95:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6495893u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6495900u,6495895u);r4=p;pc=t;goto out;}
L631e9c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6495905u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6495911u);
if(zf)goto L631ed9;
L631ead:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6495921u);
ST(u32,4,(20u+r4),r6,6495927u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6495936u,6495931u);r4=p;pc=t;goto out;}
L631ec0:steps+=7;
r0=LD(u32,4,(104u+r4),6495936u);
r1=LD(u32,4,(108u+r4),6495940u);
ST(u32,4,(0u+r6),7415680u,6495944u);
ST(u32,4,(8u+r6),r0,6495950u);
ST(u32,4,(12u+r6),r1,6495953u);
ST(u32,4,(16u+r6),r3,6495956u);
goto L631edb;
L631ed9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L631edb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6495963u);
r0=7303476u;
ST(u32,4,(80u+r4),15u,6495976u);
ST(u32,4,(76u+r4),r3,6495984u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6495988u);
r2=(1u+r0);
goto L631f00;
L631f00:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6496000u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6496000u;goto out_flags;}goto L631f00;}
L631f09:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6496011u);r4=p;}
{u32 x=7303476u,p=r4-4;ST(u32,4,p,x,6496012u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6496026u,6496021u);r4=p;pc=t;goto out;}
L631f1a:steps+=8;
ST(u32,4,(92u+r4),1u,6496026u);
r1=LD(u32,4,(0u+r7),6496034u);
r0=r1;
ST(u32,4,(52u+r4),15u,6496038u);
ST(u32,4,(48u+r4),r3,6496046u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6496050u);
r7=(1u+r0);
r4=(0u+r4);
L631f40:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6496064u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6496064u;goto out_flags;}goto L631f40;}
L631f49:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6496075u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6496076u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6496086u,6496081u);r4=p;pc=t;goto out;}
L631f56:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6496086u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6496087u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6496096u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6496101u);
r1=LD(u32,4,(7893980u),6496106u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6496112u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6496113u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6496119u,6496114u);r4=p;pc=t;goto out;}
L631f77:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6496124u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L631f8f;
L631f82:steps+=3;
r2=LD(u32,4,(32u+r4),6496130u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6496134u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6496140u,6496135u);r4=p;pc=t;goto out;}
L631f8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L631f8f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6496143u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6496147u);
ST(u32,4,(48u+r4),r3,6496155u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6496159u);
if(cf)goto L631fb2;
L631fa5:steps+=3;
r0=LD(u32,4,(60u+r4),6496165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6496169u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6496175u,6496170u);r4=p;pc=t;goto out;}
L631faf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L631fb2:steps+=9;
r0=LD(u32,4,(100u+r4),6496178u);
r1=LD(u32,4,(84u+r4),6496182u);
ST(u32,4,(0u+X->fs),r1,6496186u);
{u32 x=LD(u32,4,r4,6496193u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6496194u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6496195u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6496196u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6496200u);r4+=16;goto out;}
L631fcb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6496205u);
ST(u32,4,(0u+X->fs),r1,6496209u);
{u32 x=LD(u32,4,r4,6496216u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6496217u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6496218u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6496219u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6496223u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f631ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6496240u:goto L631ff0;
case 6496295u:goto L632027;
case 6496302u:goto L63202e;
case 6496319u:goto L63203f;
case 6496338u:goto L632052;
case 6496363u:goto L63206b;
case 6496365u:goto L63206d;
case 6496400u:goto L632090;
case 6496409u:goto L632099;
case 6496422u:goto L6320a6;
case 6496464u:goto L6320d0;
case 6496473u:goto L6320d9;
case 6496486u:goto L6320e6;
case 6496519u:goto L632107;
case 6496530u:goto L632112;
case 6496540u:goto L63211c;
case 6496543u:goto L63211f;
case 6496565u:goto L632135;
case 6496575u:goto L63213f;
case 6496578u:goto L632142;
case 6496582u:goto L632146;
default:goto out_flags;}
L631ff0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6496240u);r4=p;}
{u32 x=7182635u,p=r4-4;ST(u32,4,p,x,6496242u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6496247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6496253u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6496257u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6496258u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6496259u);r4=p;}
r0=LD(u32,4,(7721152u),6496260u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6496267u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6496272u);
r7=r1;
r0=LD(u32,4,(100u+r4),6496280u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6496286u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L632146;
L632027:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6496295u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6496302u,6496297u);r4=p;pc=t;goto out;}
L63202e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6496307u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6496313u);
if(zf)goto L63206b;
L63203f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6496323u);
ST(u32,4,(20u+r4),r6,6496329u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6496338u,6496333u);r4=p;pc=t;goto out;}
L632052:steps+=7;
r0=LD(u32,4,(104u+r4),6496338u);
r1=LD(u32,4,(108u+r4),6496342u);
ST(u32,4,(0u+r6),7415692u,6496346u);
ST(u32,4,(8u+r6),r0,6496352u);
ST(u32,4,(12u+r6),r1,6496355u);
ST(u32,4,(16u+r6),r3,6496358u);
goto L63206d;
L63206b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63206d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6496365u);
r0=r7;
ST(u32,4,(80u+r4),15u,6496375u);
ST(u32,4,(76u+r4),r3,6496383u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6496387u);
r2=(1u+r0);
r3=(0u+r3);
L632090:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6496400u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6496400u;goto out_flags;}goto L632090;}
L632099:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6496411u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6496412u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6496422u,6496417u);r4=p;pc=t;goto out;}
L6320a6:steps+=9;
r2=LD(u32,4,(100u+r4),6496422u);
ST(u32,4,(92u+r4),1u,6496426u);
r1=LD(u32,4,(0u+r2),6496434u);
r0=r1;
ST(u32,4,(52u+r4),15u,6496438u);
ST(u32,4,(48u+r4),r3,6496446u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6496450u);
r7=(1u+r0);
r4=(0u+r4);
L6320d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6496464u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6496464u;goto out_flags;}goto L6320d0;}
L6320d9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6496475u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6496476u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6496486u,6496481u);r4=p;pc=t;goto out;}
L6320e6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6496486u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6496487u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6496496u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6496501u);
r2=LD(u32,4,(7893980u),6496506u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6496512u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6496513u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6496519u,6496514u);r4=p;pc=t;goto out;}
L632107:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6496524u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63211f;
L632112:steps+=3;
r0=LD(u32,4,(32u+r4),6496530u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6496534u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6496540u,6496535u);r4=p;pc=t;goto out;}
L63211c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63211f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6496543u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6496547u);
ST(u32,4,(48u+r4),r3,6496555u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6496559u);
if(cf)goto L632142;
L632135:steps+=3;
r1=LD(u32,4,(60u+r4),6496565u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6496569u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6496575u,6496570u);r4=p;pc=t;goto out;}
L63213f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L632142:steps+=1;
r0=LD(u32,4,(100u+r4),6496578u);
L632146:steps+=8;
r1=LD(u32,4,(84u+r4),6496582u);
ST(u32,4,(0u+X->fs),r1,6496586u);
{u32 x=LD(u32,4,r4,6496593u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6496594u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6496595u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6496596u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6496600u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f632160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6496608u:goto L632160;
case 6496661u:goto L632195;
case 6496668u:goto L63219c;
case 6496685u:goto L6321ad;
case 6496704u:goto L6321c0;
case 6496729u:goto L6321d9;
case 6496731u:goto L6321db;
case 6496768u:goto L632200;
case 6496777u:goto L632209;
case 6496794u:goto L63221a;
case 6496832u:goto L632240;
case 6496841u:goto L632249;
case 6496854u:goto L632256;
case 6496887u:goto L632277;
case 6496898u:goto L632282;
case 6496908u:goto L63228c;
case 6496911u:goto L63228f;
case 6496933u:goto L6322a5;
case 6496943u:goto L6322af;
case 6496946u:goto L6322b2;
case 6496971u:goto L6322cb;
default:goto out_flags;}
L632160:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6496608u);r4=p;}
{u32 x=7182571u,p=r4-4;ST(u32,4,p,x,6496610u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6496615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6496621u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6496625u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6496626u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6496627u);r4=p;}
r0=LD(u32,4,(7721152u),6496628u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6496635u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6496640u);
r7=LD(u32,4,(100u+r4),6496646u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6496652u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6322cb;
L632195:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6496661u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6496668u,6496663u);r4=p;pc=t;goto out;}
L63219c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6496673u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6496679u);
if(zf)goto L6321d9;
L6321ad:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6496689u);
ST(u32,4,(20u+r4),r6,6496695u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6496704u,6496699u);r4=p;pc=t;goto out;}
L6321c0:steps+=7;
r0=LD(u32,4,(104u+r4),6496704u);
r1=LD(u32,4,(108u+r4),6496708u);
ST(u32,4,(0u+r6),7415704u,6496712u);
ST(u32,4,(8u+r6),r0,6496718u);
ST(u32,4,(12u+r6),r1,6496721u);
ST(u32,4,(16u+r6),r3,6496724u);
goto L6321db;
L6321d9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6321db:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6496731u);
r0=7303564u;
ST(u32,4,(80u+r4),15u,6496744u);
ST(u32,4,(76u+r4),r3,6496752u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6496756u);
r2=(1u+r0);
goto L632200;
L632200:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6496768u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6496768u;goto out_flags;}goto L632200;}
L632209:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6496779u);r4=p;}
{u32 x=7303564u,p=r4-4;ST(u32,4,p,x,6496780u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6496794u,6496789u);r4=p;pc=t;goto out;}
L63221a:steps+=8;
ST(u32,4,(92u+r4),1u,6496794u);
r1=LD(u32,4,(0u+r7),6496802u);
r0=r1;
ST(u32,4,(52u+r4),15u,6496806u);
ST(u32,4,(48u+r4),r3,6496814u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6496818u);
r7=(1u+r0);
r4=(0u+r4);
L632240:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6496832u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6496832u;goto out_flags;}goto L632240;}
L632249:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6496843u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6496844u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6496854u,6496849u);r4=p;pc=t;goto out;}
L632256:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6496854u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6496855u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6496864u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6496869u);
r1=LD(u32,4,(7893980u),6496874u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6496880u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6496881u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6496887u,6496882u);r4=p;pc=t;goto out;}
L632277:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6496892u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63228f;
L632282:steps+=3;
r2=LD(u32,4,(32u+r4),6496898u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6496902u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6496908u,6496903u);r4=p;pc=t;goto out;}
L63228c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63228f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6496911u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6496915u);
ST(u32,4,(48u+r4),r3,6496923u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6496927u);
if(cf)goto L6322b2;
L6322a5:steps+=3;
r0=LD(u32,4,(60u+r4),6496933u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6496937u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6496943u,6496938u);r4=p;pc=t;goto out;}
L6322af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6322b2:steps+=9;
r0=LD(u32,4,(100u+r4),6496946u);
r1=LD(u32,4,(84u+r4),6496950u);
ST(u32,4,(0u+X->fs),r1,6496954u);
{u32 x=LD(u32,4,r4,6496961u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6496962u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6496963u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6496964u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6496968u);r4+=16;goto out;}
L6322cb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6496973u);
ST(u32,4,(0u+X->fs),r1,6496977u);
{u32 x=LD(u32,4,r4,6496984u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6496985u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6496986u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6496987u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6496991u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6322f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6497008u:goto L6322f0;
case 6497061u:goto L632325;
case 6497068u:goto L63232c;
case 6497085u:goto L63233d;
case 6497104u:goto L632350;
case 6497129u:goto L632369;
case 6497131u:goto L63236b;
case 6497168u:goto L632390;
case 6497177u:goto L632399;
case 6497194u:goto L6323aa;
case 6497232u:goto L6323d0;
case 6497241u:goto L6323d9;
case 6497254u:goto L6323e6;
case 6497287u:goto L632407;
case 6497298u:goto L632412;
case 6497308u:goto L63241c;
case 6497311u:goto L63241f;
case 6497333u:goto L632435;
case 6497343u:goto L63243f;
case 6497346u:goto L632442;
case 6497371u:goto L63245b;
default:goto out_flags;}
L6322f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6497008u);r4=p;}
{u32 x=7182507u,p=r4-4;ST(u32,4,p,x,6497010u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6497015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6497021u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6497025u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6497026u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6497027u);r4=p;}
r0=LD(u32,4,(7721152u),6497028u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6497035u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6497040u);
r7=LD(u32,4,(100u+r4),6497046u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6497052u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63245b;
L632325:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6497061u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6497068u,6497063u);r4=p;pc=t;goto out;}
L63232c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6497073u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6497079u);
if(zf)goto L632369;
L63233d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6497089u);
ST(u32,4,(20u+r4),r6,6497095u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6497104u,6497099u);r4=p;pc=t;goto out;}
L632350:steps+=7;
r0=LD(u32,4,(104u+r4),6497104u);
r1=LD(u32,4,(108u+r4),6497108u);
ST(u32,4,(0u+r6),7415716u,6497112u);
ST(u32,4,(8u+r6),r0,6497118u);
ST(u32,4,(12u+r6),r1,6497121u);
ST(u32,4,(16u+r6),r3,6497124u);
goto L63236b;
L632369:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63236b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6497131u);
r0=7303580u;
ST(u32,4,(80u+r4),15u,6497144u);
ST(u32,4,(76u+r4),r3,6497152u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6497156u);
r2=(1u+r0);
goto L632390;
L632390:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6497168u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6497168u;goto out_flags;}goto L632390;}
L632399:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6497179u);r4=p;}
{u32 x=7303580u,p=r4-4;ST(u32,4,p,x,6497180u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6497194u,6497189u);r4=p;pc=t;goto out;}
L6323aa:steps+=8;
ST(u32,4,(92u+r4),1u,6497194u);
r1=LD(u32,4,(0u+r7),6497202u);
r0=r1;
ST(u32,4,(52u+r4),15u,6497206u);
ST(u32,4,(48u+r4),r3,6497214u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6497218u);
r7=(1u+r0);
r4=(0u+r4);
L6323d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6497232u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6497232u;goto out_flags;}goto L6323d0;}
L6323d9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6497243u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6497244u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6497254u,6497249u);r4=p;pc=t;goto out;}
L6323e6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6497254u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6497255u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6497264u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6497269u);
r1=LD(u32,4,(7893980u),6497274u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6497280u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6497281u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6497287u,6497282u);r4=p;pc=t;goto out;}
L632407:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6497292u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63241f;
L632412:steps+=3;
r2=LD(u32,4,(32u+r4),6497298u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6497302u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6497308u,6497303u);r4=p;pc=t;goto out;}
L63241c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63241f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6497311u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6497315u);
ST(u32,4,(48u+r4),r3,6497323u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6497327u);
if(cf)goto L632442;
L632435:steps+=3;
r0=LD(u32,4,(60u+r4),6497333u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6497337u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6497343u,6497338u);r4=p;pc=t;goto out;}
L63243f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L632442:steps+=9;
r0=LD(u32,4,(100u+r4),6497346u);
r1=LD(u32,4,(84u+r4),6497350u);
ST(u32,4,(0u+X->fs),r1,6497354u);
{u32 x=LD(u32,4,r4,6497361u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6497362u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6497363u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6497364u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6497368u);r4+=16;goto out;}
L63245b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6497373u);
ST(u32,4,(0u+X->fs),r1,6497377u);
{u32 x=LD(u32,4,r4,6497384u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6497385u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6497386u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6497387u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6497391u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f632480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6497408u:goto L632480;
case 6497461u:goto L6324b5;
case 6497468u:goto L6324bc;
case 6497485u:goto L6324cd;
case 6497504u:goto L6324e0;
case 6497529u:goto L6324f9;
case 6497531u:goto L6324fb;
case 6497568u:goto L632520;
case 6497577u:goto L632529;
case 6497594u:goto L63253a;
case 6497632u:goto L632560;
case 6497641u:goto L632569;
case 6497650u:goto L632572;
case 6497654u:goto L632576;
case 6497687u:goto L632597;
case 6497698u:goto L6325a2;
case 6497708u:goto L6325ac;
case 6497711u:goto L6325af;
case 6497733u:goto L6325c5;
case 6497743u:goto L6325cf;
case 6497746u:goto L6325d2;
case 6497771u:goto L6325eb;
default:goto out_flags;}
L632480:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6497408u);r4=p;}
{u32 x=7182443u,p=r4-4;ST(u32,4,p,x,6497410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6497415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6497421u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6497425u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6497426u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6497427u);r4=p;}
r0=LD(u32,4,(7721152u),6497428u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6497435u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6497440u);
r7=LD(u32,4,(100u+r4),6497446u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6497452u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6325eb;
L6324b5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6497461u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6497468u,6497463u);r4=p;pc=t;goto out;}
L6324bc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6497473u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6497479u);
if(zf)goto L6324f9;
L6324cd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6497489u);
ST(u32,4,(20u+r4),r6,6497495u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6497504u,6497499u);r4=p;pc=t;goto out;}
L6324e0:steps+=7;
r0=LD(u32,4,(104u+r4),6497504u);
r1=LD(u32,4,(108u+r4),6497508u);
ST(u32,4,(0u+r6),7415728u,6497512u);
ST(u32,4,(8u+r6),r0,6497518u);
ST(u32,4,(12u+r6),r1,6497521u);
ST(u32,4,(16u+r6),r3,6497524u);
goto L6324fb;
L6324f9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6324fb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6497531u);
r0=7303608u;
ST(u32,4,(80u+r4),15u,6497544u);
ST(u32,4,(76u+r4),r3,6497552u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6497556u);
r2=(1u+r0);
goto L632520;
L632520:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6497568u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6497568u;goto out_flags;}goto L632520;}
L632529:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6497579u);r4=p;}
{u32 x=7303608u,p=r4-4;ST(u32,4,p,x,6497580u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6497594u,6497589u);r4=p;pc=t;goto out;}
L63253a:steps+=8;
ST(u32,4,(92u+r4),1u,6497594u);
r1=LD(u32,4,(0u+r7),6497602u);
r0=r1;
ST(u32,4,(52u+r4),15u,6497606u);
ST(u32,4,(48u+r4),r3,6497614u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6497618u);
r7=(1u+r0);
r4=(0u+r4);
L632560:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6497632u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6497632u;goto out_flags;}goto L632560;}
L632569:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6497643u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6497644u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6497654u,6497649u);r4=p;pc=t;goto out;}
L632572:steps+=2;
{u32 x=((r2>>8)&255u),y=(((r2>>8)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294902015u)|((((u32)(z))<<8)&65280u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6497652u;if(X->exec(X->cpu,94,2108828942336ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6497652u;}LOAD_REGS;LOAD_FLAGS;
L632576:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6497654u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6497655u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6497664u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6497669u);
r1=LD(u32,4,(7893980u),6497674u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6497680u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6497681u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6497687u,6497682u);r4=p;pc=t;goto out;}
L632597:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6497692u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6325af;
L6325a2:steps+=3;
r2=LD(u32,4,(32u+r4),6497698u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6497702u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6497708u,6497703u);r4=p;pc=t;goto out;}
L6325ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6325af:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6497711u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6497715u);
ST(u32,4,(48u+r4),r3,6497723u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6497727u);
if(cf)goto L6325d2;
L6325c5:steps+=3;
r0=LD(u32,4,(60u+r4),6497733u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6497737u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6497743u,6497738u);r4=p;pc=t;goto out;}
L6325cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6325d2:steps+=9;
r0=LD(u32,4,(100u+r4),6497746u);
r1=LD(u32,4,(84u+r4),6497750u);
ST(u32,4,(0u+X->fs),r1,6497754u);
{u32 x=LD(u32,4,r4,6497761u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6497762u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6497763u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6497764u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6497768u);r4+=16;goto out;}
L6325eb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6497773u);
ST(u32,4,(0u+X->fs),r1,6497777u);
{u32 x=LD(u32,4,r4,6497784u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6497785u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6497786u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6497787u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6497791u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f632610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6497808u:goto L632610;
case 6497861u:goto L632645;
case 6497868u:goto L63264c;
case 6497885u:goto L63265d;
case 6497904u:goto L632670;
case 6497929u:goto L632689;
case 6497931u:goto L63268b;
case 6497968u:goto L6326b0;
case 6497977u:goto L6326b9;
case 6497994u:goto L6326ca;
case 6498032u:goto L6326f0;
case 6498041u:goto L6326f9;
case 6498054u:goto L632706;
case 6498087u:goto L632727;
case 6498098u:goto L632732;
case 6498108u:goto L63273c;
case 6498111u:goto L63273f;
case 6498133u:goto L632755;
case 6498143u:goto L63275f;
case 6498146u:goto L632762;
case 6498171u:goto L63277b;
default:goto out_flags;}
L632610:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6497808u);r4=p;}
{u32 x=7182379u,p=r4-4;ST(u32,4,p,x,6497810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6497815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6497821u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6497825u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6497826u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6497827u);r4=p;}
r0=LD(u32,4,(7721152u),6497828u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6497835u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6497840u);
r7=LD(u32,4,(100u+r4),6497846u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6497852u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63277b;
L632645:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6497861u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6497868u,6497863u);r4=p;pc=t;goto out;}
L63264c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6497873u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6497879u);
if(zf)goto L632689;
L63265d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6497889u);
ST(u32,4,(20u+r4),r6,6497895u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6497904u,6497899u);r4=p;pc=t;goto out;}
L632670:steps+=7;
r0=LD(u32,4,(104u+r4),6497904u);
r1=LD(u32,4,(108u+r4),6497908u);
ST(u32,4,(0u+r6),7415740u,6497912u);
ST(u32,4,(8u+r6),r0,6497918u);
ST(u32,4,(12u+r6),r1,6497921u);
ST(u32,4,(16u+r6),r3,6497924u);
goto L63268b;
L632689:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63268b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6497931u);
r0=7303620u;
ST(u32,4,(80u+r4),15u,6497944u);
ST(u32,4,(76u+r4),r3,6497952u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6497956u);
r2=(1u+r0);
goto L6326b0;
L6326b0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6497968u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6497968u;goto out_flags;}goto L6326b0;}
L6326b9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6497979u);r4=p;}
{u32 x=7303620u,p=r4-4;ST(u32,4,p,x,6497980u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6497994u,6497989u);r4=p;pc=t;goto out;}
L6326ca:steps+=8;
ST(u32,4,(92u+r4),1u,6497994u);
r1=LD(u32,4,(0u+r7),6498002u);
r0=r1;
ST(u32,4,(52u+r4),15u,6498006u);
ST(u32,4,(48u+r4),r3,6498014u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6498018u);
r7=(1u+r0);
r4=(0u+r4);
L6326f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6498032u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6498032u;goto out_flags;}goto L6326f0;}
L6326f9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6498043u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6498044u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6498054u,6498049u);r4=p;pc=t;goto out;}
L632706:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6498054u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6498055u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6498064u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6498069u);
r1=LD(u32,4,(7893980u),6498074u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6498080u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6498081u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6498087u,6498082u);r4=p;pc=t;goto out;}
L632727:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6498092u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63273f;
L632732:steps+=3;
r2=LD(u32,4,(32u+r4),6498098u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6498102u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6498108u,6498103u);r4=p;pc=t;goto out;}
L63273c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63273f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6498111u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6498115u);
ST(u32,4,(48u+r4),r3,6498123u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6498127u);
if(cf)goto L632762;
L632755:steps+=3;
r0=LD(u32,4,(60u+r4),6498133u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6498137u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6498143u,6498138u);r4=p;pc=t;goto out;}
L63275f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L632762:steps+=9;
r0=LD(u32,4,(100u+r4),6498146u);
r1=LD(u32,4,(84u+r4),6498150u);
ST(u32,4,(0u+X->fs),r1,6498154u);
{u32 x=LD(u32,4,r4,6498161u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6498162u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6498163u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6498164u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6498168u);r4+=16;goto out;}
L63277b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6498173u);
ST(u32,4,(0u+X->fs),r1,6498177u);
{u32 x=LD(u32,4,r4,6498184u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6498185u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6498186u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6498187u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6498191u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6327a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6498208u:goto L6327a0;
case 6498263u:goto L6327d7;
case 6498270u:goto L6327de;
case 6498287u:goto L6327ef;
case 6498306u:goto L632802;
case 6498331u:goto L63281b;
case 6498333u:goto L63281d;
case 6498368u:goto L632840;
case 6498377u:goto L632849;
case 6498390u:goto L632856;
case 6498432u:goto L632880;
case 6498441u:goto L632889;
case 6498454u:goto L632896;
case 6498487u:goto L6328b7;
case 6498498u:goto L6328c2;
case 6498508u:goto L6328cc;
case 6498511u:goto L6328cf;
case 6498533u:goto L6328e5;
case 6498543u:goto L6328ef;
case 6498546u:goto L6328f2;
case 6498550u:goto L6328f6;
default:goto out_flags;}
L6327a0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6498208u);r4=p;}
{u32 x=7182315u,p=r4-4;ST(u32,4,p,x,6498210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6498215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6498221u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6498225u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6498226u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6498227u);r4=p;}
r0=LD(u32,4,(7721152u),6498228u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6498235u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6498240u);
r7=r1;
r0=LD(u32,4,(100u+r4),6498248u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6498254u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6328f6;
L6327d7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6498263u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6498270u,6498265u);r4=p;pc=t;goto out;}
L6327de:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6498275u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6498281u);
if(zf)goto L63281b;
L6327ef:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6498291u);
ST(u32,4,(20u+r4),r6,6498297u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6498306u,6498301u);r4=p;pc=t;goto out;}
L632802:steps+=7;
r0=LD(u32,4,(104u+r4),6498306u);
r1=LD(u32,4,(108u+r4),6498310u);
ST(u32,4,(0u+r6),7415752u,6498314u);
ST(u32,4,(8u+r6),r0,6498320u);
ST(u32,4,(12u+r6),r1,6498323u);
ST(u32,4,(16u+r6),r3,6498326u);
goto L63281d;
L63281b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63281d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6498333u);
r0=r7;
ST(u32,4,(80u+r4),15u,6498343u);
ST(u32,4,(76u+r4),r3,6498351u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6498355u);
r2=(1u+r0);
r3=(0u+r3);
L632840:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6498368u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6498368u;goto out_flags;}goto L632840;}
L632849:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6498379u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6498380u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6498390u,6498385u);r4=p;pc=t;goto out;}
L632856:steps+=9;
r2=LD(u32,4,(100u+r4),6498390u);
ST(u32,4,(92u+r4),1u,6498394u);
r1=LD(u32,4,(0u+r2),6498402u);
r0=r1;
ST(u32,4,(52u+r4),15u,6498406u);
ST(u32,4,(48u+r4),r3,6498414u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6498418u);
r7=(1u+r0);
r4=(0u+r4);
L632880:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6498432u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6498432u;goto out_flags;}goto L632880;}
L632889:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6498443u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6498444u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6498454u,6498449u);r4=p;pc=t;goto out;}
L632896:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6498454u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6498455u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6498464u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6498469u);
r2=LD(u32,4,(7893980u),6498474u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6498480u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6498481u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6498487u,6498482u);r4=p;pc=t;goto out;}
L6328b7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6498492u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6328cf;
L6328c2:steps+=3;
r0=LD(u32,4,(32u+r4),6498498u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6498502u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6498508u,6498503u);r4=p;pc=t;goto out;}
L6328cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6328cf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6498511u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6498515u);
ST(u32,4,(48u+r4),r3,6498523u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6498527u);
if(cf)goto L6328f2;
L6328e5:steps+=3;
r1=LD(u32,4,(60u+r4),6498533u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6498537u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6498543u,6498538u);r4=p;pc=t;goto out;}
L6328ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6328f2:steps+=1;
r0=LD(u32,4,(100u+r4),6498546u);
L6328f6:steps+=8;
r1=LD(u32,4,(84u+r4),6498550u);
ST(u32,4,(0u+X->fs),r1,6498554u);
{u32 x=LD(u32,4,r4,6498561u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6498562u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6498563u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6498564u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6498568u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f632910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6498576u:goto L632910;
case 6498629u:goto L632945;
case 6498636u:goto L63294c;
case 6498653u:goto L63295d;
case 6498672u:goto L632970;
case 6498697u:goto L632989;
case 6498699u:goto L63298b;
case 6498736u:goto L6329b0;
case 6498745u:goto L6329b9;
case 6498762u:goto L6329ca;
case 6498800u:goto L6329f0;
case 6498809u:goto L6329f9;
case 6498822u:goto L632a06;
case 6498855u:goto L632a27;
case 6498866u:goto L632a32;
case 6498876u:goto L632a3c;
case 6498879u:goto L632a3f;
case 6498901u:goto L632a55;
case 6498911u:goto L632a5f;
case 6498914u:goto L632a62;
case 6498939u:goto L632a7b;
default:goto out_flags;}
L632910:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6498576u);r4=p;}
{u32 x=7182251u,p=r4-4;ST(u32,4,p,x,6498578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6498583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6498589u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6498593u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6498594u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6498595u);r4=p;}
r0=LD(u32,4,(7721152u),6498596u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6498603u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6498608u);
r7=LD(u32,4,(100u+r4),6498614u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6498620u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L632a7b;
L632945:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6498629u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6498636u,6498631u);r4=p;pc=t;goto out;}
L63294c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6498641u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6498647u);
if(zf)goto L632989;
L63295d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6498657u);
ST(u32,4,(20u+r4),r6,6498663u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6498672u,6498667u);r4=p;pc=t;goto out;}
L632970:steps+=7;
r0=LD(u32,4,(104u+r4),6498672u);
r1=LD(u32,4,(108u+r4),6498676u);
ST(u32,4,(0u+r6),7415764u,6498680u);
ST(u32,4,(8u+r6),r0,6498686u);
ST(u32,4,(12u+r6),r1,6498689u);
ST(u32,4,(16u+r6),r3,6498692u);
goto L63298b;
L632989:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63298b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6498699u);
r0=7303748u;
ST(u32,4,(80u+r4),15u,6498712u);
ST(u32,4,(76u+r4),r3,6498720u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6498724u);
r2=(1u+r0);
goto L6329b0;
L6329b0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6498736u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6498736u;goto out_flags;}goto L6329b0;}
L6329b9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6498747u);r4=p;}
{u32 x=7303748u,p=r4-4;ST(u32,4,p,x,6498748u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6498762u,6498757u);r4=p;pc=t;goto out;}
L6329ca:steps+=8;
ST(u32,4,(92u+r4),1u,6498762u);
r1=LD(u32,4,(0u+r7),6498770u);
r0=r1;
ST(u32,4,(52u+r4),15u,6498774u);
ST(u32,4,(48u+r4),r3,6498782u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6498786u);
r7=(1u+r0);
r4=(0u+r4);
L6329f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6498800u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6498800u;goto out_flags;}goto L6329f0;}
L6329f9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6498811u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6498812u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6498822u,6498817u);r4=p;pc=t;goto out;}
L632a06:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6498822u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6498823u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6498832u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6498837u);
r1=LD(u32,4,(7893980u),6498842u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6498848u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6498849u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6498855u,6498850u);r4=p;pc=t;goto out;}
L632a27:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6498860u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L632a3f;
L632a32:steps+=3;
r2=LD(u32,4,(32u+r4),6498866u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6498870u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6498876u,6498871u);r4=p;pc=t;goto out;}
L632a3c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L632a3f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6498879u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6498883u);
ST(u32,4,(48u+r4),r3,6498891u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6498895u);
if(cf)goto L632a62;
L632a55:steps+=3;
r0=LD(u32,4,(60u+r4),6498901u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6498905u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6498911u,6498906u);r4=p;pc=t;goto out;}
L632a5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L632a62:steps+=9;
r0=LD(u32,4,(100u+r4),6498914u);
r1=LD(u32,4,(84u+r4),6498918u);
ST(u32,4,(0u+X->fs),r1,6498922u);
{u32 x=LD(u32,4,r4,6498929u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6498930u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6498931u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6498932u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6498936u);r4+=16;goto out;}
L632a7b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6498941u);
ST(u32,4,(0u+X->fs),r1,6498945u);
{u32 x=LD(u32,4,r4,6498952u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6498953u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6498954u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6498955u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6498959u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f632aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6498976u:goto L632aa0;
case 6499031u:goto L632ad7;
case 6499038u:goto L632ade;
case 6499055u:goto L632aef;
case 6499074u:goto L632b02;
case 6499092u:goto L632b14;
case 6499094u:goto L632b16;
case 6499126u:goto L632b36;
case 6499135u:goto L632b3f;
case 6499152u:goto L632b50;
case 6499185u:goto L632b71;
case 6499194u:goto L632b7a;
case 6499207u:goto L632b87;
case 6499240u:goto L632ba8;
case 6499251u:goto L632bb3;
case 6499261u:goto L632bbd;
case 6499264u:goto L632bc0;
case 6499286u:goto L632bd6;
case 6499296u:goto L632be0;
case 6499299u:goto L632be3;
case 6499324u:goto L632bfc;
default:goto out_flags;}
L632aa0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6498976u);r4=p;}
{u32 x=7182187u,p=r4-4;ST(u32,4,p,x,6498978u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6498983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6498989u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6498993u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6498994u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6498995u);r4=p;}
r0=LD(u32,4,(7721152u),6498996u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6499003u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6499008u);
r7=LD(u32,4,(100u+r4),6499014u);
r0=LD(u32,4,(0u+r7),6499018u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6499022u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L632bfc;
L632ad7:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6499031u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6499038u,6499033u);r4=p;pc=t;goto out;}
L632ade:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6499043u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6499049u);
if(zf)goto L632b14;
L632aef:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6499059u);
ST(u32,4,(20u+r4),r6,6499065u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6499074u,6499069u);r4=p;pc=t;goto out;}
L632b02:steps+=4;
ST(u32,4,(0u+r6),7305684u,6499074u);
ST(u32,4,(4u+r6),4250176u,6499080u);
ST(u32,4,(8u+r6),r3,6499087u);
goto L632b16;
L632b14:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L632b16:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6499094u);
r0=7303688u;
ST(u32,4,(80u+r4),15u,6499107u);
ST(u32,4,(76u+r4),r3,6499115u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6499119u);
r2=(1u+r0);
L632b36:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6499126u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6499126u;goto out_flags;}goto L632b36;}
L632b3f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6499137u);r4=p;}
{u32 x=7303688u,p=r4-4;ST(u32,4,p,x,6499138u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6499152u,6499147u);r4=p;pc=t;goto out;}
L632b50:steps+=8;
ST(u32,4,(92u+r4),1u,6499152u);
r1=LD(u32,4,(0u+r7),6499160u);
r1=LD(u32,4,(0u+r1),6499162u);
r0=r1;
ST(u32,4,(52u+r4),15u,6499166u);
ST(u32,4,(48u+r4),r3,6499174u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6499178u);
r7=(1u+r0);
L632b71:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6499185u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6499185u;goto out_flags;}goto L632b71;}
L632b7a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6499196u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6499197u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6499207u,6499202u);r4=p;pc=t;goto out;}
L632b87:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6499207u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6499208u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6499217u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6499222u);
r1=LD(u32,4,(7893980u),6499227u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6499233u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6499234u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6499240u,6499235u);r4=p;pc=t;goto out;}
L632ba8:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6499245u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L632bc0;
L632bb3:steps+=3;
r2=LD(u32,4,(32u+r4),6499251u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6499255u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6499261u,6499256u);r4=p;pc=t;goto out;}
L632bbd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L632bc0:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6499264u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6499268u);
ST(u32,4,(48u+r4),r3,6499276u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6499280u);
if(cf)goto L632be3;
L632bd6:steps+=3;
r0=LD(u32,4,(60u+r4),6499286u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6499290u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6499296u,6499291u);r4=p;pc=t;goto out;}
L632be0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L632be3:steps+=9;
r0=LD(u32,4,(100u+r4),6499299u);
r1=LD(u32,4,(84u+r4),6499303u);
ST(u32,4,(0u+X->fs),r1,6499307u);
{u32 x=LD(u32,4,r4,6499314u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6499315u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6499316u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6499317u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6499321u);r4+=8;goto out;}
L632bfc:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6499326u);
ST(u32,4,(0u+X->fs),r1,6499330u);
{u32 x=LD(u32,4,r4,6499337u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6499338u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6499339u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6499340u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6499344u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f632c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6499360u:goto L632c20;
case 6499415u:goto L632c57;
case 6499422u:goto L632c5e;
case 6499439u:goto L632c6f;
case 6499458u:goto L632c82;
case 6499476u:goto L632c94;
case 6499478u:goto L632c96;
case 6499510u:goto L632cb6;
case 6499519u:goto L632cbf;
case 6499536u:goto L632cd0;
case 6499569u:goto L632cf1;
case 6499578u:goto L632cfa;
case 6499591u:goto L632d07;
case 6499624u:goto L632d28;
case 6499635u:goto L632d33;
case 6499645u:goto L632d3d;
case 6499648u:goto L632d40;
case 6499670u:goto L632d56;
case 6499680u:goto L632d60;
case 6499683u:goto L632d63;
case 6499708u:goto L632d7c;
default:goto out_flags;}
L632c20:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6499360u);r4=p;}
{u32 x=7182123u,p=r4-4;ST(u32,4,p,x,6499362u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6499367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6499373u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6499377u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6499378u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6499379u);r4=p;}
r0=LD(u32,4,(7721152u),6499380u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6499387u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6499392u);
r7=LD(u32,4,(100u+r4),6499398u);
r0=LD(u32,4,(0u+r7),6499402u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6499406u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L632d7c;
L632c57:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6499415u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6499422u,6499417u);r4=p;pc=t;goto out;}
L632c5e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6499427u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6499433u);
if(zf)goto L632c94;
L632c6f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6499443u);
ST(u32,4,(20u+r4),r6,6499449u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6499458u,6499453u);r4=p;pc=t;goto out;}
L632c82:steps+=4;
ST(u32,4,(0u+r6),7305696u,6499458u);
ST(u32,4,(4u+r6),4250144u,6499464u);
ST(u32,4,(8u+r6),r3,6499471u);
goto L632c96;
L632c94:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L632c96:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6499478u);
r0=7303700u;
ST(u32,4,(80u+r4),15u,6499491u);
ST(u32,4,(76u+r4),r3,6499499u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6499503u);
r2=(1u+r0);
L632cb6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6499510u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6499510u;goto out_flags;}goto L632cb6;}
L632cbf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6499521u);r4=p;}
{u32 x=7303700u,p=r4-4;ST(u32,4,p,x,6499522u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6499536u,6499531u);r4=p;pc=t;goto out;}
L632cd0:steps+=8;
ST(u32,4,(92u+r4),1u,6499536u);
r1=LD(u32,4,(0u+r7),6499544u);
r1=LD(u32,4,(0u+r1),6499546u);
r0=r1;
ST(u32,4,(52u+r4),15u,6499550u);
ST(u32,4,(48u+r4),r3,6499558u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6499562u);
r7=(1u+r0);
L632cf1:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6499569u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6499569u;goto out_flags;}goto L632cf1;}
L632cfa:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6499580u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6499581u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6499591u,6499586u);r4=p;pc=t;goto out;}
L632d07:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6499591u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6499592u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6499601u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6499606u);
r1=LD(u32,4,(7893980u),6499611u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6499617u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6499618u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6499624u,6499619u);r4=p;pc=t;goto out;}
L632d28:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6499629u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L632d40;
L632d33:steps+=3;
r2=LD(u32,4,(32u+r4),6499635u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6499639u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6499645u,6499640u);r4=p;pc=t;goto out;}
L632d3d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L632d40:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6499648u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6499652u);
ST(u32,4,(48u+r4),r3,6499660u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6499664u);
if(cf)goto L632d63;
L632d56:steps+=3;
r0=LD(u32,4,(60u+r4),6499670u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6499674u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6499680u,6499675u);r4=p;pc=t;goto out;}
L632d60:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L632d63:steps+=9;
r0=LD(u32,4,(100u+r4),6499683u);
r1=LD(u32,4,(84u+r4),6499687u);
ST(u32,4,(0u+X->fs),r1,6499691u);
{u32 x=LD(u32,4,r4,6499698u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6499699u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6499700u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6499701u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6499705u);r4+=8;goto out;}
L632d7c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6499710u);
ST(u32,4,(0u+X->fs),r1,6499714u);
{u32 x=LD(u32,4,r4,6499721u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6499722u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6499723u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6499724u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6499728u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f632da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6499744u:goto L632da0;
case 6499799u:goto L632dd7;
case 6499806u:goto L632dde;
case 6499812u:goto L632de4;
case 6499814u:goto L632de6;
case 6499823u:goto L632def;
case 6499842u:goto L632e02;
case 6499850u:goto L632e0a;
case 6499860u:goto L632e14;
case 6499862u:goto L632e16;
case 6499894u:goto L632e36;
case 6499903u:goto L632e3f;
case 6499920u:goto L632e50;
case 6499953u:goto L632e71;
case 6499962u:goto L632e7a;
case 6499975u:goto L632e87;
case 6500008u:goto L632ea8;
case 6500019u:goto L632eb3;
case 6500029u:goto L632ebd;
case 6500032u:goto L632ec0;
case 6500054u:goto L632ed6;
case 6500064u:goto L632ee0;
case 6500067u:goto L632ee3;
case 6500092u:goto L632efc;
default:goto out_flags;}
L632da0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6499744u);r4=p;}
{u32 x=7182059u,p=r4-4;ST(u32,4,p,x,6499746u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6499751u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6499757u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6499761u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6499762u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6499763u);r4=p;}
r0=LD(u32,4,(7721152u),6499764u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6499771u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6499776u);
r7=LD(u32,4,(100u+r4),6499782u);
r0=LD(u32,4,(0u+r7),6499786u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6499790u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L632efc;
L632dd7:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6499799u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6499806u,6499801u);r4=p;pc=t;goto out;}
L632dde:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6499811u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6499817u);
if(zf)goto L632e14;
goto L632def;
L632de4:steps+=1;
if(zf)goto L632e0a;
L632de6:steps+=3;
{u32 x=LD(u8,1,(0u+r3),6499814u),y=(((r3>>8)&255u))&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,6499814u);}
ST(u32,4,(92u+r4),r3,6499816u);
if(zf)goto L632e14;
L632def:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6499827u);
ST(u32,4,(20u+r4),r6,6499833u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6499842u,6499837u);r4=p;pc=t;goto out;}
L632e02:steps+=4;
ST(u32,4,(0u+r6),7305708u,6499842u);
ST(u32,4,(4u+r6),4250320u,6499848u);
ST(u32,4,(8u+r6),r3,6499855u);
goto L632e16;
L632e0a:steps+=4;
{u32 x=((r0>>0)&255u),y=(208u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6499852u;if(X->exec(X->cpu,36,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6499852u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(8u+r6),r3,6499855u);
goto L632e16;
L632e14:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L632e16:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6499862u);
r0=7303708u;
ST(u32,4,(80u+r4),15u,6499875u);
ST(u32,4,(76u+r4),r3,6499883u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6499887u);
r2=(1u+r0);
L632e36:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6499894u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6499894u;goto out_flags;}goto L632e36;}
L632e3f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6499905u);r4=p;}
{u32 x=7303708u,p=r4-4;ST(u32,4,p,x,6499906u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6499920u,6499915u);r4=p;pc=t;goto out;}
L632e50:steps+=8;
ST(u32,4,(92u+r4),1u,6499920u);
r1=LD(u32,4,(0u+r7),6499928u);
r1=LD(u32,4,(0u+r1),6499930u);
r0=r1;
ST(u32,4,(52u+r4),15u,6499934u);
ST(u32,4,(48u+r4),r3,6499942u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6499946u);
r7=(1u+r0);
L632e71:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6499953u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6499953u;goto out_flags;}goto L632e71;}
L632e7a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6499964u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6499965u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6499975u,6499970u);r4=p;pc=t;goto out;}
L632e87:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6499975u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6499976u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6499985u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6499990u);
r1=LD(u32,4,(7893980u),6499995u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6500001u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6500002u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6500008u,6500003u);r4=p;pc=t;goto out;}
L632ea8:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6500013u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L632ec0;
L632eb3:steps+=3;
r2=LD(u32,4,(32u+r4),6500019u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6500023u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6500029u,6500024u);r4=p;pc=t;goto out;}
L632ebd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L632ec0:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6500032u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6500036u);
ST(u32,4,(48u+r4),r3,6500044u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6500048u);
if(cf)goto L632ee3;
L632ed6:steps+=3;
r0=LD(u32,4,(60u+r4),6500054u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6500058u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6500064u,6500059u);r4=p;pc=t;goto out;}
L632ee0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L632ee3:steps+=9;
r0=LD(u32,4,(100u+r4),6500067u);
r1=LD(u32,4,(84u+r4),6500071u);
ST(u32,4,(0u+X->fs),r1,6500075u);
{u32 x=LD(u32,4,r4,6500082u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6500083u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6500084u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6500085u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6500089u);r4+=8;goto out;}
L632efc:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6500094u);
ST(u32,4,(0u+X->fs),r1,6500098u);
{u32 x=LD(u32,4,r4,6500105u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6500106u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6500107u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6500108u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6500112u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f632f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6500128u:goto L632f20;
case 6500183u:goto L632f57;
case 6500190u:goto L632f5e;
case 6500207u:goto L632f6f;
case 6500226u:goto L632f82;
case 6500244u:goto L632f94;
case 6500246u:goto L632f96;
case 6500278u:goto L632fb6;
case 6500287u:goto L632fbf;
case 6500304u:goto L632fd0;
case 6500337u:goto L632ff1;
case 6500346u:goto L632ffa;
case 6500359u:goto L633007;
case 6500392u:goto L633028;
case 6500403u:goto L633033;
case 6500413u:goto L63303d;
case 6500416u:goto L633040;
case 6500438u:goto L633056;
case 6500448u:goto L633060;
case 6500451u:goto L633063;
case 6500476u:goto L63307c;
default:goto out_flags;}
L632f20:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6500128u);r4=p;}
{u32 x=7181995u,p=r4-4;ST(u32,4,p,x,6500130u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6500135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6500141u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6500145u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6500146u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6500147u);r4=p;}
r0=LD(u32,4,(7721152u),6500148u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6500155u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6500160u);
r7=LD(u32,4,(100u+r4),6500166u);
r0=LD(u32,4,(0u+r7),6500170u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6500174u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63307c;
L632f57:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6500183u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6500190u,6500185u);r4=p;pc=t;goto out;}
L632f5e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6500195u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6500201u);
if(zf)goto L632f94;
L632f6f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6500211u);
ST(u32,4,(20u+r4),r6,6500217u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6500226u,6500221u);r4=p;pc=t;goto out;}
L632f82:steps+=4;
ST(u32,4,(0u+r6),7305720u,6500226u);
ST(u32,4,(4u+r6),5265408u,6500232u);
ST(u32,4,(8u+r6),r3,6500239u);
goto L632f96;
L632f94:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L632f96:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6500246u);
r0=7303720u;
ST(u32,4,(80u+r4),15u,6500259u);
ST(u32,4,(76u+r4),r3,6500267u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6500271u);
r2=(1u+r0);
L632fb6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6500278u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6500278u;goto out_flags;}goto L632fb6;}
L632fbf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6500289u);r4=p;}
{u32 x=7303720u,p=r4-4;ST(u32,4,p,x,6500290u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6500304u,6500299u);r4=p;pc=t;goto out;}
L632fd0:steps+=8;
ST(u32,4,(92u+r4),1u,6500304u);
r1=LD(u32,4,(0u+r7),6500312u);
r1=LD(u32,4,(0u+r1),6500314u);
r0=r1;
ST(u32,4,(52u+r4),15u,6500318u);
ST(u32,4,(48u+r4),r3,6500326u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6500330u);
r7=(1u+r0);
L632ff1:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6500337u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6500337u;goto out_flags;}goto L632ff1;}
L632ffa:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6500348u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6500349u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6500359u,6500354u);r4=p;pc=t;goto out;}
L633007:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6500359u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6500360u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6500369u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6500374u);
r1=LD(u32,4,(7893980u),6500379u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6500385u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6500386u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6500392u,6500387u);r4=p;pc=t;goto out;}
L633028:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6500397u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L633040;
L633033:steps+=3;
r2=LD(u32,4,(32u+r4),6500403u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6500407u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6500413u,6500408u);r4=p;pc=t;goto out;}
L63303d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L633040:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6500416u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6500420u);
ST(u32,4,(48u+r4),r3,6500428u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6500432u);
if(cf)goto L633063;
L633056:steps+=3;
r0=LD(u32,4,(60u+r4),6500438u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6500442u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6500448u,6500443u);r4=p;pc=t;goto out;}
L633060:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L633063:steps+=9;
r0=LD(u32,4,(100u+r4),6500451u);
r1=LD(u32,4,(84u+r4),6500455u);
ST(u32,4,(0u+X->fs),r1,6500459u);
{u32 x=LD(u32,4,r4,6500466u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6500467u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6500468u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6500469u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6500473u);r4+=8;goto out;}
L63307c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6500478u);
ST(u32,4,(0u+X->fs),r1,6500482u);
{u32 x=LD(u32,4,r4,6500489u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6500490u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6500491u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6500492u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6500496u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6330a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6500512u:goto L6330a0;
case 6500567u:goto L6330d7;
case 6500574u:goto L6330de;
case 6500591u:goto L6330ef;
case 6500610u:goto L633102;
case 6500635u:goto L63311b;
case 6500637u:goto L63311d;
case 6500672u:goto L633140;
case 6500681u:goto L633149;
case 6500694u:goto L633156;
case 6500736u:goto L633180;
case 6500745u:goto L633189;
case 6500758u:goto L633196;
case 6500791u:goto L6331b7;
case 6500802u:goto L6331c2;
case 6500812u:goto L6331cc;
case 6500815u:goto L6331cf;
case 6500837u:goto L6331e5;
case 6500847u:goto L6331ef;
case 6500850u:goto L6331f2;
case 6500854u:goto L6331f6;
default:goto out_flags;}
L6330a0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6500512u);r4=p;}
{u32 x=7181931u,p=r4-4;ST(u32,4,p,x,6500514u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6500519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6500525u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6500529u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6500530u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6500531u);r4=p;}
r0=LD(u32,4,(7721152u),6500532u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6500539u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6500544u);
r7=r1;
r0=LD(u32,4,(100u+r4),6500552u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6500558u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6331f6;
L6330d7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6500567u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6500574u,6500569u);r4=p;pc=t;goto out;}
L6330de:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6500579u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6500585u);
if(zf)goto L63311b;
L6330ef:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6500595u);
ST(u32,4,(20u+r4),r6,6500601u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6500610u,6500605u);r4=p;pc=t;goto out;}
L633102:steps+=7;
r0=LD(u32,4,(104u+r4),6500610u);
r1=LD(u32,4,(108u+r4),6500614u);
ST(u32,4,(0u+r6),7415776u,6500618u);
ST(u32,4,(8u+r6),r0,6500624u);
ST(u32,4,(12u+r6),r1,6500627u);
ST(u32,4,(16u+r6),r3,6500630u);
goto L63311d;
L63311b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63311d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6500637u);
r0=r7;
ST(u32,4,(80u+r4),15u,6500647u);
ST(u32,4,(76u+r4),r3,6500655u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6500659u);
r2=(1u+r0);
r3=(0u+r3);
L633140:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6500672u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6500672u;goto out_flags;}goto L633140;}
L633149:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6500683u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6500684u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6500694u,6500689u);r4=p;pc=t;goto out;}
L633156:steps+=9;
r2=LD(u32,4,(100u+r4),6500694u);
ST(u32,4,(92u+r4),1u,6500698u);
r1=LD(u32,4,(0u+r2),6500706u);
r0=r1;
ST(u32,4,(52u+r4),15u,6500710u);
ST(u32,4,(48u+r4),r3,6500718u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6500722u);
r7=(1u+r0);
r4=(0u+r4);
L633180:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6500736u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6500736u;goto out_flags;}goto L633180;}
L633189:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6500747u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6500748u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6500758u,6500753u);r4=p;pc=t;goto out;}
L633196:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6500758u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6500759u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6500768u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6500773u);
r2=LD(u32,4,(7893980u),6500778u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6500784u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6500785u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6500791u,6500786u);r4=p;pc=t;goto out;}
L6331b7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6500796u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6331cf;
L6331c2:steps+=3;
r0=LD(u32,4,(32u+r4),6500802u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6500806u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6500812u,6500807u);r4=p;pc=t;goto out;}
L6331cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6331cf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6500815u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6500819u);
ST(u32,4,(48u+r4),r3,6500827u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6500831u);
if(cf)goto L6331f2;
L6331e5:steps+=3;
r1=LD(u32,4,(60u+r4),6500837u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6500841u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6500847u,6500842u);r4=p;pc=t;goto out;}
L6331ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6331f2:steps+=1;
r0=LD(u32,4,(100u+r4),6500850u);
L6331f6:steps+=8;
r1=LD(u32,4,(84u+r4),6500854u);
ST(u32,4,(0u+X->fs),r1,6500858u);
{u32 x=LD(u32,4,r4,6500865u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6500866u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6500867u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6500868u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6500872u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f633210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6500880u:goto L633210;
case 6500935u:goto L633247;
case 6500942u:goto L63324e;
case 6500959u:goto L63325f;
case 6500978u:goto L633272;
case 6501003u:goto L63328b;
case 6501005u:goto L63328d;
case 6501040u:goto L6332b0;
case 6501049u:goto L6332b9;
case 6501062u:goto L6332c6;
case 6501104u:goto L6332f0;
case 6501113u:goto L6332f9;
case 6501126u:goto L633306;
case 6501159u:goto L633327;
case 6501170u:goto L633332;
case 6501180u:goto L63333c;
case 6501183u:goto L63333f;
case 6501205u:goto L633355;
case 6501215u:goto L63335f;
case 6501218u:goto L633362;
case 6501222u:goto L633366;
default:goto out_flags;}
L633210:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6500880u);r4=p;}
{u32 x=7181867u,p=r4-4;ST(u32,4,p,x,6500882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6500887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6500893u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6500897u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6500898u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6500899u);r4=p;}
r0=LD(u32,4,(7721152u),6500900u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6500907u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6500912u);
r7=r1;
r0=LD(u32,4,(100u+r4),6500920u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6500926u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633366;
L633247:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6500935u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6500942u,6500937u);r4=p;pc=t;goto out;}
L63324e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6500947u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6500953u);
if(zf)goto L63328b;
L63325f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6500963u);
ST(u32,4,(20u+r4),r6,6500969u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6500978u,6500973u);r4=p;pc=t;goto out;}
L633272:steps+=7;
r0=LD(u32,4,(104u+r4),6500978u);
r1=LD(u32,4,(108u+r4),6500982u);
ST(u32,4,(0u+r6),7415788u,6500986u);
ST(u32,4,(8u+r6),r0,6500992u);
ST(u32,4,(12u+r6),r1,6500995u);
ST(u32,4,(16u+r6),r3,6500998u);
goto L63328d;
L63328b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63328d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6501005u);
r0=r7;
ST(u32,4,(80u+r4),15u,6501015u);
ST(u32,4,(76u+r4),r3,6501023u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6501027u);
r2=(1u+r0);
r3=(0u+r3);
L6332b0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6501040u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6501040u;goto out_flags;}goto L6332b0;}
L6332b9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6501051u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6501052u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6501062u,6501057u);r4=p;pc=t;goto out;}
L6332c6:steps+=9;
r2=LD(u32,4,(100u+r4),6501062u);
ST(u32,4,(92u+r4),1u,6501066u);
r1=LD(u32,4,(0u+r2),6501074u);
r0=r1;
ST(u32,4,(52u+r4),15u,6501078u);
ST(u32,4,(48u+r4),r3,6501086u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6501090u);
r7=(1u+r0);
r4=(0u+r4);
L6332f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6501104u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6501104u;goto out_flags;}goto L6332f0;}
L6332f9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6501115u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6501116u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6501126u,6501121u);r4=p;pc=t;goto out;}
L633306:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6501126u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6501127u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6501136u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6501141u);
r2=LD(u32,4,(7893980u),6501146u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6501152u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6501153u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6501159u,6501154u);r4=p;pc=t;goto out;}
L633327:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6501164u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63333f;
L633332:steps+=3;
r0=LD(u32,4,(32u+r4),6501170u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6501174u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6501180u,6501175u);r4=p;pc=t;goto out;}
L63333c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63333f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6501183u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6501187u);
ST(u32,4,(48u+r4),r3,6501195u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6501199u);
if(cf)goto L633362;
L633355:steps+=3;
r1=LD(u32,4,(60u+r4),6501205u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6501209u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6501215u,6501210u);r4=p;pc=t;goto out;}
L63335f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L633362:steps+=1;
r0=LD(u32,4,(100u+r4),6501218u);
L633366:steps+=8;
r1=LD(u32,4,(84u+r4),6501222u);
ST(u32,4,(0u+X->fs),r1,6501226u);
{u32 x=LD(u32,4,r4,6501233u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6501234u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6501235u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6501236u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6501240u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
