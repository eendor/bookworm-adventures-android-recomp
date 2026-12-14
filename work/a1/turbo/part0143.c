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
u32 a1_f691e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6889008u:goto L691e30;
case 6889061u:goto L691e65;
case 6889068u:goto L691e6c;
case 6889083u:goto L691e7b;
case 6889100u:goto L691e8c;
case 6889106u:goto L691e92;
case 6889110u:goto L691e96;
case 6889140u:goto L691eb4;
case 6889149u:goto L691ebd;
case 6889162u:goto L691eca;
case 6889190u:goto L691ee6;
case 6889199u:goto L691eef;
case 6889212u:goto L691efc;
case 6889248u:goto L691f20;
case 6889259u:goto L691f2b;
case 6889269u:goto L691f35;
case 6889272u:goto L691f38;
case 6889294u:goto L691f4e;
case 6889304u:goto L691f58;
case 6889307u:goto L691f5b;
default:goto out_flags;}
L691e30:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6889008u);r4=p;}
{u32 x=7917195u,p=r4-4;ST(u32,4,p,x,6889010u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6889015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889021u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6889025u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6889026u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6889027u);r4=p;}
r0=LD(u32,4,(8474856u),6889028u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889035u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6889040u);
r5=LD(u32,4,(92u+r4),6889046u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6889052u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691f5b;
L691e65:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6889061u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6889068u,6889063u);r4=p;pc=t;goto out;}
L691e6c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6889071u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6889077u);
if(zf)goto L691e92;
L691e7b:steps+=6;
r1=LD(u32,4,(100u+r4),6889083u);
r2=LD(u32,4,(96u+r4),6889087u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6889091u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6889092u);r4=p;}
r6=r0;
{u32 t=6925424u,p=r4-4;ST(u32,4,p,6889100u,6889095u);r4=p;pc=t;goto out;}
L691e8c:steps+=2;
ST(u32,4,(92u+r4),r0,6889100u);
goto L691e96;
L691e92:steps+=1;
ST(u32,4,(92u+r4),r3,6889106u);
L691e96:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6889110u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6889125u);
ST(u32,4,(68u+r4),r3,6889129u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6889133u);
r2=(1u+r0);
L691eb4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6889140u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6889140u;goto out_flags;}goto L691eb4;}
L691ebd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889151u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6889152u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6889162u,6889157u);r4=p;pc=t;goto out;}
L691eca:steps+=7;
ST(u32,4,(84u+r4),1u,6889162u);
r1=LD(u32,4,(0u+r5),6889170u);
r0=r1;
ST(u32,4,(44u+r4),r6,6889175u);
ST(u32,4,(40u+r4),r3,6889179u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6889183u);
r6=(1u+r0);
L691ee6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6889190u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6889190u;goto out_flags;}goto L691ee6;}
L691eef:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889201u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6889202u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6889212u,6889207u);r4=p;pc=t;goto out;}
L691efc:steps+=11;
ST(u8,1,(84u+r4),2u,6889212u);
r0=LD(u32,4,(92u+r4),6889217u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889221u);r4=p;}
r0=LD(u32,4,(8547524u),6889222u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6889227u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6889236u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6889241u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889242u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6889248u,6889243u);r4=p;pc=t;goto out;}
L691f20:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6889253u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L691f38;
L691f2b:steps+=3;
r1=LD(u32,4,(24u+r4),6889259u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6889263u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6889269u,6889264u);r4=p;pc=t;goto out;}
L691f35:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L691f38:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6889272u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6889276u);
ST(u32,4,(40u+r4),r3,6889284u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6889288u);
if(cf)goto L691f5b;
L691f4e:steps+=3;
r2=LD(u32,4,(52u+r4),6889294u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6889298u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6889304u,6889299u);r4=p;pc=t;goto out;}
L691f58:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L691f5b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6889309u);
ST(u32,4,(0u+X->fs),r1,6889313u);
{u32 x=LD(u32,4,r4,6889320u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6889321u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6889322u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6889323u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6889327u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f691f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6889344u:goto L691f80;
case 6889397u:goto L691fb5;
case 6889404u:goto L691fbc;
case 6889419u:goto L691fcb;
case 6889436u:goto L691fdc;
case 6889442u:goto L691fe2;
case 6889446u:goto L691fe6;
case 6889476u:goto L692004;
case 6889485u:goto L69200d;
case 6889498u:goto L69201a;
case 6889526u:goto L692036;
case 6889535u:goto L69203f;
case 6889548u:goto L69204c;
case 6889584u:goto L692070;
case 6889595u:goto L69207b;
case 6889605u:goto L692085;
case 6889608u:goto L692088;
case 6889630u:goto L69209e;
case 6889640u:goto L6920a8;
case 6889643u:goto L6920ab;
default:goto out_flags;}
L691f80:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6889344u);r4=p;}
{u32 x=7917131u,p=r4-4;ST(u32,4,p,x,6889346u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6889351u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889357u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6889361u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6889362u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6889363u);r4=p;}
r0=LD(u32,4,(8474856u),6889364u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889371u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6889376u);
r5=LD(u32,4,(92u+r4),6889382u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6889388u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6920ab;
L691fb5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6889397u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6889404u,6889399u);r4=p;pc=t;goto out;}
L691fbc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6889407u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6889413u);
if(zf)goto L691fe2;
L691fcb:steps+=6;
r1=LD(u32,4,(100u+r4),6889419u);
r2=LD(u32,4,(96u+r4),6889423u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6889427u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6889428u);r4=p;}
r6=r0;
{u32 t=6925520u,p=r4-4;ST(u32,4,p,6889436u,6889431u);r4=p;pc=t;goto out;}
L691fdc:steps+=2;
ST(u32,4,(92u+r4),r0,6889436u);
goto L691fe6;
L691fe2:steps+=1;
ST(u32,4,(92u+r4),r3,6889442u);
L691fe6:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6889446u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6889461u);
ST(u32,4,(68u+r4),r3,6889465u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6889469u);
r2=(1u+r0);
L692004:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6889476u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6889476u;goto out_flags;}goto L692004;}
L69200d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889487u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6889488u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6889498u,6889493u);r4=p;pc=t;goto out;}
L69201a:steps+=7;
ST(u32,4,(84u+r4),1u,6889498u);
r1=LD(u32,4,(0u+r5),6889506u);
r0=r1;
ST(u32,4,(44u+r4),r6,6889511u);
ST(u32,4,(40u+r4),r3,6889515u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6889519u);
r6=(1u+r0);
L692036:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6889526u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6889526u;goto out_flags;}goto L692036;}
L69203f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889537u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6889538u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6889548u,6889543u);r4=p;pc=t;goto out;}
L69204c:steps+=11;
ST(u8,1,(84u+r4),2u,6889548u);
r0=LD(u32,4,(92u+r4),6889553u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889557u);r4=p;}
r0=LD(u32,4,(8547524u),6889558u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6889563u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6889572u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6889577u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889578u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6889584u,6889579u);r4=p;pc=t;goto out;}
L692070:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6889589u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L692088;
L69207b:steps+=3;
r1=LD(u32,4,(24u+r4),6889595u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6889599u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6889605u,6889600u);r4=p;pc=t;goto out;}
L692085:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L692088:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6889608u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6889612u);
ST(u32,4,(40u+r4),r3,6889620u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6889624u);
if(cf)goto L6920ab;
L69209e:steps+=3;
r2=LD(u32,4,(52u+r4),6889630u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6889634u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6889640u,6889635u);r4=p;pc=t;goto out;}
L6920a8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6920ab:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6889645u);
ST(u32,4,(0u+X->fs),r1,6889649u);
{u32 x=LD(u32,4,r4,6889656u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6889657u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6889658u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6889659u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6889663u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6920d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6889680u:goto L6920d0;
case 6889733u:goto L692105;
case 6889740u:goto L69210c;
case 6889755u:goto L69211b;
case 6889772u:goto L69212c;
case 6889778u:goto L692132;
case 6889782u:goto L692136;
case 6889812u:goto L692154;
case 6889821u:goto L69215d;
case 6889834u:goto L69216a;
case 6889862u:goto L692186;
case 6889871u:goto L69218f;
case 6889884u:goto L69219c;
case 6889920u:goto L6921c0;
case 6889931u:goto L6921cb;
case 6889941u:goto L6921d5;
case 6889944u:goto L6921d8;
case 6889966u:goto L6921ee;
case 6889976u:goto L6921f8;
case 6889979u:goto L6921fb;
default:goto out_flags;}
L6920d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6889680u);r4=p;}
{u32 x=7917067u,p=r4-4;ST(u32,4,p,x,6889682u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6889687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889693u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6889697u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6889698u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6889699u);r4=p;}
r0=LD(u32,4,(8474856u),6889700u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889707u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6889712u);
r5=LD(u32,4,(92u+r4),6889718u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6889724u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6921fb;
L692105:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6889733u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6889740u,6889735u);r4=p;pc=t;goto out;}
L69210c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6889743u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6889749u);
if(zf)goto L692132;
L69211b:steps+=6;
r1=LD(u32,4,(100u+r4),6889755u);
r2=LD(u32,4,(96u+r4),6889759u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6889763u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6889764u);r4=p;}
r6=r0;
{u32 t=6925616u,p=r4-4;ST(u32,4,p,6889772u,6889767u);r4=p;pc=t;goto out;}
L69212c:steps+=2;
ST(u32,4,(92u+r4),r0,6889772u);
goto L692136;
L692132:steps+=1;
ST(u32,4,(92u+r4),r3,6889778u);
L692136:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6889782u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6889797u);
ST(u32,4,(68u+r4),r3,6889801u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6889805u);
r2=(1u+r0);
L692154:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6889812u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6889812u;goto out_flags;}goto L692154;}
L69215d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889823u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6889824u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6889834u,6889829u);r4=p;pc=t;goto out;}
L69216a:steps+=7;
ST(u32,4,(84u+r4),1u,6889834u);
r1=LD(u32,4,(0u+r5),6889842u);
r0=r1;
ST(u32,4,(44u+r4),r6,6889847u);
ST(u32,4,(40u+r4),r3,6889851u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6889855u);
r6=(1u+r0);
L692186:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6889862u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6889862u;goto out_flags;}goto L692186;}
L69218f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889873u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6889874u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6889884u,6889879u);r4=p;pc=t;goto out;}
L69219c:steps+=11;
ST(u8,1,(84u+r4),2u,6889884u);
r0=LD(u32,4,(92u+r4),6889889u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889893u);r4=p;}
r0=LD(u32,4,(8547524u),6889894u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6889899u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6889908u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6889913u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889914u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6889920u,6889915u);r4=p;pc=t;goto out;}
L6921c0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6889925u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6921d8;
L6921cb:steps+=3;
r1=LD(u32,4,(24u+r4),6889931u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6889935u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6889941u,6889936u);r4=p;pc=t;goto out;}
L6921d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6921d8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6889944u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6889948u);
ST(u32,4,(40u+r4),r3,6889956u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6889960u);
if(cf)goto L6921fb;
L6921ee:steps+=3;
r2=LD(u32,4,(52u+r4),6889966u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6889970u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6889976u,6889971u);r4=p;pc=t;goto out;}
L6921f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6921fb:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6889981u);
ST(u32,4,(0u+X->fs),r1,6889985u);
{u32 x=LD(u32,4,r4,6889992u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6889993u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6889994u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6889995u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6889999u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f692220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6890016u:goto L692220;
case 6890069u:goto L692255;
case 6890076u:goto L69225c;
case 6890091u:goto L69226b;
case 6890108u:goto L69227c;
case 6890114u:goto L692282;
case 6890118u:goto L692286;
case 6890148u:goto L6922a4;
case 6890157u:goto L6922ad;
case 6890170u:goto L6922ba;
case 6890198u:goto L6922d6;
case 6890207u:goto L6922df;
case 6890220u:goto L6922ec;
case 6890256u:goto L692310;
case 6890267u:goto L69231b;
case 6890277u:goto L692325;
case 6890280u:goto L692328;
case 6890302u:goto L69233e;
case 6890312u:goto L692348;
case 6890315u:goto L69234b;
default:goto out_flags;}
L692220:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6890016u);r4=p;}
{u32 x=7917003u,p=r4-4;ST(u32,4,p,x,6890018u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6890023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890029u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6890033u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6890034u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6890035u);r4=p;}
r0=LD(u32,4,(8474856u),6890036u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890043u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6890048u);
r5=LD(u32,4,(92u+r4),6890054u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6890060u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69234b;
L692255:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6890069u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6890076u,6890071u);r4=p;pc=t;goto out;}
L69225c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6890079u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6890085u);
if(zf)goto L692282;
L69226b:steps+=6;
r1=LD(u32,4,(100u+r4),6890091u);
r2=LD(u32,4,(96u+r4),6890095u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6890099u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6890100u);r4=p;}
r6=r0;
{u32 t=6925712u,p=r4-4;ST(u32,4,p,6890108u,6890103u);r4=p;pc=t;goto out;}
L69227c:steps+=2;
ST(u32,4,(92u+r4),r0,6890108u);
goto L692286;
L692282:steps+=1;
ST(u32,4,(92u+r4),r3,6890114u);
L692286:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6890118u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6890133u);
ST(u32,4,(68u+r4),r3,6890137u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6890141u);
r2=(1u+r0);
L6922a4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6890148u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6890148u;goto out_flags;}goto L6922a4;}
L6922ad:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890159u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6890160u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6890170u,6890165u);r4=p;pc=t;goto out;}
L6922ba:steps+=7;
ST(u32,4,(84u+r4),1u,6890170u);
r1=LD(u32,4,(0u+r5),6890178u);
r0=r1;
ST(u32,4,(44u+r4),r6,6890183u);
ST(u32,4,(40u+r4),r3,6890187u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6890191u);
r6=(1u+r0);
L6922d6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6890198u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6890198u;goto out_flags;}goto L6922d6;}
L6922df:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890209u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6890210u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6890220u,6890215u);r4=p;pc=t;goto out;}
L6922ec:steps+=11;
ST(u8,1,(84u+r4),2u,6890220u);
r0=LD(u32,4,(92u+r4),6890225u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890229u);r4=p;}
r0=LD(u32,4,(8547524u),6890230u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6890235u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6890244u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6890249u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890250u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6890256u,6890251u);r4=p;pc=t;goto out;}
L692310:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6890261u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L692328;
L69231b:steps+=3;
r1=LD(u32,4,(24u+r4),6890267u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6890271u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6890277u,6890272u);r4=p;pc=t;goto out;}
L692325:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L692328:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6890280u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6890284u);
ST(u32,4,(40u+r4),r3,6890292u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6890296u);
if(cf)goto L69234b;
L69233e:steps+=3;
r2=LD(u32,4,(52u+r4),6890302u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6890306u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6890312u,6890307u);r4=p;pc=t;goto out;}
L692348:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69234b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6890317u);
ST(u32,4,(0u+X->fs),r1,6890321u);
{u32 x=LD(u32,4,r4,6890328u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6890329u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6890330u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6890331u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6890335u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f692370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6890352u:goto L692370;
case 6890405u:goto L6923a5;
case 6890412u:goto L6923ac;
case 6890427u:goto L6923bb;
case 6890444u:goto L6923cc;
case 6890450u:goto L6923d2;
case 6890454u:goto L6923d6;
case 6890484u:goto L6923f4;
case 6890493u:goto L6923fd;
case 6890506u:goto L69240a;
case 6890534u:goto L692426;
case 6890543u:goto L69242f;
case 6890556u:goto L69243c;
case 6890592u:goto L692460;
case 6890603u:goto L69246b;
case 6890613u:goto L692475;
case 6890616u:goto L692478;
case 6890638u:goto L69248e;
case 6890648u:goto L692498;
case 6890651u:goto L69249b;
default:goto out_flags;}
L692370:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6890352u);r4=p;}
{u32 x=7916939u,p=r4-4;ST(u32,4,p,x,6890354u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6890359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890365u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6890369u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6890370u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6890371u);r4=p;}
r0=LD(u32,4,(8474856u),6890372u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890379u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6890384u);
r5=LD(u32,4,(92u+r4),6890390u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6890396u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69249b;
L6923a5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6890405u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6890412u,6890407u);r4=p;pc=t;goto out;}
L6923ac:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6890415u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6890421u);
if(zf)goto L6923d2;
L6923bb:steps+=6;
r1=LD(u32,4,(100u+r4),6890427u);
r2=LD(u32,4,(96u+r4),6890431u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6890435u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6890436u);r4=p;}
r6=r0;
{u32 t=6925808u,p=r4-4;ST(u32,4,p,6890444u,6890439u);r4=p;pc=t;goto out;}
L6923cc:steps+=2;
ST(u32,4,(92u+r4),r0,6890444u);
goto L6923d6;
L6923d2:steps+=1;
ST(u32,4,(92u+r4),r3,6890450u);
L6923d6:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6890454u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6890469u);
ST(u32,4,(68u+r4),r3,6890473u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6890477u);
r2=(1u+r0);
L6923f4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6890484u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6890484u;goto out_flags;}goto L6923f4;}
L6923fd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890495u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6890496u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6890506u,6890501u);r4=p;pc=t;goto out;}
L69240a:steps+=7;
ST(u32,4,(84u+r4),1u,6890506u);
r1=LD(u32,4,(0u+r5),6890514u);
r0=r1;
ST(u32,4,(44u+r4),r6,6890519u);
ST(u32,4,(40u+r4),r3,6890523u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6890527u);
r6=(1u+r0);
L692426:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6890534u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6890534u;goto out_flags;}goto L692426;}
L69242f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890545u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6890546u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6890556u,6890551u);r4=p;pc=t;goto out;}
L69243c:steps+=11;
ST(u8,1,(84u+r4),2u,6890556u);
r0=LD(u32,4,(92u+r4),6890561u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890565u);r4=p;}
r0=LD(u32,4,(8547524u),6890566u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6890571u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6890580u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6890585u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890586u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6890592u,6890587u);r4=p;pc=t;goto out;}
L692460:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6890597u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L692478;
L69246b:steps+=3;
r1=LD(u32,4,(24u+r4),6890603u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6890607u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6890613u,6890608u);r4=p;pc=t;goto out;}
L692475:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L692478:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6890616u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6890620u);
ST(u32,4,(40u+r4),r3,6890628u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6890632u);
if(cf)goto L69249b;
L69248e:steps+=3;
r2=LD(u32,4,(52u+r4),6890638u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6890642u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6890648u,6890643u);r4=p;pc=t;goto out;}
L692498:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69249b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6890653u);
ST(u32,4,(0u+X->fs),r1,6890657u);
{u32 x=LD(u32,4,r4,6890664u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6890665u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6890666u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6890667u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6890671u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6924c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6890688u:goto L6924c0;
case 6890741u:goto L6924f5;
case 6890748u:goto L6924fc;
case 6890763u:goto L69250b;
case 6890780u:goto L69251c;
case 6890786u:goto L692522;
case 6890790u:goto L692526;
case 6890822u:goto L692546;
case 6890831u:goto L69254f;
case 6890848u:goto L692560;
case 6890880u:goto L692580;
case 6890889u:goto L692589;
case 6890902u:goto L692596;
case 6890938u:goto L6925ba;
case 6890949u:goto L6925c5;
case 6890959u:goto L6925cf;
case 6890962u:goto L6925d2;
case 6890984u:goto L6925e8;
case 6890994u:goto L6925f2;
case 6890997u:goto L6925f5;
default:goto out_flags;}
L6924c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6890688u);r4=p;}
{u32 x=7916875u,p=r4-4;ST(u32,4,p,x,6890690u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6890695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890701u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6890705u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6890706u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6890707u);r4=p;}
r0=LD(u32,4,(8474856u),6890708u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890715u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6890720u);
r5=LD(u32,4,(92u+r4),6890726u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6890732u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6925f5;
L6924f5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6890741u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6890748u,6890743u);r4=p;pc=t;goto out;}
L6924fc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6890751u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6890757u);
if(zf)goto L692522;
L69250b:steps+=6;
r1=LD(u32,4,(100u+r4),6890763u);
r2=LD(u32,4,(96u+r4),6890767u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6890771u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6890772u);r4=p;}
r6=r0;
{u32 t=6925904u,p=r4-4;ST(u32,4,p,6890780u,6890775u);r4=p;pc=t;goto out;}
L69251c:steps+=2;
ST(u32,4,(92u+r4),r0,6890780u);
goto L692526;
L692522:steps+=1;
ST(u32,4,(92u+r4),r3,6890786u);
L692526:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6890790u);
r0=8039644u;
ST(u32,4,(72u+r4),15u,6890803u);
ST(u32,4,(68u+r4),r3,6890811u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6890815u);
r2=(1u+r0);
L692546:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6890822u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6890822u;goto out_flags;}goto L692546;}
L69254f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890833u);r4=p;}
{u32 x=8039644u,p=r4-4;ST(u32,4,p,x,6890834u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6890848u,6890843u);r4=p;pc=t;goto out;}
L692560:steps+=7;
ST(u32,4,(84u+r4),1u,6890848u);
r1=LD(u32,4,(0u+r5),6890856u);
r0=r1;
ST(u32,4,(44u+r4),15u,6890861u);
ST(u32,4,(40u+r4),r3,6890869u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6890873u);
r6=(1u+r0);
L692580:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6890880u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6890880u;goto out_flags;}goto L692580;}
L692589:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890891u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6890892u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6890902u,6890897u);r4=p;pc=t;goto out;}
L692596:steps+=11;
ST(u8,1,(84u+r4),2u,6890902u);
r0=LD(u32,4,(92u+r4),6890907u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890911u);r4=p;}
r0=LD(u32,4,(8547524u),6890912u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6890917u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6890926u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6890931u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890932u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6890938u,6890933u);r4=p;pc=t;goto out;}
L6925ba:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6890943u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6925d2;
L6925c5:steps+=3;
r1=LD(u32,4,(24u+r4),6890949u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6890953u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6890959u,6890954u);r4=p;pc=t;goto out;}
L6925cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6925d2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6890962u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6890966u);
ST(u32,4,(40u+r4),r3,6890974u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6890978u);
if(cf)goto L6925f5;
L6925e8:steps+=3;
r2=LD(u32,4,(52u+r4),6890984u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6890988u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6890994u,6890989u);r4=p;pc=t;goto out;}
L6925f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6925f5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6890999u);
ST(u32,4,(0u+X->fs),r1,6891003u);
{u32 x=LD(u32,4,r4,6891010u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6891011u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6891012u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6891013u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6891017u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f692610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6891024u:goto L692610;
case 6891077u:goto L692645;
case 6891084u:goto L69264c;
case 6891099u:goto L69265b;
case 6891116u:goto L69266c;
case 6891122u:goto L692672;
case 6891126u:goto L692676;
case 6891158u:goto L692696;
case 6891167u:goto L69269f;
case 6891184u:goto L6926b0;
case 6891216u:goto L6926d0;
case 6891225u:goto L6926d9;
case 6891238u:goto L6926e6;
case 6891274u:goto L69270a;
case 6891285u:goto L692715;
case 6891295u:goto L69271f;
case 6891298u:goto L692722;
case 6891320u:goto L692738;
case 6891330u:goto L692742;
case 6891333u:goto L692745;
default:goto out_flags;}
L692610:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6891024u);r4=p;}
{u32 x=7916811u,p=r4-4;ST(u32,4,p,x,6891026u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6891031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6891037u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6891041u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6891042u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6891043u);r4=p;}
r0=LD(u32,4,(8474856u),6891044u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6891051u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6891056u);
r5=LD(u32,4,(92u+r4),6891062u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6891068u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L692745;
L692645:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6891077u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6891084u,6891079u);r4=p;pc=t;goto out;}
L69264c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6891087u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6891093u);
if(zf)goto L692672;
L69265b:steps+=6;
r1=LD(u32,4,(100u+r4),6891099u);
r2=LD(u32,4,(96u+r4),6891103u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6891107u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6891108u);r4=p;}
r6=r0;
{u32 t=6926000u,p=r4-4;ST(u32,4,p,6891116u,6891111u);r4=p;pc=t;goto out;}
L69266c:steps+=2;
ST(u32,4,(92u+r4),r0,6891116u);
goto L692676;
L692672:steps+=1;
ST(u32,4,(92u+r4),r3,6891122u);
L692676:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6891126u);
r0=8039692u;
ST(u32,4,(72u+r4),15u,6891139u);
ST(u32,4,(68u+r4),r3,6891147u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6891151u);
r2=(1u+r0);
L692696:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6891158u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6891158u;goto out_flags;}goto L692696;}
L69269f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6891169u);r4=p;}
{u32 x=8039692u,p=r4-4;ST(u32,4,p,x,6891170u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6891184u,6891179u);r4=p;pc=t;goto out;}
L6926b0:steps+=7;
ST(u32,4,(84u+r4),1u,6891184u);
r1=LD(u32,4,(0u+r5),6891192u);
r0=r1;
ST(u32,4,(44u+r4),15u,6891197u);
ST(u32,4,(40u+r4),r3,6891205u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6891209u);
r6=(1u+r0);
L6926d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6891216u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6891216u;goto out_flags;}goto L6926d0;}
L6926d9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6891227u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6891228u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6891238u,6891233u);r4=p;pc=t;goto out;}
L6926e6:steps+=11;
ST(u8,1,(84u+r4),2u,6891238u);
r0=LD(u32,4,(92u+r4),6891243u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6891247u);r4=p;}
r0=LD(u32,4,(8547524u),6891248u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6891253u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6891262u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6891267u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6891268u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6891274u,6891269u);r4=p;pc=t;goto out;}
L69270a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6891279u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L692722;
L692715:steps+=3;
r1=LD(u32,4,(24u+r4),6891285u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6891289u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6891295u,6891290u);r4=p;pc=t;goto out;}
L69271f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L692722:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6891298u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6891302u);
ST(u32,4,(40u+r4),r3,6891310u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6891314u);
if(cf)goto L692745;
L692738:steps+=3;
r2=LD(u32,4,(52u+r4),6891320u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6891324u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6891330u,6891325u);r4=p;pc=t;goto out;}
L692742:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L692745:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6891335u);
ST(u32,4,(0u+X->fs),r1,6891339u);
{u32 x=LD(u32,4,r4,6891346u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6891347u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6891348u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6891349u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6891353u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f692760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6891360u:goto L692760;
case 6891413u:goto L692795;
case 6891420u:goto L69279c;
case 6891435u:goto L6927ab;
case 6891452u:goto L6927bc;
case 6891458u:goto L6927c2;
case 6891462u:goto L6927c6;
case 6891494u:goto L6927e6;
case 6891503u:goto L6927ef;
case 6891520u:goto L692800;
case 6891552u:goto L692820;
case 6891561u:goto L692829;
case 6891574u:goto L692836;
case 6891610u:goto L69285a;
case 6891621u:goto L692865;
case 6891631u:goto L69286f;
case 6891634u:goto L692872;
case 6891656u:goto L692888;
case 6891666u:goto L692892;
case 6891669u:goto L692895;
default:goto out_flags;}
L692760:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6891360u);r4=p;}
{u32 x=7916747u,p=r4-4;ST(u32,4,p,x,6891362u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6891367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6891373u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6891377u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6891378u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6891379u);r4=p;}
r0=LD(u32,4,(8474856u),6891380u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6891387u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6891392u);
r5=LD(u32,4,(92u+r4),6891398u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6891404u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L692895;
L692795:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6891413u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6891420u,6891415u);r4=p;pc=t;goto out;}
L69279c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6891423u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6891429u);
if(zf)goto L6927c2;
L6927ab:steps+=6;
r1=LD(u32,4,(100u+r4),6891435u);
r2=LD(u32,4,(96u+r4),6891439u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6891443u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6891444u);r4=p;}
r6=r0;
{u32 t=6926128u,p=r4-4;ST(u32,4,p,6891452u,6891447u);r4=p;pc=t;goto out;}
L6927bc:steps+=2;
ST(u32,4,(92u+r4),r0,6891452u);
goto L6927c6;
L6927c2:steps+=1;
ST(u32,4,(92u+r4),r3,6891458u);
L6927c6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6891462u);
r0=8039732u;
ST(u32,4,(72u+r4),15u,6891475u);
ST(u32,4,(68u+r4),r3,6891483u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6891487u);
r2=(1u+r0);
L6927e6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6891494u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6891494u;goto out_flags;}goto L6927e6;}
L6927ef:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6891505u);r4=p;}
{u32 x=8039732u,p=r4-4;ST(u32,4,p,x,6891506u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6891520u,6891515u);r4=p;pc=t;goto out;}
L692800:steps+=7;
ST(u32,4,(84u+r4),1u,6891520u);
r1=LD(u32,4,(0u+r5),6891528u);
r0=r1;
ST(u32,4,(44u+r4),15u,6891533u);
ST(u32,4,(40u+r4),r3,6891541u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6891545u);
r6=(1u+r0);
L692820:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6891552u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6891552u;goto out_flags;}goto L692820;}
L692829:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6891563u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6891564u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6891574u,6891569u);r4=p;pc=t;goto out;}
L692836:steps+=11;
ST(u8,1,(84u+r4),2u,6891574u);
r0=LD(u32,4,(92u+r4),6891579u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6891583u);r4=p;}
r0=LD(u32,4,(8547524u),6891584u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6891589u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6891598u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6891603u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6891604u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6891610u,6891605u);r4=p;pc=t;goto out;}
L69285a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6891615u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L692872;
L692865:steps+=3;
r1=LD(u32,4,(24u+r4),6891621u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6891625u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6891631u,6891626u);r4=p;pc=t;goto out;}
L69286f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L692872:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6891634u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6891638u);
ST(u32,4,(40u+r4),r3,6891646u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6891650u);
if(cf)goto L692895;
L692888:steps+=3;
r2=LD(u32,4,(52u+r4),6891656u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6891660u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6891666u,6891661u);r4=p;pc=t;goto out;}
L692892:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L692895:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6891671u);
ST(u32,4,(0u+X->fs),r1,6891675u);
{u32 x=LD(u32,4,r4,6891682u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6891683u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6891684u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6891685u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6891689u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6928b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6891696u:goto L6928b0;
case 6891749u:goto L6928e5;
case 6891756u:goto L6928ec;
case 6891771u:goto L6928fb;
case 6891788u:goto L69290c;
case 6891794u:goto L692912;
case 6891798u:goto L692916;
case 6891828u:goto L692934;
case 6891837u:goto L69293d;
case 6891850u:goto L69294a;
case 6891878u:goto L692966;
case 6891887u:goto L69296f;
case 6891900u:goto L69297c;
case 6891936u:goto L6929a0;
case 6891947u:goto L6929ab;
case 6891957u:goto L6929b5;
case 6891960u:goto L6929b8;
case 6891982u:goto L6929ce;
case 6891992u:goto L6929d8;
case 6891995u:goto L6929db;
default:goto out_flags;}
L6928b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6891696u);r4=p;}
{u32 x=7916683u,p=r4-4;ST(u32,4,p,x,6891698u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6891703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6891709u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6891713u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6891714u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6891715u);r4=p;}
r0=LD(u32,4,(8474856u),6891716u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6891723u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6891728u);
r5=LD(u32,4,(92u+r4),6891734u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6891740u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6929db;
L6928e5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6891749u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6891756u,6891751u);r4=p;pc=t;goto out;}
L6928ec:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6891759u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6891765u);
if(zf)goto L692912;
L6928fb:steps+=6;
r1=LD(u32,4,(100u+r4),6891771u);
r2=LD(u32,4,(96u+r4),6891775u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6891779u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6891780u);r4=p;}
r6=r0;
{u32 t=6926224u,p=r4-4;ST(u32,4,p,6891788u,6891783u);r4=p;pc=t;goto out;}
L69290c:steps+=2;
ST(u32,4,(92u+r4),r0,6891788u);
goto L692916;
L692912:steps+=1;
ST(u32,4,(92u+r4),r3,6891794u);
L692916:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6891798u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6891813u);
ST(u32,4,(68u+r4),r3,6891817u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6891821u);
r2=(1u+r0);
L692934:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6891828u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6891828u;goto out_flags;}goto L692934;}
L69293d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6891839u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6891840u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6891850u,6891845u);r4=p;pc=t;goto out;}
L69294a:steps+=7;
ST(u32,4,(84u+r4),1u,6891850u);
r1=LD(u32,4,(0u+r5),6891858u);
r0=r1;
ST(u32,4,(44u+r4),r6,6891863u);
ST(u32,4,(40u+r4),r3,6891867u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6891871u);
r6=(1u+r0);
L692966:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6891878u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6891878u;goto out_flags;}goto L692966;}
L69296f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6891889u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6891890u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6891900u,6891895u);r4=p;pc=t;goto out;}
L69297c:steps+=11;
ST(u8,1,(84u+r4),2u,6891900u);
r0=LD(u32,4,(92u+r4),6891905u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6891909u);r4=p;}
r0=LD(u32,4,(8547524u),6891910u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6891915u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6891924u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6891929u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6891930u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6891936u,6891931u);r4=p;pc=t;goto out;}
L6929a0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6891941u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6929b8;
L6929ab:steps+=3;
r1=LD(u32,4,(24u+r4),6891947u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6891951u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6891957u,6891952u);r4=p;pc=t;goto out;}
L6929b5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6929b8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6891960u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6891964u);
ST(u32,4,(40u+r4),r3,6891972u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6891976u);
if(cf)goto L6929db;
L6929ce:steps+=3;
r2=LD(u32,4,(52u+r4),6891982u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6891986u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6891992u,6891987u);r4=p;pc=t;goto out;}
L6929d8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6929db:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6891997u);
ST(u32,4,(0u+X->fs),r1,6892001u);
{u32 x=LD(u32,4,r4,6892008u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6892009u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6892010u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6892011u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6892015u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f692a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6892032u:goto L692a00;
case 6892085u:goto L692a35;
case 6892092u:goto L692a3c;
case 6892107u:goto L692a4b;
case 6892124u:goto L692a5c;
case 6892130u:goto L692a62;
case 6892134u:goto L692a66;
case 6892166u:goto L692a86;
case 6892175u:goto L692a8f;
case 6892192u:goto L692aa0;
case 6892224u:goto L692ac0;
case 6892233u:goto L692ac9;
case 6892246u:goto L692ad6;
case 6892282u:goto L692afa;
case 6892293u:goto L692b05;
case 6892303u:goto L692b0f;
case 6892306u:goto L692b12;
case 6892328u:goto L692b28;
case 6892338u:goto L692b32;
case 6892341u:goto L692b35;
default:goto out_flags;}
L692a00:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6892032u);r4=p;}
{u32 x=7916619u,p=r4-4;ST(u32,4,p,x,6892034u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6892039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892045u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6892049u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6892050u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6892051u);r4=p;}
r0=LD(u32,4,(8474856u),6892052u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892059u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6892064u);
r5=LD(u32,4,(92u+r4),6892070u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6892076u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L692b35;
L692a35:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6892085u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6892092u,6892087u);r4=p;pc=t;goto out;}
L692a3c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6892095u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6892101u);
if(zf)goto L692a62;
L692a4b:steps+=6;
r1=LD(u32,4,(100u+r4),6892107u);
r2=LD(u32,4,(96u+r4),6892111u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6892115u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6892116u);r4=p;}
r6=r0;
{u32 t=6926320u,p=r4-4;ST(u32,4,p,6892124u,6892119u);r4=p;pc=t;goto out;}
L692a5c:steps+=2;
ST(u32,4,(92u+r4),r0,6892124u);
goto L692a66;
L692a62:steps+=1;
ST(u32,4,(92u+r4),r3,6892130u);
L692a66:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6892134u);
r0=8039820u;
ST(u32,4,(72u+r4),15u,6892147u);
ST(u32,4,(68u+r4),r3,6892155u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6892159u);
r2=(1u+r0);
L692a86:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6892166u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6892166u;goto out_flags;}goto L692a86;}
L692a8f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892177u);r4=p;}
{u32 x=8039820u,p=r4-4;ST(u32,4,p,x,6892178u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6892192u,6892187u);r4=p;pc=t;goto out;}
L692aa0:steps+=7;
ST(u32,4,(84u+r4),1u,6892192u);
r1=LD(u32,4,(0u+r5),6892200u);
r0=r1;
ST(u32,4,(44u+r4),15u,6892205u);
ST(u32,4,(40u+r4),r3,6892213u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6892217u);
r6=(1u+r0);
L692ac0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6892224u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6892224u;goto out_flags;}goto L692ac0;}
L692ac9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892235u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6892236u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6892246u,6892241u);r4=p;pc=t;goto out;}
L692ad6:steps+=11;
ST(u8,1,(84u+r4),2u,6892246u);
r0=LD(u32,4,(92u+r4),6892251u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892255u);r4=p;}
r0=LD(u32,4,(8547524u),6892256u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6892261u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6892270u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6892275u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892276u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6892282u,6892277u);r4=p;pc=t;goto out;}
L692afa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6892287u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L692b12;
L692b05:steps+=3;
r1=LD(u32,4,(24u+r4),6892293u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6892297u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6892303u,6892298u);r4=p;pc=t;goto out;}
L692b0f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L692b12:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6892306u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6892310u);
ST(u32,4,(40u+r4),r3,6892318u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6892322u);
if(cf)goto L692b35;
L692b28:steps+=3;
r2=LD(u32,4,(52u+r4),6892328u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6892332u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6892338u,6892333u);r4=p;pc=t;goto out;}
L692b32:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L692b35:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6892343u);
ST(u32,4,(0u+X->fs),r1,6892347u);
{u32 x=LD(u32,4,r4,6892354u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6892355u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6892356u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6892357u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6892361u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f692b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6892368u:goto L692b50;
case 6892421u:goto L692b85;
case 6892428u:goto L692b8c;
case 6892443u:goto L692b9b;
case 6892460u:goto L692bac;
case 6892466u:goto L692bb2;
case 6892470u:goto L692bb6;
case 6892502u:goto L692bd6;
case 6892511u:goto L692bdf;
case 6892528u:goto L692bf0;
case 6892560u:goto L692c10;
case 6892569u:goto L692c19;
case 6892582u:goto L692c26;
case 6892618u:goto L692c4a;
case 6892629u:goto L692c55;
case 6892639u:goto L692c5f;
case 6892642u:goto L692c62;
case 6892664u:goto L692c78;
case 6892674u:goto L692c82;
case 6892677u:goto L692c85;
default:goto out_flags;}
L692b50:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6892368u);r4=p;}
{u32 x=7916555u,p=r4-4;ST(u32,4,p,x,6892370u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6892375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892381u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6892385u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6892386u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6892387u);r4=p;}
r0=LD(u32,4,(8474856u),6892388u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892395u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6892400u);
r5=LD(u32,4,(92u+r4),6892406u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6892412u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L692c85;
L692b85:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6892421u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6892428u,6892423u);r4=p;pc=t;goto out;}
L692b8c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6892431u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6892437u);
if(zf)goto L692bb2;
L692b9b:steps+=6;
r1=LD(u32,4,(100u+r4),6892443u);
r2=LD(u32,4,(96u+r4),6892447u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6892451u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6892452u);r4=p;}
r6=r0;
{u32 t=6926416u,p=r4-4;ST(u32,4,p,6892460u,6892455u);r4=p;pc=t;goto out;}
L692bac:steps+=2;
ST(u32,4,(92u+r4),r0,6892460u);
goto L692bb6;
L692bb2:steps+=1;
ST(u32,4,(92u+r4),r3,6892466u);
L692bb6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6892470u);
r0=8039836u;
ST(u32,4,(72u+r4),15u,6892483u);
ST(u32,4,(68u+r4),r3,6892491u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6892495u);
r2=(1u+r0);
L692bd6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6892502u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6892502u;goto out_flags;}goto L692bd6;}
L692bdf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892513u);r4=p;}
{u32 x=8039836u,p=r4-4;ST(u32,4,p,x,6892514u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6892528u,6892523u);r4=p;pc=t;goto out;}
L692bf0:steps+=7;
ST(u32,4,(84u+r4),1u,6892528u);
r1=LD(u32,4,(0u+r5),6892536u);
r0=r1;
ST(u32,4,(44u+r4),15u,6892541u);
ST(u32,4,(40u+r4),r3,6892549u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6892553u);
r6=(1u+r0);
L692c10:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6892560u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6892560u;goto out_flags;}goto L692c10;}
L692c19:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892571u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6892572u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6892582u,6892577u);r4=p;pc=t;goto out;}
L692c26:steps+=11;
ST(u8,1,(84u+r4),2u,6892582u);
r0=LD(u32,4,(92u+r4),6892587u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892591u);r4=p;}
r0=LD(u32,4,(8547524u),6892592u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6892597u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6892606u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6892611u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892612u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6892618u,6892613u);r4=p;pc=t;goto out;}
L692c4a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6892623u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L692c62;
L692c55:steps+=3;
r1=LD(u32,4,(24u+r4),6892629u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6892633u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6892639u,6892634u);r4=p;pc=t;goto out;}
L692c5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L692c62:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6892642u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6892646u);
ST(u32,4,(40u+r4),r3,6892654u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6892658u);
if(cf)goto L692c85;
L692c78:steps+=3;
r2=LD(u32,4,(52u+r4),6892664u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6892668u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6892674u,6892669u);r4=p;pc=t;goto out;}
L692c82:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L692c85:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6892679u);
ST(u32,4,(0u+X->fs),r1,6892683u);
{u32 x=LD(u32,4,r4,6892690u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6892691u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6892692u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6892693u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6892697u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f692ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6892704u:goto L692ca0;
case 6892757u:goto L692cd5;
case 6892764u:goto L692cdc;
case 6892779u:goto L692ceb;
case 6892796u:goto L692cfc;
case 6892802u:goto L692d02;
case 6892806u:goto L692d06;
case 6892838u:goto L692d26;
case 6892847u:goto L692d2f;
case 6892864u:goto L692d40;
case 6892896u:goto L692d60;
case 6892905u:goto L692d69;
case 6892918u:goto L692d76;
case 6892954u:goto L692d9a;
case 6892965u:goto L692da5;
case 6892975u:goto L692daf;
case 6892978u:goto L692db2;
case 6893000u:goto L692dc8;
case 6893010u:goto L692dd2;
case 6893013u:goto L692dd5;
default:goto out_flags;}
L692ca0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6892704u);r4=p;}
{u32 x=7916491u,p=r4-4;ST(u32,4,p,x,6892706u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6892711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892717u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6892721u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6892722u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6892723u);r4=p;}
r0=LD(u32,4,(8474856u),6892724u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892731u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6892736u);
r5=LD(u32,4,(92u+r4),6892742u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6892748u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L692dd5;
L692cd5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6892757u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6892764u,6892759u);r4=p;pc=t;goto out;}
L692cdc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6892767u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6892773u);
if(zf)goto L692d02;
L692ceb:steps+=6;
r1=LD(u32,4,(100u+r4),6892779u);
r2=LD(u32,4,(96u+r4),6892783u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6892787u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6892788u);r4=p;}
r6=r0;
{u32 t=6926512u,p=r4-4;ST(u32,4,p,6892796u,6892791u);r4=p;pc=t;goto out;}
L692cfc:steps+=2;
ST(u32,4,(92u+r4),r0,6892796u);
goto L692d06;
L692d02:steps+=1;
ST(u32,4,(92u+r4),r3,6892802u);
L692d06:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6892806u);
r0=8039864u;
ST(u32,4,(72u+r4),15u,6892819u);
ST(u32,4,(68u+r4),r3,6892827u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6892831u);
r2=(1u+r0);
L692d26:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6892838u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6892838u;goto out_flags;}goto L692d26;}
L692d2f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892849u);r4=p;}
{u32 x=8039864u,p=r4-4;ST(u32,4,p,x,6892850u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6892864u,6892859u);r4=p;pc=t;goto out;}
L692d40:steps+=7;
ST(u32,4,(84u+r4),1u,6892864u);
r1=LD(u32,4,(0u+r5),6892872u);
r0=r1;
ST(u32,4,(44u+r4),15u,6892877u);
ST(u32,4,(40u+r4),r3,6892885u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6892889u);
r6=(1u+r0);
L692d60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6892896u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6892896u;goto out_flags;}goto L692d60;}
L692d69:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892907u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6892908u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6892918u,6892913u);r4=p;pc=t;goto out;}
L692d76:steps+=11;
ST(u8,1,(84u+r4),2u,6892918u);
r0=LD(u32,4,(92u+r4),6892923u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892927u);r4=p;}
r0=LD(u32,4,(8547524u),6892928u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6892933u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6892942u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6892947u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892948u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6892954u,6892949u);r4=p;pc=t;goto out;}
L692d9a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6892959u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L692db2;
L692da5:steps+=3;
r1=LD(u32,4,(24u+r4),6892965u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6892969u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6892975u,6892970u);r4=p;pc=t;goto out;}
L692daf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L692db2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6892978u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6892982u);
ST(u32,4,(40u+r4),r3,6892990u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6892994u);
if(cf)goto L692dd5;
L692dc8:steps+=3;
r2=LD(u32,4,(52u+r4),6893000u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6893004u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6893010u,6893005u);r4=p;pc=t;goto out;}
L692dd2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L692dd5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6893015u);
ST(u32,4,(0u+X->fs),r1,6893019u);
{u32 x=LD(u32,4,r4,6893026u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6893027u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6893028u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6893029u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6893033u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f692df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6893040u:goto L692df0;
case 6893093u:goto L692e25;
case 6893100u:goto L692e2c;
case 6893115u:goto L692e3b;
case 6893132u:goto L692e4c;
case 6893138u:goto L692e52;
case 6893142u:goto L692e56;
case 6893174u:goto L692e76;
case 6893183u:goto L692e7f;
case 6893200u:goto L692e90;
case 6893232u:goto L692eb0;
case 6893241u:goto L692eb9;
case 6893254u:goto L692ec6;
case 6893290u:goto L692eea;
case 6893301u:goto L692ef5;
case 6893311u:goto L692eff;
case 6893314u:goto L692f02;
case 6893336u:goto L692f18;
case 6893346u:goto L692f22;
case 6893349u:goto L692f25;
default:goto out_flags;}
L692df0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6893040u);r4=p;}
{u32 x=7916427u,p=r4-4;ST(u32,4,p,x,6893042u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6893047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893053u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6893057u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6893058u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6893059u);r4=p;}
r0=LD(u32,4,(8474856u),6893060u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893067u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6893072u);
r5=LD(u32,4,(92u+r4),6893078u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6893084u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L692f25;
L692e25:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6893093u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6893100u,6893095u);r4=p;pc=t;goto out;}
L692e2c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6893103u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6893109u);
if(zf)goto L692e52;
L692e3b:steps+=6;
r1=LD(u32,4,(100u+r4),6893115u);
r2=LD(u32,4,(96u+r4),6893119u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6893123u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6893124u);r4=p;}
r6=r0;
{u32 t=6926608u,p=r4-4;ST(u32,4,p,6893132u,6893127u);r4=p;pc=t;goto out;}
L692e4c:steps+=2;
ST(u32,4,(92u+r4),r0,6893132u);
goto L692e56;
L692e52:steps+=1;
ST(u32,4,(92u+r4),r3,6893138u);
L692e56:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6893142u);
r0=8039876u;
ST(u32,4,(72u+r4),15u,6893155u);
ST(u32,4,(68u+r4),r3,6893163u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6893167u);
r2=(1u+r0);
L692e76:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6893174u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6893174u;goto out_flags;}goto L692e76;}
L692e7f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893185u);r4=p;}
{u32 x=8039876u,p=r4-4;ST(u32,4,p,x,6893186u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6893200u,6893195u);r4=p;pc=t;goto out;}
L692e90:steps+=7;
ST(u32,4,(84u+r4),1u,6893200u);
r1=LD(u32,4,(0u+r5),6893208u);
r0=r1;
ST(u32,4,(44u+r4),15u,6893213u);
ST(u32,4,(40u+r4),r3,6893221u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6893225u);
r6=(1u+r0);
L692eb0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6893232u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6893232u;goto out_flags;}goto L692eb0;}
L692eb9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893243u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6893244u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6893254u,6893249u);r4=p;pc=t;goto out;}
L692ec6:steps+=11;
ST(u8,1,(84u+r4),2u,6893254u);
r0=LD(u32,4,(92u+r4),6893259u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893263u);r4=p;}
r0=LD(u32,4,(8547524u),6893264u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6893269u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6893278u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6893283u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893284u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6893290u,6893285u);r4=p;pc=t;goto out;}
L692eea:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6893295u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L692f02;
L692ef5:steps+=3;
r1=LD(u32,4,(24u+r4),6893301u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6893305u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6893311u,6893306u);r4=p;pc=t;goto out;}
L692eff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L692f02:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6893314u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6893318u);
ST(u32,4,(40u+r4),r3,6893326u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6893330u);
if(cf)goto L692f25;
L692f18:steps+=3;
r2=LD(u32,4,(52u+r4),6893336u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6893340u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6893346u,6893341u);r4=p;pc=t;goto out;}
L692f22:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L692f25:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6893351u);
ST(u32,4,(0u+X->fs),r1,6893355u);
{u32 x=LD(u32,4,r4,6893362u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6893363u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6893364u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6893365u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6893369u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f692f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6893376u:goto L692f40;
case 6893429u:goto L692f75;
case 6893436u:goto L692f7c;
case 6893451u:goto L692f8b;
case 6893468u:goto L692f9c;
case 6893474u:goto L692fa2;
case 6893478u:goto L692fa6;
case 6893508u:goto L692fc4;
case 6893517u:goto L692fcd;
case 6893530u:goto L692fda;
case 6893558u:goto L692ff6;
case 6893567u:goto L692fff;
case 6893580u:goto L69300c;
case 6893616u:goto L693030;
case 6893627u:goto L69303b;
case 6893637u:goto L693045;
case 6893640u:goto L693048;
case 6893662u:goto L69305e;
case 6893672u:goto L693068;
case 6893675u:goto L69306b;
default:goto out_flags;}
L692f40:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6893376u);r4=p;}
{u32 x=7916363u,p=r4-4;ST(u32,4,p,x,6893378u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6893383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893389u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6893393u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6893394u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6893395u);r4=p;}
r0=LD(u32,4,(8474856u),6893396u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893403u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6893408u);
r5=LD(u32,4,(92u+r4),6893414u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6893420u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69306b;
L692f75:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6893429u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6893436u,6893431u);r4=p;pc=t;goto out;}
L692f7c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6893439u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6893445u);
if(zf)goto L692fa2;
L692f8b:steps+=6;
r1=LD(u32,4,(100u+r4),6893451u);
r2=LD(u32,4,(96u+r4),6893455u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6893459u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6893460u);r4=p;}
r6=r0;
{u32 t=6926704u,p=r4-4;ST(u32,4,p,6893468u,6893463u);r4=p;pc=t;goto out;}
L692f9c:steps+=2;
ST(u32,4,(92u+r4),r0,6893468u);
goto L692fa6;
L692fa2:steps+=1;
ST(u32,4,(92u+r4),r3,6893474u);
L692fa6:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6893478u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6893493u);
ST(u32,4,(68u+r4),r3,6893497u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6893501u);
r2=(1u+r0);
L692fc4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6893508u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6893508u;goto out_flags;}goto L692fc4;}
L692fcd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893519u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6893520u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6893530u,6893525u);r4=p;pc=t;goto out;}
L692fda:steps+=7;
ST(u32,4,(84u+r4),1u,6893530u);
r1=LD(u32,4,(0u+r5),6893538u);
r0=r1;
ST(u32,4,(44u+r4),r6,6893543u);
ST(u32,4,(40u+r4),r3,6893547u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6893551u);
r6=(1u+r0);
L692ff6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6893558u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6893558u;goto out_flags;}goto L692ff6;}
L692fff:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893569u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6893570u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6893580u,6893575u);r4=p;pc=t;goto out;}
L69300c:steps+=11;
ST(u8,1,(84u+r4),2u,6893580u);
r0=LD(u32,4,(92u+r4),6893585u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893589u);r4=p;}
r0=LD(u32,4,(8547524u),6893590u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6893595u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6893604u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6893609u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893610u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6893616u,6893611u);r4=p;pc=t;goto out;}
L693030:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6893621u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L693048;
L69303b:steps+=3;
r1=LD(u32,4,(24u+r4),6893627u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6893631u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6893637u,6893632u);r4=p;pc=t;goto out;}
L693045:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L693048:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6893640u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6893644u);
ST(u32,4,(40u+r4),r3,6893652u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6893656u);
if(cf)goto L69306b;
L69305e:steps+=3;
r2=LD(u32,4,(52u+r4),6893662u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6893666u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6893672u,6893667u);r4=p;pc=t;goto out;}
L693068:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69306b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6893677u);
ST(u32,4,(0u+X->fs),r1,6893681u);
{u32 x=LD(u32,4,r4,6893688u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6893689u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6893690u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6893691u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6893695u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f693090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6893712u:goto L693090;
case 6893765u:goto L6930c5;
case 6893772u:goto L6930cc;
case 6893787u:goto L6930db;
case 6893804u:goto L6930ec;
case 6893810u:goto L6930f2;
case 6893814u:goto L6930f6;
case 6893846u:goto L693116;
case 6893855u:goto L69311f;
case 6893872u:goto L693130;
case 6893904u:goto L693150;
case 6893913u:goto L693159;
case 6893926u:goto L693166;
case 6893962u:goto L69318a;
case 6893973u:goto L693195;
case 6893983u:goto L69319f;
case 6893986u:goto L6931a2;
case 6894008u:goto L6931b8;
case 6894018u:goto L6931c2;
case 6894021u:goto L6931c5;
default:goto out_flags;}
L693090:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6893712u);r4=p;}
{u32 x=7916299u,p=r4-4;ST(u32,4,p,x,6893714u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6893719u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893725u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6893729u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6893730u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6893731u);r4=p;}
r0=LD(u32,4,(8474856u),6893732u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893739u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6893744u);
r5=LD(u32,4,(92u+r4),6893750u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6893756u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6931c5;
L6930c5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6893765u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6893772u,6893767u);r4=p;pc=t;goto out;}
L6930cc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6893775u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6893781u);
if(zf)goto L6930f2;
L6930db:steps+=6;
r1=LD(u32,4,(100u+r4),6893787u);
r2=LD(u32,4,(96u+r4),6893791u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6893795u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6893796u);r4=p;}
r6=r0;
{u32 t=6926800u,p=r4-4;ST(u32,4,p,6893804u,6893799u);r4=p;pc=t;goto out;}
L6930ec:steps+=2;
ST(u32,4,(92u+r4),r0,6893804u);
goto L6930f6;
L6930f2:steps+=1;
ST(u32,4,(92u+r4),r3,6893810u);
L6930f6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6893814u);
r0=8040004u;
ST(u32,4,(72u+r4),15u,6893827u);
ST(u32,4,(68u+r4),r3,6893835u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6893839u);
r2=(1u+r0);
L693116:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6893846u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6893846u;goto out_flags;}goto L693116;}
L69311f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893857u);r4=p;}
{u32 x=8040004u,p=r4-4;ST(u32,4,p,x,6893858u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6893872u,6893867u);r4=p;pc=t;goto out;}
L693130:steps+=7;
ST(u32,4,(84u+r4),1u,6893872u);
r1=LD(u32,4,(0u+r5),6893880u);
r0=r1;
ST(u32,4,(44u+r4),15u,6893885u);
ST(u32,4,(40u+r4),r3,6893893u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6893897u);
r6=(1u+r0);
L693150:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6893904u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6893904u;goto out_flags;}goto L693150;}
L693159:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893915u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6893916u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6893926u,6893921u);r4=p;pc=t;goto out;}
L693166:steps+=11;
ST(u8,1,(84u+r4),2u,6893926u);
r0=LD(u32,4,(92u+r4),6893931u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893935u);r4=p;}
r0=LD(u32,4,(8547524u),6893936u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6893941u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6893950u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6893955u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893956u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6893962u,6893957u);r4=p;pc=t;goto out;}
L69318a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6893967u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6931a2;
L693195:steps+=3;
r1=LD(u32,4,(24u+r4),6893973u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6893977u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6893983u,6893978u);r4=p;pc=t;goto out;}
L69319f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6931a2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6893986u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6893990u);
ST(u32,4,(40u+r4),r3,6893998u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6894002u);
if(cf)goto L6931c5;
L6931b8:steps+=3;
r2=LD(u32,4,(52u+r4),6894008u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6894012u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6894018u,6894013u);r4=p;pc=t;goto out;}
L6931c2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6931c5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6894023u);
ST(u32,4,(0u+X->fs),r1,6894027u);
{u32 x=LD(u32,4,r4,6894034u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6894035u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6894036u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6894037u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6894041u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6931e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6894048u:goto L6931e0;
case 6894104u:goto L693218;
case 6894111u:goto L69321f;
case 6894126u:goto L69322e;
case 6894138u:goto L69323a;
case 6894144u:goto L693240;
case 6894148u:goto L693244;
case 6894180u:goto L693264;
case 6894189u:goto L69326d;
case 6894206u:goto L69327e;
case 6894240u:goto L6932a0;
case 6894249u:goto L6932a9;
case 6894262u:goto L6932b6;
case 6894299u:goto L6932db;
case 6894310u:goto L6932e6;
case 6894320u:goto L6932f0;
case 6894323u:goto L6932f3;
case 6894345u:goto L693309;
case 6894355u:goto L693313;
case 6894358u:goto L693316;
default:goto out_flags;}
L6931e0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6894048u);r4=p;}
{u32 x=7916235u,p=r4-4;ST(u32,4,p,x,6894050u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6894055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894061u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6894065u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6894066u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6894067u);r4=p;}
r0=LD(u32,4,(8474856u),6894068u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894075u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6894080u);
r5=LD(u32,4,(92u+r4),6894086u);
r0=LD(u32,4,(0u+r5),6894090u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6894095u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693316;
L693218:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6894104u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6894111u,6894106u);r4=p;pc=t;goto out;}
L69321f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6894114u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6894120u);
if(zf)goto L693240;
L69322e:steps+=3;
{u32 x=4275504u,p=r4-4;ST(u32,4,p,x,6894126u);r4=p;}
r6=r0;
{u32 t=4265568u,p=r4-4;ST(u32,4,p,6894138u,6894133u);r4=p;pc=t;goto out;}
L69323a:steps+=2;
ST(u32,4,(92u+r4),r0,6894138u);
goto L693244;
L693240:steps+=1;
ST(u32,4,(92u+r4),r3,6894144u);
L693244:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6894148u);
r0=8039944u;
ST(u32,4,(72u+r4),15u,6894161u);
ST(u32,4,(68u+r4),r3,6894169u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6894173u);
r2=(1u+r0);
L693264:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6894180u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6894180u;goto out_flags;}goto L693264;}
L69326d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894191u);r4=p;}
{u32 x=8039944u,p=r4-4;ST(u32,4,p,x,6894192u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6894206u,6894201u);r4=p;pc=t;goto out;}
L69327e:steps+=8;
ST(u32,4,(84u+r4),1u,6894206u);
r1=LD(u32,4,(0u+r5),6894214u);
r1=LD(u32,4,(0u+r1),6894217u);
r0=r1;
ST(u32,4,(44u+r4),15u,6894221u);
ST(u32,4,(40u+r4),r3,6894229u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6894233u);
r6=(1u+r0);
L6932a0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6894240u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6894240u;goto out_flags;}goto L6932a0;}
L6932a9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894251u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6894252u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6894262u,6894257u);r4=p;pc=t;goto out;}
L6932b6:steps+=11;
ST(u8,1,(84u+r4),2u,6894262u);
r2=LD(u32,4,(92u+r4),6894267u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6894271u);r4=p;}
r2=LD(u32,4,(8547524u),6894272u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6894278u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894287u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6894292u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6894293u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6894299u,6894294u);r4=p;pc=t;goto out;}
L6932db:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6894304u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6932f3;
L6932e6:steps+=3;
r0=LD(u32,4,(24u+r4),6894310u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894314u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6894320u,6894315u);r4=p;pc=t;goto out;}
L6932f0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6932f3:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6894323u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6894327u);
ST(u32,4,(40u+r4),r3,6894335u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6894339u);
if(cf)goto L693316;
L693309:steps+=3;
r1=LD(u32,4,(52u+r4),6894345u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6894349u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6894355u,6894350u);r4=p;pc=t;goto out;}
L693313:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L693316:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6894360u);
ST(u32,4,(0u+X->fs),r1,6894364u);
{u32 x=LD(u32,4,r4,6894371u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6894372u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6894373u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6894374u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6894378u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f693330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6894384u:goto L693330;
case 6894439u:goto L693367;
case 6894446u:goto L69336e;
case 6894463u:goto L69337f;
case 6894482u:goto L693392;
case 6894500u:goto L6933a4;
case 6894502u:goto L6933a6;
case 6894534u:goto L6933c6;
case 6894543u:goto L6933cf;
case 6894560u:goto L6933e0;
case 6894593u:goto L693401;
case 6894602u:goto L69340a;
case 6894615u:goto L693417;
case 6894648u:goto L693438;
case 6894659u:goto L693443;
case 6894669u:goto L69344d;
case 6894672u:goto L693450;
case 6894694u:goto L693466;
case 6894704u:goto L693470;
case 6894707u:goto L693473;
case 6894732u:goto L69348c;
default:goto out_flags;}
L693330:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6894384u);r4=p;}
{u32 x=7916171u,p=r4-4;ST(u32,4,p,x,6894386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6894391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894397u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6894401u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6894402u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6894403u);r4=p;}
r0=LD(u32,4,(8474856u),6894404u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894411u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6894416u);
r7=LD(u32,4,(100u+r4),6894422u);
r0=LD(u32,4,(0u+r7),6894426u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6894430u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69348c;
L693367:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6894439u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6894446u,6894441u);r4=p;pc=t;goto out;}
L69336e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6894451u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6894457u);
if(zf)goto L6933a4;
L69337f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,6894467u);
ST(u32,4,(20u+r4),r6,6894473u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6894482u,6894477u);r4=p;pc=t;goto out;}
L693392:steps+=4;
ST(u32,4,(0u+r6),8041952u,6894482u);
ST(u32,4,(4u+r6),4275440u,6894488u);
ST(u32,4,(8u+r6),r3,6894495u);
goto L6933a6;
L6933a4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6933a6:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6894502u);
r0=8039956u;
ST(u32,4,(80u+r4),15u,6894515u);
ST(u32,4,(76u+r4),r3,6894523u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6894527u);
r2=(1u+r0);
L6933c6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6894534u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6894534u;goto out_flags;}goto L6933c6;}
L6933cf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894545u);r4=p;}
{u32 x=8039956u,p=r4-4;ST(u32,4,p,x,6894546u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6894560u,6894555u);r4=p;pc=t;goto out;}
L6933e0:steps+=8;
ST(u32,4,(92u+r4),1u,6894560u);
r1=LD(u32,4,(0u+r7),6894568u);
r1=LD(u32,4,(0u+r1),6894570u);
r0=r1;
ST(u32,4,(52u+r4),15u,6894574u);
ST(u32,4,(48u+r4),r3,6894582u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6894586u);
r7=(1u+r0);
L693401:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6894593u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6894593u;goto out_flags;}goto L693401;}
L69340a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894604u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6894605u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6894615u,6894610u);r4=p;pc=t;goto out;}
L693417:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6894615u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6894616u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6894625u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6894630u);
r1=LD(u32,4,(8547524u),6894635u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894641u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6894642u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6894648u,6894643u);r4=p;pc=t;goto out;}
L693438:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6894653u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L693450;
L693443:steps+=3;
r2=LD(u32,4,(32u+r4),6894659u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6894663u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6894669u,6894664u);r4=p;pc=t;goto out;}
L69344d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L693450:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6894672u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6894676u);
ST(u32,4,(48u+r4),r3,6894684u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6894688u);
if(cf)goto L693473;
L693466:steps+=3;
r0=LD(u32,4,(60u+r4),6894694u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894698u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6894704u,6894699u);r4=p;pc=t;goto out;}
L693470:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L693473:steps+=9;
r0=LD(u32,4,(100u+r4),6894707u);
r1=LD(u32,4,(84u+r4),6894711u);
ST(u32,4,(0u+X->fs),r1,6894715u);
{u32 x=LD(u32,4,r4,6894722u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6894723u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6894724u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6894725u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6894729u);r4+=8;goto out;}
L69348c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6894734u);
ST(u32,4,(0u+X->fs),r1,6894738u);
{u32 x=LD(u32,4,r4,6894745u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6894746u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6894747u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6894748u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6894752u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6934b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6894768u:goto L6934b0;
case 6894824u:goto L6934e8;
case 6894831u:goto L6934ef;
case 6894846u:goto L6934fe;
case 6894858u:goto L69350a;
case 6894864u:goto L693510;
case 6894868u:goto L693514;
case 6894900u:goto L693534;
case 6894909u:goto L69353d;
case 6894926u:goto L69354e;
case 6894960u:goto L693570;
case 6894969u:goto L693579;
case 6894982u:goto L693586;
case 6895019u:goto L6935ab;
case 6895030u:goto L6935b6;
case 6895040u:goto L6935c0;
case 6895043u:goto L6935c3;
case 6895065u:goto L6935d9;
case 6895075u:goto L6935e3;
case 6895078u:goto L6935e6;
default:goto out_flags;}
L6934b0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6894768u);r4=p;}
{u32 x=7916107u,p=r4-4;ST(u32,4,p,x,6894770u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6894775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894781u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6894785u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6894786u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6894787u);r4=p;}
r0=LD(u32,4,(8474856u),6894788u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894795u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6894800u);
r5=LD(u32,4,(92u+r4),6894806u);
r0=LD(u32,4,(0u+r5),6894810u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6894815u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6935e6;
L6934e8:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6894824u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6894831u,6894826u);r4=p;pc=t;goto out;}
L6934ef:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6894834u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6894840u);
if(zf)goto L693510;
L6934fe:steps+=3;
{u32 x=4275696u,p=r4-4;ST(u32,4,p,x,6894846u);r4=p;}
r6=r0;
{u32 t=4265728u,p=r4-4;ST(u32,4,p,6894858u,6894853u);r4=p;pc=t;goto out;}
L69350a:steps+=2;
ST(u32,4,(92u+r4),r0,6894858u);
goto L693514;
L693510:steps+=1;
ST(u32,4,(92u+r4),r3,6894864u);
L693514:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6894868u);
r0=8039964u;
ST(u32,4,(72u+r4),15u,6894881u);
ST(u32,4,(68u+r4),r3,6894889u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6894893u);
r2=(1u+r0);
L693534:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6894900u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6894900u;goto out_flags;}goto L693534;}
L69353d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894911u);r4=p;}
{u32 x=8039964u,p=r4-4;ST(u32,4,p,x,6894912u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6894926u,6894921u);r4=p;pc=t;goto out;}
L69354e:steps+=8;
ST(u32,4,(84u+r4),1u,6894926u);
r1=LD(u32,4,(0u+r5),6894934u);
r1=LD(u32,4,(0u+r1),6894937u);
r0=r1;
ST(u32,4,(44u+r4),15u,6894941u);
ST(u32,4,(40u+r4),r3,6894949u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6894953u);
r6=(1u+r0);
L693570:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6894960u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6894960u;goto out_flags;}goto L693570;}
L693579:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894971u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6894972u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6894982u,6894977u);r4=p;pc=t;goto out;}
L693586:steps+=11;
ST(u8,1,(84u+r4),2u,6894982u);
r2=LD(u32,4,(92u+r4),6894987u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6894991u);r4=p;}
r2=LD(u32,4,(8547524u),6894992u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6894998u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6895007u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6895012u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6895013u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6895019u,6895014u);r4=p;pc=t;goto out;}
L6935ab:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6895024u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6935c3;
L6935b6:steps+=3;
r0=LD(u32,4,(24u+r4),6895030u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6895034u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6895040u,6895035u);r4=p;pc=t;goto out;}
L6935c0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6935c3:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6895043u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6895047u);
ST(u32,4,(40u+r4),r3,6895055u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6895059u);
if(cf)goto L6935e6;
L6935d9:steps+=3;
r1=LD(u32,4,(52u+r4),6895065u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6895069u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6895075u,6895070u);r4=p;pc=t;goto out;}
L6935e3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6935e6:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6895080u);
ST(u32,4,(0u+X->fs),r1,6895084u);
{u32 x=LD(u32,4,r4,6895091u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6895092u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6895093u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6895094u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6895098u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f693600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6895104u:goto L693600;
case 6895159u:goto L693637;
case 6895166u:goto L69363e;
case 6895183u:goto L69364f;
case 6895202u:goto L693662;
case 6895220u:goto L693674;
case 6895222u:goto L693676;
case 6895254u:goto L693696;
case 6895263u:goto L69369f;
case 6895280u:goto L6936b0;
case 6895313u:goto L6936d1;
case 6895322u:goto L6936da;
case 6895335u:goto L6936e7;
case 6895368u:goto L693708;
case 6895379u:goto L693713;
case 6895389u:goto L69371d;
case 6895392u:goto L693720;
case 6895414u:goto L693736;
case 6895424u:goto L693740;
case 6895427u:goto L693743;
case 6895452u:goto L69375c;
default:goto out_flags;}
L693600:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6895104u);r4=p;}
{u32 x=7916043u,p=r4-4;ST(u32,4,p,x,6895106u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6895111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6895117u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6895121u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6895122u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6895123u);r4=p;}
r0=LD(u32,4,(8474856u),6895124u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6895131u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6895136u);
r7=LD(u32,4,(100u+r4),6895142u);
r0=LD(u32,4,(0u+r7),6895146u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6895150u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69375c;
L693637:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6895159u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6895166u,6895161u);r4=p;pc=t;goto out;}
L69363e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6895171u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6895177u);
if(zf)goto L693674;
L69364f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,6895187u);
ST(u32,4,(20u+r4),r6,6895193u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6895202u,6895197u);r4=p;pc=t;goto out;}
L693662:steps+=4;
ST(u32,4,(0u+r6),8041976u,6895202u);
ST(u32,4,(4u+r6),5358768u,6895208u);
ST(u32,4,(8u+r6),r3,6895215u);
goto L693676;
L693674:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L693676:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6895222u);
r0=8039976u;
ST(u32,4,(80u+r4),15u,6895235u);
ST(u32,4,(76u+r4),r3,6895243u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6895247u);
r2=(1u+r0);
L693696:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6895254u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6895254u;goto out_flags;}goto L693696;}
L69369f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6895265u);r4=p;}
{u32 x=8039976u,p=r4-4;ST(u32,4,p,x,6895266u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6895280u,6895275u);r4=p;pc=t;goto out;}
L6936b0:steps+=8;
ST(u32,4,(92u+r4),1u,6895280u);
r1=LD(u32,4,(0u+r7),6895288u);
r1=LD(u32,4,(0u+r1),6895290u);
r0=r1;
ST(u32,4,(52u+r4),15u,6895294u);
ST(u32,4,(48u+r4),r3,6895302u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6895306u);
r7=(1u+r0);
L6936d1:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6895313u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6895313u;goto out_flags;}goto L6936d1;}
L6936da:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6895324u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6895325u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6895335u,6895330u);r4=p;pc=t;goto out;}
L6936e7:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6895335u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6895336u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6895345u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6895350u);
r1=LD(u32,4,(8547524u),6895355u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6895361u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6895362u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6895368u,6895363u);r4=p;pc=t;goto out;}
L693708:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6895373u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L693720;
L693713:steps+=3;
r2=LD(u32,4,(32u+r4),6895379u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6895383u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6895389u,6895384u);r4=p;pc=t;goto out;}
L69371d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L693720:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6895392u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6895396u);
ST(u32,4,(48u+r4),r3,6895404u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6895408u);
if(cf)goto L693743;
L693736:steps+=3;
r0=LD(u32,4,(60u+r4),6895414u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6895418u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6895424u,6895419u);r4=p;pc=t;goto out;}
L693740:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L693743:steps+=9;
r0=LD(u32,4,(100u+r4),6895427u);
r1=LD(u32,4,(84u+r4),6895431u);
ST(u32,4,(0u+X->fs),r1,6895435u);
{u32 x=LD(u32,4,r4,6895442u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6895443u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6895444u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6895445u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6895449u);r4+=8;goto out;}
L69375c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6895454u);
ST(u32,4,(0u+X->fs),r1,6895458u);
{u32 x=LD(u32,4,r4,6895465u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6895466u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6895467u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6895468u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6895472u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f693780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6895488u:goto L693780;
case 6895541u:goto L6937b5;
case 6895548u:goto L6937bc;
case 6895563u:goto L6937cb;
case 6895580u:goto L6937dc;
case 6895586u:goto L6937e2;
case 6895590u:goto L6937e6;
case 6895620u:goto L693804;
case 6895629u:goto L69380d;
case 6895642u:goto L69381a;
case 6895670u:goto L693836;
case 6895679u:goto L69383f;
case 6895692u:goto L69384c;
case 6895728u:goto L693870;
case 6895739u:goto L69387b;
case 6895749u:goto L693885;
case 6895752u:goto L693888;
case 6895774u:goto L69389e;
case 6895784u:goto L6938a8;
case 6895787u:goto L6938ab;
default:goto out_flags;}
L693780:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6895488u);r4=p;}
{u32 x=7915979u,p=r4-4;ST(u32,4,p,x,6895490u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6895495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6895501u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6895505u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6895506u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6895507u);r4=p;}
r0=LD(u32,4,(8474856u),6895508u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6895515u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6895520u);
r5=LD(u32,4,(92u+r4),6895526u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6895532u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6938ab;
L6937b5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6895541u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6895548u,6895543u);r4=p;pc=t;goto out;}
L6937bc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6895551u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6895557u);
if(zf)goto L6937e2;
L6937cb:steps+=6;
r1=LD(u32,4,(100u+r4),6895563u);
r2=LD(u32,4,(96u+r4),6895567u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6895571u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6895572u);r4=p;}
r6=r0;
{u32 t=6926912u,p=r4-4;ST(u32,4,p,6895580u,6895575u);r4=p;pc=t;goto out;}
L6937dc:steps+=2;
ST(u32,4,(92u+r4),r0,6895580u);
goto L6937e6;
L6937e2:steps+=1;
ST(u32,4,(92u+r4),r3,6895586u);
L6937e6:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6895590u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6895605u);
ST(u32,4,(68u+r4),r3,6895609u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6895613u);
r2=(1u+r0);
L693804:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6895620u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6895620u;goto out_flags;}goto L693804;}
L69380d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6895631u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6895632u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6895642u,6895637u);r4=p;pc=t;goto out;}
L69381a:steps+=7;
ST(u32,4,(84u+r4),1u,6895642u);
r1=LD(u32,4,(0u+r5),6895650u);
r0=r1;
ST(u32,4,(44u+r4),r6,6895655u);
ST(u32,4,(40u+r4),r3,6895659u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6895663u);
r6=(1u+r0);
L693836:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6895670u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6895670u;goto out_flags;}goto L693836;}
L69383f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6895681u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6895682u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6895692u,6895687u);r4=p;pc=t;goto out;}
L69384c:steps+=11;
ST(u8,1,(84u+r4),2u,6895692u);
r0=LD(u32,4,(92u+r4),6895697u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6895701u);r4=p;}
r0=LD(u32,4,(8547524u),6895702u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6895707u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6895716u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6895721u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6895722u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6895728u,6895723u);r4=p;pc=t;goto out;}
L693870:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6895733u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L693888;
L69387b:steps+=3;
r1=LD(u32,4,(24u+r4),6895739u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6895743u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6895749u,6895744u);r4=p;pc=t;goto out;}
L693885:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L693888:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6895752u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6895756u);
ST(u32,4,(40u+r4),r3,6895764u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6895768u);
if(cf)goto L6938ab;
L69389e:steps+=3;
r2=LD(u32,4,(52u+r4),6895774u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6895778u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6895784u,6895779u);r4=p;pc=t;goto out;}
L6938a8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6938ab:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6895789u);
ST(u32,4,(0u+X->fs),r1,6895793u);
{u32 x=LD(u32,4,r4,6895800u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6895801u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6895802u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6895803u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6895807u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6938d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6895824u:goto L6938d0;
case 6895877u:goto L693905;
case 6895884u:goto L69390c;
case 6895899u:goto L69391b;
case 6895916u:goto L69392c;
case 6895922u:goto L693932;
case 6895926u:goto L693936;
case 6895956u:goto L693954;
case 6895965u:goto L69395d;
case 6895978u:goto L69396a;
case 6896006u:goto L693986;
case 6896015u:goto L69398f;
case 6896028u:goto L69399c;
case 6896064u:goto L6939c0;
case 6896075u:goto L6939cb;
case 6896085u:goto L6939d5;
case 6896088u:goto L6939d8;
case 6896110u:goto L6939ee;
case 6896120u:goto L6939f8;
case 6896123u:goto L6939fb;
default:goto out_flags;}
L6938d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6895824u);r4=p;}
{u32 x=7915915u,p=r4-4;ST(u32,4,p,x,6895826u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6895831u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6895837u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6895841u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6895842u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6895843u);r4=p;}
r0=LD(u32,4,(8474856u),6895844u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6895851u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6895856u);
r5=LD(u32,4,(92u+r4),6895862u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6895868u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6939fb;
L693905:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6895877u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6895884u,6895879u);r4=p;pc=t;goto out;}
L69390c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6895887u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6895893u);
if(zf)goto L693932;
L69391b:steps+=6;
r1=LD(u32,4,(100u+r4),6895899u);
r2=LD(u32,4,(96u+r4),6895903u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6895907u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6895908u);r4=p;}
r6=r0;
{u32 t=6927008u,p=r4-4;ST(u32,4,p,6895916u,6895911u);r4=p;pc=t;goto out;}
L69392c:steps+=2;
ST(u32,4,(92u+r4),r0,6895916u);
goto L693936;
L693932:steps+=1;
ST(u32,4,(92u+r4),r3,6895922u);
L693936:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6895926u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6895941u);
ST(u32,4,(68u+r4),r3,6895945u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6895949u);
r2=(1u+r0);
L693954:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6895956u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6895956u;goto out_flags;}goto L693954;}
L69395d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6895967u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6895968u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6895978u,6895973u);r4=p;pc=t;goto out;}
L69396a:steps+=7;
ST(u32,4,(84u+r4),1u,6895978u);
r1=LD(u32,4,(0u+r5),6895986u);
r0=r1;
ST(u32,4,(44u+r4),r6,6895991u);
ST(u32,4,(40u+r4),r3,6895995u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6895999u);
r6=(1u+r0);
L693986:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6896006u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6896006u;goto out_flags;}goto L693986;}
L69398f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896017u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6896018u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6896028u,6896023u);r4=p;pc=t;goto out;}
L69399c:steps+=11;
ST(u8,1,(84u+r4),2u,6896028u);
r0=LD(u32,4,(92u+r4),6896033u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896037u);r4=p;}
r0=LD(u32,4,(8547524u),6896038u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6896043u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6896052u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6896057u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896058u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6896064u,6896059u);r4=p;pc=t;goto out;}
L6939c0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6896069u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6939d8;
L6939cb:steps+=3;
r1=LD(u32,4,(24u+r4),6896075u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6896079u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6896085u,6896080u);r4=p;pc=t;goto out;}
L6939d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6939d8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6896088u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6896092u);
ST(u32,4,(40u+r4),r3,6896100u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6896104u);
if(cf)goto L6939fb;
L6939ee:steps+=3;
r2=LD(u32,4,(52u+r4),6896110u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6896114u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6896120u,6896115u);r4=p;pc=t;goto out;}
L6939f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6939fb:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6896125u);
ST(u32,4,(0u+X->fs),r1,6896129u);
{u32 x=LD(u32,4,r4,6896136u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6896137u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6896138u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6896139u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6896143u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f693a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6896160u:goto L693a20;
case 6896213u:goto L693a55;
case 6896220u:goto L693a5c;
case 6896235u:goto L693a6b;
case 6896252u:goto L693a7c;
case 6896258u:goto L693a82;
case 6896262u:goto L693a86;
case 6896292u:goto L693aa4;
case 6896301u:goto L693aad;
case 6896314u:goto L693aba;
case 6896342u:goto L693ad6;
case 6896351u:goto L693adf;
case 6896364u:goto L693aec;
case 6896400u:goto L693b10;
case 6896411u:goto L693b1b;
case 6896421u:goto L693b25;
case 6896424u:goto L693b28;
case 6896446u:goto L693b3e;
case 6896456u:goto L693b48;
case 6896459u:goto L693b4b;
default:goto out_flags;}
L693a20:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6896160u);r4=p;}
{u32 x=7915851u,p=r4-4;ST(u32,4,p,x,6896162u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6896167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896173u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6896177u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6896178u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6896179u);r4=p;}
r0=LD(u32,4,(8474856u),6896180u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896187u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6896192u);
r5=LD(u32,4,(92u+r4),6896198u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6896204u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693b4b;
L693a55:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6896213u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6896220u,6896215u);r4=p;pc=t;goto out;}
L693a5c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6896223u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6896229u);
if(zf)goto L693a82;
L693a6b:steps+=6;
r1=LD(u32,4,(100u+r4),6896235u);
r2=LD(u32,4,(96u+r4),6896239u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6896243u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6896244u);r4=p;}
r6=r0;
{u32 t=6927104u,p=r4-4;ST(u32,4,p,6896252u,6896247u);r4=p;pc=t;goto out;}
L693a7c:steps+=2;
ST(u32,4,(92u+r4),r0,6896252u);
goto L693a86;
L693a82:steps+=1;
ST(u32,4,(92u+r4),r3,6896258u);
L693a86:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6896262u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6896277u);
ST(u32,4,(68u+r4),r3,6896281u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6896285u);
r2=(1u+r0);
L693aa4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6896292u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6896292u;goto out_flags;}goto L693aa4;}
L693aad:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896303u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6896304u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6896314u,6896309u);r4=p;pc=t;goto out;}
L693aba:steps+=7;
ST(u32,4,(84u+r4),1u,6896314u);
r1=LD(u32,4,(0u+r5),6896322u);
r0=r1;
ST(u32,4,(44u+r4),r6,6896327u);
ST(u32,4,(40u+r4),r3,6896331u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6896335u);
r6=(1u+r0);
L693ad6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6896342u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6896342u;goto out_flags;}goto L693ad6;}
L693adf:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896353u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6896354u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6896364u,6896359u);r4=p;pc=t;goto out;}
L693aec:steps+=11;
ST(u8,1,(84u+r4),2u,6896364u);
r0=LD(u32,4,(92u+r4),6896369u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896373u);r4=p;}
r0=LD(u32,4,(8547524u),6896374u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6896379u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6896388u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6896393u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896394u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6896400u,6896395u);r4=p;pc=t;goto out;}
L693b10:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6896405u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L693b28;
L693b1b:steps+=3;
r1=LD(u32,4,(24u+r4),6896411u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6896415u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6896421u,6896416u);r4=p;pc=t;goto out;}
L693b25:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L693b28:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6896424u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6896428u);
ST(u32,4,(40u+r4),r3,6896436u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6896440u);
if(cf)goto L693b4b;
L693b3e:steps+=3;
r2=LD(u32,4,(52u+r4),6896446u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6896450u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6896456u,6896451u);r4=p;pc=t;goto out;}
L693b48:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L693b4b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6896461u);
ST(u32,4,(0u+X->fs),r1,6896465u);
{u32 x=LD(u32,4,r4,6896472u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6896473u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6896474u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6896475u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6896479u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f693b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6896496u:goto L693b70;
case 6896549u:goto L693ba5;
case 6896556u:goto L693bac;
case 6896571u:goto L693bbb;
case 6896588u:goto L693bcc;
case 6896594u:goto L693bd2;
case 6896598u:goto L693bd6;
case 6896628u:goto L693bf4;
case 6896637u:goto L693bfd;
case 6896650u:goto L693c0a;
case 6896678u:goto L693c26;
case 6896687u:goto L693c2f;
case 6896700u:goto L693c3c;
case 6896736u:goto L693c60;
case 6896747u:goto L693c6b;
case 6896757u:goto L693c75;
case 6896760u:goto L693c78;
case 6896782u:goto L693c8e;
case 6896792u:goto L693c98;
case 6896795u:goto L693c9b;
default:goto out_flags;}
L693b70:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6896496u);r4=p;}
{u32 x=7915787u,p=r4-4;ST(u32,4,p,x,6896498u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6896503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896509u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6896513u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6896514u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6896515u);r4=p;}
r0=LD(u32,4,(8474856u),6896516u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896523u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6896528u);
r5=LD(u32,4,(92u+r4),6896534u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6896540u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693c9b;
L693ba5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6896549u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6896556u,6896551u);r4=p;pc=t;goto out;}
L693bac:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6896559u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6896565u);
if(zf)goto L693bd2;
L693bbb:steps+=6;
r1=LD(u32,4,(100u+r4),6896571u);
r2=LD(u32,4,(96u+r4),6896575u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6896579u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6896580u);r4=p;}
r6=r0;
{u32 t=6927200u,p=r4-4;ST(u32,4,p,6896588u,6896583u);r4=p;pc=t;goto out;}
L693bcc:steps+=2;
ST(u32,4,(92u+r4),r0,6896588u);
goto L693bd6;
L693bd2:steps+=1;
ST(u32,4,(92u+r4),r3,6896594u);
L693bd6:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6896598u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6896613u);
ST(u32,4,(68u+r4),r3,6896617u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6896621u);
r2=(1u+r0);
L693bf4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6896628u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6896628u;goto out_flags;}goto L693bf4;}
L693bfd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896639u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6896640u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6896650u,6896645u);r4=p;pc=t;goto out;}
L693c0a:steps+=7;
ST(u32,4,(84u+r4),1u,6896650u);
r1=LD(u32,4,(0u+r5),6896658u);
r0=r1;
ST(u32,4,(44u+r4),r6,6896663u);
ST(u32,4,(40u+r4),r3,6896667u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6896671u);
r6=(1u+r0);
L693c26:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6896678u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6896678u;goto out_flags;}goto L693c26;}
L693c2f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896689u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6896690u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6896700u,6896695u);r4=p;pc=t;goto out;}
L693c3c:steps+=11;
ST(u8,1,(84u+r4),2u,6896700u);
r0=LD(u32,4,(92u+r4),6896705u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896709u);r4=p;}
r0=LD(u32,4,(8547524u),6896710u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6896715u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6896724u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6896729u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896730u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6896736u,6896731u);r4=p;pc=t;goto out;}
L693c60:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6896741u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L693c78;
L693c6b:steps+=3;
r1=LD(u32,4,(24u+r4),6896747u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6896751u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6896757u,6896752u);r4=p;pc=t;goto out;}
L693c75:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L693c78:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6896760u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6896764u);
ST(u32,4,(40u+r4),r3,6896772u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6896776u);
if(cf)goto L693c9b;
L693c8e:steps+=3;
r2=LD(u32,4,(52u+r4),6896782u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6896786u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6896792u,6896787u);r4=p;pc=t;goto out;}
L693c98:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L693c9b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6896797u);
ST(u32,4,(0u+X->fs),r1,6896801u);
{u32 x=LD(u32,4,r4,6896808u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6896809u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6896810u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6896811u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6896815u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f693cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6896832u:goto L693cc0;
case 6896885u:goto L693cf5;
case 6896892u:goto L693cfc;
case 6896907u:goto L693d0b;
case 6896924u:goto L693d1c;
case 6896930u:goto L693d22;
case 6896934u:goto L693d26;
case 6896964u:goto L693d44;
case 6896973u:goto L693d4d;
case 6896986u:goto L693d5a;
case 6897014u:goto L693d76;
case 6897023u:goto L693d7f;
case 6897036u:goto L693d8c;
case 6897072u:goto L693db0;
case 6897083u:goto L693dbb;
case 6897093u:goto L693dc5;
case 6897096u:goto L693dc8;
case 6897118u:goto L693dde;
case 6897128u:goto L693de8;
case 6897131u:goto L693deb;
default:goto out_flags;}
L693cc0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6896832u);r4=p;}
{u32 x=7915723u,p=r4-4;ST(u32,4,p,x,6896834u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6896839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896845u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6896849u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6896850u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6896851u);r4=p;}
r0=LD(u32,4,(8474856u),6896852u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896859u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6896864u);
r5=LD(u32,4,(92u+r4),6896870u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6896876u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693deb;
L693cf5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6896885u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6896892u,6896887u);r4=p;pc=t;goto out;}
L693cfc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6896895u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6896901u);
if(zf)goto L693d22;
L693d0b:steps+=6;
r1=LD(u32,4,(100u+r4),6896907u);
r2=LD(u32,4,(96u+r4),6896911u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6896915u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6896916u);r4=p;}
r6=r0;
{u32 t=6927296u,p=r4-4;ST(u32,4,p,6896924u,6896919u);r4=p;pc=t;goto out;}
L693d1c:steps+=2;
ST(u32,4,(92u+r4),r0,6896924u);
goto L693d26;
L693d22:steps+=1;
ST(u32,4,(92u+r4),r3,6896930u);
L693d26:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6896934u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6896949u);
ST(u32,4,(68u+r4),r3,6896953u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6896957u);
r2=(1u+r0);
L693d44:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6896964u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6896964u;goto out_flags;}goto L693d44;}
L693d4d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896975u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6896976u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6896986u,6896981u);r4=p;pc=t;goto out;}
L693d5a:steps+=7;
ST(u32,4,(84u+r4),1u,6896986u);
r1=LD(u32,4,(0u+r5),6896994u);
r0=r1;
ST(u32,4,(44u+r4),r6,6896999u);
ST(u32,4,(40u+r4),r3,6897003u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6897007u);
r6=(1u+r0);
L693d76:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6897014u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6897014u;goto out_flags;}goto L693d76;}
L693d7f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897025u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6897026u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6897036u,6897031u);r4=p;pc=t;goto out;}
L693d8c:steps+=11;
ST(u8,1,(84u+r4),2u,6897036u);
r0=LD(u32,4,(92u+r4),6897041u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897045u);r4=p;}
r0=LD(u32,4,(8547524u),6897046u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6897051u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6897060u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6897065u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897066u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6897072u,6897067u);r4=p;pc=t;goto out;}
L693db0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6897077u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L693dc8;
L693dbb:steps+=3;
r1=LD(u32,4,(24u+r4),6897083u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6897087u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6897093u,6897088u);r4=p;pc=t;goto out;}
L693dc5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L693dc8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6897096u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6897100u);
ST(u32,4,(40u+r4),r3,6897108u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6897112u);
if(cf)goto L693deb;
L693dde:steps+=3;
r2=LD(u32,4,(52u+r4),6897118u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6897122u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6897128u,6897123u);r4=p;pc=t;goto out;}
L693de8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L693deb:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6897133u);
ST(u32,4,(0u+X->fs),r1,6897137u);
{u32 x=LD(u32,4,r4,6897144u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6897145u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6897146u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6897147u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6897151u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f693e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6897168u:goto L693e10;
case 6897221u:goto L693e45;
case 6897228u:goto L693e4c;
case 6897243u:goto L693e5b;
case 6897260u:goto L693e6c;
case 6897266u:goto L693e72;
case 6897270u:goto L693e76;
case 6897302u:goto L693e96;
case 6897311u:goto L693e9f;
case 6897328u:goto L693eb0;
case 6897360u:goto L693ed0;
case 6897369u:goto L693ed9;
case 6897382u:goto L693ee6;
case 6897418u:goto L693f0a;
case 6897429u:goto L693f15;
case 6897439u:goto L693f1f;
case 6897442u:goto L693f22;
case 6897464u:goto L693f38;
case 6897474u:goto L693f42;
case 6897477u:goto L693f45;
default:goto out_flags;}
L693e10:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6897168u);r4=p;}
{u32 x=7915659u,p=r4-4;ST(u32,4,p,x,6897170u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6897175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897181u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6897185u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6897186u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6897187u);r4=p;}
r0=LD(u32,4,(8474856u),6897188u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897195u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6897200u);
r5=LD(u32,4,(92u+r4),6897206u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6897212u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693f45;
L693e45:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6897221u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6897228u,6897223u);r4=p;pc=t;goto out;}
L693e4c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6897231u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6897237u);
if(zf)goto L693e72;
L693e5b:steps+=6;
r1=LD(u32,4,(100u+r4),6897243u);
r2=LD(u32,4,(96u+r4),6897247u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6897251u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6897252u);r4=p;}
r6=r0;
{u32 t=6927392u,p=r4-4;ST(u32,4,p,6897260u,6897255u);r4=p;pc=t;goto out;}
L693e6c:steps+=2;
ST(u32,4,(92u+r4),r0,6897260u);
goto L693e76;
L693e72:steps+=1;
ST(u32,4,(92u+r4),r3,6897266u);
L693e76:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6897270u);
r0=8039644u;
ST(u32,4,(72u+r4),15u,6897283u);
ST(u32,4,(68u+r4),r3,6897291u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6897295u);
r2=(1u+r0);
L693e96:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6897302u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6897302u;goto out_flags;}goto L693e96;}
L693e9f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897313u);r4=p;}
{u32 x=8039644u,p=r4-4;ST(u32,4,p,x,6897314u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6897328u,6897323u);r4=p;pc=t;goto out;}
L693eb0:steps+=7;
ST(u32,4,(84u+r4),1u,6897328u);
r1=LD(u32,4,(0u+r5),6897336u);
r0=r1;
ST(u32,4,(44u+r4),15u,6897341u);
ST(u32,4,(40u+r4),r3,6897349u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6897353u);
r6=(1u+r0);
L693ed0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6897360u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6897360u;goto out_flags;}goto L693ed0;}
L693ed9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897371u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6897372u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6897382u,6897377u);r4=p;pc=t;goto out;}
L693ee6:steps+=11;
ST(u8,1,(84u+r4),2u,6897382u);
r0=LD(u32,4,(92u+r4),6897387u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897391u);r4=p;}
r0=LD(u32,4,(8547524u),6897392u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6897397u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6897406u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6897411u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897412u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6897418u,6897413u);r4=p;pc=t;goto out;}
L693f0a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6897423u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L693f22;
L693f15:steps+=3;
r1=LD(u32,4,(24u+r4),6897429u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6897433u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6897439u,6897434u);r4=p;pc=t;goto out;}
L693f1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L693f22:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6897442u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6897446u);
ST(u32,4,(40u+r4),r3,6897454u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6897458u);
if(cf)goto L693f45;
L693f38:steps+=3;
r2=LD(u32,4,(52u+r4),6897464u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6897468u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6897474u,6897469u);r4=p;pc=t;goto out;}
L693f42:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L693f45:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6897479u);
ST(u32,4,(0u+X->fs),r1,6897483u);
{u32 x=LD(u32,4,r4,6897490u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6897491u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6897492u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6897493u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6897497u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f693f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6897504u:goto L693f60;
case 6897557u:goto L693f95;
case 6897564u:goto L693f9c;
case 6897579u:goto L693fab;
case 6897596u:goto L693fbc;
case 6897602u:goto L693fc2;
case 6897606u:goto L693fc6;
case 6897638u:goto L693fe6;
case 6897647u:goto L693fef;
case 6897664u:goto L694000;
case 6897696u:goto L694020;
case 6897705u:goto L694029;
case 6897718u:goto L694036;
case 6897754u:goto L69405a;
case 6897765u:goto L694065;
case 6897775u:goto L69406f;
case 6897778u:goto L694072;
case 6897800u:goto L694088;
case 6897810u:goto L694092;
case 6897813u:goto L694095;
default:goto out_flags;}
L693f60:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6897504u);r4=p;}
{u32 x=7915595u,p=r4-4;ST(u32,4,p,x,6897506u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6897511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897517u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6897521u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6897522u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6897523u);r4=p;}
r0=LD(u32,4,(8474856u),6897524u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897531u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6897536u);
r5=LD(u32,4,(92u+r4),6897542u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6897548u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694095;
L693f95:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6897557u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6897564u,6897559u);r4=p;pc=t;goto out;}
L693f9c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6897567u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6897573u);
if(zf)goto L693fc2;
L693fab:steps+=6;
r1=LD(u32,4,(100u+r4),6897579u);
r2=LD(u32,4,(96u+r4),6897583u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6897587u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6897588u);r4=p;}
r6=r0;
{u32 t=6927488u,p=r4-4;ST(u32,4,p,6897596u,6897591u);r4=p;pc=t;goto out;}
L693fbc:steps+=2;
ST(u32,4,(92u+r4),r0,6897596u);
goto L693fc6;
L693fc2:steps+=1;
ST(u32,4,(92u+r4),r3,6897602u);
L693fc6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6897606u);
r0=8039692u;
ST(u32,4,(72u+r4),15u,6897619u);
ST(u32,4,(68u+r4),r3,6897627u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6897631u);
r2=(1u+r0);
L693fe6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6897638u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6897638u;goto out_flags;}goto L693fe6;}
L693fef:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897649u);r4=p;}
{u32 x=8039692u,p=r4-4;ST(u32,4,p,x,6897650u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6897664u,6897659u);r4=p;pc=t;goto out;}
L694000:steps+=7;
ST(u32,4,(84u+r4),1u,6897664u);
r1=LD(u32,4,(0u+r5),6897672u);
r0=r1;
ST(u32,4,(44u+r4),15u,6897677u);
ST(u32,4,(40u+r4),r3,6897685u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6897689u);
r6=(1u+r0);
L694020:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6897696u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6897696u;goto out_flags;}goto L694020;}
L694029:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897707u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6897708u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6897718u,6897713u);r4=p;pc=t;goto out;}
L694036:steps+=11;
ST(u8,1,(84u+r4),2u,6897718u);
r0=LD(u32,4,(92u+r4),6897723u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897727u);r4=p;}
r0=LD(u32,4,(8547524u),6897728u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6897733u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6897742u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6897747u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897748u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6897754u,6897749u);r4=p;pc=t;goto out;}
L69405a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6897759u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L694072;
L694065:steps+=3;
r1=LD(u32,4,(24u+r4),6897765u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6897769u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6897775u,6897770u);r4=p;pc=t;goto out;}
L69406f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L694072:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6897778u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6897782u);
ST(u32,4,(40u+r4),r3,6897790u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6897794u);
if(cf)goto L694095;
L694088:steps+=3;
r2=LD(u32,4,(52u+r4),6897800u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6897804u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6897810u,6897805u);r4=p;pc=t;goto out;}
L694092:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L694095:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6897815u);
ST(u32,4,(0u+X->fs),r1,6897819u);
{u32 x=LD(u32,4,r4,6897826u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6897827u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6897828u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6897829u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6897833u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6940b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6897840u:goto L6940b0;
case 6897893u:goto L6940e5;
case 6897900u:goto L6940ec;
case 6897915u:goto L6940fb;
case 6897932u:goto L69410c;
case 6897938u:goto L694112;
case 6897942u:goto L694116;
case 6897974u:goto L694136;
case 6897983u:goto L69413f;
case 6898000u:goto L694150;
case 6898032u:goto L694170;
case 6898041u:goto L694179;
case 6898054u:goto L694186;
case 6898090u:goto L6941aa;
case 6898101u:goto L6941b5;
case 6898111u:goto L6941bf;
case 6898114u:goto L6941c2;
case 6898136u:goto L6941d8;
case 6898146u:goto L6941e2;
case 6898149u:goto L6941e5;
default:goto out_flags;}
L6940b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6897840u);r4=p;}
{u32 x=7915531u,p=r4-4;ST(u32,4,p,x,6897842u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6897847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897853u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6897857u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6897858u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6897859u);r4=p;}
r0=LD(u32,4,(8474856u),6897860u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897867u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6897872u);
r5=LD(u32,4,(92u+r4),6897878u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6897884u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6941e5;
L6940e5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6897893u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6897900u,6897895u);r4=p;pc=t;goto out;}
L6940ec:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6897903u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6897909u);
if(zf)goto L694112;
L6940fb:steps+=6;
r1=LD(u32,4,(100u+r4),6897915u);
r2=LD(u32,4,(96u+r4),6897919u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6897923u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6897924u);r4=p;}
r6=r0;
{u32 t=6927616u,p=r4-4;ST(u32,4,p,6897932u,6897927u);r4=p;pc=t;goto out;}
L69410c:steps+=2;
ST(u32,4,(92u+r4),r0,6897932u);
goto L694116;
L694112:steps+=1;
ST(u32,4,(92u+r4),r3,6897938u);
L694116:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6897942u);
r0=8039732u;
ST(u32,4,(72u+r4),15u,6897955u);
ST(u32,4,(68u+r4),r3,6897963u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6897967u);
r2=(1u+r0);
L694136:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6897974u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6897974u;goto out_flags;}goto L694136;}
L69413f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897985u);r4=p;}
{u32 x=8039732u,p=r4-4;ST(u32,4,p,x,6897986u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6898000u,6897995u);r4=p;pc=t;goto out;}
L694150:steps+=7;
ST(u32,4,(84u+r4),1u,6898000u);
r1=LD(u32,4,(0u+r5),6898008u);
r0=r1;
ST(u32,4,(44u+r4),15u,6898013u);
ST(u32,4,(40u+r4),r3,6898021u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6898025u);
r6=(1u+r0);
L694170:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6898032u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6898032u;goto out_flags;}goto L694170;}
L694179:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6898043u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6898044u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6898054u,6898049u);r4=p;pc=t;goto out;}
L694186:steps+=11;
ST(u8,1,(84u+r4),2u,6898054u);
r0=LD(u32,4,(92u+r4),6898059u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6898063u);r4=p;}
r0=LD(u32,4,(8547524u),6898064u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6898069u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6898078u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6898083u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6898084u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6898090u,6898085u);r4=p;pc=t;goto out;}
L6941aa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6898095u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6941c2;
L6941b5:steps+=3;
r1=LD(u32,4,(24u+r4),6898101u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6898105u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6898111u,6898106u);r4=p;pc=t;goto out;}
L6941bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6941c2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6898114u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6898118u);
ST(u32,4,(40u+r4),r3,6898126u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6898130u);
if(cf)goto L6941e5;
L6941d8:steps+=3;
r2=LD(u32,4,(52u+r4),6898136u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6898140u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6898146u,6898141u);r4=p;pc=t;goto out;}
L6941e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6941e5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6898151u);
ST(u32,4,(0u+X->fs),r1,6898155u);
{u32 x=LD(u32,4,r4,6898162u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6898163u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6898164u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6898165u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6898169u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f694200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6898176u:goto L694200;
case 6898229u:goto L694235;
case 6898236u:goto L69423c;
case 6898251u:goto L69424b;
case 6898268u:goto L69425c;
case 6898274u:goto L694262;
case 6898278u:goto L694266;
case 6898308u:goto L694284;
case 6898317u:goto L69428d;
case 6898330u:goto L69429a;
case 6898358u:goto L6942b6;
case 6898367u:goto L6942bf;
case 6898380u:goto L6942cc;
case 6898416u:goto L6942f0;
case 6898427u:goto L6942fb;
case 6898437u:goto L694305;
case 6898440u:goto L694308;
case 6898462u:goto L69431e;
case 6898472u:goto L694328;
case 6898475u:goto L69432b;
default:goto out_flags;}
L694200:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6898176u);r4=p;}
{u32 x=7915467u,p=r4-4;ST(u32,4,p,x,6898178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6898183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6898189u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6898193u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6898194u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6898195u);r4=p;}
r0=LD(u32,4,(8474856u),6898196u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6898203u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6898208u);
r5=LD(u32,4,(92u+r4),6898214u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6898220u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69432b;
L694235:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6898229u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6898236u,6898231u);r4=p;pc=t;goto out;}
L69423c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6898239u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6898245u);
if(zf)goto L694262;
L69424b:steps+=6;
r1=LD(u32,4,(100u+r4),6898251u);
r2=LD(u32,4,(96u+r4),6898255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6898259u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6898260u);r4=p;}
r6=r0;
{u32 t=6927712u,p=r4-4;ST(u32,4,p,6898268u,6898263u);r4=p;pc=t;goto out;}
L69425c:steps+=2;
ST(u32,4,(92u+r4),r0,6898268u);
goto L694266;
L694262:steps+=1;
ST(u32,4,(92u+r4),r3,6898274u);
L694266:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6898278u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6898293u);
ST(u32,4,(68u+r4),r3,6898297u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6898301u);
r2=(1u+r0);
L694284:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6898308u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6898308u;goto out_flags;}goto L694284;}
L69428d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6898319u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6898320u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6898330u,6898325u);r4=p;pc=t;goto out;}
L69429a:steps+=7;
ST(u32,4,(84u+r4),1u,6898330u);
r1=LD(u32,4,(0u+r5),6898338u);
r0=r1;
ST(u32,4,(44u+r4),r6,6898343u);
ST(u32,4,(40u+r4),r3,6898347u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6898351u);
r6=(1u+r0);
L6942b6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6898358u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6898358u;goto out_flags;}goto L6942b6;}
L6942bf:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6898369u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6898370u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6898380u,6898375u);r4=p;pc=t;goto out;}
L6942cc:steps+=11;
ST(u8,1,(84u+r4),2u,6898380u);
r0=LD(u32,4,(92u+r4),6898385u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6898389u);r4=p;}
r0=LD(u32,4,(8547524u),6898390u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6898395u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6898404u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6898409u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6898410u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6898416u,6898411u);r4=p;pc=t;goto out;}
L6942f0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6898421u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L694308;
L6942fb:steps+=3;
r1=LD(u32,4,(24u+r4),6898427u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6898431u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6898437u,6898432u);r4=p;pc=t;goto out;}
L694305:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L694308:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6898440u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6898444u);
ST(u32,4,(40u+r4),r3,6898452u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6898456u);
if(cf)goto L69432b;
L69431e:steps+=3;
r2=LD(u32,4,(52u+r4),6898462u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6898466u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6898472u,6898467u);r4=p;pc=t;goto out;}
L694328:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69432b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6898477u);
ST(u32,4,(0u+X->fs),r1,6898481u);
{u32 x=LD(u32,4,r4,6898488u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6898489u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6898490u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6898491u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6898495u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f694350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6898512u:goto L694350;
case 6898565u:goto L694385;
case 6898572u:goto L69438c;
case 6898587u:goto L69439b;
case 6898604u:goto L6943ac;
case 6898610u:goto L6943b2;
case 6898614u:goto L6943b6;
case 6898646u:goto L6943d6;
case 6898655u:goto L6943df;
case 6898672u:goto L6943f0;
case 6898704u:goto L694410;
case 6898713u:goto L694419;
case 6898726u:goto L694426;
case 6898762u:goto L69444a;
case 6898773u:goto L694455;
case 6898783u:goto L69445f;
case 6898786u:goto L694462;
case 6898808u:goto L694478;
case 6898818u:goto L694482;
case 6898821u:goto L694485;
default:goto out_flags;}
L694350:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6898512u);r4=p;}
{u32 x=7915403u,p=r4-4;ST(u32,4,p,x,6898514u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6898519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6898525u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6898529u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6898530u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6898531u);r4=p;}
r0=LD(u32,4,(8474856u),6898532u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6898539u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6898544u);
r5=LD(u32,4,(92u+r4),6898550u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6898556u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694485;
L694385:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6898565u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6898572u,6898567u);r4=p;pc=t;goto out;}
L69438c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6898575u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6898581u);
if(zf)goto L6943b2;
L69439b:steps+=6;
r1=LD(u32,4,(100u+r4),6898587u);
r2=LD(u32,4,(96u+r4),6898591u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6898595u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6898596u);r4=p;}
r6=r0;
{u32 t=6927808u,p=r4-4;ST(u32,4,p,6898604u,6898599u);r4=p;pc=t;goto out;}
L6943ac:steps+=2;
ST(u32,4,(92u+r4),r0,6898604u);
goto L6943b6;
L6943b2:steps+=1;
ST(u32,4,(92u+r4),r3,6898610u);
L6943b6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6898614u);
r0=8039820u;
ST(u32,4,(72u+r4),15u,6898627u);
ST(u32,4,(68u+r4),r3,6898635u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6898639u);
r2=(1u+r0);
L6943d6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6898646u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6898646u;goto out_flags;}goto L6943d6;}
L6943df:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6898657u);r4=p;}
{u32 x=8039820u,p=r4-4;ST(u32,4,p,x,6898658u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6898672u,6898667u);r4=p;pc=t;goto out;}
L6943f0:steps+=7;
ST(u32,4,(84u+r4),1u,6898672u);
r1=LD(u32,4,(0u+r5),6898680u);
r0=r1;
ST(u32,4,(44u+r4),15u,6898685u);
ST(u32,4,(40u+r4),r3,6898693u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6898697u);
r6=(1u+r0);
L694410:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6898704u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6898704u;goto out_flags;}goto L694410;}
L694419:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6898715u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6898716u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6898726u,6898721u);r4=p;pc=t;goto out;}
L694426:steps+=11;
ST(u8,1,(84u+r4),2u,6898726u);
r0=LD(u32,4,(92u+r4),6898731u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6898735u);r4=p;}
r0=LD(u32,4,(8547524u),6898736u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6898741u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6898750u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6898755u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6898756u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6898762u,6898757u);r4=p;pc=t;goto out;}
L69444a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6898767u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L694462;
L694455:steps+=3;
r1=LD(u32,4,(24u+r4),6898773u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6898777u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6898783u,6898778u);r4=p;pc=t;goto out;}
L69445f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L694462:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6898786u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6898790u);
ST(u32,4,(40u+r4),r3,6898798u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6898802u);
if(cf)goto L694485;
L694478:steps+=3;
r2=LD(u32,4,(52u+r4),6898808u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6898812u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6898818u,6898813u);r4=p;pc=t;goto out;}
L694482:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L694485:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6898823u);
ST(u32,4,(0u+X->fs),r1,6898827u);
{u32 x=LD(u32,4,r4,6898834u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6898835u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6898836u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6898837u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6898841u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6944a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6898848u:goto L6944a0;
case 6898901u:goto L6944d5;
case 6898908u:goto L6944dc;
case 6898923u:goto L6944eb;
case 6898940u:goto L6944fc;
case 6898946u:goto L694502;
case 6898950u:goto L694506;
case 6898982u:goto L694526;
case 6898991u:goto L69452f;
case 6899008u:goto L694540;
case 6899040u:goto L694560;
case 6899049u:goto L694569;
case 6899062u:goto L694576;
case 6899098u:goto L69459a;
case 6899109u:goto L6945a5;
case 6899119u:goto L6945af;
case 6899122u:goto L6945b2;
case 6899144u:goto L6945c8;
case 6899154u:goto L6945d2;
case 6899157u:goto L6945d5;
default:goto out_flags;}
L6944a0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6898848u);r4=p;}
{u32 x=7915339u,p=r4-4;ST(u32,4,p,x,6898850u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6898855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6898861u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6898865u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6898866u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6898867u);r4=p;}
r0=LD(u32,4,(8474856u),6898868u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6898875u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6898880u);
r5=LD(u32,4,(92u+r4),6898886u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6898892u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6945d5;
L6944d5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6898901u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6898908u,6898903u);r4=p;pc=t;goto out;}
L6944dc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6898911u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6898917u);
if(zf)goto L694502;
L6944eb:steps+=6;
r1=LD(u32,4,(100u+r4),6898923u);
r2=LD(u32,4,(96u+r4),6898927u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6898931u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6898932u);r4=p;}
r6=r0;
{u32 t=6927904u,p=r4-4;ST(u32,4,p,6898940u,6898935u);r4=p;pc=t;goto out;}
L6944fc:steps+=2;
ST(u32,4,(92u+r4),r0,6898940u);
goto L694506;
L694502:steps+=1;
ST(u32,4,(92u+r4),r3,6898946u);
L694506:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6898950u);
r0=8039836u;
ST(u32,4,(72u+r4),15u,6898963u);
ST(u32,4,(68u+r4),r3,6898971u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6898975u);
r2=(1u+r0);
L694526:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6898982u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6898982u;goto out_flags;}goto L694526;}
L69452f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6898993u);r4=p;}
{u32 x=8039836u,p=r4-4;ST(u32,4,p,x,6898994u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6899008u,6899003u);r4=p;pc=t;goto out;}
L694540:steps+=7;
ST(u32,4,(84u+r4),1u,6899008u);
r1=LD(u32,4,(0u+r5),6899016u);
r0=r1;
ST(u32,4,(44u+r4),15u,6899021u);
ST(u32,4,(40u+r4),r3,6899029u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6899033u);
r6=(1u+r0);
L694560:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6899040u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6899040u;goto out_flags;}goto L694560;}
L694569:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6899051u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6899052u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6899062u,6899057u);r4=p;pc=t;goto out;}
L694576:steps+=11;
ST(u8,1,(84u+r4),2u,6899062u);
r0=LD(u32,4,(92u+r4),6899067u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6899071u);r4=p;}
r0=LD(u32,4,(8547524u),6899072u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6899077u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6899086u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6899091u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6899092u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6899098u,6899093u);r4=p;pc=t;goto out;}
L69459a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6899103u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6945b2;
L6945a5:steps+=3;
r1=LD(u32,4,(24u+r4),6899109u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6899113u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6899119u,6899114u);r4=p;pc=t;goto out;}
L6945af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6945b2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6899122u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6899126u);
ST(u32,4,(40u+r4),r3,6899134u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6899138u);
if(cf)goto L6945d5;
L6945c8:steps+=3;
r2=LD(u32,4,(52u+r4),6899144u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6899148u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6899154u,6899149u);r4=p;pc=t;goto out;}
L6945d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6945d5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6899159u);
ST(u32,4,(0u+X->fs),r1,6899163u);
{u32 x=LD(u32,4,r4,6899170u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6899171u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6899172u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6899173u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6899177u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6945f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6899184u:goto L6945f0;
case 6899237u:goto L694625;
case 6899244u:goto L69462c;
case 6899259u:goto L69463b;
case 6899276u:goto L69464c;
case 6899282u:goto L694652;
case 6899286u:goto L694656;
case 6899318u:goto L694676;
case 6899327u:goto L69467f;
case 6899344u:goto L694690;
case 6899376u:goto L6946b0;
case 6899385u:goto L6946b9;
case 6899398u:goto L6946c6;
case 6899434u:goto L6946ea;
case 6899445u:goto L6946f5;
case 6899455u:goto L6946ff;
case 6899458u:goto L694702;
case 6899480u:goto L694718;
case 6899490u:goto L694722;
case 6899493u:goto L694725;
default:goto out_flags;}
L6945f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6899184u);r4=p;}
{u32 x=7915275u,p=r4-4;ST(u32,4,p,x,6899186u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6899191u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6899197u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6899201u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6899202u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6899203u);r4=p;}
r0=LD(u32,4,(8474856u),6899204u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6899211u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6899216u);
r5=LD(u32,4,(92u+r4),6899222u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6899228u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694725;
L694625:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6899237u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6899244u,6899239u);r4=p;pc=t;goto out;}
L69462c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6899247u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6899253u);
if(zf)goto L694652;
L69463b:steps+=6;
r1=LD(u32,4,(100u+r4),6899259u);
r2=LD(u32,4,(96u+r4),6899263u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6899267u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6899268u);r4=p;}
r6=r0;
{u32 t=6928000u,p=r4-4;ST(u32,4,p,6899276u,6899271u);r4=p;pc=t;goto out;}
L69464c:steps+=2;
ST(u32,4,(92u+r4),r0,6899276u);
goto L694656;
L694652:steps+=1;
ST(u32,4,(92u+r4),r3,6899282u);
L694656:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6899286u);
r0=8039864u;
ST(u32,4,(72u+r4),15u,6899299u);
ST(u32,4,(68u+r4),r3,6899307u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6899311u);
r2=(1u+r0);
L694676:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6899318u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6899318u;goto out_flags;}goto L694676;}
L69467f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6899329u);r4=p;}
{u32 x=8039864u,p=r4-4;ST(u32,4,p,x,6899330u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6899344u,6899339u);r4=p;pc=t;goto out;}
L694690:steps+=7;
ST(u32,4,(84u+r4),1u,6899344u);
r1=LD(u32,4,(0u+r5),6899352u);
r0=r1;
ST(u32,4,(44u+r4),15u,6899357u);
ST(u32,4,(40u+r4),r3,6899365u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6899369u);
r6=(1u+r0);
L6946b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6899376u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6899376u;goto out_flags;}goto L6946b0;}
L6946b9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6899387u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6899388u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6899398u,6899393u);r4=p;pc=t;goto out;}
L6946c6:steps+=11;
ST(u8,1,(84u+r4),2u,6899398u);
r0=LD(u32,4,(92u+r4),6899403u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6899407u);r4=p;}
r0=LD(u32,4,(8547524u),6899408u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6899413u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6899422u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6899427u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6899428u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6899434u,6899429u);r4=p;pc=t;goto out;}
L6946ea:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6899439u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L694702;
L6946f5:steps+=3;
r1=LD(u32,4,(24u+r4),6899445u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6899449u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6899455u,6899450u);r4=p;pc=t;goto out;}
L6946ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L694702:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6899458u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6899462u);
ST(u32,4,(40u+r4),r3,6899470u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6899474u);
if(cf)goto L694725;
L694718:steps+=3;
r2=LD(u32,4,(52u+r4),6899480u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6899484u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6899490u,6899485u);r4=p;pc=t;goto out;}
L694722:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L694725:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6899495u);
ST(u32,4,(0u+X->fs),r1,6899499u);
{u32 x=LD(u32,4,r4,6899506u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6899507u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6899508u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6899509u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6899513u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f694740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6899520u:goto L694740;
case 6899573u:goto L694775;
case 6899580u:goto L69477c;
case 6899595u:goto L69478b;
case 6899612u:goto L69479c;
case 6899618u:goto L6947a2;
case 6899622u:goto L6947a6;
case 6899654u:goto L6947c6;
case 6899663u:goto L6947cf;
case 6899680u:goto L6947e0;
case 6899712u:goto L694800;
case 6899721u:goto L694809;
case 6899734u:goto L694816;
case 6899770u:goto L69483a;
case 6899781u:goto L694845;
case 6899791u:goto L69484f;
case 6899794u:goto L694852;
case 6899816u:goto L694868;
case 6899826u:goto L694872;
case 6899829u:goto L694875;
default:goto out_flags;}
L694740:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6899520u);r4=p;}
{u32 x=7915211u,p=r4-4;ST(u32,4,p,x,6899522u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6899527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6899533u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6899537u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6899538u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6899539u);r4=p;}
r0=LD(u32,4,(8474856u),6899540u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6899547u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6899552u);
r5=LD(u32,4,(92u+r4),6899558u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6899564u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694875;
L694775:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6899573u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6899580u,6899575u);r4=p;pc=t;goto out;}
L69477c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6899583u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6899589u);
if(zf)goto L6947a2;
L69478b:steps+=6;
r1=LD(u32,4,(100u+r4),6899595u);
r2=LD(u32,4,(96u+r4),6899599u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6899603u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6899604u);r4=p;}
r6=r0;
{u32 t=6928096u,p=r4-4;ST(u32,4,p,6899612u,6899607u);r4=p;pc=t;goto out;}
L69479c:steps+=2;
ST(u32,4,(92u+r4),r0,6899612u);
goto L6947a6;
L6947a2:steps+=1;
ST(u32,4,(92u+r4),r3,6899618u);
L6947a6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6899622u);
r0=8039876u;
ST(u32,4,(72u+r4),15u,6899635u);
ST(u32,4,(68u+r4),r3,6899643u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6899647u);
r2=(1u+r0);
L6947c6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6899654u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6899654u;goto out_flags;}goto L6947c6;}
L6947cf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6899665u);r4=p;}
{u32 x=8039876u,p=r4-4;ST(u32,4,p,x,6899666u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6899680u,6899675u);r4=p;pc=t;goto out;}
L6947e0:steps+=7;
ST(u32,4,(84u+r4),1u,6899680u);
r1=LD(u32,4,(0u+r5),6899688u);
r0=r1;
ST(u32,4,(44u+r4),15u,6899693u);
ST(u32,4,(40u+r4),r3,6899701u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6899705u);
r6=(1u+r0);
L694800:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6899712u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6899712u;goto out_flags;}goto L694800;}
L694809:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6899723u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6899724u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6899734u,6899729u);r4=p;pc=t;goto out;}
L694816:steps+=11;
ST(u8,1,(84u+r4),2u,6899734u);
r0=LD(u32,4,(92u+r4),6899739u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6899743u);r4=p;}
r0=LD(u32,4,(8547524u),6899744u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6899749u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6899758u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6899763u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6899764u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6899770u,6899765u);r4=p;pc=t;goto out;}
L69483a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6899775u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L694852;
L694845:steps+=3;
r1=LD(u32,4,(24u+r4),6899781u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6899785u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6899791u,6899786u);r4=p;pc=t;goto out;}
L69484f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L694852:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6899794u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6899798u);
ST(u32,4,(40u+r4),r3,6899806u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6899810u);
if(cf)goto L694875;
L694868:steps+=3;
r2=LD(u32,4,(52u+r4),6899816u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6899820u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6899826u,6899821u);r4=p;pc=t;goto out;}
L694872:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L694875:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6899831u);
ST(u32,4,(0u+X->fs),r1,6899835u);
{u32 x=LD(u32,4,r4,6899842u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6899843u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6899844u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6899845u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6899849u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f694890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6899856u:goto L694890;
case 6899909u:goto L6948c5;
case 6899916u:goto L6948cc;
case 6899931u:goto L6948db;
case 6899948u:goto L6948ec;
case 6899954u:goto L6948f2;
case 6899958u:goto L6948f6;
case 6899988u:goto L694914;
case 6899997u:goto L69491d;
case 6900010u:goto L69492a;
case 6900038u:goto L694946;
case 6900047u:goto L69494f;
case 6900060u:goto L69495c;
case 6900096u:goto L694980;
case 6900107u:goto L69498b;
case 6900117u:goto L694995;
case 6900120u:goto L694998;
case 6900142u:goto L6949ae;
case 6900152u:goto L6949b8;
case 6900155u:goto L6949bb;
default:goto out_flags;}
L694890:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6899856u);r4=p;}
{u32 x=7915147u,p=r4-4;ST(u32,4,p,x,6899858u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6899863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6899869u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6899873u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6899874u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6899875u);r4=p;}
r0=LD(u32,4,(8474856u),6899876u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6899883u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6899888u);
r5=LD(u32,4,(92u+r4),6899894u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6899900u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6949bb;
L6948c5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6899909u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6899916u,6899911u);r4=p;pc=t;goto out;}
L6948cc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6899919u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6899925u);
if(zf)goto L6948f2;
L6948db:steps+=6;
r1=LD(u32,4,(100u+r4),6899931u);
r2=LD(u32,4,(96u+r4),6899935u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6899939u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6899940u);r4=p;}
r6=r0;
{u32 t=6928192u,p=r4-4;ST(u32,4,p,6899948u,6899943u);r4=p;pc=t;goto out;}
L6948ec:steps+=2;
ST(u32,4,(92u+r4),r0,6899948u);
goto L6948f6;
L6948f2:steps+=1;
ST(u32,4,(92u+r4),r3,6899954u);
L6948f6:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6899958u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6899973u);
ST(u32,4,(68u+r4),r3,6899977u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6899981u);
r2=(1u+r0);
L694914:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6899988u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6899988u;goto out_flags;}goto L694914;}
L69491d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6899999u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6900000u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6900010u,6900005u);r4=p;pc=t;goto out;}
L69492a:steps+=7;
ST(u32,4,(84u+r4),1u,6900010u);
r1=LD(u32,4,(0u+r5),6900018u);
r0=r1;
ST(u32,4,(44u+r4),r6,6900023u);
ST(u32,4,(40u+r4),r3,6900027u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6900031u);
r6=(1u+r0);
L694946:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6900038u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6900038u;goto out_flags;}goto L694946;}
L69494f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6900049u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6900050u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6900060u,6900055u);r4=p;pc=t;goto out;}
L69495c:steps+=11;
ST(u8,1,(84u+r4),2u,6900060u);
r0=LD(u32,4,(92u+r4),6900065u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6900069u);r4=p;}
r0=LD(u32,4,(8547524u),6900070u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6900075u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6900084u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6900089u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6900090u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6900096u,6900091u);r4=p;pc=t;goto out;}
L694980:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6900101u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L694998;
L69498b:steps+=3;
r1=LD(u32,4,(24u+r4),6900107u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6900111u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6900117u,6900112u);r4=p;pc=t;goto out;}
L694995:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L694998:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6900120u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6900124u);
ST(u32,4,(40u+r4),r3,6900132u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6900136u);
if(cf)goto L6949bb;
L6949ae:steps+=3;
r2=LD(u32,4,(52u+r4),6900142u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6900146u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6900152u,6900147u);r4=p;pc=t;goto out;}
L6949b8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6949bb:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6900157u);
ST(u32,4,(0u+X->fs),r1,6900161u);
{u32 x=LD(u32,4,r4,6900168u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6900169u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6900170u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6900171u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6900175u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6949e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6900192u:goto L6949e0;
case 6900245u:goto L694a15;
case 6900252u:goto L694a1c;
case 6900267u:goto L694a2b;
case 6900284u:goto L694a3c;
case 6900290u:goto L694a42;
case 6900294u:goto L694a46;
case 6900326u:goto L694a66;
case 6900335u:goto L694a6f;
case 6900352u:goto L694a80;
case 6900384u:goto L694aa0;
case 6900393u:goto L694aa9;
case 6900406u:goto L694ab6;
case 6900442u:goto L694ada;
case 6900453u:goto L694ae5;
case 6900463u:goto L694aef;
case 6900466u:goto L694af2;
case 6900488u:goto L694b08;
case 6900498u:goto L694b12;
case 6900501u:goto L694b15;
default:goto out_flags;}
L6949e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6900192u);r4=p;}
{u32 x=7915083u,p=r4-4;ST(u32,4,p,x,6900194u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6900199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6900205u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6900209u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6900210u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900211u);r4=p;}
r0=LD(u32,4,(8474856u),6900212u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6900219u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6900224u);
r5=LD(u32,4,(92u+r4),6900230u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6900236u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694b15;
L694a15:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6900245u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6900252u,6900247u);r4=p;pc=t;goto out;}
L694a1c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6900255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6900261u);
if(zf)goto L694a42;
L694a2b:steps+=6;
r1=LD(u32,4,(100u+r4),6900267u);
r2=LD(u32,4,(96u+r4),6900271u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6900275u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6900276u);r4=p;}
r6=r0;
{u32 t=6928288u,p=r4-4;ST(u32,4,p,6900284u,6900279u);r4=p;pc=t;goto out;}
L694a3c:steps+=2;
ST(u32,4,(92u+r4),r0,6900284u);
goto L694a46;
L694a42:steps+=1;
ST(u32,4,(92u+r4),r3,6900290u);
L694a46:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6900294u);
r0=8040004u;
ST(u32,4,(72u+r4),15u,6900307u);
ST(u32,4,(68u+r4),r3,6900315u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6900319u);
r2=(1u+r0);
L694a66:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6900326u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6900326u;goto out_flags;}goto L694a66;}
L694a6f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6900337u);r4=p;}
{u32 x=8040004u,p=r4-4;ST(u32,4,p,x,6900338u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6900352u,6900347u);r4=p;pc=t;goto out;}
L694a80:steps+=7;
ST(u32,4,(84u+r4),1u,6900352u);
r1=LD(u32,4,(0u+r5),6900360u);
r0=r1;
ST(u32,4,(44u+r4),15u,6900365u);
ST(u32,4,(40u+r4),r3,6900373u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6900377u);
r6=(1u+r0);
L694aa0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6900384u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6900384u;goto out_flags;}goto L694aa0;}
L694aa9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6900395u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6900396u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6900406u,6900401u);r4=p;pc=t;goto out;}
L694ab6:steps+=11;
ST(u8,1,(84u+r4),2u,6900406u);
r0=LD(u32,4,(92u+r4),6900411u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6900415u);r4=p;}
r0=LD(u32,4,(8547524u),6900416u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6900421u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6900430u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6900435u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6900436u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6900442u,6900437u);r4=p;pc=t;goto out;}
L694ada:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6900447u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L694af2;
L694ae5:steps+=3;
r1=LD(u32,4,(24u+r4),6900453u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6900457u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6900463u,6900458u);r4=p;pc=t;goto out;}
L694aef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L694af2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6900466u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6900470u);
ST(u32,4,(40u+r4),r3,6900478u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6900482u);
if(cf)goto L694b15;
L694b08:steps+=3;
r2=LD(u32,4,(52u+r4),6900488u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6900492u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6900498u,6900493u);r4=p;pc=t;goto out;}
L694b12:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L694b15:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6900503u);
ST(u32,4,(0u+X->fs),r1,6900507u);
{u32 x=LD(u32,4,r4,6900514u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6900515u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6900516u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6900517u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6900521u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f694b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6900528u:goto L694b30;
case 6900584u:goto L694b68;
case 6900591u:goto L694b6f;
case 6900606u:goto L694b7e;
case 6900618u:goto L694b8a;
case 6900624u:goto L694b90;
case 6900628u:goto L694b94;
case 6900660u:goto L694bb4;
case 6900669u:goto L694bbd;
case 6900686u:goto L694bce;
case 6900720u:goto L694bf0;
case 6900729u:goto L694bf9;
case 6900742u:goto L694c06;
case 6900779u:goto L694c2b;
case 6900790u:goto L694c36;
case 6900800u:goto L694c40;
case 6900803u:goto L694c43;
case 6900825u:goto L694c59;
case 6900835u:goto L694c63;
case 6900838u:goto L694c66;
default:goto out_flags;}
L694b30:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6900528u);r4=p;}
{u32 x=7915019u,p=r4-4;ST(u32,4,p,x,6900530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6900535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6900541u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6900545u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6900546u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900547u);r4=p;}
r0=LD(u32,4,(8474856u),6900548u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6900555u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6900560u);
r5=LD(u32,4,(92u+r4),6900566u);
r0=LD(u32,4,(0u+r5),6900570u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6900575u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694c66;
L694b68:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6900584u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6900591u,6900586u);r4=p;pc=t;goto out;}
L694b6f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6900594u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6900600u);
if(zf)goto L694b90;
L694b7e:steps+=3;
{u32 x=4275504u,p=r4-4;ST(u32,4,p,x,6900606u);r4=p;}
r6=r0;
{u32 t=4265568u,p=r4-4;ST(u32,4,p,6900618u,6900613u);r4=p;pc=t;goto out;}
L694b8a:steps+=2;
ST(u32,4,(92u+r4),r0,6900618u);
goto L694b94;
L694b90:steps+=1;
ST(u32,4,(92u+r4),r3,6900624u);
L694b94:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6900628u);
r0=8039944u;
ST(u32,4,(72u+r4),15u,6900641u);
ST(u32,4,(68u+r4),r3,6900649u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6900653u);
r2=(1u+r0);
L694bb4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6900660u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6900660u;goto out_flags;}goto L694bb4;}
L694bbd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6900671u);r4=p;}
{u32 x=8039944u,p=r4-4;ST(u32,4,p,x,6900672u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6900686u,6900681u);r4=p;pc=t;goto out;}
L694bce:steps+=8;
ST(u32,4,(84u+r4),1u,6900686u);
r1=LD(u32,4,(0u+r5),6900694u);
r1=LD(u32,4,(0u+r1),6900697u);
r0=r1;
ST(u32,4,(44u+r4),15u,6900701u);
ST(u32,4,(40u+r4),r3,6900709u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6900713u);
r6=(1u+r0);
L694bf0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6900720u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6900720u;goto out_flags;}goto L694bf0;}
L694bf9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6900731u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6900732u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6900742u,6900737u);r4=p;pc=t;goto out;}
L694c06:steps+=11;
ST(u8,1,(84u+r4),2u,6900742u);
r2=LD(u32,4,(92u+r4),6900747u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6900751u);r4=p;}
r2=LD(u32,4,(8547524u),6900752u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6900758u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6900767u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6900772u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6900773u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6900779u,6900774u);r4=p;pc=t;goto out;}
L694c2b:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6900784u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L694c43;
L694c36:steps+=3;
r0=LD(u32,4,(24u+r4),6900790u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6900794u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6900800u,6900795u);r4=p;pc=t;goto out;}
L694c40:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L694c43:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6900803u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6900807u);
ST(u32,4,(40u+r4),r3,6900815u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6900819u);
if(cf)goto L694c66;
L694c59:steps+=3;
r1=LD(u32,4,(52u+r4),6900825u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6900829u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6900835u,6900830u);r4=p;pc=t;goto out;}
L694c63:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L694c66:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6900840u);
ST(u32,4,(0u+X->fs),r1,6900844u);
{u32 x=LD(u32,4,r4,6900851u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6900852u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6900853u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6900854u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6900858u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f694c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6900864u:goto L694c80;
case 6900919u:goto L694cb7;
case 6900926u:goto L694cbe;
case 6900943u:goto L694ccf;
case 6900962u:goto L694ce2;
case 6900980u:goto L694cf4;
case 6900982u:goto L694cf6;
case 6901014u:goto L694d16;
case 6901023u:goto L694d1f;
case 6901040u:goto L694d30;
case 6901073u:goto L694d51;
case 6901082u:goto L694d5a;
case 6901095u:goto L694d67;
case 6901128u:goto L694d88;
case 6901139u:goto L694d93;
case 6901149u:goto L694d9d;
case 6901152u:goto L694da0;
case 6901174u:goto L694db6;
case 6901184u:goto L694dc0;
case 6901187u:goto L694dc3;
case 6901212u:goto L694ddc;
default:goto out_flags;}
L694c80:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6900864u);r4=p;}
{u32 x=7914955u,p=r4-4;ST(u32,4,p,x,6900866u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6900871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6900877u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6900881u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900882u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6900883u);r4=p;}
r0=LD(u32,4,(8474856u),6900884u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6900891u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6900896u);
r7=LD(u32,4,(100u+r4),6900902u);
r0=LD(u32,4,(0u+r7),6900906u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6900910u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694ddc;
L694cb7:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6900919u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6900926u,6900921u);r4=p;pc=t;goto out;}
L694cbe:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6900931u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6900937u);
if(zf)goto L694cf4;
L694ccf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,6900947u);
ST(u32,4,(20u+r4),r6,6900953u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6900962u,6900957u);r4=p;pc=t;goto out;}
L694ce2:steps+=4;
ST(u32,4,(0u+r6),8041952u,6900962u);
ST(u32,4,(4u+r6),4275440u,6900968u);
ST(u32,4,(8u+r6),r3,6900975u);
goto L694cf6;
L694cf4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L694cf6:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6900982u);
r0=8039956u;
ST(u32,4,(80u+r4),15u,6900995u);
ST(u32,4,(76u+r4),r3,6901003u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6901007u);
r2=(1u+r0);
L694d16:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6901014u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6901014u;goto out_flags;}goto L694d16;}
L694d1f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6901025u);r4=p;}
{u32 x=8039956u,p=r4-4;ST(u32,4,p,x,6901026u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6901040u,6901035u);r4=p;pc=t;goto out;}
L694d30:steps+=8;
ST(u32,4,(92u+r4),1u,6901040u);
r1=LD(u32,4,(0u+r7),6901048u);
r1=LD(u32,4,(0u+r1),6901050u);
r0=r1;
ST(u32,4,(52u+r4),15u,6901054u);
ST(u32,4,(48u+r4),r3,6901062u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6901066u);
r7=(1u+r0);
L694d51:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6901073u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6901073u;goto out_flags;}goto L694d51;}
L694d5a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6901084u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6901085u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6901095u,6901090u);r4=p;pc=t;goto out;}
L694d67:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901095u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6901096u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6901105u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6901110u);
r1=LD(u32,4,(8547524u),6901115u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6901121u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6901122u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6901128u,6901123u);r4=p;pc=t;goto out;}
L694d88:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6901133u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L694da0;
L694d93:steps+=3;
r2=LD(u32,4,(32u+r4),6901139u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6901143u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6901149u,6901144u);r4=p;pc=t;goto out;}
L694d9d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L694da0:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6901152u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6901156u);
ST(u32,4,(48u+r4),r3,6901164u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6901168u);
if(cf)goto L694dc3;
L694db6:steps+=3;
r0=LD(u32,4,(60u+r4),6901174u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6901178u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6901184u,6901179u);r4=p;pc=t;goto out;}
L694dc0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L694dc3:steps+=9;
r0=LD(u32,4,(100u+r4),6901187u);
r1=LD(u32,4,(84u+r4),6901191u);
ST(u32,4,(0u+X->fs),r1,6901195u);
{u32 x=LD(u32,4,r4,6901202u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6901203u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6901204u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6901205u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6901209u);r4+=8;goto out;}
L694ddc:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6901214u);
ST(u32,4,(0u+X->fs),r1,6901218u);
{u32 x=LD(u32,4,r4,6901225u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6901226u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6901227u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6901228u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6901232u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f694e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6901248u:goto L694e00;
case 6901304u:goto L694e38;
case 6901311u:goto L694e3f;
case 6901326u:goto L694e4e;
case 6901338u:goto L694e5a;
case 6901344u:goto L694e60;
case 6901348u:goto L694e64;
case 6901380u:goto L694e84;
case 6901389u:goto L694e8d;
case 6901406u:goto L694e9e;
case 6901440u:goto L694ec0;
case 6901449u:goto L694ec9;
case 6901462u:goto L694ed6;
case 6901499u:goto L694efb;
case 6901510u:goto L694f06;
case 6901520u:goto L694f10;
case 6901523u:goto L694f13;
case 6901545u:goto L694f29;
case 6901555u:goto L694f33;
case 6901558u:goto L694f36;
default:goto out_flags;}
L694e00:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6901248u);r4=p;}
{u32 x=7914891u,p=r4-4;ST(u32,4,p,x,6901250u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6901255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6901261u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6901265u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6901266u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901267u);r4=p;}
r0=LD(u32,4,(8474856u),6901268u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6901275u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6901280u);
r5=LD(u32,4,(92u+r4),6901286u);
r0=LD(u32,4,(0u+r5),6901290u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6901295u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694f36;
L694e38:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6901304u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6901311u,6901306u);r4=p;pc=t;goto out;}
L694e3f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6901314u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6901320u);
if(zf)goto L694e60;
L694e4e:steps+=3;
{u32 x=4275696u,p=r4-4;ST(u32,4,p,x,6901326u);r4=p;}
r6=r0;
{u32 t=4265728u,p=r4-4;ST(u32,4,p,6901338u,6901333u);r4=p;pc=t;goto out;}
L694e5a:steps+=2;
ST(u32,4,(92u+r4),r0,6901338u);
goto L694e64;
L694e60:steps+=1;
ST(u32,4,(92u+r4),r3,6901344u);
L694e64:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6901348u);
r0=8039964u;
ST(u32,4,(72u+r4),15u,6901361u);
ST(u32,4,(68u+r4),r3,6901369u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6901373u);
r2=(1u+r0);
L694e84:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6901380u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6901380u;goto out_flags;}goto L694e84;}
L694e8d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6901391u);r4=p;}
{u32 x=8039964u,p=r4-4;ST(u32,4,p,x,6901392u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6901406u,6901401u);r4=p;pc=t;goto out;}
L694e9e:steps+=8;
ST(u32,4,(84u+r4),1u,6901406u);
r1=LD(u32,4,(0u+r5),6901414u);
r1=LD(u32,4,(0u+r1),6901417u);
r0=r1;
ST(u32,4,(44u+r4),15u,6901421u);
ST(u32,4,(40u+r4),r3,6901429u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6901433u);
r6=(1u+r0);
L694ec0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6901440u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6901440u;goto out_flags;}goto L694ec0;}
L694ec9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6901451u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6901452u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6901462u,6901457u);r4=p;pc=t;goto out;}
L694ed6:steps+=11;
ST(u8,1,(84u+r4),2u,6901462u);
r2=LD(u32,4,(92u+r4),6901467u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6901471u);r4=p;}
r2=LD(u32,4,(8547524u),6901472u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6901478u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6901487u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6901492u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6901493u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6901499u,6901494u);r4=p;pc=t;goto out;}
L694efb:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6901504u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L694f13;
L694f06:steps+=3;
r0=LD(u32,4,(24u+r4),6901510u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6901514u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6901520u,6901515u);r4=p;pc=t;goto out;}
L694f10:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L694f13:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6901523u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6901527u);
ST(u32,4,(40u+r4),r3,6901535u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6901539u);
if(cf)goto L694f36;
L694f29:steps+=3;
r1=LD(u32,4,(52u+r4),6901545u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6901549u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6901555u,6901550u);r4=p;pc=t;goto out;}
L694f33:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L694f36:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6901560u);
ST(u32,4,(0u+X->fs),r1,6901564u);
{u32 x=LD(u32,4,r4,6901571u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6901572u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6901573u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6901574u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6901578u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f694f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6901584u:goto L694f50;
case 6901639u:goto L694f87;
case 6901646u:goto L694f8e;
case 6901663u:goto L694f9f;
case 6901682u:goto L694fb2;
case 6901700u:goto L694fc4;
case 6901702u:goto L694fc6;
case 6901734u:goto L694fe6;
case 6901743u:goto L694fef;
case 6901760u:goto L695000;
case 6901793u:goto L695021;
case 6901802u:goto L69502a;
case 6901815u:goto L695037;
case 6901848u:goto L695058;
case 6901859u:goto L695063;
case 6901869u:goto L69506d;
case 6901872u:goto L695070;
case 6901894u:goto L695086;
case 6901904u:goto L695090;
case 6901907u:goto L695093;
case 6901932u:goto L6950ac;
default:goto out_flags;}
L694f50:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6901584u);r4=p;}
{u32 x=7914827u,p=r4-4;ST(u32,4,p,x,6901586u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6901591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6901597u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6901601u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901602u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6901603u);r4=p;}
r0=LD(u32,4,(8474856u),6901604u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6901611u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6901616u);
r7=LD(u32,4,(100u+r4),6901622u);
r0=LD(u32,4,(0u+r7),6901626u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6901630u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6950ac;
L694f87:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6901639u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6901646u,6901641u);r4=p;pc=t;goto out;}
L694f8e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6901651u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6901657u);
if(zf)goto L694fc4;
L694f9f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,6901667u);
ST(u32,4,(20u+r4),r6,6901673u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6901682u,6901677u);r4=p;pc=t;goto out;}
L694fb2:steps+=4;
ST(u32,4,(0u+r6),8041976u,6901682u);
ST(u32,4,(4u+r6),5358768u,6901688u);
ST(u32,4,(8u+r6),r3,6901695u);
goto L694fc6;
L694fc4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L694fc6:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6901702u);
r0=8039976u;
ST(u32,4,(80u+r4),15u,6901715u);
ST(u32,4,(76u+r4),r3,6901723u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6901727u);
r2=(1u+r0);
L694fe6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6901734u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6901734u;goto out_flags;}goto L694fe6;}
L694fef:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6901745u);r4=p;}
{u32 x=8039976u,p=r4-4;ST(u32,4,p,x,6901746u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6901760u,6901755u);r4=p;pc=t;goto out;}
L695000:steps+=8;
ST(u32,4,(92u+r4),1u,6901760u);
r1=LD(u32,4,(0u+r7),6901768u);
r1=LD(u32,4,(0u+r1),6901770u);
r0=r1;
ST(u32,4,(52u+r4),15u,6901774u);
ST(u32,4,(48u+r4),r3,6901782u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6901786u);
r7=(1u+r0);
L695021:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6901793u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6901793u;goto out_flags;}goto L695021;}
L69502a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6901804u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6901805u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6901815u,6901810u);r4=p;pc=t;goto out;}
L695037:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901815u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6901816u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6901825u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6901830u);
r1=LD(u32,4,(8547524u),6901835u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6901841u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6901842u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6901848u,6901843u);r4=p;pc=t;goto out;}
L695058:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6901853u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L695070;
L695063:steps+=3;
r2=LD(u32,4,(32u+r4),6901859u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6901863u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6901869u,6901864u);r4=p;pc=t;goto out;}
L69506d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L695070:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6901872u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6901876u);
ST(u32,4,(48u+r4),r3,6901884u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6901888u);
if(cf)goto L695093;
L695086:steps+=3;
r0=LD(u32,4,(60u+r4),6901894u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6901898u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6901904u,6901899u);r4=p;pc=t;goto out;}
L695090:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L695093:steps+=9;
r0=LD(u32,4,(100u+r4),6901907u);
r1=LD(u32,4,(84u+r4),6901911u);
ST(u32,4,(0u+X->fs),r1,6901915u);
{u32 x=LD(u32,4,r4,6901922u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6901923u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6901924u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6901925u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6901929u);r4+=8;goto out;}
L6950ac:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6901934u);
ST(u32,4,(0u+X->fs),r1,6901938u);
{u32 x=LD(u32,4,r4,6901945u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6901946u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6901947u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6901948u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6901952u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6950d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6901968u:goto L6950d0;
case 6902021u:goto L695105;
case 6902028u:goto L69510c;
case 6902043u:goto L69511b;
case 6902060u:goto L69512c;
case 6902066u:goto L695132;
case 6902070u:goto L695136;
case 6902100u:goto L695154;
case 6902109u:goto L69515d;
case 6902122u:goto L69516a;
case 6902150u:goto L695186;
case 6902159u:goto L69518f;
case 6902172u:goto L69519c;
case 6902208u:goto L6951c0;
case 6902219u:goto L6951cb;
case 6902229u:goto L6951d5;
case 6902232u:goto L6951d8;
case 6902254u:goto L6951ee;
case 6902264u:goto L6951f8;
case 6902267u:goto L6951fb;
default:goto out_flags;}
L6950d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6901968u);r4=p;}
{u32 x=7914763u,p=r4-4;ST(u32,4,p,x,6901970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6901975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6901981u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6901985u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6901986u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901987u);r4=p;}
r0=LD(u32,4,(8474856u),6901988u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6901995u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6902000u);
r5=LD(u32,4,(92u+r4),6902006u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6902012u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6951fb;
L695105:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6902021u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6902028u,6902023u);r4=p;pc=t;goto out;}
L69510c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6902031u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6902037u);
if(zf)goto L695132;
L69511b:steps+=6;
r1=LD(u32,4,(100u+r4),6902043u);
r2=LD(u32,4,(96u+r4),6902047u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6902051u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6902052u);r4=p;}
r6=r0;
{u32 t=6928400u,p=r4-4;ST(u32,4,p,6902060u,6902055u);r4=p;pc=t;goto out;}
L69512c:steps+=2;
ST(u32,4,(92u+r4),r0,6902060u);
goto L695136;
L695132:steps+=1;
ST(u32,4,(92u+r4),r3,6902066u);
L695136:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6902070u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6902085u);
ST(u32,4,(68u+r4),r3,6902089u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6902093u);
r2=(1u+r0);
L695154:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6902100u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6902100u;goto out_flags;}goto L695154;}
L69515d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6902111u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6902112u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6902122u,6902117u);r4=p;pc=t;goto out;}
L69516a:steps+=7;
ST(u32,4,(84u+r4),1u,6902122u);
r1=LD(u32,4,(0u+r5),6902130u);
r0=r1;
ST(u32,4,(44u+r4),r6,6902135u);
ST(u32,4,(40u+r4),r3,6902139u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6902143u);
r6=(1u+r0);
L695186:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6902150u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6902150u;goto out_flags;}goto L695186;}
L69518f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6902161u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6902162u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6902172u,6902167u);r4=p;pc=t;goto out;}
L69519c:steps+=11;
ST(u8,1,(84u+r4),2u,6902172u);
r0=LD(u32,4,(92u+r4),6902177u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6902181u);r4=p;}
r0=LD(u32,4,(8547524u),6902182u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6902187u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6902196u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6902201u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6902202u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6902208u,6902203u);r4=p;pc=t;goto out;}
L6951c0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6902213u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6951d8;
L6951cb:steps+=3;
r1=LD(u32,4,(24u+r4),6902219u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6902223u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6902229u,6902224u);r4=p;pc=t;goto out;}
L6951d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6951d8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6902232u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6902236u);
ST(u32,4,(40u+r4),r3,6902244u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6902248u);
if(cf)goto L6951fb;
L6951ee:steps+=3;
r2=LD(u32,4,(52u+r4),6902254u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6902258u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6902264u,6902259u);r4=p;pc=t;goto out;}
L6951f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6951fb:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6902269u);
ST(u32,4,(0u+X->fs),r1,6902273u);
{u32 x=LD(u32,4,r4,6902280u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6902281u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6902282u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6902283u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6902287u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f695220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6902304u:goto L695220;
case 6902357u:goto L695255;
case 6902364u:goto L69525c;
case 6902379u:goto L69526b;
case 6902396u:goto L69527c;
case 6902402u:goto L695282;
case 6902406u:goto L695286;
case 6902436u:goto L6952a4;
case 6902445u:goto L6952ad;
case 6902458u:goto L6952ba;
case 6902486u:goto L6952d6;
case 6902495u:goto L6952df;
case 6902508u:goto L6952ec;
case 6902544u:goto L695310;
case 6902555u:goto L69531b;
case 6902565u:goto L695325;
case 6902568u:goto L695328;
case 6902590u:goto L69533e;
case 6902600u:goto L695348;
case 6902603u:goto L69534b;
default:goto out_flags;}
L695220:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6902304u);r4=p;}
{u32 x=7914699u,p=r4-4;ST(u32,4,p,x,6902306u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6902311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6902317u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6902321u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6902322u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6902323u);r4=p;}
r0=LD(u32,4,(8474856u),6902324u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6902331u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6902336u);
r5=LD(u32,4,(92u+r4),6902342u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6902348u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69534b;
L695255:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6902357u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6902364u,6902359u);r4=p;pc=t;goto out;}
L69525c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6902367u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6902373u);
if(zf)goto L695282;
L69526b:steps+=6;
r1=LD(u32,4,(100u+r4),6902379u);
r2=LD(u32,4,(96u+r4),6902383u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6902387u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6902388u);r4=p;}
r6=r0;
{u32 t=6928496u,p=r4-4;ST(u32,4,p,6902396u,6902391u);r4=p;pc=t;goto out;}
L69527c:steps+=2;
ST(u32,4,(92u+r4),r0,6902396u);
goto L695286;
L695282:steps+=1;
ST(u32,4,(92u+r4),r3,6902402u);
L695286:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6902406u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6902421u);
ST(u32,4,(68u+r4),r3,6902425u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6902429u);
r2=(1u+r0);
L6952a4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6902436u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6902436u;goto out_flags;}goto L6952a4;}
L6952ad:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6902447u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6902448u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6902458u,6902453u);r4=p;pc=t;goto out;}
L6952ba:steps+=7;
ST(u32,4,(84u+r4),1u,6902458u);
r1=LD(u32,4,(0u+r5),6902466u);
r0=r1;
ST(u32,4,(44u+r4),r6,6902471u);
ST(u32,4,(40u+r4),r3,6902475u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6902479u);
r6=(1u+r0);
L6952d6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6902486u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6902486u;goto out_flags;}goto L6952d6;}
L6952df:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6902497u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6902498u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6902508u,6902503u);r4=p;pc=t;goto out;}
L6952ec:steps+=11;
ST(u8,1,(84u+r4),2u,6902508u);
r0=LD(u32,4,(92u+r4),6902513u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6902517u);r4=p;}
r0=LD(u32,4,(8547524u),6902518u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6902523u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6902532u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6902537u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6902538u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6902544u,6902539u);r4=p;pc=t;goto out;}
L695310:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6902549u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L695328;
L69531b:steps+=3;
r1=LD(u32,4,(24u+r4),6902555u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6902559u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6902565u,6902560u);r4=p;pc=t;goto out;}
L695325:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L695328:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6902568u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6902572u);
ST(u32,4,(40u+r4),r3,6902580u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6902584u);
if(cf)goto L69534b;
L69533e:steps+=3;
r2=LD(u32,4,(52u+r4),6902590u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6902594u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6902600u,6902595u);r4=p;pc=t;goto out;}
L695348:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69534b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6902605u);
ST(u32,4,(0u+X->fs),r1,6902609u);
{u32 x=LD(u32,4,r4,6902616u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6902617u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6902618u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6902619u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6902623u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f695370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6902640u:goto L695370;
case 6902693u:goto L6953a5;
case 6902700u:goto L6953ac;
case 6902715u:goto L6953bb;
case 6902732u:goto L6953cc;
case 6902738u:goto L6953d2;
case 6902742u:goto L6953d6;
case 6902772u:goto L6953f4;
case 6902781u:goto L6953fd;
case 6902794u:goto L69540a;
case 6902822u:goto L695426;
case 6902831u:goto L69542f;
case 6902844u:goto L69543c;
case 6902880u:goto L695460;
case 6902891u:goto L69546b;
case 6902901u:goto L695475;
case 6902904u:goto L695478;
case 6902926u:goto L69548e;
case 6902936u:goto L695498;
case 6902939u:goto L69549b;
default:goto out_flags;}
L695370:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6902640u);r4=p;}
{u32 x=7914635u,p=r4-4;ST(u32,4,p,x,6902642u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6902647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6902653u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6902657u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6902658u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6902659u);r4=p;}
r0=LD(u32,4,(8474856u),6902660u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6902667u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6902672u);
r5=LD(u32,4,(92u+r4),6902678u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6902684u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69549b;
L6953a5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6902693u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6902700u,6902695u);r4=p;pc=t;goto out;}
L6953ac:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6902703u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6902709u);
if(zf)goto L6953d2;
L6953bb:steps+=6;
r1=LD(u32,4,(100u+r4),6902715u);
r2=LD(u32,4,(96u+r4),6902719u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6902723u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6902724u);r4=p;}
r6=r0;
{u32 t=6928592u,p=r4-4;ST(u32,4,p,6902732u,6902727u);r4=p;pc=t;goto out;}
L6953cc:steps+=2;
ST(u32,4,(92u+r4),r0,6902732u);
goto L6953d6;
L6953d2:steps+=1;
ST(u32,4,(92u+r4),r3,6902738u);
L6953d6:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6902742u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6902757u);
ST(u32,4,(68u+r4),r3,6902761u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6902765u);
r2=(1u+r0);
L6953f4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6902772u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6902772u;goto out_flags;}goto L6953f4;}
L6953fd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6902783u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6902784u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6902794u,6902789u);r4=p;pc=t;goto out;}
L69540a:steps+=7;
ST(u32,4,(84u+r4),1u,6902794u);
r1=LD(u32,4,(0u+r5),6902802u);
r0=r1;
ST(u32,4,(44u+r4),r6,6902807u);
ST(u32,4,(40u+r4),r3,6902811u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6902815u);
r6=(1u+r0);
L695426:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6902822u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6902822u;goto out_flags;}goto L695426;}
L69542f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6902833u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6902834u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6902844u,6902839u);r4=p;pc=t;goto out;}
L69543c:steps+=11;
ST(u8,1,(84u+r4),2u,6902844u);
r0=LD(u32,4,(92u+r4),6902849u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6902853u);r4=p;}
r0=LD(u32,4,(8547524u),6902854u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6902859u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6902868u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6902873u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6902874u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6902880u,6902875u);r4=p;pc=t;goto out;}
L695460:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6902885u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L695478;
L69546b:steps+=3;
r1=LD(u32,4,(24u+r4),6902891u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6902895u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6902901u,6902896u);r4=p;pc=t;goto out;}
L695475:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L695478:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6902904u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6902908u);
ST(u32,4,(40u+r4),r3,6902916u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6902920u);
if(cf)goto L69549b;
L69548e:steps+=3;
r2=LD(u32,4,(52u+r4),6902926u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6902930u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6902936u,6902931u);r4=p;pc=t;goto out;}
L695498:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69549b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6902941u);
ST(u32,4,(0u+X->fs),r1,6902945u);
{u32 x=LD(u32,4,r4,6902952u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6902953u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6902954u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6902955u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6902959u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6954c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6902976u:goto L6954c0;
case 6902977u:goto L6954c1;
case 6903029u:goto L6954f5;
case 6903036u:goto L6954fc;
case 6903051u:goto L69550b;
case 6903068u:goto L69551c;
case 6903074u:goto L695522;
case 6903078u:goto L695526;
case 6903108u:goto L695544;
case 6903117u:goto L69554d;
case 6903130u:goto L69555a;
case 6903158u:goto L695576;
case 6903167u:goto L69557f;
case 6903180u:goto L69558c;
case 6903216u:goto L6955b0;
case 6903227u:goto L6955bb;
case 6903237u:goto L6955c5;
case 6903240u:goto L6955c8;
case 6903262u:goto L6955de;
case 6903272u:goto L6955e8;
case 6903275u:goto L6955eb;
default:goto out_flags;}
L6954c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6902976u);r4=p;}
{u32 x=7914571u,p=r4-4;ST(u32,4,p,x,6902978u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6902983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6902989u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6902993u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6902994u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6902995u);r4=p;}
r0=LD(u32,4,(8474856u),6902996u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903003u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6903008u);
r5=LD(u32,4,(92u+r4),6903014u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6903020u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6955eb;
goto L6954f5;
L6954c1:steps+=1;
X->fpc=6902977u;X->fault=2;goto fault;
L6954f5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6903029u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6903036u,6903031u);r4=p;pc=t;goto out;}
L6954fc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6903039u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6903045u);
if(zf)goto L695522;
L69550b:steps+=6;
r1=LD(u32,4,(100u+r4),6903051u);
r2=LD(u32,4,(96u+r4),6903055u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6903059u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6903060u);r4=p;}
r6=r0;
{u32 t=6928688u,p=r4-4;ST(u32,4,p,6903068u,6903063u);r4=p;pc=t;goto out;}
L69551c:steps+=2;
ST(u32,4,(92u+r4),r0,6903068u);
goto L695526;
L695522:steps+=1;
ST(u32,4,(92u+r4),r3,6903074u);
L695526:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6903078u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6903093u);
ST(u32,4,(68u+r4),r3,6903097u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6903101u);
r2=(1u+r0);
L695544:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6903108u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6903108u;goto out_flags;}goto L695544;}
L69554d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903119u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6903120u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6903130u,6903125u);r4=p;pc=t;goto out;}
L69555a:steps+=7;
ST(u32,4,(84u+r4),1u,6903130u);
r1=LD(u32,4,(0u+r5),6903138u);
r0=r1;
ST(u32,4,(44u+r4),r6,6903143u);
ST(u32,4,(40u+r4),r3,6903147u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6903151u);
r6=(1u+r0);
L695576:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6903158u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6903158u;goto out_flags;}goto L695576;}
L69557f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903169u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6903170u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6903180u,6903175u);r4=p;pc=t;goto out;}
L69558c:steps+=11;
ST(u8,1,(84u+r4),2u,6903180u);
r0=LD(u32,4,(92u+r4),6903185u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903189u);r4=p;}
r0=LD(u32,4,(8547524u),6903190u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6903195u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6903204u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6903209u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903210u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6903216u,6903211u);r4=p;pc=t;goto out;}
L6955b0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6903221u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6955c8;
L6955bb:steps+=3;
r1=LD(u32,4,(24u+r4),6903227u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6903231u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6903237u,6903232u);r4=p;pc=t;goto out;}
L6955c5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6955c8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6903240u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6903244u);
ST(u32,4,(40u+r4),r3,6903252u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6903256u);
if(cf)goto L6955eb;
L6955de:steps+=3;
r2=LD(u32,4,(52u+r4),6903262u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6903266u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6903272u,6903267u);r4=p;pc=t;goto out;}
L6955e8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6955eb:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6903277u);
ST(u32,4,(0u+X->fs),r1,6903281u);
{u32 x=LD(u32,4,r4,6903288u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6903289u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6903290u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6903291u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6903295u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f695610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6903312u:goto L695610;
case 6903365u:goto L695645;
case 6903372u:goto L69564c;
case 6903387u:goto L69565b;
case 6903404u:goto L69566c;
case 6903410u:goto L695672;
case 6903414u:goto L695676;
case 6903444u:goto L695694;
case 6903453u:goto L69569d;
case 6903466u:goto L6956aa;
case 6903494u:goto L6956c6;
case 6903503u:goto L6956cf;
case 6903516u:goto L6956dc;
case 6903552u:goto L695700;
case 6903563u:goto L69570b;
case 6903573u:goto L695715;
case 6903576u:goto L695718;
case 6903598u:goto L69572e;
case 6903608u:goto L695738;
case 6903611u:goto L69573b;
default:goto out_flags;}
L695610:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6903312u);r4=p;}
{u32 x=7914507u,p=r4-4;ST(u32,4,p,x,6903314u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6903319u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903325u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6903329u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6903330u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6903331u);r4=p;}
r0=LD(u32,4,(8474856u),6903332u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903339u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6903344u);
r5=LD(u32,4,(92u+r4),6903350u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6903356u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69573b;
L695645:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6903365u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6903372u,6903367u);r4=p;pc=t;goto out;}
L69564c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6903375u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6903381u);
if(zf)goto L695672;
L69565b:steps+=6;
r1=LD(u32,4,(100u+r4),6903387u);
r2=LD(u32,4,(96u+r4),6903391u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6903395u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6903396u);r4=p;}
r6=r0;
{u32 t=6928784u,p=r4-4;ST(u32,4,p,6903404u,6903399u);r4=p;pc=t;goto out;}
L69566c:steps+=2;
ST(u32,4,(92u+r4),r0,6903404u);
goto L695676;
L695672:steps+=1;
ST(u32,4,(92u+r4),r3,6903410u);
L695676:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6903414u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6903429u);
ST(u32,4,(68u+r4),r3,6903433u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6903437u);
r2=(1u+r0);
L695694:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6903444u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6903444u;goto out_flags;}goto L695694;}
L69569d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903455u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6903456u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6903466u,6903461u);r4=p;pc=t;goto out;}
L6956aa:steps+=7;
ST(u32,4,(84u+r4),1u,6903466u);
r1=LD(u32,4,(0u+r5),6903474u);
r0=r1;
ST(u32,4,(44u+r4),r6,6903479u);
ST(u32,4,(40u+r4),r3,6903483u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6903487u);
r6=(1u+r0);
L6956c6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6903494u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6903494u;goto out_flags;}goto L6956c6;}
L6956cf:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903505u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6903506u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6903516u,6903511u);r4=p;pc=t;goto out;}
L6956dc:steps+=11;
ST(u8,1,(84u+r4),2u,6903516u);
r0=LD(u32,4,(92u+r4),6903521u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903525u);r4=p;}
r0=LD(u32,4,(8547524u),6903526u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6903531u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6903540u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6903545u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903546u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6903552u,6903547u);r4=p;pc=t;goto out;}
L695700:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6903557u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L695718;
L69570b:steps+=3;
r1=LD(u32,4,(24u+r4),6903563u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6903567u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6903573u,6903568u);r4=p;pc=t;goto out;}
L695715:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L695718:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6903576u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6903580u);
ST(u32,4,(40u+r4),r3,6903588u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6903592u);
if(cf)goto L69573b;
L69572e:steps+=3;
r2=LD(u32,4,(52u+r4),6903598u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6903602u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6903608u,6903603u);r4=p;pc=t;goto out;}
L695738:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69573b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6903613u);
ST(u32,4,(0u+X->fs),r1,6903617u);
{u32 x=LD(u32,4,r4,6903624u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6903625u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6903626u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6903627u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6903631u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f695760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6903648u:goto L695760;
case 6903701u:goto L695795;
case 6903708u:goto L69579c;
case 6903723u:goto L6957ab;
case 6903740u:goto L6957bc;
case 6903746u:goto L6957c2;
case 6903750u:goto L6957c6;
case 6903782u:goto L6957e6;
case 6903791u:goto L6957ef;
case 6903808u:goto L695800;
case 6903840u:goto L695820;
case 6903849u:goto L695829;
case 6903862u:goto L695836;
case 6903898u:goto L69585a;
case 6903909u:goto L695865;
case 6903919u:goto L69586f;
case 6903922u:goto L695872;
case 6903944u:goto L695888;
case 6903954u:goto L695892;
case 6903957u:goto L695895;
default:goto out_flags;}
L695760:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6903648u);r4=p;}
{u32 x=7914443u,p=r4-4;ST(u32,4,p,x,6903650u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6903655u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903661u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6903665u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6903666u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6903667u);r4=p;}
r0=LD(u32,4,(8474856u),6903668u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903675u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6903680u);
r5=LD(u32,4,(92u+r4),6903686u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6903692u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695895;
L695795:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6903701u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6903708u,6903703u);r4=p;pc=t;goto out;}
L69579c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6903711u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6903717u);
if(zf)goto L6957c2;
L6957ab:steps+=6;
r1=LD(u32,4,(100u+r4),6903723u);
r2=LD(u32,4,(96u+r4),6903727u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6903731u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6903732u);r4=p;}
r6=r0;
{u32 t=6928880u,p=r4-4;ST(u32,4,p,6903740u,6903735u);r4=p;pc=t;goto out;}
L6957bc:steps+=2;
ST(u32,4,(92u+r4),r0,6903740u);
goto L6957c6;
L6957c2:steps+=1;
ST(u32,4,(92u+r4),r3,6903746u);
L6957c6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6903750u);
r0=8039644u;
ST(u32,4,(72u+r4),15u,6903763u);
ST(u32,4,(68u+r4),r3,6903771u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6903775u);
r2=(1u+r0);
L6957e6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6903782u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6903782u;goto out_flags;}goto L6957e6;}
L6957ef:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903793u);r4=p;}
{u32 x=8039644u,p=r4-4;ST(u32,4,p,x,6903794u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6903808u,6903803u);r4=p;pc=t;goto out;}
L695800:steps+=7;
ST(u32,4,(84u+r4),1u,6903808u);
r1=LD(u32,4,(0u+r5),6903816u);
r0=r1;
ST(u32,4,(44u+r4),15u,6903821u);
ST(u32,4,(40u+r4),r3,6903829u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6903833u);
r6=(1u+r0);
L695820:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6903840u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6903840u;goto out_flags;}goto L695820;}
L695829:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903851u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6903852u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6903862u,6903857u);r4=p;pc=t;goto out;}
L695836:steps+=11;
ST(u8,1,(84u+r4),2u,6903862u);
r0=LD(u32,4,(92u+r4),6903867u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903871u);r4=p;}
r0=LD(u32,4,(8547524u),6903872u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6903877u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6903886u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6903891u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903892u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6903898u,6903893u);r4=p;pc=t;goto out;}
L69585a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6903903u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L695872;
L695865:steps+=3;
r1=LD(u32,4,(24u+r4),6903909u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6903913u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6903919u,6903914u);r4=p;pc=t;goto out;}
L69586f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L695872:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6903922u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6903926u);
ST(u32,4,(40u+r4),r3,6903934u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6903938u);
if(cf)goto L695895;
L695888:steps+=3;
r2=LD(u32,4,(52u+r4),6903944u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6903948u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6903954u,6903949u);r4=p;pc=t;goto out;}
L695892:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L695895:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6903959u);
ST(u32,4,(0u+X->fs),r1,6903963u);
{u32 x=LD(u32,4,r4,6903970u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6903971u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6903972u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6903973u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6903977u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6958b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6903984u:goto L6958b0;
case 6904037u:goto L6958e5;
case 6904044u:goto L6958ec;
case 6904059u:goto L6958fb;
case 6904076u:goto L69590c;
case 6904082u:goto L695912;
case 6904086u:goto L695916;
case 6904118u:goto L695936;
case 6904127u:goto L69593f;
case 6904144u:goto L695950;
case 6904176u:goto L695970;
case 6904185u:goto L695979;
case 6904198u:goto L695986;
case 6904234u:goto L6959aa;
case 6904245u:goto L6959b5;
case 6904255u:goto L6959bf;
case 6904258u:goto L6959c2;
case 6904280u:goto L6959d8;
case 6904290u:goto L6959e2;
case 6904293u:goto L6959e5;
default:goto out_flags;}
L6958b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6903984u);r4=p;}
{u32 x=7914379u,p=r4-4;ST(u32,4,p,x,6903986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6903991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903997u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6904001u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6904002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904003u);r4=p;}
r0=LD(u32,4,(8474856u),6904004u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6904011u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6904016u);
r5=LD(u32,4,(92u+r4),6904022u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6904028u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6959e5;
L6958e5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6904037u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6904044u,6904039u);r4=p;pc=t;goto out;}
L6958ec:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6904047u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6904053u);
if(zf)goto L695912;
L6958fb:steps+=6;
r1=LD(u32,4,(100u+r4),6904059u);
r2=LD(u32,4,(96u+r4),6904063u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6904067u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6904068u);r4=p;}
r6=r0;
{u32 t=6928976u,p=r4-4;ST(u32,4,p,6904076u,6904071u);r4=p;pc=t;goto out;}
L69590c:steps+=2;
ST(u32,4,(92u+r4),r0,6904076u);
goto L695916;
L695912:steps+=1;
ST(u32,4,(92u+r4),r3,6904082u);
L695916:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6904086u);
r0=8039692u;
ST(u32,4,(72u+r4),15u,6904099u);
ST(u32,4,(68u+r4),r3,6904107u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6904111u);
r2=(1u+r0);
L695936:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6904118u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6904118u;goto out_flags;}goto L695936;}
L69593f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6904129u);r4=p;}
{u32 x=8039692u,p=r4-4;ST(u32,4,p,x,6904130u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6904144u,6904139u);r4=p;pc=t;goto out;}
L695950:steps+=7;
ST(u32,4,(84u+r4),1u,6904144u);
r1=LD(u32,4,(0u+r5),6904152u);
r0=r1;
ST(u32,4,(44u+r4),15u,6904157u);
ST(u32,4,(40u+r4),r3,6904165u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6904169u);
r6=(1u+r0);
L695970:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6904176u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6904176u;goto out_flags;}goto L695970;}
L695979:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6904187u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6904188u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6904198u,6904193u);r4=p;pc=t;goto out;}
L695986:steps+=11;
ST(u8,1,(84u+r4),2u,6904198u);
r0=LD(u32,4,(92u+r4),6904203u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6904207u);r4=p;}
r0=LD(u32,4,(8547524u),6904208u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6904213u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6904222u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6904227u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6904228u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6904234u,6904229u);r4=p;pc=t;goto out;}
L6959aa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6904239u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6959c2;
L6959b5:steps+=3;
r1=LD(u32,4,(24u+r4),6904245u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6904249u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6904255u,6904250u);r4=p;pc=t;goto out;}
L6959bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6959c2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6904258u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6904262u);
ST(u32,4,(40u+r4),r3,6904270u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6904274u);
if(cf)goto L6959e5;
L6959d8:steps+=3;
r2=LD(u32,4,(52u+r4),6904280u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6904284u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6904290u,6904285u);r4=p;pc=t;goto out;}
L6959e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6959e5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6904295u);
ST(u32,4,(0u+X->fs),r1,6904299u);
{u32 x=LD(u32,4,r4,6904306u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6904307u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6904308u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6904309u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6904313u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f695a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6904320u:goto L695a00;
case 6904373u:goto L695a35;
case 6904380u:goto L695a3c;
case 6904395u:goto L695a4b;
case 6904412u:goto L695a5c;
case 6904418u:goto L695a62;
case 6904422u:goto L695a66;
case 6904454u:goto L695a86;
case 6904463u:goto L695a8f;
case 6904480u:goto L695aa0;
case 6904512u:goto L695ac0;
case 6904521u:goto L695ac9;
case 6904534u:goto L695ad6;
case 6904570u:goto L695afa;
case 6904581u:goto L695b05;
case 6904591u:goto L695b0f;
case 6904594u:goto L695b12;
case 6904616u:goto L695b28;
case 6904626u:goto L695b32;
case 6904629u:goto L695b35;
default:goto out_flags;}
L695a00:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6904320u);r4=p;}
{u32 x=7914315u,p=r4-4;ST(u32,4,p,x,6904322u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6904327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6904333u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6904337u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6904338u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904339u);r4=p;}
r0=LD(u32,4,(8474856u),6904340u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6904347u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6904352u);
r5=LD(u32,4,(92u+r4),6904358u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6904364u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695b35;
L695a35:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6904373u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6904380u,6904375u);r4=p;pc=t;goto out;}
L695a3c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6904383u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6904389u);
if(zf)goto L695a62;
L695a4b:steps+=6;
r1=LD(u32,4,(100u+r4),6904395u);
r2=LD(u32,4,(96u+r4),6904399u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6904403u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6904404u);r4=p;}
r6=r0;
{u32 t=6929104u,p=r4-4;ST(u32,4,p,6904412u,6904407u);r4=p;pc=t;goto out;}
L695a5c:steps+=2;
ST(u32,4,(92u+r4),r0,6904412u);
goto L695a66;
L695a62:steps+=1;
ST(u32,4,(92u+r4),r3,6904418u);
L695a66:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6904422u);
r0=8039732u;
ST(u32,4,(72u+r4),15u,6904435u);
ST(u32,4,(68u+r4),r3,6904443u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6904447u);
r2=(1u+r0);
L695a86:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6904454u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6904454u;goto out_flags;}goto L695a86;}
L695a8f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6904465u);r4=p;}
{u32 x=8039732u,p=r4-4;ST(u32,4,p,x,6904466u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6904480u,6904475u);r4=p;pc=t;goto out;}
L695aa0:steps+=7;
ST(u32,4,(84u+r4),1u,6904480u);
r1=LD(u32,4,(0u+r5),6904488u);
r0=r1;
ST(u32,4,(44u+r4),15u,6904493u);
ST(u32,4,(40u+r4),r3,6904501u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6904505u);
r6=(1u+r0);
L695ac0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6904512u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6904512u;goto out_flags;}goto L695ac0;}
L695ac9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6904523u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6904524u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6904534u,6904529u);r4=p;pc=t;goto out;}
L695ad6:steps+=11;
ST(u8,1,(84u+r4),2u,6904534u);
r0=LD(u32,4,(92u+r4),6904539u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6904543u);r4=p;}
r0=LD(u32,4,(8547524u),6904544u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6904549u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6904558u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6904563u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6904564u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6904570u,6904565u);r4=p;pc=t;goto out;}
L695afa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6904575u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L695b12;
L695b05:steps+=3;
r1=LD(u32,4,(24u+r4),6904581u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6904585u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6904591u,6904586u);r4=p;pc=t;goto out;}
L695b0f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L695b12:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6904594u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6904598u);
ST(u32,4,(40u+r4),r3,6904606u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6904610u);
if(cf)goto L695b35;
L695b28:steps+=3;
r2=LD(u32,4,(52u+r4),6904616u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6904620u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6904626u,6904621u);r4=p;pc=t;goto out;}
L695b32:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L695b35:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6904631u);
ST(u32,4,(0u+X->fs),r1,6904635u);
{u32 x=LD(u32,4,r4,6904642u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6904643u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6904644u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6904645u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6904649u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f695b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6904656u:goto L695b50;
case 6904709u:goto L695b85;
case 6904716u:goto L695b8c;
case 6904731u:goto L695b9b;
case 6904748u:goto L695bac;
case 6904754u:goto L695bb2;
case 6904758u:goto L695bb6;
case 6904788u:goto L695bd4;
case 6904797u:goto L695bdd;
case 6904810u:goto L695bea;
case 6904838u:goto L695c06;
case 6904847u:goto L695c0f;
case 6904860u:goto L695c1c;
case 6904896u:goto L695c40;
case 6904907u:goto L695c4b;
case 6904917u:goto L695c55;
case 6904920u:goto L695c58;
case 6904942u:goto L695c6e;
case 6904952u:goto L695c78;
case 6904955u:goto L695c7b;
default:goto out_flags;}
L695b50:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6904656u);r4=p;}
{u32 x=7914251u,p=r4-4;ST(u32,4,p,x,6904658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6904663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6904669u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6904673u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6904674u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904675u);r4=p;}
r0=LD(u32,4,(8474856u),6904676u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6904683u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6904688u);
r5=LD(u32,4,(92u+r4),6904694u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6904700u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695c7b;
L695b85:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6904709u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6904716u,6904711u);r4=p;pc=t;goto out;}
L695b8c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6904719u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6904725u);
if(zf)goto L695bb2;
L695b9b:steps+=6;
r1=LD(u32,4,(100u+r4),6904731u);
r2=LD(u32,4,(96u+r4),6904735u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6904739u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6904740u);r4=p;}
r6=r0;
{u32 t=6929200u,p=r4-4;ST(u32,4,p,6904748u,6904743u);r4=p;pc=t;goto out;}
L695bac:steps+=2;
ST(u32,4,(92u+r4),r0,6904748u);
goto L695bb6;
L695bb2:steps+=1;
ST(u32,4,(92u+r4),r3,6904754u);
L695bb6:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6904758u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6904773u);
ST(u32,4,(68u+r4),r3,6904777u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6904781u);
r2=(1u+r0);
L695bd4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6904788u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6904788u;goto out_flags;}goto L695bd4;}
L695bdd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6904799u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6904800u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6904810u,6904805u);r4=p;pc=t;goto out;}
L695bea:steps+=7;
ST(u32,4,(84u+r4),1u,6904810u);
r1=LD(u32,4,(0u+r5),6904818u);
r0=r1;
ST(u32,4,(44u+r4),r6,6904823u);
ST(u32,4,(40u+r4),r3,6904827u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6904831u);
r6=(1u+r0);
L695c06:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6904838u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6904838u;goto out_flags;}goto L695c06;}
L695c0f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6904849u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6904850u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6904860u,6904855u);r4=p;pc=t;goto out;}
L695c1c:steps+=11;
ST(u8,1,(84u+r4),2u,6904860u);
r0=LD(u32,4,(92u+r4),6904865u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6904869u);r4=p;}
r0=LD(u32,4,(8547524u),6904870u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6904875u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6904884u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6904889u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6904890u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6904896u,6904891u);r4=p;pc=t;goto out;}
L695c40:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6904901u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L695c58;
L695c4b:steps+=3;
r1=LD(u32,4,(24u+r4),6904907u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6904911u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6904917u,6904912u);r4=p;pc=t;goto out;}
L695c55:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L695c58:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6904920u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6904924u);
ST(u32,4,(40u+r4),r3,6904932u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6904936u);
if(cf)goto L695c7b;
L695c6e:steps+=3;
r2=LD(u32,4,(52u+r4),6904942u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6904946u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6904952u,6904947u);r4=p;pc=t;goto out;}
L695c78:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L695c7b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6904957u);
ST(u32,4,(0u+X->fs),r1,6904961u);
{u32 x=LD(u32,4,r4,6904968u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6904969u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6904970u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6904971u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6904975u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f695ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6904992u:goto L695ca0;
case 6905045u:goto L695cd5;
case 6905052u:goto L695cdc;
case 6905067u:goto L695ceb;
case 6905084u:goto L695cfc;
case 6905090u:goto L695d02;
case 6905094u:goto L695d06;
case 6905126u:goto L695d26;
case 6905135u:goto L695d2f;
case 6905152u:goto L695d40;
case 6905184u:goto L695d60;
case 6905193u:goto L695d69;
case 6905206u:goto L695d76;
case 6905242u:goto L695d9a;
case 6905253u:goto L695da5;
case 6905263u:goto L695daf;
case 6905266u:goto L695db2;
case 6905288u:goto L695dc8;
case 6905298u:goto L695dd2;
case 6905301u:goto L695dd5;
default:goto out_flags;}
L695ca0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6904992u);r4=p;}
{u32 x=7914187u,p=r4-4;ST(u32,4,p,x,6904994u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6904999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905005u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6905009u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6905010u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6905011u);r4=p;}
r0=LD(u32,4,(8474856u),6905012u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905019u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6905024u);
r5=LD(u32,4,(92u+r4),6905030u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6905036u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695dd5;
L695cd5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6905045u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6905052u,6905047u);r4=p;pc=t;goto out;}
L695cdc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6905055u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6905061u);
if(zf)goto L695d02;
L695ceb:steps+=6;
r1=LD(u32,4,(100u+r4),6905067u);
r2=LD(u32,4,(96u+r4),6905071u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6905075u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6905076u);r4=p;}
r6=r0;
{u32 t=6929296u,p=r4-4;ST(u32,4,p,6905084u,6905079u);r4=p;pc=t;goto out;}
L695cfc:steps+=2;
ST(u32,4,(92u+r4),r0,6905084u);
goto L695d06;
L695d02:steps+=1;
ST(u32,4,(92u+r4),r3,6905090u);
L695d06:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6905094u);
r0=8039820u;
ST(u32,4,(72u+r4),15u,6905107u);
ST(u32,4,(68u+r4),r3,6905115u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6905119u);
r2=(1u+r0);
L695d26:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6905126u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6905126u;goto out_flags;}goto L695d26;}
L695d2f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905137u);r4=p;}
{u32 x=8039820u,p=r4-4;ST(u32,4,p,x,6905138u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6905152u,6905147u);r4=p;pc=t;goto out;}
L695d40:steps+=7;
ST(u32,4,(84u+r4),1u,6905152u);
r1=LD(u32,4,(0u+r5),6905160u);
r0=r1;
ST(u32,4,(44u+r4),15u,6905165u);
ST(u32,4,(40u+r4),r3,6905173u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6905177u);
r6=(1u+r0);
L695d60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6905184u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6905184u;goto out_flags;}goto L695d60;}
L695d69:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905195u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6905196u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6905206u,6905201u);r4=p;pc=t;goto out;}
L695d76:steps+=11;
ST(u8,1,(84u+r4),2u,6905206u);
r0=LD(u32,4,(92u+r4),6905211u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905215u);r4=p;}
r0=LD(u32,4,(8547524u),6905216u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6905221u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6905230u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6905235u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905236u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6905242u,6905237u);r4=p;pc=t;goto out;}
L695d9a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6905247u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L695db2;
L695da5:steps+=3;
r1=LD(u32,4,(24u+r4),6905253u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6905257u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6905263u,6905258u);r4=p;pc=t;goto out;}
L695daf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L695db2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6905266u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6905270u);
ST(u32,4,(40u+r4),r3,6905278u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6905282u);
if(cf)goto L695dd5;
L695dc8:steps+=3;
r2=LD(u32,4,(52u+r4),6905288u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6905292u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6905298u,6905293u);r4=p;pc=t;goto out;}
L695dd2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L695dd5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6905303u);
ST(u32,4,(0u+X->fs),r1,6905307u);
{u32 x=LD(u32,4,r4,6905314u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6905315u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6905316u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6905317u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6905321u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f695df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6905328u:goto L695df0;
case 6905381u:goto L695e25;
case 6905388u:goto L695e2c;
case 6905403u:goto L695e3b;
case 6905420u:goto L695e4c;
case 6905426u:goto L695e52;
case 6905430u:goto L695e56;
case 6905462u:goto L695e76;
case 6905471u:goto L695e7f;
case 6905488u:goto L695e90;
case 6905520u:goto L695eb0;
case 6905529u:goto L695eb9;
case 6905542u:goto L695ec6;
case 6905578u:goto L695eea;
case 6905589u:goto L695ef5;
case 6905599u:goto L695eff;
case 6905602u:goto L695f02;
case 6905624u:goto L695f18;
case 6905634u:goto L695f22;
case 6905637u:goto L695f25;
default:goto out_flags;}
L695df0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6905328u);r4=p;}
{u32 x=7914123u,p=r4-4;ST(u32,4,p,x,6905330u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6905335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905341u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6905345u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6905346u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6905347u);r4=p;}
r0=LD(u32,4,(8474856u),6905348u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905355u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6905360u);
r5=LD(u32,4,(92u+r4),6905366u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6905372u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695f25;
L695e25:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6905381u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6905388u,6905383u);r4=p;pc=t;goto out;}
L695e2c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6905391u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6905397u);
if(zf)goto L695e52;
L695e3b:steps+=6;
r1=LD(u32,4,(100u+r4),6905403u);
r2=LD(u32,4,(96u+r4),6905407u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6905411u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6905412u);r4=p;}
r6=r0;
{u32 t=6929392u,p=r4-4;ST(u32,4,p,6905420u,6905415u);r4=p;pc=t;goto out;}
L695e4c:steps+=2;
ST(u32,4,(92u+r4),r0,6905420u);
goto L695e56;
L695e52:steps+=1;
ST(u32,4,(92u+r4),r3,6905426u);
L695e56:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6905430u);
r0=8039836u;
ST(u32,4,(72u+r4),15u,6905443u);
ST(u32,4,(68u+r4),r3,6905451u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6905455u);
r2=(1u+r0);
L695e76:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6905462u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6905462u;goto out_flags;}goto L695e76;}
L695e7f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905473u);r4=p;}
{u32 x=8039836u,p=r4-4;ST(u32,4,p,x,6905474u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6905488u,6905483u);r4=p;pc=t;goto out;}
L695e90:steps+=7;
ST(u32,4,(84u+r4),1u,6905488u);
r1=LD(u32,4,(0u+r5),6905496u);
r0=r1;
ST(u32,4,(44u+r4),15u,6905501u);
ST(u32,4,(40u+r4),r3,6905509u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6905513u);
r6=(1u+r0);
L695eb0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6905520u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6905520u;goto out_flags;}goto L695eb0;}
L695eb9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905531u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6905532u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6905542u,6905537u);r4=p;pc=t;goto out;}
L695ec6:steps+=11;
ST(u8,1,(84u+r4),2u,6905542u);
r0=LD(u32,4,(92u+r4),6905547u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905551u);r4=p;}
r0=LD(u32,4,(8547524u),6905552u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6905557u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6905566u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6905571u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905572u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6905578u,6905573u);r4=p;pc=t;goto out;}
L695eea:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6905583u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L695f02;
L695ef5:steps+=3;
r1=LD(u32,4,(24u+r4),6905589u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6905593u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6905599u,6905594u);r4=p;pc=t;goto out;}
L695eff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L695f02:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6905602u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6905606u);
ST(u32,4,(40u+r4),r3,6905614u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6905618u);
if(cf)goto L695f25;
L695f18:steps+=3;
r2=LD(u32,4,(52u+r4),6905624u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6905628u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6905634u,6905629u);r4=p;pc=t;goto out;}
L695f22:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L695f25:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6905639u);
ST(u32,4,(0u+X->fs),r1,6905643u);
{u32 x=LD(u32,4,r4,6905650u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6905651u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6905652u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6905653u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6905657u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f695f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6905664u:goto L695f40;
case 6905717u:goto L695f75;
case 6905724u:goto L695f7c;
case 6905739u:goto L695f8b;
case 6905756u:goto L695f9c;
case 6905762u:goto L695fa2;
case 6905766u:goto L695fa6;
case 6905798u:goto L695fc6;
case 6905807u:goto L695fcf;
case 6905824u:goto L695fe0;
case 6905856u:goto L696000;
case 6905865u:goto L696009;
case 6905878u:goto L696016;
case 6905914u:goto L69603a;
case 6905925u:goto L696045;
case 6905935u:goto L69604f;
case 6905938u:goto L696052;
case 6905960u:goto L696068;
case 6905970u:goto L696072;
case 6905973u:goto L696075;
default:goto out_flags;}
L695f40:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6905664u);r4=p;}
{u32 x=7914059u,p=r4-4;ST(u32,4,p,x,6905666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6905671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905677u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6905681u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6905682u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6905683u);r4=p;}
r0=LD(u32,4,(8474856u),6905684u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905691u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6905696u);
r5=LD(u32,4,(92u+r4),6905702u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6905708u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L696075;
L695f75:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6905717u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6905724u,6905719u);r4=p;pc=t;goto out;}
L695f7c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6905727u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6905733u);
if(zf)goto L695fa2;
L695f8b:steps+=6;
r1=LD(u32,4,(100u+r4),6905739u);
r2=LD(u32,4,(96u+r4),6905743u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6905747u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6905748u);r4=p;}
r6=r0;
{u32 t=6929488u,p=r4-4;ST(u32,4,p,6905756u,6905751u);r4=p;pc=t;goto out;}
L695f9c:steps+=2;
ST(u32,4,(92u+r4),r0,6905756u);
goto L695fa6;
L695fa2:steps+=1;
ST(u32,4,(92u+r4),r3,6905762u);
L695fa6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6905766u);
r0=8039864u;
ST(u32,4,(72u+r4),15u,6905779u);
ST(u32,4,(68u+r4),r3,6905787u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6905791u);
r2=(1u+r0);
L695fc6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6905798u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6905798u;goto out_flags;}goto L695fc6;}
L695fcf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905809u);r4=p;}
{u32 x=8039864u,p=r4-4;ST(u32,4,p,x,6905810u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6905824u,6905819u);r4=p;pc=t;goto out;}
L695fe0:steps+=7;
ST(u32,4,(84u+r4),1u,6905824u);
r1=LD(u32,4,(0u+r5),6905832u);
r0=r1;
ST(u32,4,(44u+r4),15u,6905837u);
ST(u32,4,(40u+r4),r3,6905845u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6905849u);
r6=(1u+r0);
L696000:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6905856u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6905856u;goto out_flags;}goto L696000;}
L696009:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905867u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6905868u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6905878u,6905873u);r4=p;pc=t;goto out;}
L696016:steps+=11;
ST(u8,1,(84u+r4),2u,6905878u);
r0=LD(u32,4,(92u+r4),6905883u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905887u);r4=p;}
r0=LD(u32,4,(8547524u),6905888u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6905893u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6905902u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6905907u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905908u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6905914u,6905909u);r4=p;pc=t;goto out;}
L69603a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6905919u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L696052;
L696045:steps+=3;
r1=LD(u32,4,(24u+r4),6905925u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6905929u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6905935u,6905930u);r4=p;pc=t;goto out;}
L69604f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L696052:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6905938u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6905942u);
ST(u32,4,(40u+r4),r3,6905950u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6905954u);
if(cf)goto L696075;
L696068:steps+=3;
r2=LD(u32,4,(52u+r4),6905960u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6905964u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6905970u,6905965u);r4=p;pc=t;goto out;}
L696072:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L696075:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6905975u);
ST(u32,4,(0u+X->fs),r1,6905979u);
{u32 x=LD(u32,4,r4,6905986u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6905987u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6905988u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6905989u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6905993u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
