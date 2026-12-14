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
u32 a2_f62abb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6466480u:goto L62abb0;
case 6466527u:goto L62abdf;
case 6466538u:goto L62abea;
case 6466562u:goto L62ac02;
case 6466571u:goto L62ac0b;
case 6466588u:goto L62ac1c;
case 6466616u:goto L62ac38;
case 6466625u:goto L62ac41;
case 6466642u:goto L62ac52;
case 6466670u:goto L62ac6e;
case 6466677u:goto L62ac75;
case 6466687u:goto L62ac7f;
case 6466690u:goto L62ac82;
case 6466713u:goto L62ac99;
case 6466723u:goto L62aca3;
case 6466726u:goto L62aca6;
default:goto out_flags;}
L62abb0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6466480u);r4=p;}
{u32 x=7161408u,p=r4-4;ST(u32,4,p,x,6466482u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6466487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466493u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6466497u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6466498u);r4=p;}
r0=LD(u32,4,(7721152u),6466499u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466506u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6466511u);
r5=LD(u32,4,(84u+r4),6466517u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6466521u);r4=p;}
{u32 t=6468640u,p=r4-4;ST(u32,4,p,6466527u,6466522u);r4=p;pc=t;goto out;}
L62abdf:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6466529u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62aca6;
L62abea:steps+=5;
r0=7303676u;
ST(u32,4,(64u+r4),15u,6466543u);
ST(u32,4,(60u+r4),r3,6466551u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6466555u);
r2=(1u+r0);
L62ac02:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6466562u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6466562u;goto out_flags;}goto L62ac02;}
L62ac0b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466573u);r4=p;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,6466574u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6466588u,6466583u);r4=p;pc=t;goto out;}
L62ac1c:steps+=6;
ST(u32,4,(76u+r4),r3,6466588u);
r0=7405272u;
ST(u32,4,(36u+r4),15u,6466597u);
ST(u32,4,(32u+r4),r3,6466605u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6466609u);
r2=(1u+r0);
L62ac38:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6466616u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6466616u;goto out_flags;}goto L62ac38;}
L62ac41:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466627u);r4=p;}
{u32 x=7405272u,p=r4-4;ST(u32,4,p,x,6466628u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6466642u,6466637u);r4=p;pc=t;goto out;}
L62ac52:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6466642u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466647u);r4=p;}
r1=(20u+r4);
ST(u8,1,(84u+r4),1u,6466652u);
r2=LD(u32,4,(7893980u),6466657u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6466663u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6466664u);r4=p;}
{u32 t=6563872u,p=r4-4;ST(u32,4,p,6466670u,6466665u);r4=p;pc=t;goto out;}
L62ac6e:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6466670u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62ac82;
L62ac75:steps+=3;
r0=LD(u32,4,(16u+r4),6466677u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466681u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6466687u,6466682u);r4=p;pc=t;goto out;}
L62ac7f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62ac82:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6466690u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6466695u);
ST(u32,4,(32u+r4),r3,6466703u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6466707u);
if(cf)goto L62aca6;
L62ac99:steps+=3;
r1=LD(u32,4,(44u+r4),6466713u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6466717u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6466723u,6466718u);r4=p;pc=t;goto out;}
L62aca3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62aca6:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6466728u);
ST(u32,4,(0u+X->fs),r1,6466732u);
{u32 x=LD(u32,4,r4,6466739u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6466740u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6466741u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6466745u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62acc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6466752u:goto L62acc0;
case 6466799u:goto L62acef;
case 6466810u:goto L62acfa;
case 6466834u:goto L62ad12;
case 6466843u:goto L62ad1b;
case 6466860u:goto L62ad2c;
case 6466888u:goto L62ad48;
case 6466897u:goto L62ad51;
case 6466914u:goto L62ad62;
case 6466942u:goto L62ad7e;
case 6466949u:goto L62ad85;
case 6466959u:goto L62ad8f;
case 6466962u:goto L62ad92;
case 6466985u:goto L62ada9;
case 6466995u:goto L62adb3;
case 6466998u:goto L62adb6;
default:goto out_flags;}
L62acc0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6466752u);r4=p;}
{u32 x=7161360u,p=r4-4;ST(u32,4,p,x,6466754u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6466759u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466765u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6466769u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6466770u);r4=p;}
r0=LD(u32,4,(7721152u),6466771u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466778u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6466783u);
r5=LD(u32,4,(84u+r4),6466789u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6466793u);r4=p;}
{u32 t=6468976u,p=r4-4;ST(u32,4,p,6466799u,6466794u);r4=p;pc=t;goto out;}
L62acef:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6466801u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62adb6;
L62acfa:steps+=5;
r0=7303676u;
ST(u32,4,(64u+r4),15u,6466815u);
ST(u32,4,(60u+r4),r3,6466823u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6466827u);
r2=(1u+r0);
L62ad12:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6466834u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6466834u;goto out_flags;}goto L62ad12;}
L62ad1b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466845u);r4=p;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,6466846u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6466860u,6466855u);r4=p;pc=t;goto out;}
L62ad2c:steps+=6;
ST(u32,4,(76u+r4),r3,6466860u);
r0=7405444u;
ST(u32,4,(36u+r4),15u,6466869u);
ST(u32,4,(32u+r4),r3,6466877u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6466881u);
r2=(1u+r0);
L62ad48:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6466888u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6466888u;goto out_flags;}goto L62ad48;}
L62ad51:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466899u);r4=p;}
{u32 x=7405444u,p=r4-4;ST(u32,4,p,x,6466900u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6466914u,6466909u);r4=p;pc=t;goto out;}
L62ad62:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6466914u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466919u);r4=p;}
r1=(20u+r4);
ST(u8,1,(84u+r4),1u,6466924u);
r2=LD(u32,4,(7893980u),6466929u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6466935u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6466936u);r4=p;}
{u32 t=6563872u,p=r4-4;ST(u32,4,p,6466942u,6466937u);r4=p;pc=t;goto out;}
L62ad7e:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6466942u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62ad92;
L62ad85:steps+=3;
r0=LD(u32,4,(16u+r4),6466949u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466953u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6466959u,6466954u);r4=p;pc=t;goto out;}
L62ad8f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62ad92:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6466962u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6466967u);
ST(u32,4,(32u+r4),r3,6466975u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6466979u);
if(cf)goto L62adb6;
L62ada9:steps+=3;
r1=LD(u32,4,(44u+r4),6466985u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6466989u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6466995u,6466990u);r4=p;pc=t;goto out;}
L62adb3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62adb6:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6467000u);
ST(u32,4,(0u+X->fs),r1,6467004u);
{u32 x=LD(u32,4,r4,6467011u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6467012u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6467013u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6467017u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62add0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6467024u:goto L62add0;
case 6467071u:goto L62adff;
case 6467082u:goto L62ae0a;
case 6467106u:goto L62ae22;
case 6467115u:goto L62ae2b;
case 6467132u:goto L62ae3c;
case 6467160u:goto L62ae58;
case 6467169u:goto L62ae61;
case 6467186u:goto L62ae72;
case 6467214u:goto L62ae8e;
case 6467221u:goto L62ae95;
case 6467231u:goto L62ae9f;
case 6467234u:goto L62aea2;
case 6467257u:goto L62aeb9;
case 6467267u:goto L62aec3;
case 6467270u:goto L62aec6;
default:goto out_flags;}
L62add0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6467024u);r4=p;}
{u32 x=7161312u,p=r4-4;ST(u32,4,p,x,6467026u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6467031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6467037u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6467041u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6467042u);r4=p;}
r0=LD(u32,4,(7721152u),6467043u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6467050u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6467055u);
r5=LD(u32,4,(84u+r4),6467061u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6467065u);r4=p;}
{u32 t=6469312u,p=r4-4;ST(u32,4,p,6467071u,6467066u);r4=p;pc=t;goto out;}
L62adff:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6467073u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62aec6;
L62ae0a:steps+=5;
r0=7303676u;
ST(u32,4,(64u+r4),15u,6467087u);
ST(u32,4,(60u+r4),r3,6467095u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6467099u);
r2=(1u+r0);
L62ae22:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6467106u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6467106u;goto out_flags;}goto L62ae22;}
L62ae2b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6467117u);r4=p;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,6467118u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6467132u,6467127u);r4=p;pc=t;goto out;}
L62ae3c:steps+=6;
ST(u32,4,(76u+r4),r3,6467132u);
r0=7405492u;
ST(u32,4,(36u+r4),15u,6467141u);
ST(u32,4,(32u+r4),r3,6467149u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6467153u);
r2=(1u+r0);
L62ae58:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6467160u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6467160u;goto out_flags;}goto L62ae58;}
L62ae61:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6467171u);r4=p;}
{u32 x=7405492u,p=r4-4;ST(u32,4,p,x,6467172u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6467186u,6467181u);r4=p;pc=t;goto out;}
L62ae72:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6467186u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6467191u);r4=p;}
r1=(20u+r4);
ST(u8,1,(84u+r4),1u,6467196u);
r2=LD(u32,4,(7893980u),6467201u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6467207u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6467208u);r4=p;}
{u32 t=6563872u,p=r4-4;ST(u32,4,p,6467214u,6467209u);r4=p;pc=t;goto out;}
L62ae8e:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6467214u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62aea2;
L62ae95:steps+=3;
r0=LD(u32,4,(16u+r4),6467221u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6467225u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6467231u,6467226u);r4=p;pc=t;goto out;}
L62ae9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62aea2:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6467234u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6467239u);
ST(u32,4,(32u+r4),r3,6467247u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6467251u);
if(cf)goto L62aec6;
L62aeb9:steps+=3;
r1=LD(u32,4,(44u+r4),6467257u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6467261u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6467267u,6467262u);r4=p;pc=t;goto out;}
L62aec3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62aec6:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6467272u);
ST(u32,4,(0u+X->fs),r1,6467276u);
{u32 x=LD(u32,4,r4,6467283u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6467284u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6467285u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6467289u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62aee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6467296u:goto L62aee0;
case 6467376u:goto L62af30;
case 6467385u:goto L62af39;
case 6467402u:goto L62af4a;
case 6467438u:goto L62af6e;
case 6467448u:goto L62af78;
case 6467452u:goto L62af7c;
case 6467457u:goto L62af81;
case 6467489u:goto L62afa1;
case 6467499u:goto L62afab;
case 6467502u:goto L62afae;
case 6467507u:goto L62afb3;
case 6467536u:goto L62afd0;
case 6467545u:goto L62afd9;
case 6467558u:goto L62afe6;
case 6467580u:goto L62affc;
case 6467586u:goto L62b002;
case 6467596u:goto L62b00c;
case 6467599u:goto L62b00f;
default:goto out_flags;}
L62aee0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6467296u);r4=p;}
{u32 x=7153664u,p=r4-4;ST(u32,4,p,x,6467298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6467303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6467309u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6467313u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6467314u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6467315u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6467316u);r4=p;}
r0=LD(u32,4,(7721152u),6467317u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6467324u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6467329u);
r0=LD(u32,4,(108u+r4),6467335u);
ST(u32,4,(0u+r0),7404328u,6467339u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7404328u;
ST(u32,4,(56u+r4),15u,6467352u);
ST(u32,4,(52u+r4),r3,6467360u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6467364u);
r1=(1u+r0);
goto L62af30;
L62af30:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6467376u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6467376u;goto out_flags;}goto L62af30;}
L62af39:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6467387u);r4=p;}
{u32 x=7404328u,p=r4-4;ST(u32,4,p,x,6467388u);r4=p;}
r1=(40u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6467402u,6467397u);r4=p;pc=t;goto out;}
L62af4a:steps+=8;
ST(u32,4,(100u+r4),r3,6467402u);
r7=LD(u32,4,(7893980u),6467406u);
r5=LD(u32,4,(472u+r7),6467412u);
r1=(24u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6467428u);r4=p;}
r3=(36u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6467438u,6467433u);r4=p;pc=t;goto out;}
L62af6e:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r6),6467440u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62af7c;
L62af78:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62af81;
L62af7c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6467457u,6467452u);r4=p;pc=t;goto out;}
L62af81:steps+=8;
{u32 x=LD(u32,4,(4u+r6),6467457u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),6467460u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,6467472u);
{u32 x=LD(u32,4,(56u+r4),6467480u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),6467484u);
if(cf)goto L62afae;
L62afa1:steps+=3;
r0=LD(u32,4,(36u+r4),6467489u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6467493u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6467499u,6467494u);r4=p;pc=t;goto out;}
L62afab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62afae:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6467502u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62b00f;
L62afb3:steps+=7;
r1=LD(u32,4,(0u+r6),6467507u);
r0=r1;
ST(u32,4,(84u+r4),15u,6467511u);
ST(u32,4,(80u+r4),r3,6467519u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6467523u);
r7=(1u+r0);
r3=(0u+r3);
L62afd0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6467536u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6467536u;goto out_flags;}goto L62afd0;}
L62afd9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6467547u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6467548u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6467558u,6467553u);r4=p;pc=t;goto out;}
L62afe6:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,6467558u);r4=p;}
r1=(64u+r4);
ST(u32,4,(104u+r4),1u,6467567u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,6467580u,6467575u);r4=p;pc=t;goto out;}
L62affc:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6467580u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62b00f;
L62b002:steps+=3;
r1=LD(u32,4,(64u+r4),6467586u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6467590u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6467596u,6467591u);r4=p;pc=t;goto out;}
L62b00c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62b00f:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),6467601u);
ST(u32,4,(0u+X->fs),r1,6467605u);
{u32 x=LD(u32,4,r4,6467612u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6467613u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6467614u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6467615u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6467616u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6467620u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62b030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6467632u:goto L62b030;
case 6467712u:goto L62b080;
case 6467721u:goto L62b089;
case 6467738u:goto L62b09a;
case 6467774u:goto L62b0be;
case 6467784u:goto L62b0c8;
case 6467788u:goto L62b0cc;
case 6467793u:goto L62b0d1;
case 6467825u:goto L62b0f1;
case 6467835u:goto L62b0fb;
case 6467838u:goto L62b0fe;
case 6467843u:goto L62b103;
case 6467872u:goto L62b120;
case 6467881u:goto L62b129;
case 6467894u:goto L62b136;
case 6467916u:goto L62b14c;
case 6467922u:goto L62b152;
case 6467932u:goto L62b15c;
case 6467935u:goto L62b15f;
default:goto out_flags;}
L62b030:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6467632u);r4=p;}
{u32 x=7153616u,p=r4-4;ST(u32,4,p,x,6467634u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6467639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6467645u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6467649u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6467650u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6467651u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6467652u);r4=p;}
r0=LD(u32,4,(7721152u),6467653u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6467660u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6467665u);
r0=LD(u32,4,(108u+r4),6467671u);
ST(u32,4,(0u+r0),7404556u,6467675u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7404556u;
ST(u32,4,(56u+r4),15u,6467688u);
ST(u32,4,(52u+r4),r3,6467696u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6467700u);
r1=(1u+r0);
goto L62b080;
L62b080:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6467712u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6467712u;goto out_flags;}goto L62b080;}
L62b089:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6467723u);r4=p;}
{u32 x=7404556u,p=r4-4;ST(u32,4,p,x,6467724u);r4=p;}
r1=(40u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6467738u,6467733u);r4=p;pc=t;goto out;}
L62b09a:steps+=8;
ST(u32,4,(100u+r4),r3,6467738u);
r7=LD(u32,4,(7893980u),6467742u);
r5=LD(u32,4,(472u+r7),6467748u);
r1=(24u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6467764u);r4=p;}
r3=(36u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6467774u,6467769u);r4=p;pc=t;goto out;}
L62b0be:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r6),6467776u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62b0cc;
L62b0c8:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62b0d1;
L62b0cc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6467793u,6467788u);r4=p;pc=t;goto out;}
L62b0d1:steps+=8;
{u32 x=LD(u32,4,(4u+r6),6467793u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),6467796u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,6467808u);
{u32 x=LD(u32,4,(56u+r4),6467816u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),6467820u);
if(cf)goto L62b0fe;
L62b0f1:steps+=3;
r0=LD(u32,4,(36u+r4),6467825u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6467829u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6467835u,6467830u);r4=p;pc=t;goto out;}
L62b0fb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62b0fe:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6467838u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62b15f;
L62b103:steps+=7;
r1=LD(u32,4,(0u+r6),6467843u);
r0=r1;
ST(u32,4,(84u+r4),15u,6467847u);
ST(u32,4,(80u+r4),r3,6467855u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6467859u);
r7=(1u+r0);
r3=(0u+r3);
L62b120:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6467872u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6467872u;goto out_flags;}goto L62b120;}
L62b129:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6467883u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6467884u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6467894u,6467889u);r4=p;pc=t;goto out;}
L62b136:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,6467894u);r4=p;}
r1=(64u+r4);
ST(u32,4,(104u+r4),1u,6467903u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,6467916u,6467911u);r4=p;pc=t;goto out;}
L62b14c:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6467916u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62b15f;
L62b152:steps+=3;
r1=LD(u32,4,(64u+r4),6467922u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6467926u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6467932u,6467927u);r4=p;pc=t;goto out;}
L62b15c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62b15f:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),6467937u);
ST(u32,4,(0u+X->fs),r1,6467941u);
{u32 x=LD(u32,4,r4,6467948u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6467949u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6467950u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6467951u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6467952u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6467956u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62b180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6467968u:goto L62b180;
case 6468048u:goto L62b1d0;
case 6468057u:goto L62b1d9;
case 6468074u:goto L62b1ea;
case 6468110u:goto L62b20e;
case 6468120u:goto L62b218;
case 6468124u:goto L62b21c;
case 6468129u:goto L62b221;
case 6468161u:goto L62b241;
case 6468171u:goto L62b24b;
case 6468174u:goto L62b24e;
case 6468179u:goto L62b253;
case 6468208u:goto L62b270;
case 6468217u:goto L62b279;
case 6468230u:goto L62b286;
case 6468252u:goto L62b29c;
case 6468258u:goto L62b2a2;
case 6468268u:goto L62b2ac;
case 6468271u:goto L62b2af;
default:goto out_flags;}
L62b180:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6467968u);r4=p;}
{u32 x=7153568u,p=r4-4;ST(u32,4,p,x,6467970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6467975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6467981u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6467985u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6467986u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6467987u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6467988u);r4=p;}
r0=LD(u32,4,(7721152u),6467989u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6467996u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6468001u);
r0=LD(u32,4,(108u+r4),6468007u);
ST(u32,4,(0u+r0),7404668u,6468011u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7404668u;
ST(u32,4,(56u+r4),15u,6468024u);
ST(u32,4,(52u+r4),r3,6468032u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6468036u);
r1=(1u+r0);
goto L62b1d0;
L62b1d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6468048u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6468048u;goto out_flags;}goto L62b1d0;}
L62b1d9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6468059u);r4=p;}
{u32 x=7404668u,p=r4-4;ST(u32,4,p,x,6468060u);r4=p;}
r1=(40u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6468074u,6468069u);r4=p;pc=t;goto out;}
L62b1ea:steps+=8;
ST(u32,4,(100u+r4),r3,6468074u);
r7=LD(u32,4,(7893980u),6468078u);
r5=LD(u32,4,(472u+r7),6468084u);
r1=(24u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6468100u);r4=p;}
r3=(36u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6468110u,6468105u);r4=p;pc=t;goto out;}
L62b20e:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r6),6468112u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62b21c;
L62b218:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62b221;
L62b21c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6468129u,6468124u);r4=p;pc=t;goto out;}
L62b221:steps+=8;
{u32 x=LD(u32,4,(4u+r6),6468129u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),6468132u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,6468144u);
{u32 x=LD(u32,4,(56u+r4),6468152u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),6468156u);
if(cf)goto L62b24e;
L62b241:steps+=3;
r0=LD(u32,4,(36u+r4),6468161u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6468165u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6468171u,6468166u);r4=p;pc=t;goto out;}
L62b24b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62b24e:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6468174u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62b2af;
L62b253:steps+=7;
r1=LD(u32,4,(0u+r6),6468179u);
r0=r1;
ST(u32,4,(84u+r4),15u,6468183u);
ST(u32,4,(80u+r4),r3,6468191u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6468195u);
r7=(1u+r0);
r3=(0u+r3);
L62b270:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6468208u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6468208u;goto out_flags;}goto L62b270;}
L62b279:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6468219u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6468220u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6468230u,6468225u);r4=p;pc=t;goto out;}
L62b286:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,6468230u);r4=p;}
r1=(64u+r4);
ST(u32,4,(104u+r4),1u,6468239u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,6468252u,6468247u);r4=p;pc=t;goto out;}
L62b29c:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6468252u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62b2af;
L62b2a2:steps+=3;
r1=LD(u32,4,(64u+r4),6468258u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6468262u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6468268u,6468263u);r4=p;pc=t;goto out;}
L62b2ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62b2af:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),6468273u);
ST(u32,4,(0u+X->fs),r1,6468277u);
{u32 x=LD(u32,4,r4,6468284u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6468285u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6468286u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6468287u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6468288u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6468292u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62b2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6468304u:goto L62b2d0;
case 6468384u:goto L62b320;
case 6468393u:goto L62b329;
case 6468410u:goto L62b33a;
case 6468446u:goto L62b35e;
case 6468456u:goto L62b368;
case 6468460u:goto L62b36c;
case 6468465u:goto L62b371;
case 6468497u:goto L62b391;
case 6468507u:goto L62b39b;
case 6468510u:goto L62b39e;
case 6468515u:goto L62b3a3;
case 6468544u:goto L62b3c0;
case 6468553u:goto L62b3c9;
case 6468566u:goto L62b3d6;
case 6468588u:goto L62b3ec;
case 6468594u:goto L62b3f2;
case 6468604u:goto L62b3fc;
case 6468607u:goto L62b3ff;
default:goto out_flags;}
L62b2d0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6468304u);r4=p;}
{u32 x=7153520u,p=r4-4;ST(u32,4,p,x,6468306u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6468311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6468317u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6468321u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6468322u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6468323u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6468324u);r4=p;}
r0=LD(u32,4,(7721152u),6468325u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6468332u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6468337u);
r0=LD(u32,4,(108u+r4),6468343u);
ST(u32,4,(0u+r0),7404848u,6468347u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7404848u;
ST(u32,4,(56u+r4),15u,6468360u);
ST(u32,4,(52u+r4),r3,6468368u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6468372u);
r1=(1u+r0);
goto L62b320;
L62b320:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6468384u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6468384u;goto out_flags;}goto L62b320;}
L62b329:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6468395u);r4=p;}
{u32 x=7404848u,p=r4-4;ST(u32,4,p,x,6468396u);r4=p;}
r1=(40u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6468410u,6468405u);r4=p;pc=t;goto out;}
L62b33a:steps+=8;
ST(u32,4,(100u+r4),r3,6468410u);
r7=LD(u32,4,(7893980u),6468414u);
r5=LD(u32,4,(472u+r7),6468420u);
r1=(24u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6468436u);r4=p;}
r3=(36u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6468446u,6468441u);r4=p;pc=t;goto out;}
L62b35e:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r6),6468448u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62b36c;
L62b368:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62b371;
L62b36c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6468465u,6468460u);r4=p;pc=t;goto out;}
L62b371:steps+=8;
{u32 x=LD(u32,4,(4u+r6),6468465u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),6468468u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,6468480u);
{u32 x=LD(u32,4,(56u+r4),6468488u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),6468492u);
if(cf)goto L62b39e;
L62b391:steps+=3;
r0=LD(u32,4,(36u+r4),6468497u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6468501u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6468507u,6468502u);r4=p;pc=t;goto out;}
L62b39b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62b39e:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6468510u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62b3ff;
L62b3a3:steps+=7;
r1=LD(u32,4,(0u+r6),6468515u);
r0=r1;
ST(u32,4,(84u+r4),15u,6468519u);
ST(u32,4,(80u+r4),r3,6468527u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6468531u);
r7=(1u+r0);
r3=(0u+r3);
L62b3c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6468544u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6468544u;goto out_flags;}goto L62b3c0;}
L62b3c9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6468555u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6468556u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6468566u,6468561u);r4=p;pc=t;goto out;}
L62b3d6:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,6468566u);r4=p;}
r1=(64u+r4);
ST(u32,4,(104u+r4),1u,6468575u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,6468588u,6468583u);r4=p;pc=t;goto out;}
L62b3ec:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6468588u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62b3ff;
L62b3f2:steps+=3;
r1=LD(u32,4,(64u+r4),6468594u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6468598u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6468604u,6468599u);r4=p;pc=t;goto out;}
L62b3fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62b3ff:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),6468609u);
ST(u32,4,(0u+X->fs),r1,6468613u);
{u32 x=LD(u32,4,r4,6468620u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6468621u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6468622u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6468623u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6468624u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6468628u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62b420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6468640u:goto L62b420;
case 6468720u:goto L62b470;
case 6468729u:goto L62b479;
case 6468746u:goto L62b48a;
case 6468782u:goto L62b4ae;
case 6468792u:goto L62b4b8;
case 6468796u:goto L62b4bc;
case 6468801u:goto L62b4c1;
case 6468833u:goto L62b4e1;
case 6468843u:goto L62b4eb;
case 6468846u:goto L62b4ee;
case 6468851u:goto L62b4f3;
case 6468880u:goto L62b510;
case 6468889u:goto L62b519;
case 6468902u:goto L62b526;
case 6468924u:goto L62b53c;
case 6468930u:goto L62b542;
case 6468940u:goto L62b54c;
case 6468943u:goto L62b54f;
default:goto out_flags;}
L62b420:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6468640u);r4=p;}
{u32 x=7153472u,p=r4-4;ST(u32,4,p,x,6468642u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6468647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6468653u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6468657u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6468658u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6468659u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6468660u);r4=p;}
r0=LD(u32,4,(7721152u),6468661u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6468668u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6468673u);
r0=LD(u32,4,(108u+r4),6468679u);
ST(u32,4,(0u+r0),7405272u,6468683u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7405272u;
ST(u32,4,(56u+r4),15u,6468696u);
ST(u32,4,(52u+r4),r3,6468704u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6468708u);
r1=(1u+r0);
goto L62b470;
L62b470:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6468720u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6468720u;goto out_flags;}goto L62b470;}
L62b479:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6468731u);r4=p;}
{u32 x=7405272u,p=r4-4;ST(u32,4,p,x,6468732u);r4=p;}
r1=(40u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6468746u,6468741u);r4=p;pc=t;goto out;}
L62b48a:steps+=8;
ST(u32,4,(100u+r4),r3,6468746u);
r7=LD(u32,4,(7893980u),6468750u);
r5=LD(u32,4,(472u+r7),6468756u);
r1=(24u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6468772u);r4=p;}
r3=(36u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6468782u,6468777u);r4=p;pc=t;goto out;}
L62b4ae:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r6),6468784u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62b4bc;
L62b4b8:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62b4c1;
L62b4bc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6468801u,6468796u);r4=p;pc=t;goto out;}
L62b4c1:steps+=8;
{u32 x=LD(u32,4,(4u+r6),6468801u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),6468804u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,6468816u);
{u32 x=LD(u32,4,(56u+r4),6468824u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),6468828u);
if(cf)goto L62b4ee;
L62b4e1:steps+=3;
r0=LD(u32,4,(36u+r4),6468833u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6468837u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6468843u,6468838u);r4=p;pc=t;goto out;}
L62b4eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62b4ee:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6468846u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62b54f;
L62b4f3:steps+=7;
r1=LD(u32,4,(0u+r6),6468851u);
r0=r1;
ST(u32,4,(84u+r4),15u,6468855u);
ST(u32,4,(80u+r4),r3,6468863u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6468867u);
r7=(1u+r0);
r3=(0u+r3);
L62b510:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6468880u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6468880u;goto out_flags;}goto L62b510;}
L62b519:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6468891u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6468892u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6468902u,6468897u);r4=p;pc=t;goto out;}
L62b526:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,6468902u);r4=p;}
r1=(64u+r4);
ST(u32,4,(104u+r4),1u,6468911u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,6468924u,6468919u);r4=p;pc=t;goto out;}
L62b53c:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6468924u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62b54f;
L62b542:steps+=3;
r1=LD(u32,4,(64u+r4),6468930u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6468934u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6468940u,6468935u);r4=p;pc=t;goto out;}
L62b54c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62b54f:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),6468945u);
ST(u32,4,(0u+X->fs),r1,6468949u);
{u32 x=LD(u32,4,r4,6468956u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6468957u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6468958u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6468959u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6468960u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6468964u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62b570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6468976u:goto L62b570;
case 6469056u:goto L62b5c0;
case 6469065u:goto L62b5c9;
case 6469082u:goto L62b5da;
case 6469118u:goto L62b5fe;
case 6469128u:goto L62b608;
case 6469132u:goto L62b60c;
case 6469137u:goto L62b611;
case 6469169u:goto L62b631;
case 6469179u:goto L62b63b;
case 6469182u:goto L62b63e;
case 6469187u:goto L62b643;
case 6469216u:goto L62b660;
case 6469225u:goto L62b669;
case 6469238u:goto L62b676;
case 6469260u:goto L62b68c;
case 6469266u:goto L62b692;
case 6469276u:goto L62b69c;
case 6469279u:goto L62b69f;
default:goto out_flags;}
L62b570:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6468976u);r4=p;}
{u32 x=7153424u,p=r4-4;ST(u32,4,p,x,6468978u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6468983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6468989u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6468993u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6468994u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6468995u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6468996u);r4=p;}
r0=LD(u32,4,(7721152u),6468997u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6469004u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6469009u);
r0=LD(u32,4,(108u+r4),6469015u);
ST(u32,4,(0u+r0),7405444u,6469019u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7405444u;
ST(u32,4,(56u+r4),15u,6469032u);
ST(u32,4,(52u+r4),r3,6469040u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6469044u);
r1=(1u+r0);
goto L62b5c0;
L62b5c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6469056u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6469056u;goto out_flags;}goto L62b5c0;}
L62b5c9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6469067u);r4=p;}
{u32 x=7405444u,p=r4-4;ST(u32,4,p,x,6469068u);r4=p;}
r1=(40u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6469082u,6469077u);r4=p;pc=t;goto out;}
L62b5da:steps+=8;
ST(u32,4,(100u+r4),r3,6469082u);
r7=LD(u32,4,(7893980u),6469086u);
r5=LD(u32,4,(472u+r7),6469092u);
r1=(24u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6469108u);r4=p;}
r3=(36u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6469118u,6469113u);r4=p;pc=t;goto out;}
L62b5fe:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r6),6469120u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62b60c;
L62b608:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62b611;
L62b60c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6469137u,6469132u);r4=p;pc=t;goto out;}
L62b611:steps+=8;
{u32 x=LD(u32,4,(4u+r6),6469137u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),6469140u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,6469152u);
{u32 x=LD(u32,4,(56u+r4),6469160u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),6469164u);
if(cf)goto L62b63e;
L62b631:steps+=3;
r0=LD(u32,4,(36u+r4),6469169u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6469173u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6469179u,6469174u);r4=p;pc=t;goto out;}
L62b63b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62b63e:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6469182u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62b69f;
L62b643:steps+=7;
r1=LD(u32,4,(0u+r6),6469187u);
r0=r1;
ST(u32,4,(84u+r4),15u,6469191u);
ST(u32,4,(80u+r4),r3,6469199u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6469203u);
r7=(1u+r0);
r3=(0u+r3);
L62b660:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6469216u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6469216u;goto out_flags;}goto L62b660;}
L62b669:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6469227u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6469228u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6469238u,6469233u);r4=p;pc=t;goto out;}
L62b676:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,6469238u);r4=p;}
r1=(64u+r4);
ST(u32,4,(104u+r4),1u,6469247u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,6469260u,6469255u);r4=p;pc=t;goto out;}
L62b68c:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6469260u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62b69f;
L62b692:steps+=3;
r1=LD(u32,4,(64u+r4),6469266u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6469270u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6469276u,6469271u);r4=p;pc=t;goto out;}
L62b69c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62b69f:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),6469281u);
ST(u32,4,(0u+X->fs),r1,6469285u);
{u32 x=LD(u32,4,r4,6469292u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6469293u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6469294u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6469295u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6469296u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6469300u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62b6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6469312u:goto L62b6c0;
case 6469392u:goto L62b710;
case 6469401u:goto L62b719;
case 6469418u:goto L62b72a;
case 6469454u:goto L62b74e;
case 6469464u:goto L62b758;
case 6469468u:goto L62b75c;
case 6469473u:goto L62b761;
case 6469505u:goto L62b781;
case 6469515u:goto L62b78b;
case 6469518u:goto L62b78e;
case 6469523u:goto L62b793;
case 6469552u:goto L62b7b0;
case 6469561u:goto L62b7b9;
case 6469574u:goto L62b7c6;
case 6469596u:goto L62b7dc;
case 6469602u:goto L62b7e2;
case 6469612u:goto L62b7ec;
case 6469615u:goto L62b7ef;
default:goto out_flags;}
L62b6c0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6469312u);r4=p;}
{u32 x=7153376u,p=r4-4;ST(u32,4,p,x,6469314u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6469319u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6469325u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6469329u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6469330u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6469331u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6469332u);r4=p;}
r0=LD(u32,4,(7721152u),6469333u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6469340u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6469345u);
r0=LD(u32,4,(108u+r4),6469351u);
ST(u32,4,(0u+r0),7405492u,6469355u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7405492u;
ST(u32,4,(56u+r4),15u,6469368u);
ST(u32,4,(52u+r4),r3,6469376u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6469380u);
r1=(1u+r0);
goto L62b710;
L62b710:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6469392u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6469392u;goto out_flags;}goto L62b710;}
L62b719:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6469403u);r4=p;}
{u32 x=7405492u,p=r4-4;ST(u32,4,p,x,6469404u);r4=p;}
r1=(40u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6469418u,6469413u);r4=p;pc=t;goto out;}
L62b72a:steps+=8;
ST(u32,4,(100u+r4),r3,6469418u);
r7=LD(u32,4,(7893980u),6469422u);
r5=LD(u32,4,(472u+r7),6469428u);
r1=(24u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6469444u);r4=p;}
r3=(36u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6469454u,6469449u);r4=p;pc=t;goto out;}
L62b74e:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r6),6469456u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62b75c;
L62b758:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62b761;
L62b75c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6469473u,6469468u);r4=p;pc=t;goto out;}
L62b761:steps+=8;
{u32 x=LD(u32,4,(4u+r6),6469473u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),6469476u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,6469488u);
{u32 x=LD(u32,4,(56u+r4),6469496u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),6469500u);
if(cf)goto L62b78e;
L62b781:steps+=3;
r0=LD(u32,4,(36u+r4),6469505u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6469509u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6469515u,6469510u);r4=p;pc=t;goto out;}
L62b78b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62b78e:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6469518u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62b7ef;
L62b793:steps+=7;
r1=LD(u32,4,(0u+r6),6469523u);
r0=r1;
ST(u32,4,(84u+r4),15u,6469527u);
ST(u32,4,(80u+r4),r3,6469535u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6469539u);
r7=(1u+r0);
r3=(0u+r3);
L62b7b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6469552u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6469552u;goto out_flags;}goto L62b7b0;}
L62b7b9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6469563u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6469564u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6469574u,6469569u);r4=p;pc=t;goto out;}
L62b7c6:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,6469574u);r4=p;}
r1=(64u+r4);
ST(u32,4,(104u+r4),1u,6469583u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,6469596u,6469591u);r4=p;pc=t;goto out;}
L62b7dc:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6469596u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62b7ef;
L62b7e2:steps+=3;
r1=LD(u32,4,(64u+r4),6469602u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6469606u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6469612u,6469607u);r4=p;pc=t;goto out;}
L62b7ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62b7ef:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),6469617u);
ST(u32,4,(0u+X->fs),r1,6469621u);
{u32 x=LD(u32,4,r4,6469628u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6469629u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6469630u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6469631u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6469632u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6469636u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62b810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6469648u:goto L62b810;
case 6469660u:goto L62b81c;
case 6469664u:goto L62b820;
case 6469668u:goto L62b824;
case 6469675u:goto L62b82b;
case 6469680u:goto L62b830;
case 6469684u:goto L62b834;
case 6469692u:goto L62b83c;
case 6469695u:goto L62b83f;
case 6469701u:goto L62b845;
case 6469711u:goto L62b84f;
default:goto out_flags;}
L62b810:steps+=4;
r1=LD(u32,4,(4u+r4),6469648u);
r0=LD(u32,4,(12u+r1),6469652u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6469655u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62b820;
L62b81c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62b824;
L62b820:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L62b83f;
L62b824:steps+=3;
r1=LD(u32,4,(0u+r0),6469668u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L62b83c;
L62b82b:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L62b834;
L62b830:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L62b83f;
L62b834:steps+=3;
r0=LD(u32,4,(8u+r0),6469684u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L62b83f;
L62b83c:steps+=1;
r0=LD(u32,4,(8u+r0),6469692u);
L62b83f:steps+=3;
r0=LD(u32,4,(0u+r0),6469695u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62b84f;
L62b845:steps+=5;
r2=LD(u32,4,(0u+r0),6469701u);
r1=r0;
r0=LD(u32,4,(0u+r2),6469705u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6469707u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6469711u,6469709u);r4=p;pc=t;goto out;}
L62b84f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6469713u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62b860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6469728u:goto L62b860;
case 6469783u:goto L62b897;
case 6469790u:goto L62b89e;
case 6469807u:goto L62b8af;
case 6469826u:goto L62b8c2;
case 6469844u:goto L62b8d4;
case 6469846u:goto L62b8d6;
case 6469878u:goto L62b8f6;
case 6469887u:goto L62b8ff;
case 6469904u:goto L62b910;
case 6469937u:goto L62b931;
case 6469946u:goto L62b93a;
case 6469959u:goto L62b947;
case 6469992u:goto L62b968;
case 6470003u:goto L62b973;
case 6470013u:goto L62b97d;
case 6470016u:goto L62b980;
case 6470038u:goto L62b996;
case 6470048u:goto L62b9a0;
case 6470051u:goto L62b9a3;
case 6470076u:goto L62b9bc;
default:goto out_flags;}
L62b860:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6469728u);r4=p;}
{u32 x=7187051u,p=r4-4;ST(u32,4,p,x,6469730u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6469735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6469741u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6469745u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6469746u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6469747u);r4=p;}
r0=LD(u32,4,(7721152u),6469748u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6469755u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6469760u);
r7=LD(u32,4,(100u+r4),6469766u);
r0=LD(u32,4,(0u+r7),6469770u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6469774u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62b9bc;
L62b897:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6469783u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6469790u,6469785u);r4=p;pc=t;goto out;}
L62b89e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6469795u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6469801u);
if(zf)goto L62b8d4;
L62b8af:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6469811u);
ST(u32,4,(20u+r4),r6,6469817u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6469826u,6469821u);r4=p;pc=t;goto out;}
L62b8c2:steps+=4;
ST(u32,4,(0u+r6),7305684u,6469826u);
ST(u32,4,(4u+r6),4250176u,6469832u);
ST(u32,4,(8u+r6),r3,6469839u);
goto L62b8d6;
L62b8d4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62b8d6:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6469846u);
r0=7303688u;
ST(u32,4,(80u+r4),15u,6469859u);
ST(u32,4,(76u+r4),r3,6469867u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6469871u);
r2=(1u+r0);
L62b8f6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6469878u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6469878u;goto out_flags;}goto L62b8f6;}
L62b8ff:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6469889u);r4=p;}
{u32 x=7303688u,p=r4-4;ST(u32,4,p,x,6469890u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6469904u,6469899u);r4=p;pc=t;goto out;}
L62b910:steps+=8;
ST(u32,4,(92u+r4),1u,6469904u);
r1=LD(u32,4,(0u+r7),6469912u);
r1=LD(u32,4,(0u+r1),6469914u);
r0=r1;
ST(u32,4,(52u+r4),15u,6469918u);
ST(u32,4,(48u+r4),r3,6469926u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6469930u);
r7=(1u+r0);
L62b931:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6469937u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6469937u;goto out_flags;}goto L62b931;}
L62b93a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6469948u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6469949u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6469959u,6469954u);r4=p;pc=t;goto out;}
L62b947:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6469959u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6469960u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6469969u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6469974u);
r1=LD(u32,4,(7893980u),6469979u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6469985u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6469986u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6469992u,6469987u);r4=p;pc=t;goto out;}
L62b968:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6469997u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62b980;
L62b973:steps+=3;
r2=LD(u32,4,(32u+r4),6470003u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6470007u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6470013u,6470008u);r4=p;pc=t;goto out;}
L62b97d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62b980:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6470016u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6470020u);
ST(u32,4,(48u+r4),r3,6470028u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6470032u);
if(cf)goto L62b9a3;
L62b996:steps+=3;
r0=LD(u32,4,(60u+r4),6470038u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6470042u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6470048u,6470043u);r4=p;pc=t;goto out;}
L62b9a0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62b9a3:steps+=9;
r0=LD(u32,4,(100u+r4),6470051u);
r1=LD(u32,4,(84u+r4),6470055u);
ST(u32,4,(0u+X->fs),r1,6470059u);
{u32 x=LD(u32,4,r4,6470066u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6470067u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6470068u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6470069u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6470073u);r4+=8;goto out;}
L62b9bc:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6470078u);
ST(u32,4,(0u+X->fs),r1,6470082u);
{u32 x=LD(u32,4,r4,6470089u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6470090u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6470091u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6470092u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6470096u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62b9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6470112u:goto L62b9e0;
case 6470167u:goto L62ba17;
case 6470174u:goto L62ba1e;
case 6470191u:goto L62ba2f;
case 6470210u:goto L62ba42;
case 6470228u:goto L62ba54;
case 6470230u:goto L62ba56;
case 6470262u:goto L62ba76;
case 6470271u:goto L62ba7f;
case 6470288u:goto L62ba90;
case 6470321u:goto L62bab1;
case 6470330u:goto L62baba;
case 6470343u:goto L62bac7;
case 6470376u:goto L62bae8;
case 6470387u:goto L62baf3;
case 6470397u:goto L62bafd;
case 6470400u:goto L62bb00;
case 6470422u:goto L62bb16;
case 6470432u:goto L62bb20;
case 6470435u:goto L62bb23;
case 6470460u:goto L62bb3c;
default:goto out_flags;}
L62b9e0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6470112u);r4=p;}
{u32 x=7186987u,p=r4-4;ST(u32,4,p,x,6470114u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6470119u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6470125u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6470129u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6470130u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6470131u);r4=p;}
r0=LD(u32,4,(7721152u),6470132u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6470139u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6470144u);
r7=LD(u32,4,(100u+r4),6470150u);
r0=LD(u32,4,(0u+r7),6470154u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6470158u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62bb3c;
L62ba17:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6470167u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6470174u,6470169u);r4=p;pc=t;goto out;}
L62ba1e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6470179u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6470185u);
if(zf)goto L62ba54;
L62ba2f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6470195u);
ST(u32,4,(20u+r4),r6,6470201u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6470210u,6470205u);r4=p;pc=t;goto out;}
L62ba42:steps+=4;
ST(u32,4,(0u+r6),7305696u,6470210u);
ST(u32,4,(4u+r6),4250144u,6470216u);
ST(u32,4,(8u+r6),r3,6470223u);
goto L62ba56;
L62ba54:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62ba56:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6470230u);
r0=7303700u;
ST(u32,4,(80u+r4),15u,6470243u);
ST(u32,4,(76u+r4),r3,6470251u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6470255u);
r2=(1u+r0);
L62ba76:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6470262u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6470262u;goto out_flags;}goto L62ba76;}
L62ba7f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6470273u);r4=p;}
{u32 x=7303700u,p=r4-4;ST(u32,4,p,x,6470274u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6470288u,6470283u);r4=p;pc=t;goto out;}
L62ba90:steps+=8;
ST(u32,4,(92u+r4),1u,6470288u);
r1=LD(u32,4,(0u+r7),6470296u);
r1=LD(u32,4,(0u+r1),6470298u);
r0=r1;
ST(u32,4,(52u+r4),15u,6470302u);
ST(u32,4,(48u+r4),r3,6470310u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6470314u);
r7=(1u+r0);
L62bab1:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6470321u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6470321u;goto out_flags;}goto L62bab1;}
L62baba:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6470332u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6470333u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6470343u,6470338u);r4=p;pc=t;goto out;}
L62bac7:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6470343u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6470344u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6470353u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6470358u);
r1=LD(u32,4,(7893980u),6470363u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6470369u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6470370u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6470376u,6470371u);r4=p;pc=t;goto out;}
L62bae8:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6470381u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62bb00;
L62baf3:steps+=3;
r2=LD(u32,4,(32u+r4),6470387u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6470391u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6470397u,6470392u);r4=p;pc=t;goto out;}
L62bafd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62bb00:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6470400u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6470404u);
ST(u32,4,(48u+r4),r3,6470412u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6470416u);
if(cf)goto L62bb23;
L62bb16:steps+=3;
r0=LD(u32,4,(60u+r4),6470422u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6470426u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6470432u,6470427u);r4=p;pc=t;goto out;}
L62bb20:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62bb23:steps+=9;
r0=LD(u32,4,(100u+r4),6470435u);
r1=LD(u32,4,(84u+r4),6470439u);
ST(u32,4,(0u+X->fs),r1,6470443u);
{u32 x=LD(u32,4,r4,6470450u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6470451u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6470452u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6470453u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6470457u);r4+=8;goto out;}
L62bb3c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6470462u);
ST(u32,4,(0u+X->fs),r1,6470466u);
{u32 x=LD(u32,4,r4,6470473u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6470474u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6470475u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6470476u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6470480u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62bb60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6470496u:goto L62bb60;
case 6470551u:goto L62bb97;
case 6470558u:goto L62bb9e;
case 6470575u:goto L62bbaf;
case 6470594u:goto L62bbc2;
case 6470612u:goto L62bbd4;
case 6470614u:goto L62bbd6;
case 6470646u:goto L62bbf6;
case 6470655u:goto L62bbff;
case 6470672u:goto L62bc10;
case 6470705u:goto L62bc31;
case 6470714u:goto L62bc3a;
case 6470727u:goto L62bc47;
case 6470760u:goto L62bc68;
case 6470771u:goto L62bc73;
case 6470781u:goto L62bc7d;
case 6470784u:goto L62bc80;
case 6470806u:goto L62bc96;
case 6470816u:goto L62bca0;
case 6470819u:goto L62bca3;
case 6470844u:goto L62bcbc;
default:goto out_flags;}
L62bb60:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6470496u);r4=p;}
{u32 x=7186923u,p=r4-4;ST(u32,4,p,x,6470498u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6470503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6470509u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6470513u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6470514u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6470515u);r4=p;}
r0=LD(u32,4,(7721152u),6470516u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6470523u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6470528u);
r7=LD(u32,4,(100u+r4),6470534u);
r0=LD(u32,4,(0u+r7),6470538u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6470542u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62bcbc;
L62bb97:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6470551u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6470558u,6470553u);r4=p;pc=t;goto out;}
L62bb9e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6470563u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6470569u);
if(zf)goto L62bbd4;
L62bbaf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6470579u);
ST(u32,4,(20u+r4),r6,6470585u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6470594u,6470589u);r4=p;pc=t;goto out;}
L62bbc2:steps+=4;
ST(u32,4,(0u+r6),7305708u,6470594u);
ST(u32,4,(4u+r6),4250320u,6470600u);
ST(u32,4,(8u+r6),r3,6470607u);
goto L62bbd6;
L62bbd4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62bbd6:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6470614u);
r0=7303708u;
ST(u32,4,(80u+r4),15u,6470627u);
ST(u32,4,(76u+r4),r3,6470635u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6470639u);
r2=(1u+r0);
L62bbf6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6470646u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6470646u;goto out_flags;}goto L62bbf6;}
L62bbff:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6470657u);r4=p;}
{u32 x=7303708u,p=r4-4;ST(u32,4,p,x,6470658u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6470672u,6470667u);r4=p;pc=t;goto out;}
L62bc10:steps+=8;
ST(u32,4,(92u+r4),1u,6470672u);
r1=LD(u32,4,(0u+r7),6470680u);
r1=LD(u32,4,(0u+r1),6470682u);
r0=r1;
ST(u32,4,(52u+r4),15u,6470686u);
ST(u32,4,(48u+r4),r3,6470694u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6470698u);
r7=(1u+r0);
L62bc31:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6470705u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6470705u;goto out_flags;}goto L62bc31;}
L62bc3a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6470716u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6470717u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6470727u,6470722u);r4=p;pc=t;goto out;}
L62bc47:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6470727u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6470728u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6470737u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6470742u);
r1=LD(u32,4,(7893980u),6470747u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6470753u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6470754u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6470760u,6470755u);r4=p;pc=t;goto out;}
L62bc68:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6470765u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62bc80;
L62bc73:steps+=3;
r2=LD(u32,4,(32u+r4),6470771u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6470775u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6470781u,6470776u);r4=p;pc=t;goto out;}
L62bc7d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62bc80:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6470784u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6470788u);
ST(u32,4,(48u+r4),r3,6470796u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6470800u);
if(cf)goto L62bca3;
L62bc96:steps+=3;
r0=LD(u32,4,(60u+r4),6470806u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6470810u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6470816u,6470811u);r4=p;pc=t;goto out;}
L62bca0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62bca3:steps+=9;
r0=LD(u32,4,(100u+r4),6470819u);
r1=LD(u32,4,(84u+r4),6470823u);
ST(u32,4,(0u+X->fs),r1,6470827u);
{u32 x=LD(u32,4,r4,6470834u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6470835u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6470836u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6470837u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6470841u);r4+=8;goto out;}
L62bcbc:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6470846u);
ST(u32,4,(0u+X->fs),r1,6470850u);
{u32 x=LD(u32,4,r4,6470857u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6470858u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6470859u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6470860u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6470864u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62bce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6470880u:goto L62bce0;
case 6470935u:goto L62bd17;
case 6470942u:goto L62bd1e;
case 6470959u:goto L62bd2f;
case 6470978u:goto L62bd42;
case 6470996u:goto L62bd54;
case 6470998u:goto L62bd56;
case 6471030u:goto L62bd76;
case 6471039u:goto L62bd7f;
case 6471056u:goto L62bd90;
case 6471089u:goto L62bdb1;
case 6471098u:goto L62bdba;
case 6471111u:goto L62bdc7;
case 6471144u:goto L62bde8;
case 6471155u:goto L62bdf3;
case 6471165u:goto L62bdfd;
case 6471168u:goto L62be00;
case 6471190u:goto L62be16;
case 6471200u:goto L62be20;
case 6471203u:goto L62be23;
case 6471228u:goto L62be3c;
default:goto out_flags;}
L62bce0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6470880u);r4=p;}
{u32 x=7186859u,p=r4-4;ST(u32,4,p,x,6470882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6470887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6470893u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6470897u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6470898u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6470899u);r4=p;}
r0=LD(u32,4,(7721152u),6470900u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6470907u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6470912u);
r7=LD(u32,4,(100u+r4),6470918u);
r0=LD(u32,4,(0u+r7),6470922u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6470926u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62be3c;
L62bd17:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6470935u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6470942u,6470937u);r4=p;pc=t;goto out;}
L62bd1e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6470947u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6470953u);
if(zf)goto L62bd54;
L62bd2f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6470963u);
ST(u32,4,(20u+r4),r6,6470969u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6470978u,6470973u);r4=p;pc=t;goto out;}
L62bd42:steps+=4;
ST(u32,4,(0u+r6),7305720u,6470978u);
ST(u32,4,(4u+r6),5265408u,6470984u);
ST(u32,4,(8u+r6),r3,6470991u);
goto L62bd56;
L62bd54:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62bd56:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6470998u);
r0=7303720u;
ST(u32,4,(80u+r4),15u,6471011u);
ST(u32,4,(76u+r4),r3,6471019u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6471023u);
r2=(1u+r0);
L62bd76:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6471030u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6471030u;goto out_flags;}goto L62bd76;}
L62bd7f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6471041u);r4=p;}
{u32 x=7303720u,p=r4-4;ST(u32,4,p,x,6471042u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6471056u,6471051u);r4=p;pc=t;goto out;}
L62bd90:steps+=8;
ST(u32,4,(92u+r4),1u,6471056u);
r1=LD(u32,4,(0u+r7),6471064u);
r1=LD(u32,4,(0u+r1),6471066u);
r0=r1;
ST(u32,4,(52u+r4),15u,6471070u);
ST(u32,4,(48u+r4),r3,6471078u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6471082u);
r7=(1u+r0);
L62bdb1:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6471089u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6471089u;goto out_flags;}goto L62bdb1;}
L62bdba:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6471100u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6471101u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6471111u,6471106u);r4=p;pc=t;goto out;}
L62bdc7:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6471111u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6471112u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6471121u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6471126u);
r1=LD(u32,4,(7893980u),6471131u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6471137u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6471138u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6471144u,6471139u);r4=p;pc=t;goto out;}
L62bde8:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6471149u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62be00;
L62bdf3:steps+=3;
r2=LD(u32,4,(32u+r4),6471155u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6471159u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6471165u,6471160u);r4=p;pc=t;goto out;}
L62bdfd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62be00:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6471168u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6471172u);
ST(u32,4,(48u+r4),r3,6471180u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6471184u);
if(cf)goto L62be23;
L62be16:steps+=3;
r0=LD(u32,4,(60u+r4),6471190u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6471194u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6471200u,6471195u);r4=p;pc=t;goto out;}
L62be20:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62be23:steps+=9;
r0=LD(u32,4,(100u+r4),6471203u);
r1=LD(u32,4,(84u+r4),6471207u);
ST(u32,4,(0u+X->fs),r1,6471211u);
{u32 x=LD(u32,4,r4,6471218u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6471219u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6471220u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6471221u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6471225u);r4+=8;goto out;}
L62be3c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6471230u);
ST(u32,4,(0u+X->fs),r1,6471234u);
{u32 x=LD(u32,4,r4,6471241u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6471242u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6471243u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6471244u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6471248u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62be60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6471264u:goto L62be60;
case 6471319u:goto L62be97;
case 6471326u:goto L62be9e;
case 6471343u:goto L62beaf;
case 6471362u:goto L62bec2;
case 6471387u:goto L62bedb;
case 6471389u:goto L62bedd;
case 6471424u:goto L62bf00;
case 6471433u:goto L62bf09;
case 6471446u:goto L62bf16;
case 6471488u:goto L62bf40;
case 6471497u:goto L62bf49;
case 6471510u:goto L62bf56;
case 6471543u:goto L62bf77;
case 6471554u:goto L62bf82;
case 6471564u:goto L62bf8c;
case 6471567u:goto L62bf8f;
case 6471589u:goto L62bfa5;
case 6471599u:goto L62bfaf;
case 6471602u:goto L62bfb2;
case 6471606u:goto L62bfb6;
default:goto out_flags;}
L62be60:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6471264u);r4=p;}
{u32 x=7186795u,p=r4-4;ST(u32,4,p,x,6471266u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6471271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6471277u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6471281u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6471282u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6471283u);r4=p;}
r0=LD(u32,4,(7721152u),6471284u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6471291u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6471296u);
r7=r1;
r0=LD(u32,4,(100u+r4),6471304u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6471310u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62bfb6;
L62be97:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6471319u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6471326u,6471321u);r4=p;pc=t;goto out;}
L62be9e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6471331u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6471337u);
if(zf)goto L62bedb;
L62beaf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6471347u);
ST(u32,4,(20u+r4),r6,6471353u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6471362u,6471357u);r4=p;pc=t;goto out;}
L62bec2:steps+=7;
r0=LD(u32,4,(104u+r4),6471362u);
r1=LD(u32,4,(108u+r4),6471366u);
ST(u32,4,(0u+r6),7415056u,6471370u);
ST(u32,4,(8u+r6),r0,6471376u);
ST(u32,4,(12u+r6),r1,6471379u);
ST(u32,4,(16u+r6),r3,6471382u);
goto L62bedd;
L62bedb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62bedd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6471389u);
r0=r7;
ST(u32,4,(80u+r4),15u,6471399u);
ST(u32,4,(76u+r4),r3,6471407u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6471411u);
r2=(1u+r0);
r3=(0u+r3);
L62bf00:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6471424u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6471424u;goto out_flags;}goto L62bf00;}
L62bf09:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6471435u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6471436u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6471446u,6471441u);r4=p;pc=t;goto out;}
L62bf16:steps+=9;
r2=LD(u32,4,(100u+r4),6471446u);
ST(u32,4,(92u+r4),1u,6471450u);
r1=LD(u32,4,(0u+r2),6471458u);
r0=r1;
ST(u32,4,(52u+r4),15u,6471462u);
ST(u32,4,(48u+r4),r3,6471470u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6471474u);
r7=(1u+r0);
r4=(0u+r4);
L62bf40:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6471488u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6471488u;goto out_flags;}goto L62bf40;}
L62bf49:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6471499u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6471500u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6471510u,6471505u);r4=p;pc=t;goto out;}
L62bf56:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6471510u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6471511u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6471520u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6471525u);
r2=LD(u32,4,(7893980u),6471530u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6471536u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6471537u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6471543u,6471538u);r4=p;pc=t;goto out;}
L62bf77:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6471548u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62bf8f;
L62bf82:steps+=3;
r0=LD(u32,4,(32u+r4),6471554u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6471558u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6471564u,6471559u);r4=p;pc=t;goto out;}
L62bf8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62bf8f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6471567u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6471571u);
ST(u32,4,(48u+r4),r3,6471579u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6471583u);
if(cf)goto L62bfb2;
L62bfa5:steps+=3;
r1=LD(u32,4,(60u+r4),6471589u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6471593u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6471599u,6471594u);r4=p;pc=t;goto out;}
L62bfaf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62bfb2:steps+=1;
r0=LD(u32,4,(100u+r4),6471602u);
L62bfb6:steps+=8;
r1=LD(u32,4,(84u+r4),6471606u);
ST(u32,4,(0u+X->fs),r1,6471610u);
{u32 x=LD(u32,4,r4,6471617u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6471618u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6471619u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6471620u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6471624u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62bfd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6471632u:goto L62bfd0;
case 6471687u:goto L62c007;
case 6471694u:goto L62c00e;
case 6471711u:goto L62c01f;
case 6471730u:goto L62c032;
case 6471755u:goto L62c04b;
case 6471757u:goto L62c04d;
case 6471792u:goto L62c070;
case 6471801u:goto L62c079;
case 6471814u:goto L62c086;
case 6471856u:goto L62c0b0;
case 6471865u:goto L62c0b9;
case 6471878u:goto L62c0c6;
case 6471911u:goto L62c0e7;
case 6471922u:goto L62c0f2;
case 6471932u:goto L62c0fc;
case 6471935u:goto L62c0ff;
case 6471957u:goto L62c115;
case 6471967u:goto L62c11f;
case 6471970u:goto L62c122;
case 6471974u:goto L62c126;
default:goto out_flags;}
L62bfd0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6471632u);r4=p;}
{u32 x=7186731u,p=r4-4;ST(u32,4,p,x,6471634u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6471639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6471645u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6471649u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6471650u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6471651u);r4=p;}
r0=LD(u32,4,(7721152u),6471652u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6471659u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6471664u);
r7=r1;
r0=LD(u32,4,(100u+r4),6471672u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6471678u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62c126;
L62c007:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6471687u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6471694u,6471689u);r4=p;pc=t;goto out;}
L62c00e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6471699u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6471705u);
if(zf)goto L62c04b;
L62c01f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6471715u);
ST(u32,4,(20u+r4),r6,6471721u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6471730u,6471725u);r4=p;pc=t;goto out;}
L62c032:steps+=7;
r0=LD(u32,4,(104u+r4),6471730u);
r1=LD(u32,4,(108u+r4),6471734u);
ST(u32,4,(0u+r6),7415068u,6471738u);
ST(u32,4,(8u+r6),r0,6471744u);
ST(u32,4,(12u+r6),r1,6471747u);
ST(u32,4,(16u+r6),r3,6471750u);
goto L62c04d;
L62c04b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62c04d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6471757u);
r0=r7;
ST(u32,4,(80u+r4),15u,6471767u);
ST(u32,4,(76u+r4),r3,6471775u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6471779u);
r2=(1u+r0);
r3=(0u+r3);
L62c070:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6471792u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6471792u;goto out_flags;}goto L62c070;}
L62c079:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6471803u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6471804u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6471814u,6471809u);r4=p;pc=t;goto out;}
L62c086:steps+=9;
r2=LD(u32,4,(100u+r4),6471814u);
ST(u32,4,(92u+r4),1u,6471818u);
r1=LD(u32,4,(0u+r2),6471826u);
r0=r1;
ST(u32,4,(52u+r4),15u,6471830u);
ST(u32,4,(48u+r4),r3,6471838u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6471842u);
r7=(1u+r0);
r4=(0u+r4);
L62c0b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6471856u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6471856u;goto out_flags;}goto L62c0b0;}
L62c0b9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6471867u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6471868u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6471878u,6471873u);r4=p;pc=t;goto out;}
L62c0c6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6471878u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6471879u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6471888u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6471893u);
r2=LD(u32,4,(7893980u),6471898u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6471904u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6471905u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6471911u,6471906u);r4=p;pc=t;goto out;}
L62c0e7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6471916u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62c0ff;
L62c0f2:steps+=3;
r0=LD(u32,4,(32u+r4),6471922u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6471926u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6471932u,6471927u);r4=p;pc=t;goto out;}
L62c0fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62c0ff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6471935u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6471939u);
ST(u32,4,(48u+r4),r3,6471947u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6471951u);
if(cf)goto L62c122;
L62c115:steps+=3;
r1=LD(u32,4,(60u+r4),6471957u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6471961u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6471967u,6471962u);r4=p;pc=t;goto out;}
L62c11f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62c122:steps+=1;
r0=LD(u32,4,(100u+r4),6471970u);
L62c126:steps+=8;
r1=LD(u32,4,(84u+r4),6471974u);
ST(u32,4,(0u+X->fs),r1,6471978u);
{u32 x=LD(u32,4,r4,6471985u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6471986u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6471987u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6471988u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6471992u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62c140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6472000u:goto L62c140;
case 6472055u:goto L62c177;
case 6472062u:goto L62c17e;
case 6472079u:goto L62c18f;
case 6472098u:goto L62c1a2;
case 6472123u:goto L62c1bb;
case 6472125u:goto L62c1bd;
case 6472160u:goto L62c1e0;
case 6472169u:goto L62c1e9;
case 6472182u:goto L62c1f6;
case 6472224u:goto L62c220;
case 6472233u:goto L62c229;
case 6472246u:goto L62c236;
case 6472279u:goto L62c257;
case 6472290u:goto L62c262;
case 6472300u:goto L62c26c;
case 6472303u:goto L62c26f;
case 6472325u:goto L62c285;
case 6472335u:goto L62c28f;
case 6472338u:goto L62c292;
case 6472342u:goto L62c296;
default:goto out_flags;}
L62c140:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6472000u);r4=p;}
{u32 x=7186667u,p=r4-4;ST(u32,4,p,x,6472002u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6472007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6472013u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6472017u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6472018u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6472019u);r4=p;}
r0=LD(u32,4,(7721152u),6472020u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6472027u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6472032u);
r7=r1;
r0=LD(u32,4,(100u+r4),6472040u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6472046u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62c296;
L62c177:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6472055u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6472062u,6472057u);r4=p;pc=t;goto out;}
L62c17e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6472067u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6472073u);
if(zf)goto L62c1bb;
L62c18f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6472083u);
ST(u32,4,(20u+r4),r6,6472089u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6472098u,6472093u);r4=p;pc=t;goto out;}
L62c1a2:steps+=7;
r0=LD(u32,4,(104u+r4),6472098u);
r1=LD(u32,4,(108u+r4),6472102u);
ST(u32,4,(0u+r6),7415080u,6472106u);
ST(u32,4,(8u+r6),r0,6472112u);
ST(u32,4,(12u+r6),r1,6472115u);
ST(u32,4,(16u+r6),r3,6472118u);
goto L62c1bd;
L62c1bb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62c1bd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6472125u);
r0=r7;
ST(u32,4,(80u+r4),15u,6472135u);
ST(u32,4,(76u+r4),r3,6472143u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6472147u);
r2=(1u+r0);
r3=(0u+r3);
L62c1e0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6472160u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6472160u;goto out_flags;}goto L62c1e0;}
L62c1e9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6472171u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6472172u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6472182u,6472177u);r4=p;pc=t;goto out;}
L62c1f6:steps+=9;
r2=LD(u32,4,(100u+r4),6472182u);
ST(u32,4,(92u+r4),1u,6472186u);
r1=LD(u32,4,(0u+r2),6472194u);
r0=r1;
ST(u32,4,(52u+r4),15u,6472198u);
ST(u32,4,(48u+r4),r3,6472206u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6472210u);
r7=(1u+r0);
r4=(0u+r4);
L62c220:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6472224u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6472224u;goto out_flags;}goto L62c220;}
L62c229:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6472235u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6472236u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6472246u,6472241u);r4=p;pc=t;goto out;}
L62c236:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6472246u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6472247u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6472256u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6472261u);
r2=LD(u32,4,(7893980u),6472266u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6472272u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6472273u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6472279u,6472274u);r4=p;pc=t;goto out;}
L62c257:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6472284u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62c26f;
L62c262:steps+=3;
r0=LD(u32,4,(32u+r4),6472290u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6472294u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6472300u,6472295u);r4=p;pc=t;goto out;}
L62c26c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62c26f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6472303u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6472307u);
ST(u32,4,(48u+r4),r3,6472315u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6472319u);
if(cf)goto L62c292;
L62c285:steps+=3;
r1=LD(u32,4,(60u+r4),6472325u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6472329u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6472335u,6472330u);r4=p;pc=t;goto out;}
L62c28f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62c292:steps+=1;
r0=LD(u32,4,(100u+r4),6472338u);
L62c296:steps+=8;
r1=LD(u32,4,(84u+r4),6472342u);
ST(u32,4,(0u+X->fs),r1,6472346u);
{u32 x=LD(u32,4,r4,6472353u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6472354u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6472355u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6472356u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6472360u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62c2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6472368u:goto L62c2b0;
case 6472423u:goto L62c2e7;
case 6472430u:goto L62c2ee;
case 6472447u:goto L62c2ff;
case 6472466u:goto L62c312;
case 6472491u:goto L62c32b;
case 6472493u:goto L62c32d;
case 6472528u:goto L62c350;
case 6472537u:goto L62c359;
case 6472550u:goto L62c366;
case 6472592u:goto L62c390;
case 6472601u:goto L62c399;
case 6472614u:goto L62c3a6;
case 6472647u:goto L62c3c7;
case 6472658u:goto L62c3d2;
case 6472668u:goto L62c3dc;
case 6472671u:goto L62c3df;
case 6472693u:goto L62c3f5;
case 6472703u:goto L62c3ff;
case 6472706u:goto L62c402;
case 6472710u:goto L62c406;
default:goto out_flags;}
L62c2b0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6472368u);r4=p;}
{u32 x=7186603u,p=r4-4;ST(u32,4,p,x,6472370u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6472375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6472381u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6472385u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6472386u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6472387u);r4=p;}
r0=LD(u32,4,(7721152u),6472388u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6472395u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6472400u);
r7=r1;
r0=LD(u32,4,(100u+r4),6472408u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6472414u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62c406;
L62c2e7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6472423u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6472430u,6472425u);r4=p;pc=t;goto out;}
L62c2ee:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6472435u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6472441u);
if(zf)goto L62c32b;
L62c2ff:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6472451u);
ST(u32,4,(20u+r4),r6,6472457u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6472466u,6472461u);r4=p;pc=t;goto out;}
L62c312:steps+=7;
r0=LD(u32,4,(104u+r4),6472466u);
r1=LD(u32,4,(108u+r4),6472470u);
ST(u32,4,(0u+r6),7415092u,6472474u);
ST(u32,4,(8u+r6),r0,6472480u);
ST(u32,4,(12u+r6),r1,6472483u);
ST(u32,4,(16u+r6),r3,6472486u);
goto L62c32d;
L62c32b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62c32d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6472493u);
r0=r7;
ST(u32,4,(80u+r4),15u,6472503u);
ST(u32,4,(76u+r4),r3,6472511u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6472515u);
r2=(1u+r0);
r3=(0u+r3);
L62c350:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6472528u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6472528u;goto out_flags;}goto L62c350;}
L62c359:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6472539u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6472540u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6472550u,6472545u);r4=p;pc=t;goto out;}
L62c366:steps+=9;
r2=LD(u32,4,(100u+r4),6472550u);
ST(u32,4,(92u+r4),1u,6472554u);
r1=LD(u32,4,(0u+r2),6472562u);
r0=r1;
ST(u32,4,(52u+r4),15u,6472566u);
ST(u32,4,(48u+r4),r3,6472574u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6472578u);
r7=(1u+r0);
r4=(0u+r4);
L62c390:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6472592u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6472592u;goto out_flags;}goto L62c390;}
L62c399:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6472603u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6472604u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6472614u,6472609u);r4=p;pc=t;goto out;}
L62c3a6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6472614u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6472615u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6472624u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6472629u);
r2=LD(u32,4,(7893980u),6472634u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6472640u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6472641u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6472647u,6472642u);r4=p;pc=t;goto out;}
L62c3c7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6472652u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62c3df;
L62c3d2:steps+=3;
r0=LD(u32,4,(32u+r4),6472658u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6472662u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6472668u,6472663u);r4=p;pc=t;goto out;}
L62c3dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62c3df:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6472671u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6472675u);
ST(u32,4,(48u+r4),r3,6472683u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6472687u);
if(cf)goto L62c402;
L62c3f5:steps+=3;
r1=LD(u32,4,(60u+r4),6472693u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6472697u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6472703u,6472698u);r4=p;pc=t;goto out;}
L62c3ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62c402:steps+=1;
r0=LD(u32,4,(100u+r4),6472706u);
L62c406:steps+=8;
r1=LD(u32,4,(84u+r4),6472710u);
ST(u32,4,(0u+X->fs),r1,6472714u);
{u32 x=LD(u32,4,r4,6472721u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6472722u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6472723u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6472724u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6472728u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62c420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6472736u:goto L62c420;
case 6472791u:goto L62c457;
case 6472798u:goto L62c45e;
case 6472815u:goto L62c46f;
case 6472834u:goto L62c482;
case 6472859u:goto L62c49b;
case 6472861u:goto L62c49d;
case 6472896u:goto L62c4c0;
case 6472905u:goto L62c4c9;
case 6472918u:goto L62c4d6;
case 6472960u:goto L62c500;
case 6472969u:goto L62c509;
case 6472982u:goto L62c516;
case 6473015u:goto L62c537;
case 6473026u:goto L62c542;
case 6473036u:goto L62c54c;
case 6473039u:goto L62c54f;
case 6473061u:goto L62c565;
case 6473071u:goto L62c56f;
case 6473074u:goto L62c572;
case 6473078u:goto L62c576;
default:goto out_flags;}
L62c420:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6472736u);r4=p;}
{u32 x=7186539u,p=r4-4;ST(u32,4,p,x,6472738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6472743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6472749u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6472753u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6472754u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6472755u);r4=p;}
r0=LD(u32,4,(7721152u),6472756u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6472763u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6472768u);
r7=r1;
r0=LD(u32,4,(100u+r4),6472776u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6472782u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62c576;
L62c457:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6472791u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6472798u,6472793u);r4=p;pc=t;goto out;}
L62c45e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6472803u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6472809u);
if(zf)goto L62c49b;
L62c46f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6472819u);
ST(u32,4,(20u+r4),r6,6472825u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6472834u,6472829u);r4=p;pc=t;goto out;}
L62c482:steps+=7;
r0=LD(u32,4,(104u+r4),6472834u);
r1=LD(u32,4,(108u+r4),6472838u);
ST(u32,4,(0u+r6),7415104u,6472842u);
ST(u32,4,(8u+r6),r0,6472848u);
ST(u32,4,(12u+r6),r1,6472851u);
ST(u32,4,(16u+r6),r3,6472854u);
goto L62c49d;
L62c49b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62c49d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6472861u);
r0=r7;
ST(u32,4,(80u+r4),15u,6472871u);
ST(u32,4,(76u+r4),r3,6472879u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6472883u);
r2=(1u+r0);
r3=(0u+r3);
L62c4c0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6472896u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6472896u;goto out_flags;}goto L62c4c0;}
L62c4c9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6472907u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6472908u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6472918u,6472913u);r4=p;pc=t;goto out;}
L62c4d6:steps+=9;
r2=LD(u32,4,(100u+r4),6472918u);
ST(u32,4,(92u+r4),1u,6472922u);
r1=LD(u32,4,(0u+r2),6472930u);
r0=r1;
ST(u32,4,(52u+r4),15u,6472934u);
ST(u32,4,(48u+r4),r3,6472942u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6472946u);
r7=(1u+r0);
r4=(0u+r4);
L62c500:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6472960u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6472960u;goto out_flags;}goto L62c500;}
L62c509:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6472971u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6472972u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6472982u,6472977u);r4=p;pc=t;goto out;}
L62c516:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6472982u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6472983u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6472992u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6472997u);
r2=LD(u32,4,(7893980u),6473002u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6473008u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6473009u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6473015u,6473010u);r4=p;pc=t;goto out;}
L62c537:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6473020u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62c54f;
L62c542:steps+=3;
r0=LD(u32,4,(32u+r4),6473026u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6473030u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6473036u,6473031u);r4=p;pc=t;goto out;}
L62c54c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62c54f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6473039u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6473043u);
ST(u32,4,(48u+r4),r3,6473051u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6473055u);
if(cf)goto L62c572;
L62c565:steps+=3;
r1=LD(u32,4,(60u+r4),6473061u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6473065u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6473071u,6473066u);r4=p;pc=t;goto out;}
L62c56f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62c572:steps+=1;
r0=LD(u32,4,(100u+r4),6473074u);
L62c576:steps+=8;
r1=LD(u32,4,(84u+r4),6473078u);
ST(u32,4,(0u+X->fs),r1,6473082u);
{u32 x=LD(u32,4,r4,6473089u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6473090u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6473091u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6473092u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6473096u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62c590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6473104u:goto L62c590;
case 6473157u:goto L62c5c5;
case 6473164u:goto L62c5cc;
case 6473181u:goto L62c5dd;
case 6473200u:goto L62c5f0;
case 6473225u:goto L62c609;
case 6473227u:goto L62c60b;
case 6473264u:goto L62c630;
case 6473273u:goto L62c639;
case 6473290u:goto L62c64a;
case 6473328u:goto L62c670;
case 6473337u:goto L62c679;
case 6473350u:goto L62c686;
case 6473383u:goto L62c6a7;
case 6473394u:goto L62c6b2;
case 6473404u:goto L62c6bc;
case 6473407u:goto L62c6bf;
case 6473429u:goto L62c6d5;
case 6473439u:goto L62c6df;
case 6473442u:goto L62c6e2;
case 6473467u:goto L62c6fb;
default:goto out_flags;}
L62c590:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6473104u);r4=p;}
{u32 x=7186475u,p=r4-4;ST(u32,4,p,x,6473106u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6473111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6473117u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6473121u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6473122u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6473123u);r4=p;}
r0=LD(u32,4,(7721152u),6473124u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6473131u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6473136u);
r7=LD(u32,4,(100u+r4),6473142u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6473148u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62c6fb;
L62c5c5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6473157u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6473164u,6473159u);r4=p;pc=t;goto out;}
L62c5cc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6473169u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6473175u);
if(zf)goto L62c609;
L62c5dd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6473185u);
ST(u32,4,(20u+r4),r6,6473191u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6473200u,6473195u);r4=p;pc=t;goto out;}
L62c5f0:steps+=7;
r0=LD(u32,4,(104u+r4),6473200u);
r1=LD(u32,4,(108u+r4),6473204u);
ST(u32,4,(0u+r6),7415116u,6473208u);
ST(u32,4,(8u+r6),r0,6473214u);
ST(u32,4,(12u+r6),r1,6473217u);
ST(u32,4,(16u+r6),r3,6473220u);
goto L62c60b;
L62c609:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62c60b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6473227u);
r0=7303388u;
ST(u32,4,(80u+r4),15u,6473240u);
ST(u32,4,(76u+r4),r3,6473248u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6473252u);
r2=(1u+r0);
goto L62c630;
L62c630:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6473264u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6473264u;goto out_flags;}goto L62c630;}
L62c639:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6473275u);r4=p;}
{u32 x=7303388u,p=r4-4;ST(u32,4,p,x,6473276u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6473290u,6473285u);r4=p;pc=t;goto out;}
L62c64a:steps+=8;
ST(u32,4,(92u+r4),1u,6473290u);
r1=LD(u32,4,(0u+r7),6473298u);
r0=r1;
ST(u32,4,(52u+r4),15u,6473302u);
ST(u32,4,(48u+r4),r3,6473310u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6473314u);
r7=(1u+r0);
r4=(0u+r4);
L62c670:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6473328u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6473328u;goto out_flags;}goto L62c670;}
L62c679:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6473339u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6473340u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6473350u,6473345u);r4=p;pc=t;goto out;}
L62c686:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6473350u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6473351u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6473360u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6473365u);
r1=LD(u32,4,(7893980u),6473370u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6473376u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6473377u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6473383u,6473378u);r4=p;pc=t;goto out;}
L62c6a7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6473388u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62c6bf;
L62c6b2:steps+=3;
r2=LD(u32,4,(32u+r4),6473394u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6473398u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6473404u,6473399u);r4=p;pc=t;goto out;}
L62c6bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62c6bf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6473407u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6473411u);
ST(u32,4,(48u+r4),r3,6473419u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6473423u);
if(cf)goto L62c6e2;
L62c6d5:steps+=3;
r0=LD(u32,4,(60u+r4),6473429u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6473433u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6473439u,6473434u);r4=p;pc=t;goto out;}
L62c6df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62c6e2:steps+=9;
r0=LD(u32,4,(100u+r4),6473442u);
r1=LD(u32,4,(84u+r4),6473446u);
ST(u32,4,(0u+X->fs),r1,6473450u);
{u32 x=LD(u32,4,r4,6473457u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6473458u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6473459u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6473460u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6473464u);r4+=16;goto out;}
L62c6fb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6473469u);
ST(u32,4,(0u+X->fs),r1,6473473u);
{u32 x=LD(u32,4,r4,6473480u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6473481u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6473482u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6473483u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6473487u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62c720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6473504u:goto L62c720;
case 6473557u:goto L62c755;
case 6473564u:goto L62c75c;
case 6473581u:goto L62c76d;
case 6473600u:goto L62c780;
case 6473625u:goto L62c799;
case 6473627u:goto L62c79b;
case 6473664u:goto L62c7c0;
case 6473673u:goto L62c7c9;
case 6473690u:goto L62c7da;
case 6473728u:goto L62c800;
case 6473737u:goto L62c809;
case 6473750u:goto L62c816;
case 6473783u:goto L62c837;
case 6473794u:goto L62c842;
case 6473804u:goto L62c84c;
case 6473807u:goto L62c84f;
case 6473829u:goto L62c865;
case 6473839u:goto L62c86f;
case 6473842u:goto L62c872;
case 6473867u:goto L62c88b;
default:goto out_flags;}
L62c720:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6473504u);r4=p;}
{u32 x=7186411u,p=r4-4;ST(u32,4,p,x,6473506u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6473511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6473517u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6473521u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6473522u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6473523u);r4=p;}
r0=LD(u32,4,(7721152u),6473524u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6473531u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6473536u);
r7=LD(u32,4,(100u+r4),6473542u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6473548u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62c88b;
L62c755:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6473557u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6473564u,6473559u);r4=p;pc=t;goto out;}
L62c75c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6473569u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6473575u);
if(zf)goto L62c799;
L62c76d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6473585u);
ST(u32,4,(20u+r4),r6,6473591u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6473600u,6473595u);r4=p;pc=t;goto out;}
L62c780:steps+=7;
r0=LD(u32,4,(104u+r4),6473600u);
r1=LD(u32,4,(108u+r4),6473604u);
ST(u32,4,(0u+r6),7415128u,6473608u);
ST(u32,4,(8u+r6),r0,6473614u);
ST(u32,4,(12u+r6),r1,6473617u);
ST(u32,4,(16u+r6),r3,6473620u);
goto L62c79b;
L62c799:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62c79b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6473627u);
r0=7303436u;
ST(u32,4,(80u+r4),15u,6473640u);
ST(u32,4,(76u+r4),r3,6473648u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6473652u);
r2=(1u+r0);
goto L62c7c0;
L62c7c0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6473664u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6473664u;goto out_flags;}goto L62c7c0;}
L62c7c9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6473675u);r4=p;}
{u32 x=7303436u,p=r4-4;ST(u32,4,p,x,6473676u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6473690u,6473685u);r4=p;pc=t;goto out;}
L62c7da:steps+=8;
ST(u32,4,(92u+r4),1u,6473690u);
r1=LD(u32,4,(0u+r7),6473698u);
r0=r1;
ST(u32,4,(52u+r4),15u,6473702u);
ST(u32,4,(48u+r4),r3,6473710u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6473714u);
r7=(1u+r0);
r4=(0u+r4);
L62c800:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6473728u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6473728u;goto out_flags;}goto L62c800;}
L62c809:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6473739u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6473740u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6473750u,6473745u);r4=p;pc=t;goto out;}
L62c816:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6473750u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6473751u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6473760u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6473765u);
r1=LD(u32,4,(7893980u),6473770u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6473776u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6473777u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6473783u,6473778u);r4=p;pc=t;goto out;}
L62c837:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6473788u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62c84f;
L62c842:steps+=3;
r2=LD(u32,4,(32u+r4),6473794u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6473798u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6473804u,6473799u);r4=p;pc=t;goto out;}
L62c84c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62c84f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6473807u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6473811u);
ST(u32,4,(48u+r4),r3,6473819u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6473823u);
if(cf)goto L62c872;
L62c865:steps+=3;
r0=LD(u32,4,(60u+r4),6473829u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6473833u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6473839u,6473834u);r4=p;pc=t;goto out;}
L62c86f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62c872:steps+=9;
r0=LD(u32,4,(100u+r4),6473842u);
r1=LD(u32,4,(84u+r4),6473846u);
ST(u32,4,(0u+X->fs),r1,6473850u);
{u32 x=LD(u32,4,r4,6473857u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6473858u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6473859u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6473860u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6473864u);r4+=16;goto out;}
L62c88b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6473869u);
ST(u32,4,(0u+X->fs),r1,6473873u);
{u32 x=LD(u32,4,r4,6473880u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6473881u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6473882u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6473883u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6473887u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62c8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6473904u:goto L62c8b0;
case 6473957u:goto L62c8e5;
case 6473964u:goto L62c8ec;
case 6473981u:goto L62c8fd;
case 6474000u:goto L62c910;
case 6474025u:goto L62c929;
case 6474027u:goto L62c92b;
case 6474064u:goto L62c950;
case 6474073u:goto L62c959;
case 6474090u:goto L62c96a;
case 6474128u:goto L62c990;
case 6474137u:goto L62c999;
case 6474150u:goto L62c9a6;
case 6474183u:goto L62c9c7;
case 6474194u:goto L62c9d2;
case 6474204u:goto L62c9dc;
case 6474207u:goto L62c9df;
case 6474229u:goto L62c9f5;
case 6474239u:goto L62c9ff;
case 6474242u:goto L62ca02;
case 6474267u:goto L62ca1b;
default:goto out_flags;}
L62c8b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6473904u);r4=p;}
{u32 x=7186347u,p=r4-4;ST(u32,4,p,x,6473906u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6473911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6473917u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6473921u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6473922u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6473923u);r4=p;}
r0=LD(u32,4,(7721152u),6473924u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6473931u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6473936u);
r7=LD(u32,4,(100u+r4),6473942u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6473948u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62ca1b;
L62c8e5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6473957u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6473964u,6473959u);r4=p;pc=t;goto out;}
L62c8ec:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6473969u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6473975u);
if(zf)goto L62c929;
L62c8fd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6473985u);
ST(u32,4,(20u+r4),r6,6473991u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6474000u,6473995u);r4=p;pc=t;goto out;}
L62c910:steps+=7;
r0=LD(u32,4,(104u+r4),6474000u);
r1=LD(u32,4,(108u+r4),6474004u);
ST(u32,4,(0u+r6),7415140u,6474008u);
ST(u32,4,(8u+r6),r0,6474014u);
ST(u32,4,(12u+r6),r1,6474017u);
ST(u32,4,(16u+r6),r3,6474020u);
goto L62c92b;
L62c929:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62c92b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6474027u);
r0=7303476u;
ST(u32,4,(80u+r4),15u,6474040u);
ST(u32,4,(76u+r4),r3,6474048u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6474052u);
r2=(1u+r0);
goto L62c950;
L62c950:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6474064u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6474064u;goto out_flags;}goto L62c950;}
L62c959:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6474075u);r4=p;}
{u32 x=7303476u,p=r4-4;ST(u32,4,p,x,6474076u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6474090u,6474085u);r4=p;pc=t;goto out;}
L62c96a:steps+=8;
ST(u32,4,(92u+r4),1u,6474090u);
r1=LD(u32,4,(0u+r7),6474098u);
r0=r1;
ST(u32,4,(52u+r4),15u,6474102u);
ST(u32,4,(48u+r4),r3,6474110u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6474114u);
r7=(1u+r0);
r4=(0u+r4);
L62c990:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6474128u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6474128u;goto out_flags;}goto L62c990;}
L62c999:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6474139u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6474140u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6474150u,6474145u);r4=p;pc=t;goto out;}
L62c9a6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6474150u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6474151u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6474160u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6474165u);
r1=LD(u32,4,(7893980u),6474170u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6474176u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6474177u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6474183u,6474178u);r4=p;pc=t;goto out;}
L62c9c7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6474188u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62c9df;
L62c9d2:steps+=3;
r2=LD(u32,4,(32u+r4),6474194u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6474198u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6474204u,6474199u);r4=p;pc=t;goto out;}
L62c9dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62c9df:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6474207u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6474211u);
ST(u32,4,(48u+r4),r3,6474219u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6474223u);
if(cf)goto L62ca02;
L62c9f5:steps+=3;
r0=LD(u32,4,(60u+r4),6474229u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6474233u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6474239u,6474234u);r4=p;pc=t;goto out;}
L62c9ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62ca02:steps+=9;
r0=LD(u32,4,(100u+r4),6474242u);
r1=LD(u32,4,(84u+r4),6474246u);
ST(u32,4,(0u+X->fs),r1,6474250u);
{u32 x=LD(u32,4,r4,6474257u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6474258u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6474259u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6474260u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6474264u);r4+=16;goto out;}
L62ca1b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6474269u);
ST(u32,4,(0u+X->fs),r1,6474273u);
{u32 x=LD(u32,4,r4,6474280u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6474281u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6474282u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6474283u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6474287u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62ca40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6474304u:goto L62ca40;
case 6474359u:goto L62ca77;
case 6474366u:goto L62ca7e;
case 6474383u:goto L62ca8f;
case 6474402u:goto L62caa2;
case 6474427u:goto L62cabb;
case 6474429u:goto L62cabd;
case 6474464u:goto L62cae0;
case 6474473u:goto L62cae9;
case 6474486u:goto L62caf6;
case 6474528u:goto L62cb20;
case 6474537u:goto L62cb29;
case 6474550u:goto L62cb36;
case 6474583u:goto L62cb57;
case 6474594u:goto L62cb62;
case 6474604u:goto L62cb6c;
case 6474607u:goto L62cb6f;
case 6474629u:goto L62cb85;
case 6474639u:goto L62cb8f;
case 6474642u:goto L62cb92;
case 6474646u:goto L62cb96;
default:goto out_flags;}
L62ca40:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6474304u);r4=p;}
{u32 x=7186283u,p=r4-4;ST(u32,4,p,x,6474306u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6474311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6474317u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6474321u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6474322u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6474323u);r4=p;}
r0=LD(u32,4,(7721152u),6474324u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6474331u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6474336u);
r7=r1;
r0=LD(u32,4,(100u+r4),6474344u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6474350u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62cb96;
L62ca77:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6474359u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6474366u,6474361u);r4=p;pc=t;goto out;}
L62ca7e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6474371u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6474377u);
if(zf)goto L62cabb;
L62ca8f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6474387u);
ST(u32,4,(20u+r4),r6,6474393u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6474402u,6474397u);r4=p;pc=t;goto out;}
L62caa2:steps+=7;
r0=LD(u32,4,(104u+r4),6474402u);
r1=LD(u32,4,(108u+r4),6474406u);
ST(u32,4,(0u+r6),7415152u,6474410u);
ST(u32,4,(8u+r6),r0,6474416u);
ST(u32,4,(12u+r6),r1,6474419u);
ST(u32,4,(16u+r6),r3,6474422u);
goto L62cabd;
L62cabb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62cabd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6474429u);
r0=r7;
ST(u32,4,(80u+r4),15u,6474439u);
ST(u32,4,(76u+r4),r3,6474447u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6474451u);
r2=(1u+r0);
r3=(0u+r3);
L62cae0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6474464u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6474464u;goto out_flags;}goto L62cae0;}
L62cae9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6474475u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6474476u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6474486u,6474481u);r4=p;pc=t;goto out;}
L62caf6:steps+=9;
r2=LD(u32,4,(100u+r4),6474486u);
ST(u32,4,(92u+r4),1u,6474490u);
r1=LD(u32,4,(0u+r2),6474498u);
r0=r1;
ST(u32,4,(52u+r4),15u,6474502u);
ST(u32,4,(48u+r4),r3,6474510u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6474514u);
r7=(1u+r0);
r4=(0u+r4);
L62cb20:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6474528u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6474528u;goto out_flags;}goto L62cb20;}
L62cb29:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6474539u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6474540u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6474550u,6474545u);r4=p;pc=t;goto out;}
L62cb36:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6474550u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6474551u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6474560u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6474565u);
r2=LD(u32,4,(7893980u),6474570u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6474576u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6474577u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6474583u,6474578u);r4=p;pc=t;goto out;}
L62cb57:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6474588u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62cb6f;
L62cb62:steps+=3;
r0=LD(u32,4,(32u+r4),6474594u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6474598u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6474604u,6474599u);r4=p;pc=t;goto out;}
L62cb6c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62cb6f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6474607u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6474611u);
ST(u32,4,(48u+r4),r3,6474619u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6474623u);
if(cf)goto L62cb92;
L62cb85:steps+=3;
r1=LD(u32,4,(60u+r4),6474629u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6474633u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6474639u,6474634u);r4=p;pc=t;goto out;}
L62cb8f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62cb92:steps+=1;
r0=LD(u32,4,(100u+r4),6474642u);
L62cb96:steps+=8;
r1=LD(u32,4,(84u+r4),6474646u);
ST(u32,4,(0u+X->fs),r1,6474650u);
{u32 x=LD(u32,4,r4,6474657u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6474658u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6474659u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6474660u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6474664u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62cbb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6474672u:goto L62cbb0;
case 6474725u:goto L62cbe5;
case 6474732u:goto L62cbec;
case 6474749u:goto L62cbfd;
case 6474768u:goto L62cc10;
case 6474793u:goto L62cc29;
case 6474795u:goto L62cc2b;
case 6474832u:goto L62cc50;
case 6474841u:goto L62cc59;
case 6474858u:goto L62cc6a;
case 6474896u:goto L62cc90;
case 6474905u:goto L62cc99;
case 6474918u:goto L62cca6;
case 6474951u:goto L62ccc7;
case 6474962u:goto L62ccd2;
case 6474972u:goto L62ccdc;
case 6474975u:goto L62ccdf;
case 6474997u:goto L62ccf5;
case 6475007u:goto L62ccff;
case 6475010u:goto L62cd02;
case 6475035u:goto L62cd1b;
default:goto out_flags;}
L62cbb0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6474672u);r4=p;}
{u32 x=7186219u,p=r4-4;ST(u32,4,p,x,6474674u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6474679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6474685u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6474689u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6474690u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6474691u);r4=p;}
r0=LD(u32,4,(7721152u),6474692u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6474699u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6474704u);
r7=LD(u32,4,(100u+r4),6474710u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6474716u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62cd1b;
L62cbe5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6474725u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6474732u,6474727u);r4=p;pc=t;goto out;}
L62cbec:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6474737u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6474743u);
if(zf)goto L62cc29;
L62cbfd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6474753u);
ST(u32,4,(20u+r4),r6,6474759u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6474768u,6474763u);r4=p;pc=t;goto out;}
L62cc10:steps+=7;
r0=LD(u32,4,(104u+r4),6474768u);
r1=LD(u32,4,(108u+r4),6474772u);
ST(u32,4,(0u+r6),7415164u,6474776u);
ST(u32,4,(8u+r6),r0,6474782u);
ST(u32,4,(12u+r6),r1,6474785u);
ST(u32,4,(16u+r6),r3,6474788u);
goto L62cc2b;
L62cc29:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62cc2b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6474795u);
r0=7303564u;
ST(u32,4,(80u+r4),15u,6474808u);
ST(u32,4,(76u+r4),r3,6474816u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6474820u);
r2=(1u+r0);
goto L62cc50;
L62cc50:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6474832u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6474832u;goto out_flags;}goto L62cc50;}
L62cc59:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6474843u);r4=p;}
{u32 x=7303564u,p=r4-4;ST(u32,4,p,x,6474844u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6474858u,6474853u);r4=p;pc=t;goto out;}
L62cc6a:steps+=8;
ST(u32,4,(92u+r4),1u,6474858u);
r1=LD(u32,4,(0u+r7),6474866u);
r0=r1;
ST(u32,4,(52u+r4),15u,6474870u);
ST(u32,4,(48u+r4),r3,6474878u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6474882u);
r7=(1u+r0);
r4=(0u+r4);
L62cc90:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6474896u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6474896u;goto out_flags;}goto L62cc90;}
L62cc99:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6474907u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6474908u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6474918u,6474913u);r4=p;pc=t;goto out;}
L62cca6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6474918u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6474919u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6474928u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6474933u);
r1=LD(u32,4,(7893980u),6474938u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6474944u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6474945u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6474951u,6474946u);r4=p;pc=t;goto out;}
L62ccc7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6474956u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62ccdf;
L62ccd2:steps+=3;
r2=LD(u32,4,(32u+r4),6474962u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6474966u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6474972u,6474967u);r4=p;pc=t;goto out;}
L62ccdc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62ccdf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6474975u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6474979u);
ST(u32,4,(48u+r4),r3,6474987u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6474991u);
if(cf)goto L62cd02;
L62ccf5:steps+=3;
r0=LD(u32,4,(60u+r4),6474997u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6475001u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6475007u,6475002u);r4=p;pc=t;goto out;}
L62ccff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62cd02:steps+=9;
r0=LD(u32,4,(100u+r4),6475010u);
r1=LD(u32,4,(84u+r4),6475014u);
ST(u32,4,(0u+X->fs),r1,6475018u);
{u32 x=LD(u32,4,r4,6475025u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6475026u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6475027u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6475028u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6475032u);r4+=16;goto out;}
L62cd1b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6475037u);
ST(u32,4,(0u+X->fs),r1,6475041u);
{u32 x=LD(u32,4,r4,6475048u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6475049u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6475050u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6475051u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6475055u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62cd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6475072u:goto L62cd40;
case 6475125u:goto L62cd75;
case 6475132u:goto L62cd7c;
case 6475149u:goto L62cd8d;
case 6475168u:goto L62cda0;
case 6475193u:goto L62cdb9;
case 6475195u:goto L62cdbb;
case 6475232u:goto L62cde0;
case 6475241u:goto L62cde9;
case 6475258u:goto L62cdfa;
case 6475296u:goto L62ce20;
case 6475305u:goto L62ce29;
case 6475318u:goto L62ce36;
case 6475351u:goto L62ce57;
case 6475362u:goto L62ce62;
case 6475372u:goto L62ce6c;
case 6475375u:goto L62ce6f;
case 6475397u:goto L62ce85;
case 6475407u:goto L62ce8f;
case 6475410u:goto L62ce92;
case 6475435u:goto L62ceab;
default:goto out_flags;}
L62cd40:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6475072u);r4=p;}
{u32 x=7186155u,p=r4-4;ST(u32,4,p,x,6475074u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6475079u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6475085u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6475089u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6475090u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6475091u);r4=p;}
r0=LD(u32,4,(7721152u),6475092u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6475099u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6475104u);
r7=LD(u32,4,(100u+r4),6475110u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6475116u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62ceab;
L62cd75:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6475125u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6475132u,6475127u);r4=p;pc=t;goto out;}
L62cd7c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6475137u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6475143u);
if(zf)goto L62cdb9;
L62cd8d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6475153u);
ST(u32,4,(20u+r4),r6,6475159u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6475168u,6475163u);r4=p;pc=t;goto out;}
L62cda0:steps+=7;
r0=LD(u32,4,(104u+r4),6475168u);
r1=LD(u32,4,(108u+r4),6475172u);
ST(u32,4,(0u+r6),7415176u,6475176u);
ST(u32,4,(8u+r6),r0,6475182u);
ST(u32,4,(12u+r6),r1,6475185u);
ST(u32,4,(16u+r6),r3,6475188u);
goto L62cdbb;
L62cdb9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62cdbb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6475195u);
r0=7303580u;
ST(u32,4,(80u+r4),15u,6475208u);
ST(u32,4,(76u+r4),r3,6475216u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6475220u);
r2=(1u+r0);
goto L62cde0;
L62cde0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6475232u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6475232u;goto out_flags;}goto L62cde0;}
L62cde9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6475243u);r4=p;}
{u32 x=7303580u,p=r4-4;ST(u32,4,p,x,6475244u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6475258u,6475253u);r4=p;pc=t;goto out;}
L62cdfa:steps+=8;
ST(u32,4,(92u+r4),1u,6475258u);
r1=LD(u32,4,(0u+r7),6475266u);
r0=r1;
ST(u32,4,(52u+r4),15u,6475270u);
ST(u32,4,(48u+r4),r3,6475278u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6475282u);
r7=(1u+r0);
r4=(0u+r4);
L62ce20:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6475296u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6475296u;goto out_flags;}goto L62ce20;}
L62ce29:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6475307u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6475308u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6475318u,6475313u);r4=p;pc=t;goto out;}
L62ce36:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6475318u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6475319u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6475328u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6475333u);
r1=LD(u32,4,(7893980u),6475338u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6475344u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6475345u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6475351u,6475346u);r4=p;pc=t;goto out;}
L62ce57:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6475356u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62ce6f;
L62ce62:steps+=3;
r2=LD(u32,4,(32u+r4),6475362u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6475366u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6475372u,6475367u);r4=p;pc=t;goto out;}
L62ce6c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62ce6f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6475375u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6475379u);
ST(u32,4,(48u+r4),r3,6475387u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6475391u);
if(cf)goto L62ce92;
L62ce85:steps+=3;
r0=LD(u32,4,(60u+r4),6475397u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6475401u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6475407u,6475402u);r4=p;pc=t;goto out;}
L62ce8f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62ce92:steps+=9;
r0=LD(u32,4,(100u+r4),6475410u);
r1=LD(u32,4,(84u+r4),6475414u);
ST(u32,4,(0u+X->fs),r1,6475418u);
{u32 x=LD(u32,4,r4,6475425u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6475426u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6475427u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6475428u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6475432u);r4+=16;goto out;}
L62ceab:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6475437u);
ST(u32,4,(0u+X->fs),r1,6475441u);
{u32 x=LD(u32,4,r4,6475448u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6475449u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6475450u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6475451u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6475455u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62ced0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6475472u:goto L62ced0;
case 6475525u:goto L62cf05;
case 6475532u:goto L62cf0c;
case 6475549u:goto L62cf1d;
case 6475568u:goto L62cf30;
case 6475593u:goto L62cf49;
case 6475595u:goto L62cf4b;
case 6475632u:goto L62cf70;
case 6475641u:goto L62cf79;
case 6475658u:goto L62cf8a;
case 6475696u:goto L62cfb0;
case 6475705u:goto L62cfb9;
case 6475718u:goto L62cfc6;
case 6475751u:goto L62cfe7;
case 6475762u:goto L62cff2;
case 6475772u:goto L62cffc;
case 6475775u:goto L62cfff;
case 6475797u:goto L62d015;
case 6475807u:goto L62d01f;
case 6475810u:goto L62d022;
case 6475835u:goto L62d03b;
default:goto out_flags;}
L62ced0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6475472u);r4=p;}
{u32 x=7186091u,p=r4-4;ST(u32,4,p,x,6475474u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6475479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6475485u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6475489u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6475490u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6475491u);r4=p;}
r0=LD(u32,4,(7721152u),6475492u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6475499u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6475504u);
r7=LD(u32,4,(100u+r4),6475510u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6475516u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62d03b;
L62cf05:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6475525u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6475532u,6475527u);r4=p;pc=t;goto out;}
L62cf0c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6475537u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6475543u);
if(zf)goto L62cf49;
L62cf1d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6475553u);
ST(u32,4,(20u+r4),r6,6475559u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6475568u,6475563u);r4=p;pc=t;goto out;}
L62cf30:steps+=7;
r0=LD(u32,4,(104u+r4),6475568u);
r1=LD(u32,4,(108u+r4),6475572u);
ST(u32,4,(0u+r6),7415188u,6475576u);
ST(u32,4,(8u+r6),r0,6475582u);
ST(u32,4,(12u+r6),r1,6475585u);
ST(u32,4,(16u+r6),r3,6475588u);
goto L62cf4b;
L62cf49:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62cf4b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6475595u);
r0=7303608u;
ST(u32,4,(80u+r4),15u,6475608u);
ST(u32,4,(76u+r4),r3,6475616u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6475620u);
r2=(1u+r0);
goto L62cf70;
L62cf70:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6475632u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6475632u;goto out_flags;}goto L62cf70;}
L62cf79:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6475643u);r4=p;}
{u32 x=7303608u,p=r4-4;ST(u32,4,p,x,6475644u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6475658u,6475653u);r4=p;pc=t;goto out;}
L62cf8a:steps+=8;
ST(u32,4,(92u+r4),1u,6475658u);
r1=LD(u32,4,(0u+r7),6475666u);
r0=r1;
ST(u32,4,(52u+r4),15u,6475670u);
ST(u32,4,(48u+r4),r3,6475678u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6475682u);
r7=(1u+r0);
r4=(0u+r4);
L62cfb0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6475696u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6475696u;goto out_flags;}goto L62cfb0;}
L62cfb9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6475707u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6475708u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6475718u,6475713u);r4=p;pc=t;goto out;}
L62cfc6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6475718u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6475719u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6475728u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6475733u);
r1=LD(u32,4,(7893980u),6475738u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6475744u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6475745u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6475751u,6475746u);r4=p;pc=t;goto out;}
L62cfe7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6475756u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62cfff;
L62cff2:steps+=3;
r2=LD(u32,4,(32u+r4),6475762u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6475766u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6475772u,6475767u);r4=p;pc=t;goto out;}
L62cffc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62cfff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6475775u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6475779u);
ST(u32,4,(48u+r4),r3,6475787u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6475791u);
if(cf)goto L62d022;
L62d015:steps+=3;
r0=LD(u32,4,(60u+r4),6475797u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6475801u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6475807u,6475802u);r4=p;pc=t;goto out;}
L62d01f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62d022:steps+=9;
r0=LD(u32,4,(100u+r4),6475810u);
r1=LD(u32,4,(84u+r4),6475814u);
ST(u32,4,(0u+X->fs),r1,6475818u);
{u32 x=LD(u32,4,r4,6475825u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6475826u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6475827u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6475828u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6475832u);r4+=16;goto out;}
L62d03b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6475837u);
ST(u32,4,(0u+X->fs),r1,6475841u);
{u32 x=LD(u32,4,r4,6475848u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6475849u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6475850u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6475851u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6475855u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62d060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6475872u:goto L62d060;
case 6475925u:goto L62d095;
case 6475932u:goto L62d09c;
case 6475949u:goto L62d0ad;
case 6475968u:goto L62d0c0;
case 6475993u:goto L62d0d9;
case 6475995u:goto L62d0db;
case 6476032u:goto L62d100;
case 6476041u:goto L62d109;
case 6476058u:goto L62d11a;
case 6476096u:goto L62d140;
case 6476105u:goto L62d149;
case 6476118u:goto L62d156;
case 6476151u:goto L62d177;
case 6476162u:goto L62d182;
case 6476172u:goto L62d18c;
case 6476175u:goto L62d18f;
case 6476197u:goto L62d1a5;
case 6476207u:goto L62d1af;
case 6476210u:goto L62d1b2;
case 6476235u:goto L62d1cb;
default:goto out_flags;}
L62d060:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6475872u);r4=p;}
{u32 x=7186027u,p=r4-4;ST(u32,4,p,x,6475874u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6475879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6475885u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6475889u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6475890u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6475891u);r4=p;}
r0=LD(u32,4,(7721152u),6475892u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6475899u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6475904u);
r7=LD(u32,4,(100u+r4),6475910u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6475916u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62d1cb;
L62d095:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6475925u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6475932u,6475927u);r4=p;pc=t;goto out;}
L62d09c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6475937u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6475943u);
if(zf)goto L62d0d9;
L62d0ad:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6475953u);
ST(u32,4,(20u+r4),r6,6475959u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6475968u,6475963u);r4=p;pc=t;goto out;}
L62d0c0:steps+=7;
r0=LD(u32,4,(104u+r4),6475968u);
r1=LD(u32,4,(108u+r4),6475972u);
ST(u32,4,(0u+r6),7415200u,6475976u);
ST(u32,4,(8u+r6),r0,6475982u);
ST(u32,4,(12u+r6),r1,6475985u);
ST(u32,4,(16u+r6),r3,6475988u);
goto L62d0db;
L62d0d9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62d0db:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6475995u);
r0=7303620u;
ST(u32,4,(80u+r4),15u,6476008u);
ST(u32,4,(76u+r4),r3,6476016u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6476020u);
r2=(1u+r0);
goto L62d100;
L62d100:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6476032u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6476032u;goto out_flags;}goto L62d100;}
L62d109:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6476043u);r4=p;}
{u32 x=7303620u,p=r4-4;ST(u32,4,p,x,6476044u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6476058u,6476053u);r4=p;pc=t;goto out;}
L62d11a:steps+=8;
ST(u32,4,(92u+r4),1u,6476058u);
r1=LD(u32,4,(0u+r7),6476066u);
r0=r1;
ST(u32,4,(52u+r4),15u,6476070u);
ST(u32,4,(48u+r4),r3,6476078u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6476082u);
r7=(1u+r0);
r4=(0u+r4);
L62d140:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6476096u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6476096u;goto out_flags;}goto L62d140;}
L62d149:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6476107u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6476108u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6476118u,6476113u);r4=p;pc=t;goto out;}
L62d156:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6476118u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6476119u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6476128u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6476133u);
r1=LD(u32,4,(7893980u),6476138u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6476144u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6476145u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6476151u,6476146u);r4=p;pc=t;goto out;}
L62d177:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6476156u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62d18f;
L62d182:steps+=3;
r2=LD(u32,4,(32u+r4),6476162u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6476166u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6476172u,6476167u);r4=p;pc=t;goto out;}
L62d18c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62d18f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6476175u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6476179u);
ST(u32,4,(48u+r4),r3,6476187u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6476191u);
if(cf)goto L62d1b2;
L62d1a5:steps+=3;
r0=LD(u32,4,(60u+r4),6476197u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6476201u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6476207u,6476202u);r4=p;pc=t;goto out;}
L62d1af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62d1b2:steps+=9;
r0=LD(u32,4,(100u+r4),6476210u);
r1=LD(u32,4,(84u+r4),6476214u);
ST(u32,4,(0u+X->fs),r1,6476218u);
{u32 x=LD(u32,4,r4,6476225u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6476226u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6476227u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6476228u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6476232u);r4+=16;goto out;}
L62d1cb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6476237u);
ST(u32,4,(0u+X->fs),r1,6476241u);
{u32 x=LD(u32,4,r4,6476248u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6476249u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6476250u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6476251u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6476255u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62d1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6476272u:goto L62d1f0;
case 6476327u:goto L62d227;
case 6476334u:goto L62d22e;
case 6476351u:goto L62d23f;
case 6476370u:goto L62d252;
case 6476395u:goto L62d26b;
case 6476397u:goto L62d26d;
case 6476432u:goto L62d290;
case 6476441u:goto L62d299;
case 6476454u:goto L62d2a6;
case 6476496u:goto L62d2d0;
case 6476505u:goto L62d2d9;
case 6476518u:goto L62d2e6;
case 6476551u:goto L62d307;
case 6476562u:goto L62d312;
case 6476572u:goto L62d31c;
case 6476575u:goto L62d31f;
case 6476597u:goto L62d335;
case 6476607u:goto L62d33f;
case 6476610u:goto L62d342;
case 6476614u:goto L62d346;
default:goto out_flags;}
L62d1f0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6476272u);r4=p;}
{u32 x=7185963u,p=r4-4;ST(u32,4,p,x,6476274u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6476279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6476285u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6476289u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6476290u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6476291u);r4=p;}
r0=LD(u32,4,(7721152u),6476292u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6476299u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6476304u);
r7=r1;
r0=LD(u32,4,(100u+r4),6476312u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6476318u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62d346;
L62d227:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6476327u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6476334u,6476329u);r4=p;pc=t;goto out;}
L62d22e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6476339u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6476345u);
if(zf)goto L62d26b;
L62d23f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6476355u);
ST(u32,4,(20u+r4),r6,6476361u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6476370u,6476365u);r4=p;pc=t;goto out;}
L62d252:steps+=7;
r0=LD(u32,4,(104u+r4),6476370u);
r1=LD(u32,4,(108u+r4),6476374u);
ST(u32,4,(0u+r6),7415212u,6476378u);
ST(u32,4,(8u+r6),r0,6476384u);
ST(u32,4,(12u+r6),r1,6476387u);
ST(u32,4,(16u+r6),r3,6476390u);
goto L62d26d;
L62d26b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62d26d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6476397u);
r0=r7;
ST(u32,4,(80u+r4),15u,6476407u);
ST(u32,4,(76u+r4),r3,6476415u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6476419u);
r2=(1u+r0);
r3=(0u+r3);
L62d290:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6476432u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6476432u;goto out_flags;}goto L62d290;}
L62d299:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6476443u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6476444u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6476454u,6476449u);r4=p;pc=t;goto out;}
L62d2a6:steps+=9;
r2=LD(u32,4,(100u+r4),6476454u);
ST(u32,4,(92u+r4),1u,6476458u);
r1=LD(u32,4,(0u+r2),6476466u);
r0=r1;
ST(u32,4,(52u+r4),15u,6476470u);
ST(u32,4,(48u+r4),r3,6476478u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6476482u);
r7=(1u+r0);
r4=(0u+r4);
L62d2d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6476496u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6476496u;goto out_flags;}goto L62d2d0;}
L62d2d9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6476507u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6476508u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6476518u,6476513u);r4=p;pc=t;goto out;}
L62d2e6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6476518u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6476519u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6476528u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6476533u);
r2=LD(u32,4,(7893980u),6476538u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6476544u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6476545u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6476551u,6476546u);r4=p;pc=t;goto out;}
L62d307:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6476556u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62d31f;
L62d312:steps+=3;
r0=LD(u32,4,(32u+r4),6476562u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6476566u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6476572u,6476567u);r4=p;pc=t;goto out;}
L62d31c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62d31f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6476575u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6476579u);
ST(u32,4,(48u+r4),r3,6476587u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6476591u);
if(cf)goto L62d342;
L62d335:steps+=3;
r1=LD(u32,4,(60u+r4),6476597u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6476601u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6476607u,6476602u);r4=p;pc=t;goto out;}
L62d33f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62d342:steps+=1;
r0=LD(u32,4,(100u+r4),6476610u);
L62d346:steps+=8;
r1=LD(u32,4,(84u+r4),6476614u);
ST(u32,4,(0u+X->fs),r1,6476618u);
{u32 x=LD(u32,4,r4,6476625u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6476626u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6476627u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6476628u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6476632u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62d360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6476640u:goto L62d360;
case 6476693u:goto L62d395;
case 6476700u:goto L62d39c;
case 6476717u:goto L62d3ad;
case 6476736u:goto L62d3c0;
case 6476761u:goto L62d3d9;
case 6476763u:goto L62d3db;
case 6476800u:goto L62d400;
case 6476809u:goto L62d409;
case 6476826u:goto L62d41a;
case 6476864u:goto L62d440;
case 6476873u:goto L62d449;
case 6476886u:goto L62d456;
case 6476919u:goto L62d477;
case 6476930u:goto L62d482;
case 6476940u:goto L62d48c;
case 6476943u:goto L62d48f;
case 6476965u:goto L62d4a5;
case 6476975u:goto L62d4af;
case 6476978u:goto L62d4b2;
case 6477003u:goto L62d4cb;
default:goto out_flags;}
L62d360:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6476640u);r4=p;}
{u32 x=7185899u,p=r4-4;ST(u32,4,p,x,6476642u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6476647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6476653u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6476657u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6476658u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6476659u);r4=p;}
r0=LD(u32,4,(7721152u),6476660u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6476667u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6476672u);
r7=LD(u32,4,(100u+r4),6476678u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6476684u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62d4cb;
L62d395:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6476693u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6476700u,6476695u);r4=p;pc=t;goto out;}
L62d39c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6476705u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6476711u);
if(zf)goto L62d3d9;
L62d3ad:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6476721u);
ST(u32,4,(20u+r4),r6,6476727u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6476736u,6476731u);r4=p;pc=t;goto out;}
L62d3c0:steps+=7;
r0=LD(u32,4,(104u+r4),6476736u);
r1=LD(u32,4,(108u+r4),6476740u);
ST(u32,4,(0u+r6),7415224u,6476744u);
ST(u32,4,(8u+r6),r0,6476750u);
ST(u32,4,(12u+r6),r1,6476753u);
ST(u32,4,(16u+r6),r3,6476756u);
goto L62d3db;
L62d3d9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62d3db:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6476763u);
r0=7303748u;
ST(u32,4,(80u+r4),15u,6476776u);
ST(u32,4,(76u+r4),r3,6476784u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6476788u);
r2=(1u+r0);
goto L62d400;
L62d400:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6476800u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6476800u;goto out_flags;}goto L62d400;}
L62d409:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6476811u);r4=p;}
{u32 x=7303748u,p=r4-4;ST(u32,4,p,x,6476812u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6476826u,6476821u);r4=p;pc=t;goto out;}
L62d41a:steps+=8;
ST(u32,4,(92u+r4),1u,6476826u);
r1=LD(u32,4,(0u+r7),6476834u);
r0=r1;
ST(u32,4,(52u+r4),15u,6476838u);
ST(u32,4,(48u+r4),r3,6476846u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6476850u);
r7=(1u+r0);
r4=(0u+r4);
L62d440:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6476864u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6476864u;goto out_flags;}goto L62d440;}
L62d449:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6476875u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6476876u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6476886u,6476881u);r4=p;pc=t;goto out;}
L62d456:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6476886u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6476887u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6476896u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6476901u);
r1=LD(u32,4,(7893980u),6476906u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6476912u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6476913u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6476919u,6476914u);r4=p;pc=t;goto out;}
L62d477:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6476924u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62d48f;
L62d482:steps+=3;
r2=LD(u32,4,(32u+r4),6476930u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6476934u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6476940u,6476935u);r4=p;pc=t;goto out;}
L62d48c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62d48f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6476943u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6476947u);
ST(u32,4,(48u+r4),r3,6476955u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6476959u);
if(cf)goto L62d4b2;
L62d4a5:steps+=3;
r0=LD(u32,4,(60u+r4),6476965u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6476969u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6476975u,6476970u);r4=p;pc=t;goto out;}
L62d4af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62d4b2:steps+=9;
r0=LD(u32,4,(100u+r4),6476978u);
r1=LD(u32,4,(84u+r4),6476982u);
ST(u32,4,(0u+X->fs),r1,6476986u);
{u32 x=LD(u32,4,r4,6476993u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6476994u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6476995u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6476996u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6477000u);r4+=16;goto out;}
L62d4cb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6477005u);
ST(u32,4,(0u+X->fs),r1,6477009u);
{u32 x=LD(u32,4,r4,6477016u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6477017u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6477018u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6477019u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6477023u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62d4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6477040u:goto L62d4f0;
case 6477095u:goto L62d527;
case 6477102u:goto L62d52e;
case 6477119u:goto L62d53f;
case 6477138u:goto L62d552;
case 6477156u:goto L62d564;
case 6477158u:goto L62d566;
case 6477190u:goto L62d586;
case 6477199u:goto L62d58f;
case 6477216u:goto L62d5a0;
case 6477249u:goto L62d5c1;
case 6477258u:goto L62d5ca;
case 6477271u:goto L62d5d7;
case 6477304u:goto L62d5f8;
case 6477315u:goto L62d603;
case 6477325u:goto L62d60d;
case 6477328u:goto L62d610;
case 6477350u:goto L62d626;
case 6477360u:goto L62d630;
case 6477363u:goto L62d633;
case 6477388u:goto L62d64c;
default:goto out_flags;}
L62d4f0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6477040u);r4=p;}
{u32 x=7185835u,p=r4-4;ST(u32,4,p,x,6477042u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6477047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6477053u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6477057u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6477058u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6477059u);r4=p;}
r0=LD(u32,4,(7721152u),6477060u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6477067u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6477072u);
r7=LD(u32,4,(100u+r4),6477078u);
r0=LD(u32,4,(0u+r7),6477082u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6477086u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62d64c;
L62d527:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6477095u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6477102u,6477097u);r4=p;pc=t;goto out;}
L62d52e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6477107u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6477113u);
if(zf)goto L62d564;
L62d53f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6477123u);
ST(u32,4,(20u+r4),r6,6477129u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6477138u,6477133u);r4=p;pc=t;goto out;}
L62d552:steps+=4;
ST(u32,4,(0u+r6),7305684u,6477138u);
ST(u32,4,(4u+r6),4250176u,6477144u);
ST(u32,4,(8u+r6),r3,6477151u);
goto L62d566;
L62d564:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62d566:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6477158u);
r0=7303688u;
ST(u32,4,(80u+r4),15u,6477171u);
ST(u32,4,(76u+r4),r3,6477179u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6477183u);
r2=(1u+r0);
L62d586:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6477190u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6477190u;goto out_flags;}goto L62d586;}
L62d58f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6477201u);r4=p;}
{u32 x=7303688u,p=r4-4;ST(u32,4,p,x,6477202u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6477216u,6477211u);r4=p;pc=t;goto out;}
L62d5a0:steps+=8;
ST(u32,4,(92u+r4),1u,6477216u);
r1=LD(u32,4,(0u+r7),6477224u);
r1=LD(u32,4,(0u+r1),6477226u);
r0=r1;
ST(u32,4,(52u+r4),15u,6477230u);
ST(u32,4,(48u+r4),r3,6477238u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6477242u);
r7=(1u+r0);
L62d5c1:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6477249u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6477249u;goto out_flags;}goto L62d5c1;}
L62d5ca:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6477260u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6477261u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6477271u,6477266u);r4=p;pc=t;goto out;}
L62d5d7:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6477271u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6477272u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6477281u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6477286u);
r1=LD(u32,4,(7893980u),6477291u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6477297u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6477298u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6477304u,6477299u);r4=p;pc=t;goto out;}
L62d5f8:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6477309u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62d610;
L62d603:steps+=3;
r2=LD(u32,4,(32u+r4),6477315u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6477319u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6477325u,6477320u);r4=p;pc=t;goto out;}
L62d60d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62d610:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6477328u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6477332u);
ST(u32,4,(48u+r4),r3,6477340u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6477344u);
if(cf)goto L62d633;
L62d626:steps+=3;
r0=LD(u32,4,(60u+r4),6477350u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6477354u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6477360u,6477355u);r4=p;pc=t;goto out;}
L62d630:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62d633:steps+=9;
r0=LD(u32,4,(100u+r4),6477363u);
r1=LD(u32,4,(84u+r4),6477367u);
ST(u32,4,(0u+X->fs),r1,6477371u);
{u32 x=LD(u32,4,r4,6477378u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6477379u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6477380u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6477381u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6477385u);r4+=8;goto out;}
L62d64c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6477390u);
ST(u32,4,(0u+X->fs),r1,6477394u);
{u32 x=LD(u32,4,r4,6477401u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6477402u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6477403u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6477404u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6477408u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62d670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6477424u:goto L62d670;
case 6477479u:goto L62d6a7;
case 6477486u:goto L62d6ae;
case 6477503u:goto L62d6bf;
case 6477522u:goto L62d6d2;
case 6477540u:goto L62d6e4;
case 6477542u:goto L62d6e6;
case 6477574u:goto L62d706;
case 6477583u:goto L62d70f;
case 6477600u:goto L62d720;
case 6477633u:goto L62d741;
case 6477642u:goto L62d74a;
case 6477655u:goto L62d757;
case 6477688u:goto L62d778;
case 6477699u:goto L62d783;
case 6477709u:goto L62d78d;
case 6477712u:goto L62d790;
case 6477734u:goto L62d7a6;
case 6477744u:goto L62d7b0;
case 6477747u:goto L62d7b3;
case 6477772u:goto L62d7cc;
default:goto out_flags;}
L62d670:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6477424u);r4=p;}
{u32 x=7185771u,p=r4-4;ST(u32,4,p,x,6477426u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6477431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6477437u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6477441u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6477442u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6477443u);r4=p;}
r0=LD(u32,4,(7721152u),6477444u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6477451u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6477456u);
r7=LD(u32,4,(100u+r4),6477462u);
r0=LD(u32,4,(0u+r7),6477466u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6477470u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62d7cc;
L62d6a7:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6477479u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6477486u,6477481u);r4=p;pc=t;goto out;}
L62d6ae:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6477491u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6477497u);
if(zf)goto L62d6e4;
L62d6bf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6477507u);
ST(u32,4,(20u+r4),r6,6477513u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6477522u,6477517u);r4=p;pc=t;goto out;}
L62d6d2:steps+=4;
ST(u32,4,(0u+r6),7305696u,6477522u);
ST(u32,4,(4u+r6),4250144u,6477528u);
ST(u32,4,(8u+r6),r3,6477535u);
goto L62d6e6;
L62d6e4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62d6e6:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6477542u);
r0=7303700u;
ST(u32,4,(80u+r4),15u,6477555u);
ST(u32,4,(76u+r4),r3,6477563u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6477567u);
r2=(1u+r0);
L62d706:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6477574u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6477574u;goto out_flags;}goto L62d706;}
L62d70f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6477585u);r4=p;}
{u32 x=7303700u,p=r4-4;ST(u32,4,p,x,6477586u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6477600u,6477595u);r4=p;pc=t;goto out;}
L62d720:steps+=8;
ST(u32,4,(92u+r4),1u,6477600u);
r1=LD(u32,4,(0u+r7),6477608u);
r1=LD(u32,4,(0u+r1),6477610u);
r0=r1;
ST(u32,4,(52u+r4),15u,6477614u);
ST(u32,4,(48u+r4),r3,6477622u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6477626u);
r7=(1u+r0);
L62d741:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6477633u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6477633u;goto out_flags;}goto L62d741;}
L62d74a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6477644u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6477645u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6477655u,6477650u);r4=p;pc=t;goto out;}
L62d757:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6477655u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6477656u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6477665u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6477670u);
r1=LD(u32,4,(7893980u),6477675u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6477681u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6477682u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6477688u,6477683u);r4=p;pc=t;goto out;}
L62d778:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6477693u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62d790;
L62d783:steps+=3;
r2=LD(u32,4,(32u+r4),6477699u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6477703u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6477709u,6477704u);r4=p;pc=t;goto out;}
L62d78d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62d790:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6477712u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6477716u);
ST(u32,4,(48u+r4),r3,6477724u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6477728u);
if(cf)goto L62d7b3;
L62d7a6:steps+=3;
r0=LD(u32,4,(60u+r4),6477734u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6477738u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6477744u,6477739u);r4=p;pc=t;goto out;}
L62d7b0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62d7b3:steps+=9;
r0=LD(u32,4,(100u+r4),6477747u);
r1=LD(u32,4,(84u+r4),6477751u);
ST(u32,4,(0u+X->fs),r1,6477755u);
{u32 x=LD(u32,4,r4,6477762u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6477763u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6477764u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6477765u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6477769u);r4+=8;goto out;}
L62d7cc:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6477774u);
ST(u32,4,(0u+X->fs),r1,6477778u);
{u32 x=LD(u32,4,r4,6477785u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6477786u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6477787u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6477788u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6477792u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62d7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6477808u:goto L62d7f0;
case 6477863u:goto L62d827;
case 6477870u:goto L62d82e;
case 6477887u:goto L62d83f;
case 6477906u:goto L62d852;
case 6477924u:goto L62d864;
case 6477926u:goto L62d866;
case 6477958u:goto L62d886;
case 6477967u:goto L62d88f;
case 6477984u:goto L62d8a0;
case 6478017u:goto L62d8c1;
case 6478026u:goto L62d8ca;
case 6478039u:goto L62d8d7;
case 6478072u:goto L62d8f8;
case 6478083u:goto L62d903;
case 6478093u:goto L62d90d;
case 6478096u:goto L62d910;
case 6478118u:goto L62d926;
case 6478128u:goto L62d930;
case 6478131u:goto L62d933;
case 6478156u:goto L62d94c;
default:goto out_flags;}
L62d7f0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6477808u);r4=p;}
{u32 x=7185707u,p=r4-4;ST(u32,4,p,x,6477810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6477815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6477821u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6477825u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6477826u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6477827u);r4=p;}
r0=LD(u32,4,(7721152u),6477828u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6477835u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6477840u);
r7=LD(u32,4,(100u+r4),6477846u);
r0=LD(u32,4,(0u+r7),6477850u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6477854u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62d94c;
L62d827:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6477863u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6477870u,6477865u);r4=p;pc=t;goto out;}
L62d82e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6477875u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6477881u);
if(zf)goto L62d864;
L62d83f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6477891u);
ST(u32,4,(20u+r4),r6,6477897u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6477906u,6477901u);r4=p;pc=t;goto out;}
L62d852:steps+=4;
ST(u32,4,(0u+r6),7305708u,6477906u);
ST(u32,4,(4u+r6),4250320u,6477912u);
ST(u32,4,(8u+r6),r3,6477919u);
goto L62d866;
L62d864:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62d866:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6477926u);
r0=7303708u;
ST(u32,4,(80u+r4),15u,6477939u);
ST(u32,4,(76u+r4),r3,6477947u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6477951u);
r2=(1u+r0);
L62d886:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6477958u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6477958u;goto out_flags;}goto L62d886;}
L62d88f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6477969u);r4=p;}
{u32 x=7303708u,p=r4-4;ST(u32,4,p,x,6477970u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6477984u,6477979u);r4=p;pc=t;goto out;}
L62d8a0:steps+=8;
ST(u32,4,(92u+r4),1u,6477984u);
r1=LD(u32,4,(0u+r7),6477992u);
r1=LD(u32,4,(0u+r1),6477994u);
r0=r1;
ST(u32,4,(52u+r4),15u,6477998u);
ST(u32,4,(48u+r4),r3,6478006u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6478010u);
r7=(1u+r0);
L62d8c1:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6478017u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6478017u;goto out_flags;}goto L62d8c1;}
L62d8ca:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6478028u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6478029u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6478039u,6478034u);r4=p;pc=t;goto out;}
L62d8d7:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6478039u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6478040u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6478049u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6478054u);
r1=LD(u32,4,(7893980u),6478059u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6478065u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6478066u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6478072u,6478067u);r4=p;pc=t;goto out;}
L62d8f8:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6478077u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62d910;
L62d903:steps+=3;
r2=LD(u32,4,(32u+r4),6478083u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6478087u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6478093u,6478088u);r4=p;pc=t;goto out;}
L62d90d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62d910:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6478096u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6478100u);
ST(u32,4,(48u+r4),r3,6478108u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6478112u);
if(cf)goto L62d933;
L62d926:steps+=3;
r0=LD(u32,4,(60u+r4),6478118u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6478122u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6478128u,6478123u);r4=p;pc=t;goto out;}
L62d930:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62d933:steps+=9;
r0=LD(u32,4,(100u+r4),6478131u);
r1=LD(u32,4,(84u+r4),6478135u);
ST(u32,4,(0u+X->fs),r1,6478139u);
{u32 x=LD(u32,4,r4,6478146u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6478147u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6478148u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6478149u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6478153u);r4+=8;goto out;}
L62d94c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6478158u);
ST(u32,4,(0u+X->fs),r1,6478162u);
{u32 x=LD(u32,4,r4,6478169u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6478170u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6478171u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6478172u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6478176u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62d970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6478192u:goto L62d970;
case 6478247u:goto L62d9a7;
case 6478254u:goto L62d9ae;
case 6478271u:goto L62d9bf;
case 6478290u:goto L62d9d2;
case 6478308u:goto L62d9e4;
case 6478310u:goto L62d9e6;
case 6478342u:goto L62da06;
case 6478351u:goto L62da0f;
case 6478368u:goto L62da20;
case 6478401u:goto L62da41;
case 6478410u:goto L62da4a;
case 6478423u:goto L62da57;
case 6478456u:goto L62da78;
case 6478467u:goto L62da83;
case 6478477u:goto L62da8d;
case 6478480u:goto L62da90;
case 6478502u:goto L62daa6;
case 6478512u:goto L62dab0;
case 6478515u:goto L62dab3;
case 6478540u:goto L62dacc;
default:goto out_flags;}
L62d970:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6478192u);r4=p;}
{u32 x=7185643u,p=r4-4;ST(u32,4,p,x,6478194u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6478199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6478205u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6478209u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6478210u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6478211u);r4=p;}
r0=LD(u32,4,(7721152u),6478212u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6478219u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6478224u);
r7=LD(u32,4,(100u+r4),6478230u);
r0=LD(u32,4,(0u+r7),6478234u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6478238u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62dacc;
L62d9a7:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6478247u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6478254u,6478249u);r4=p;pc=t;goto out;}
L62d9ae:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6478259u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6478265u);
if(zf)goto L62d9e4;
L62d9bf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6478275u);
ST(u32,4,(20u+r4),r6,6478281u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6478290u,6478285u);r4=p;pc=t;goto out;}
L62d9d2:steps+=4;
ST(u32,4,(0u+r6),7305720u,6478290u);
ST(u32,4,(4u+r6),5265408u,6478296u);
ST(u32,4,(8u+r6),r3,6478303u);
goto L62d9e6;
L62d9e4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62d9e6:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6478310u);
r0=7303720u;
ST(u32,4,(80u+r4),15u,6478323u);
ST(u32,4,(76u+r4),r3,6478331u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6478335u);
r2=(1u+r0);
L62da06:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6478342u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6478342u;goto out_flags;}goto L62da06;}
L62da0f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6478353u);r4=p;}
{u32 x=7303720u,p=r4-4;ST(u32,4,p,x,6478354u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6478368u,6478363u);r4=p;pc=t;goto out;}
L62da20:steps+=8;
ST(u32,4,(92u+r4),1u,6478368u);
r1=LD(u32,4,(0u+r7),6478376u);
r1=LD(u32,4,(0u+r1),6478378u);
r0=r1;
ST(u32,4,(52u+r4),15u,6478382u);
ST(u32,4,(48u+r4),r3,6478390u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6478394u);
r7=(1u+r0);
L62da41:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6478401u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6478401u;goto out_flags;}goto L62da41;}
L62da4a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6478412u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6478413u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6478423u,6478418u);r4=p;pc=t;goto out;}
L62da57:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6478423u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6478424u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6478433u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6478438u);
r1=LD(u32,4,(7893980u),6478443u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6478449u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6478450u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6478456u,6478451u);r4=p;pc=t;goto out;}
L62da78:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6478461u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62da90;
L62da83:steps+=3;
r2=LD(u32,4,(32u+r4),6478467u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6478471u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6478477u,6478472u);r4=p;pc=t;goto out;}
L62da8d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62da90:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6478480u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6478484u);
ST(u32,4,(48u+r4),r3,6478492u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6478496u);
if(cf)goto L62dab3;
L62daa6:steps+=3;
r0=LD(u32,4,(60u+r4),6478502u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6478506u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6478512u,6478507u);r4=p;pc=t;goto out;}
L62dab0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62dab3:steps+=9;
r0=LD(u32,4,(100u+r4),6478515u);
r1=LD(u32,4,(84u+r4),6478519u);
ST(u32,4,(0u+X->fs),r1,6478523u);
{u32 x=LD(u32,4,r4,6478530u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6478531u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6478532u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6478533u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6478537u);r4+=8;goto out;}
L62dacc:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6478542u);
ST(u32,4,(0u+X->fs),r1,6478546u);
{u32 x=LD(u32,4,r4,6478553u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6478554u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6478555u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6478556u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6478560u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62daf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6478576u:goto L62daf0;
case 6478631u:goto L62db27;
case 6478638u:goto L62db2e;
case 6478655u:goto L62db3f;
case 6478674u:goto L62db52;
case 6478699u:goto L62db6b;
case 6478701u:goto L62db6d;
case 6478736u:goto L62db90;
case 6478745u:goto L62db99;
case 6478758u:goto L62dba6;
case 6478800u:goto L62dbd0;
case 6478809u:goto L62dbd9;
case 6478822u:goto L62dbe6;
case 6478855u:goto L62dc07;
case 6478866u:goto L62dc12;
case 6478876u:goto L62dc1c;
case 6478879u:goto L62dc1f;
case 6478901u:goto L62dc35;
case 6478911u:goto L62dc3f;
case 6478914u:goto L62dc42;
case 6478918u:goto L62dc46;
default:goto out_flags;}
L62daf0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6478576u);r4=p;}
{u32 x=7185579u,p=r4-4;ST(u32,4,p,x,6478578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6478583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6478589u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6478593u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6478594u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6478595u);r4=p;}
r0=LD(u32,4,(7721152u),6478596u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6478603u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6478608u);
r7=r1;
r0=LD(u32,4,(100u+r4),6478616u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6478622u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62dc46;
L62db27:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6478631u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6478638u,6478633u);r4=p;pc=t;goto out;}
L62db2e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6478643u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6478649u);
if(zf)goto L62db6b;
L62db3f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6478659u);
ST(u32,4,(20u+r4),r6,6478665u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6478674u,6478669u);r4=p;pc=t;goto out;}
L62db52:steps+=7;
r0=LD(u32,4,(104u+r4),6478674u);
r1=LD(u32,4,(108u+r4),6478678u);
ST(u32,4,(0u+r6),7415236u,6478682u);
ST(u32,4,(8u+r6),r0,6478688u);
ST(u32,4,(12u+r6),r1,6478691u);
ST(u32,4,(16u+r6),r3,6478694u);
goto L62db6d;
L62db6b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62db6d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6478701u);
r0=r7;
ST(u32,4,(80u+r4),15u,6478711u);
ST(u32,4,(76u+r4),r3,6478719u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6478723u);
r2=(1u+r0);
r3=(0u+r3);
L62db90:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6478736u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6478736u;goto out_flags;}goto L62db90;}
L62db99:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6478747u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6478748u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6478758u,6478753u);r4=p;pc=t;goto out;}
L62dba6:steps+=9;
r2=LD(u32,4,(100u+r4),6478758u);
ST(u32,4,(92u+r4),1u,6478762u);
r1=LD(u32,4,(0u+r2),6478770u);
r0=r1;
ST(u32,4,(52u+r4),15u,6478774u);
ST(u32,4,(48u+r4),r3,6478782u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6478786u);
r7=(1u+r0);
r4=(0u+r4);
L62dbd0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6478800u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6478800u;goto out_flags;}goto L62dbd0;}
L62dbd9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6478811u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6478812u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6478822u,6478817u);r4=p;pc=t;goto out;}
L62dbe6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6478822u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6478823u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6478832u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6478837u);
r2=LD(u32,4,(7893980u),6478842u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6478848u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6478849u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6478855u,6478850u);r4=p;pc=t;goto out;}
L62dc07:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6478860u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62dc1f;
L62dc12:steps+=3;
r0=LD(u32,4,(32u+r4),6478866u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6478870u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6478876u,6478871u);r4=p;pc=t;goto out;}
L62dc1c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62dc1f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6478879u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6478883u);
ST(u32,4,(48u+r4),r3,6478891u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6478895u);
if(cf)goto L62dc42;
L62dc35:steps+=3;
r1=LD(u32,4,(60u+r4),6478901u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6478905u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6478911u,6478906u);r4=p;pc=t;goto out;}
L62dc3f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62dc42:steps+=1;
r0=LD(u32,4,(100u+r4),6478914u);
L62dc46:steps+=8;
r1=LD(u32,4,(84u+r4),6478918u);
ST(u32,4,(0u+X->fs),r1,6478922u);
{u32 x=LD(u32,4,r4,6478929u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6478930u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6478931u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6478932u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6478936u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62dc60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6478944u:goto L62dc60;
case 6478999u:goto L62dc97;
case 6479006u:goto L62dc9e;
case 6479023u:goto L62dcaf;
case 6479042u:goto L62dcc2;
case 6479067u:goto L62dcdb;
case 6479069u:goto L62dcdd;
case 6479104u:goto L62dd00;
case 6479113u:goto L62dd09;
case 6479126u:goto L62dd16;
case 6479168u:goto L62dd40;
case 6479177u:goto L62dd49;
case 6479190u:goto L62dd56;
case 6479223u:goto L62dd77;
case 6479234u:goto L62dd82;
case 6479244u:goto L62dd8c;
case 6479247u:goto L62dd8f;
case 6479269u:goto L62dda5;
case 6479279u:goto L62ddaf;
case 6479282u:goto L62ddb2;
case 6479286u:goto L62ddb6;
default:goto out_flags;}
L62dc60:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6478944u);r4=p;}
{u32 x=7185515u,p=r4-4;ST(u32,4,p,x,6478946u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6478951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6478957u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6478961u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6478962u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6478963u);r4=p;}
r0=LD(u32,4,(7721152u),6478964u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6478971u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6478976u);
r7=r1;
r0=LD(u32,4,(100u+r4),6478984u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6478990u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62ddb6;
L62dc97:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6478999u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6479006u,6479001u);r4=p;pc=t;goto out;}
L62dc9e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6479011u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6479017u);
if(zf)goto L62dcdb;
L62dcaf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6479027u);
ST(u32,4,(20u+r4),r6,6479033u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6479042u,6479037u);r4=p;pc=t;goto out;}
L62dcc2:steps+=7;
r0=LD(u32,4,(104u+r4),6479042u);
r1=LD(u32,4,(108u+r4),6479046u);
ST(u32,4,(0u+r6),7415248u,6479050u);
ST(u32,4,(8u+r6),r0,6479056u);
ST(u32,4,(12u+r6),r1,6479059u);
ST(u32,4,(16u+r6),r3,6479062u);
goto L62dcdd;
L62dcdb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62dcdd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6479069u);
r0=r7;
ST(u32,4,(80u+r4),15u,6479079u);
ST(u32,4,(76u+r4),r3,6479087u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6479091u);
r2=(1u+r0);
r3=(0u+r3);
L62dd00:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6479104u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6479104u;goto out_flags;}goto L62dd00;}
L62dd09:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6479115u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6479116u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6479126u,6479121u);r4=p;pc=t;goto out;}
L62dd16:steps+=9;
r2=LD(u32,4,(100u+r4),6479126u);
ST(u32,4,(92u+r4),1u,6479130u);
r1=LD(u32,4,(0u+r2),6479138u);
r0=r1;
ST(u32,4,(52u+r4),15u,6479142u);
ST(u32,4,(48u+r4),r3,6479150u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6479154u);
r7=(1u+r0);
r4=(0u+r4);
L62dd40:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6479168u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6479168u;goto out_flags;}goto L62dd40;}
L62dd49:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6479179u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6479180u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6479190u,6479185u);r4=p;pc=t;goto out;}
L62dd56:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6479190u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6479191u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6479200u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6479205u);
r2=LD(u32,4,(7893980u),6479210u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6479216u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6479217u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6479223u,6479218u);r4=p;pc=t;goto out;}
L62dd77:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6479228u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62dd8f;
L62dd82:steps+=3;
r0=LD(u32,4,(32u+r4),6479234u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6479238u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6479244u,6479239u);r4=p;pc=t;goto out;}
L62dd8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62dd8f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6479247u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6479251u);
ST(u32,4,(48u+r4),r3,6479259u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6479263u);
if(cf)goto L62ddb2;
L62dda5:steps+=3;
r1=LD(u32,4,(60u+r4),6479269u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6479273u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6479279u,6479274u);r4=p;pc=t;goto out;}
L62ddaf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62ddb2:steps+=1;
r0=LD(u32,4,(100u+r4),6479282u);
L62ddb6:steps+=8;
r1=LD(u32,4,(84u+r4),6479286u);
ST(u32,4,(0u+X->fs),r1,6479290u);
{u32 x=LD(u32,4,r4,6479297u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6479298u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6479299u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6479300u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6479304u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62ddd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6479312u:goto L62ddd0;
case 6479367u:goto L62de07;
case 6479374u:goto L62de0e;
case 6479391u:goto L62de1f;
case 6479410u:goto L62de32;
case 6479435u:goto L62de4b;
case 6479437u:goto L62de4d;
case 6479472u:goto L62de70;
case 6479481u:goto L62de79;
case 6479494u:goto L62de86;
case 6479536u:goto L62deb0;
case 6479545u:goto L62deb9;
case 6479558u:goto L62dec6;
case 6479591u:goto L62dee7;
case 6479602u:goto L62def2;
case 6479612u:goto L62defc;
case 6479615u:goto L62deff;
case 6479637u:goto L62df15;
case 6479647u:goto L62df1f;
case 6479650u:goto L62df22;
case 6479654u:goto L62df26;
default:goto out_flags;}
L62ddd0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6479312u);r4=p;}
{u32 x=7185451u,p=r4-4;ST(u32,4,p,x,6479314u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6479319u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6479325u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6479329u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6479330u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6479331u);r4=p;}
r0=LD(u32,4,(7721152u),6479332u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6479339u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6479344u);
r7=r1;
r0=LD(u32,4,(100u+r4),6479352u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6479358u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62df26;
L62de07:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6479367u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6479374u,6479369u);r4=p;pc=t;goto out;}
L62de0e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6479379u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6479385u);
if(zf)goto L62de4b;
L62de1f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6479395u);
ST(u32,4,(20u+r4),r6,6479401u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6479410u,6479405u);r4=p;pc=t;goto out;}
L62de32:steps+=7;
r0=LD(u32,4,(104u+r4),6479410u);
r1=LD(u32,4,(108u+r4),6479414u);
ST(u32,4,(0u+r6),7415260u,6479418u);
ST(u32,4,(8u+r6),r0,6479424u);
ST(u32,4,(12u+r6),r1,6479427u);
ST(u32,4,(16u+r6),r3,6479430u);
goto L62de4d;
L62de4b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62de4d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6479437u);
r0=r7;
ST(u32,4,(80u+r4),15u,6479447u);
ST(u32,4,(76u+r4),r3,6479455u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6479459u);
r2=(1u+r0);
r3=(0u+r3);
L62de70:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6479472u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6479472u;goto out_flags;}goto L62de70;}
L62de79:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6479483u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6479484u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6479494u,6479489u);r4=p;pc=t;goto out;}
L62de86:steps+=9;
r2=LD(u32,4,(100u+r4),6479494u);
ST(u32,4,(92u+r4),1u,6479498u);
r1=LD(u32,4,(0u+r2),6479506u);
r0=r1;
ST(u32,4,(52u+r4),15u,6479510u);
ST(u32,4,(48u+r4),r3,6479518u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6479522u);
r7=(1u+r0);
r4=(0u+r4);
L62deb0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6479536u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6479536u;goto out_flags;}goto L62deb0;}
L62deb9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6479547u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6479548u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6479558u,6479553u);r4=p;pc=t;goto out;}
L62dec6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6479558u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6479559u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6479568u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6479573u);
r2=LD(u32,4,(7893980u),6479578u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6479584u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6479585u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6479591u,6479586u);r4=p;pc=t;goto out;}
L62dee7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6479596u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62deff;
L62def2:steps+=3;
r0=LD(u32,4,(32u+r4),6479602u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6479606u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6479612u,6479607u);r4=p;pc=t;goto out;}
L62defc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62deff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6479615u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6479619u);
ST(u32,4,(48u+r4),r3,6479627u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6479631u);
if(cf)goto L62df22;
L62df15:steps+=3;
r1=LD(u32,4,(60u+r4),6479637u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6479641u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6479647u,6479642u);r4=p;pc=t;goto out;}
L62df1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62df22:steps+=1;
r0=LD(u32,4,(100u+r4),6479650u);
L62df26:steps+=8;
r1=LD(u32,4,(84u+r4),6479654u);
ST(u32,4,(0u+X->fs),r1,6479658u);
{u32 x=LD(u32,4,r4,6479665u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6479666u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6479667u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6479668u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6479672u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62df40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6479680u:goto L62df40;
case 6479735u:goto L62df77;
case 6479742u:goto L62df7e;
case 6479759u:goto L62df8f;
case 6479778u:goto L62dfa2;
case 6479803u:goto L62dfbb;
case 6479805u:goto L62dfbd;
case 6479840u:goto L62dfe0;
case 6479849u:goto L62dfe9;
case 6479862u:goto L62dff6;
case 6479904u:goto L62e020;
case 6479913u:goto L62e029;
case 6479926u:goto L62e036;
case 6479959u:goto L62e057;
case 6479970u:goto L62e062;
case 6479980u:goto L62e06c;
case 6479983u:goto L62e06f;
case 6480005u:goto L62e085;
case 6480015u:goto L62e08f;
case 6480018u:goto L62e092;
case 6480022u:goto L62e096;
default:goto out_flags;}
L62df40:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6479680u);r4=p;}
{u32 x=7185387u,p=r4-4;ST(u32,4,p,x,6479682u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6479687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6479693u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6479697u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6479698u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6479699u);r4=p;}
r0=LD(u32,4,(7721152u),6479700u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6479707u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6479712u);
r7=r1;
r0=LD(u32,4,(100u+r4),6479720u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6479726u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62e096;
L62df77:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6479735u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6479742u,6479737u);r4=p;pc=t;goto out;}
L62df7e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6479747u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6479753u);
if(zf)goto L62dfbb;
L62df8f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6479763u);
ST(u32,4,(20u+r4),r6,6479769u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6479778u,6479773u);r4=p;pc=t;goto out;}
L62dfa2:steps+=7;
r0=LD(u32,4,(104u+r4),6479778u);
r1=LD(u32,4,(108u+r4),6479782u);
ST(u32,4,(0u+r6),7415272u,6479786u);
ST(u32,4,(8u+r6),r0,6479792u);
ST(u32,4,(12u+r6),r1,6479795u);
ST(u32,4,(16u+r6),r3,6479798u);
goto L62dfbd;
L62dfbb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62dfbd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6479805u);
r0=r7;
ST(u32,4,(80u+r4),15u,6479815u);
ST(u32,4,(76u+r4),r3,6479823u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6479827u);
r2=(1u+r0);
r3=(0u+r3);
L62dfe0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6479840u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6479840u;goto out_flags;}goto L62dfe0;}
L62dfe9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6479851u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6479852u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6479862u,6479857u);r4=p;pc=t;goto out;}
L62dff6:steps+=9;
r2=LD(u32,4,(100u+r4),6479862u);
ST(u32,4,(92u+r4),1u,6479866u);
r1=LD(u32,4,(0u+r2),6479874u);
r0=r1;
ST(u32,4,(52u+r4),15u,6479878u);
ST(u32,4,(48u+r4),r3,6479886u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6479890u);
r7=(1u+r0);
r4=(0u+r4);
L62e020:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6479904u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6479904u;goto out_flags;}goto L62e020;}
L62e029:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6479915u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6479916u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6479926u,6479921u);r4=p;pc=t;goto out;}
L62e036:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6479926u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6479927u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6479936u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6479941u);
r2=LD(u32,4,(7893980u),6479946u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6479952u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6479953u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6479959u,6479954u);r4=p;pc=t;goto out;}
L62e057:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6479964u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62e06f;
L62e062:steps+=3;
r0=LD(u32,4,(32u+r4),6479970u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6479974u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6479980u,6479975u);r4=p;pc=t;goto out;}
L62e06c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62e06f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6479983u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6479987u);
ST(u32,4,(48u+r4),r3,6479995u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6479999u);
if(cf)goto L62e092;
L62e085:steps+=3;
r1=LD(u32,4,(60u+r4),6480005u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6480009u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6480015u,6480010u);r4=p;pc=t;goto out;}
L62e08f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62e092:steps+=1;
r0=LD(u32,4,(100u+r4),6480018u);
L62e096:steps+=8;
r1=LD(u32,4,(84u+r4),6480022u);
ST(u32,4,(0u+X->fs),r1,6480026u);
{u32 x=LD(u32,4,r4,6480033u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6480034u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6480035u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6480036u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6480040u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62e0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6480048u:goto L62e0b0;
case 6480103u:goto L62e0e7;
case 6480110u:goto L62e0ee;
case 6480127u:goto L62e0ff;
case 6480146u:goto L62e112;
case 6480171u:goto L62e12b;
case 6480173u:goto L62e12d;
case 6480208u:goto L62e150;
case 6480217u:goto L62e159;
case 6480230u:goto L62e166;
case 6480272u:goto L62e190;
case 6480281u:goto L62e199;
case 6480294u:goto L62e1a6;
case 6480327u:goto L62e1c7;
case 6480338u:goto L62e1d2;
case 6480348u:goto L62e1dc;
case 6480351u:goto L62e1df;
case 6480373u:goto L62e1f5;
case 6480383u:goto L62e1ff;
case 6480386u:goto L62e202;
case 6480390u:goto L62e206;
default:goto out_flags;}
L62e0b0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6480048u);r4=p;}
{u32 x=7185323u,p=r4-4;ST(u32,4,p,x,6480050u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6480055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6480061u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6480065u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6480066u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6480067u);r4=p;}
r0=LD(u32,4,(7721152u),6480068u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6480075u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6480080u);
r7=r1;
r0=LD(u32,4,(100u+r4),6480088u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6480094u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62e206;
L62e0e7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6480103u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6480110u,6480105u);r4=p;pc=t;goto out;}
L62e0ee:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6480115u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6480121u);
if(zf)goto L62e12b;
L62e0ff:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6480131u);
ST(u32,4,(20u+r4),r6,6480137u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6480146u,6480141u);r4=p;pc=t;goto out;}
L62e112:steps+=7;
r0=LD(u32,4,(104u+r4),6480146u);
r1=LD(u32,4,(108u+r4),6480150u);
ST(u32,4,(0u+r6),7415284u,6480154u);
ST(u32,4,(8u+r6),r0,6480160u);
ST(u32,4,(12u+r6),r1,6480163u);
ST(u32,4,(16u+r6),r3,6480166u);
goto L62e12d;
L62e12b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62e12d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6480173u);
r0=r7;
ST(u32,4,(80u+r4),15u,6480183u);
ST(u32,4,(76u+r4),r3,6480191u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6480195u);
r2=(1u+r0);
r3=(0u+r3);
L62e150:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6480208u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6480208u;goto out_flags;}goto L62e150;}
L62e159:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6480219u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6480220u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6480230u,6480225u);r4=p;pc=t;goto out;}
L62e166:steps+=9;
r2=LD(u32,4,(100u+r4),6480230u);
ST(u32,4,(92u+r4),1u,6480234u);
r1=LD(u32,4,(0u+r2),6480242u);
r0=r1;
ST(u32,4,(52u+r4),15u,6480246u);
ST(u32,4,(48u+r4),r3,6480254u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6480258u);
r7=(1u+r0);
r4=(0u+r4);
L62e190:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6480272u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6480272u;goto out_flags;}goto L62e190;}
L62e199:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6480283u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6480284u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6480294u,6480289u);r4=p;pc=t;goto out;}
L62e1a6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6480294u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6480295u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6480304u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6480309u);
r2=LD(u32,4,(7893980u),6480314u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6480320u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6480321u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6480327u,6480322u);r4=p;pc=t;goto out;}
L62e1c7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6480332u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62e1df;
L62e1d2:steps+=3;
r0=LD(u32,4,(32u+r4),6480338u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6480342u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6480348u,6480343u);r4=p;pc=t;goto out;}
L62e1dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62e1df:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6480351u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6480355u);
ST(u32,4,(48u+r4),r3,6480363u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6480367u);
if(cf)goto L62e202;
L62e1f5:steps+=3;
r1=LD(u32,4,(60u+r4),6480373u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6480377u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6480383u,6480378u);r4=p;pc=t;goto out;}
L62e1ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62e202:steps+=1;
r0=LD(u32,4,(100u+r4),6480386u);
L62e206:steps+=8;
r1=LD(u32,4,(84u+r4),6480390u);
ST(u32,4,(0u+X->fs),r1,6480394u);
{u32 x=LD(u32,4,r4,6480401u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6480402u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6480403u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6480404u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6480408u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62e220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6480416u:goto L62e220;
case 6480469u:goto L62e255;
case 6480476u:goto L62e25c;
case 6480493u:goto L62e26d;
case 6480512u:goto L62e280;
case 6480537u:goto L62e299;
case 6480539u:goto L62e29b;
case 6480576u:goto L62e2c0;
case 6480585u:goto L62e2c9;
case 6480602u:goto L62e2da;
case 6480640u:goto L62e300;
case 6480649u:goto L62e309;
case 6480662u:goto L62e316;
case 6480695u:goto L62e337;
case 6480706u:goto L62e342;
case 6480716u:goto L62e34c;
case 6480719u:goto L62e34f;
case 6480741u:goto L62e365;
case 6480751u:goto L62e36f;
case 6480754u:goto L62e372;
case 6480779u:goto L62e38b;
default:goto out_flags;}
L62e220:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6480416u);r4=p;}
{u32 x=7185259u,p=r4-4;ST(u32,4,p,x,6480418u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6480423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6480429u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6480433u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6480434u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6480435u);r4=p;}
r0=LD(u32,4,(7721152u),6480436u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6480443u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6480448u);
r7=LD(u32,4,(100u+r4),6480454u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6480460u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62e38b;
L62e255:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6480469u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6480476u,6480471u);r4=p;pc=t;goto out;}
L62e25c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6480481u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6480487u);
if(zf)goto L62e299;
L62e26d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6480497u);
ST(u32,4,(20u+r4),r6,6480503u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6480512u,6480507u);r4=p;pc=t;goto out;}
L62e280:steps+=7;
r0=LD(u32,4,(104u+r4),6480512u);
r1=LD(u32,4,(108u+r4),6480516u);
ST(u32,4,(0u+r6),7415296u,6480520u);
ST(u32,4,(8u+r6),r0,6480526u);
ST(u32,4,(12u+r6),r1,6480529u);
ST(u32,4,(16u+r6),r3,6480532u);
goto L62e29b;
L62e299:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62e29b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6480539u);
r0=7303388u;
ST(u32,4,(80u+r4),15u,6480552u);
ST(u32,4,(76u+r4),r3,6480560u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6480564u);
r2=(1u+r0);
goto L62e2c0;
L62e2c0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6480576u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6480576u;goto out_flags;}goto L62e2c0;}
L62e2c9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6480587u);r4=p;}
{u32 x=7303388u,p=r4-4;ST(u32,4,p,x,6480588u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6480602u,6480597u);r4=p;pc=t;goto out;}
L62e2da:steps+=8;
ST(u32,4,(92u+r4),1u,6480602u);
r1=LD(u32,4,(0u+r7),6480610u);
r0=r1;
ST(u32,4,(52u+r4),15u,6480614u);
ST(u32,4,(48u+r4),r3,6480622u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6480626u);
r7=(1u+r0);
r4=(0u+r4);
L62e300:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6480640u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6480640u;goto out_flags;}goto L62e300;}
L62e309:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6480651u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6480652u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6480662u,6480657u);r4=p;pc=t;goto out;}
L62e316:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6480662u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6480663u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6480672u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6480677u);
r1=LD(u32,4,(7893980u),6480682u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6480688u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6480689u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6480695u,6480690u);r4=p;pc=t;goto out;}
L62e337:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6480700u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62e34f;
L62e342:steps+=3;
r2=LD(u32,4,(32u+r4),6480706u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6480710u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6480716u,6480711u);r4=p;pc=t;goto out;}
L62e34c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62e34f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6480719u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6480723u);
ST(u32,4,(48u+r4),r3,6480731u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6480735u);
if(cf)goto L62e372;
L62e365:steps+=3;
r0=LD(u32,4,(60u+r4),6480741u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6480745u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6480751u,6480746u);r4=p;pc=t;goto out;}
L62e36f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62e372:steps+=9;
r0=LD(u32,4,(100u+r4),6480754u);
r1=LD(u32,4,(84u+r4),6480758u);
ST(u32,4,(0u+X->fs),r1,6480762u);
{u32 x=LD(u32,4,r4,6480769u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6480770u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6480771u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6480772u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6480776u);r4+=16;goto out;}
L62e38b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6480781u);
ST(u32,4,(0u+X->fs),r1,6480785u);
{u32 x=LD(u32,4,r4,6480792u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6480793u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6480794u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6480795u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6480799u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62e3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6480816u:goto L62e3b0;
case 6480869u:goto L62e3e5;
case 6480876u:goto L62e3ec;
case 6480893u:goto L62e3fd;
case 6480912u:goto L62e410;
case 6480937u:goto L62e429;
case 6480939u:goto L62e42b;
case 6480976u:goto L62e450;
case 6480985u:goto L62e459;
case 6481002u:goto L62e46a;
case 6481040u:goto L62e490;
case 6481049u:goto L62e499;
case 6481062u:goto L62e4a6;
case 6481095u:goto L62e4c7;
case 6481106u:goto L62e4d2;
case 6481116u:goto L62e4dc;
case 6481119u:goto L62e4df;
case 6481141u:goto L62e4f5;
case 6481151u:goto L62e4ff;
case 6481154u:goto L62e502;
case 6481179u:goto L62e51b;
default:goto out_flags;}
L62e3b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6480816u);r4=p;}
{u32 x=7185195u,p=r4-4;ST(u32,4,p,x,6480818u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6480823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6480829u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6480833u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6480834u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6480835u);r4=p;}
r0=LD(u32,4,(7721152u),6480836u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6480843u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6480848u);
r7=LD(u32,4,(100u+r4),6480854u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6480860u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62e51b;
L62e3e5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6480869u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6480876u,6480871u);r4=p;pc=t;goto out;}
L62e3ec:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6480881u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6480887u);
if(zf)goto L62e429;
L62e3fd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6480897u);
ST(u32,4,(20u+r4),r6,6480903u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6480912u,6480907u);r4=p;pc=t;goto out;}
L62e410:steps+=7;
r0=LD(u32,4,(104u+r4),6480912u);
r1=LD(u32,4,(108u+r4),6480916u);
ST(u32,4,(0u+r6),7415308u,6480920u);
ST(u32,4,(8u+r6),r0,6480926u);
ST(u32,4,(12u+r6),r1,6480929u);
ST(u32,4,(16u+r6),r3,6480932u);
goto L62e42b;
L62e429:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62e42b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6480939u);
r0=7303436u;
ST(u32,4,(80u+r4),15u,6480952u);
ST(u32,4,(76u+r4),r3,6480960u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6480964u);
r2=(1u+r0);
goto L62e450;
L62e450:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6480976u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6480976u;goto out_flags;}goto L62e450;}
L62e459:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6480987u);r4=p;}
{u32 x=7303436u,p=r4-4;ST(u32,4,p,x,6480988u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6481002u,6480997u);r4=p;pc=t;goto out;}
L62e46a:steps+=8;
ST(u32,4,(92u+r4),1u,6481002u);
r1=LD(u32,4,(0u+r7),6481010u);
r0=r1;
ST(u32,4,(52u+r4),15u,6481014u);
ST(u32,4,(48u+r4),r3,6481022u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6481026u);
r7=(1u+r0);
r4=(0u+r4);
L62e490:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6481040u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6481040u;goto out_flags;}goto L62e490;}
L62e499:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6481051u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6481052u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6481062u,6481057u);r4=p;pc=t;goto out;}
L62e4a6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6481062u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6481063u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6481072u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6481077u);
r1=LD(u32,4,(7893980u),6481082u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6481088u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6481089u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6481095u,6481090u);r4=p;pc=t;goto out;}
L62e4c7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6481100u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62e4df;
L62e4d2:steps+=3;
r2=LD(u32,4,(32u+r4),6481106u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6481110u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6481116u,6481111u);r4=p;pc=t;goto out;}
L62e4dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62e4df:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6481119u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6481123u);
ST(u32,4,(48u+r4),r3,6481131u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6481135u);
if(cf)goto L62e502;
L62e4f5:steps+=3;
r0=LD(u32,4,(60u+r4),6481141u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6481145u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6481151u,6481146u);r4=p;pc=t;goto out;}
L62e4ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62e502:steps+=9;
r0=LD(u32,4,(100u+r4),6481154u);
r1=LD(u32,4,(84u+r4),6481158u);
ST(u32,4,(0u+X->fs),r1,6481162u);
{u32 x=LD(u32,4,r4,6481169u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6481170u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6481171u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6481172u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6481176u);r4+=16;goto out;}
L62e51b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6481181u);
ST(u32,4,(0u+X->fs),r1,6481185u);
{u32 x=LD(u32,4,r4,6481192u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6481193u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6481194u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6481195u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6481199u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62e540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6481216u:goto L62e540;
case 6481269u:goto L62e575;
case 6481276u:goto L62e57c;
case 6481293u:goto L62e58d;
case 6481312u:goto L62e5a0;
case 6481337u:goto L62e5b9;
case 6481339u:goto L62e5bb;
case 6481376u:goto L62e5e0;
case 6481385u:goto L62e5e9;
case 6481402u:goto L62e5fa;
case 6481440u:goto L62e620;
case 6481449u:goto L62e629;
case 6481462u:goto L62e636;
case 6481495u:goto L62e657;
case 6481506u:goto L62e662;
case 6481516u:goto L62e66c;
case 6481519u:goto L62e66f;
case 6481541u:goto L62e685;
case 6481551u:goto L62e68f;
case 6481554u:goto L62e692;
case 6481579u:goto L62e6ab;
default:goto out_flags;}
L62e540:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6481216u);r4=p;}
{u32 x=7185131u,p=r4-4;ST(u32,4,p,x,6481218u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6481223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6481229u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6481233u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6481234u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6481235u);r4=p;}
r0=LD(u32,4,(7721152u),6481236u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6481243u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6481248u);
r7=LD(u32,4,(100u+r4),6481254u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6481260u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62e6ab;
L62e575:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6481269u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6481276u,6481271u);r4=p;pc=t;goto out;}
L62e57c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6481281u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6481287u);
if(zf)goto L62e5b9;
L62e58d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6481297u);
ST(u32,4,(20u+r4),r6,6481303u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6481312u,6481307u);r4=p;pc=t;goto out;}
L62e5a0:steps+=7;
r0=LD(u32,4,(104u+r4),6481312u);
r1=LD(u32,4,(108u+r4),6481316u);
ST(u32,4,(0u+r6),7415320u,6481320u);
ST(u32,4,(8u+r6),r0,6481326u);
ST(u32,4,(12u+r6),r1,6481329u);
ST(u32,4,(16u+r6),r3,6481332u);
goto L62e5bb;
L62e5b9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62e5bb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6481339u);
r0=7303476u;
ST(u32,4,(80u+r4),15u,6481352u);
ST(u32,4,(76u+r4),r3,6481360u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6481364u);
r2=(1u+r0);
goto L62e5e0;
L62e5e0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6481376u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6481376u;goto out_flags;}goto L62e5e0;}
L62e5e9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6481387u);r4=p;}
{u32 x=7303476u,p=r4-4;ST(u32,4,p,x,6481388u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6481402u,6481397u);r4=p;pc=t;goto out;}
L62e5fa:steps+=8;
ST(u32,4,(92u+r4),1u,6481402u);
r1=LD(u32,4,(0u+r7),6481410u);
r0=r1;
ST(u32,4,(52u+r4),15u,6481414u);
ST(u32,4,(48u+r4),r3,6481422u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6481426u);
r7=(1u+r0);
r4=(0u+r4);
L62e620:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6481440u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6481440u;goto out_flags;}goto L62e620;}
L62e629:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6481451u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6481452u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6481462u,6481457u);r4=p;pc=t;goto out;}
L62e636:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6481462u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6481463u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6481472u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6481477u);
r1=LD(u32,4,(7893980u),6481482u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6481488u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6481489u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6481495u,6481490u);r4=p;pc=t;goto out;}
L62e657:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6481500u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62e66f;
L62e662:steps+=3;
r2=LD(u32,4,(32u+r4),6481506u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6481510u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6481516u,6481511u);r4=p;pc=t;goto out;}
L62e66c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62e66f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6481519u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6481523u);
ST(u32,4,(48u+r4),r3,6481531u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6481535u);
if(cf)goto L62e692;
L62e685:steps+=3;
r0=LD(u32,4,(60u+r4),6481541u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6481545u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6481551u,6481546u);r4=p;pc=t;goto out;}
L62e68f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62e692:steps+=9;
r0=LD(u32,4,(100u+r4),6481554u);
r1=LD(u32,4,(84u+r4),6481558u);
ST(u32,4,(0u+X->fs),r1,6481562u);
{u32 x=LD(u32,4,r4,6481569u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6481570u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6481571u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6481572u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6481576u);r4+=16;goto out;}
L62e6ab:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6481581u);
ST(u32,4,(0u+X->fs),r1,6481585u);
{u32 x=LD(u32,4,r4,6481592u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6481593u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6481594u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6481595u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6481599u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62e6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6481616u:goto L62e6d0;
case 6481671u:goto L62e707;
case 6481678u:goto L62e70e;
case 6481695u:goto L62e71f;
case 6481714u:goto L62e732;
case 6481739u:goto L62e74b;
case 6481741u:goto L62e74d;
case 6481776u:goto L62e770;
case 6481785u:goto L62e779;
case 6481798u:goto L62e786;
case 6481840u:goto L62e7b0;
case 6481849u:goto L62e7b9;
case 6481862u:goto L62e7c6;
case 6481895u:goto L62e7e7;
case 6481906u:goto L62e7f2;
case 6481916u:goto L62e7fc;
case 6481919u:goto L62e7ff;
case 6481941u:goto L62e815;
case 6481951u:goto L62e81f;
case 6481954u:goto L62e822;
case 6481958u:goto L62e826;
default:goto out_flags;}
L62e6d0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6481616u);r4=p;}
{u32 x=7185067u,p=r4-4;ST(u32,4,p,x,6481618u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6481623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6481629u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6481633u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6481634u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6481635u);r4=p;}
r0=LD(u32,4,(7721152u),6481636u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6481643u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6481648u);
r7=r1;
r0=LD(u32,4,(100u+r4),6481656u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6481662u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62e826;
L62e707:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6481671u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6481678u,6481673u);r4=p;pc=t;goto out;}
L62e70e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6481683u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6481689u);
if(zf)goto L62e74b;
L62e71f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6481699u);
ST(u32,4,(20u+r4),r6,6481705u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6481714u,6481709u);r4=p;pc=t;goto out;}
L62e732:steps+=7;
r0=LD(u32,4,(104u+r4),6481714u);
r1=LD(u32,4,(108u+r4),6481718u);
ST(u32,4,(0u+r6),7415332u,6481722u);
ST(u32,4,(8u+r6),r0,6481728u);
ST(u32,4,(12u+r6),r1,6481731u);
ST(u32,4,(16u+r6),r3,6481734u);
goto L62e74d;
L62e74b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62e74d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6481741u);
r0=r7;
ST(u32,4,(80u+r4),15u,6481751u);
ST(u32,4,(76u+r4),r3,6481759u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6481763u);
r2=(1u+r0);
r3=(0u+r3);
L62e770:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6481776u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6481776u;goto out_flags;}goto L62e770;}
L62e779:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6481787u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6481788u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6481798u,6481793u);r4=p;pc=t;goto out;}
L62e786:steps+=9;
r2=LD(u32,4,(100u+r4),6481798u);
ST(u32,4,(92u+r4),1u,6481802u);
r1=LD(u32,4,(0u+r2),6481810u);
r0=r1;
ST(u32,4,(52u+r4),15u,6481814u);
ST(u32,4,(48u+r4),r3,6481822u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6481826u);
r7=(1u+r0);
r4=(0u+r4);
L62e7b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6481840u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6481840u;goto out_flags;}goto L62e7b0;}
L62e7b9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6481851u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6481852u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6481862u,6481857u);r4=p;pc=t;goto out;}
L62e7c6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6481862u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6481863u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6481872u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6481877u);
r2=LD(u32,4,(7893980u),6481882u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6481888u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6481889u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6481895u,6481890u);r4=p;pc=t;goto out;}
L62e7e7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6481900u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62e7ff;
L62e7f2:steps+=3;
r0=LD(u32,4,(32u+r4),6481906u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6481910u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6481916u,6481911u);r4=p;pc=t;goto out;}
L62e7fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62e7ff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6481919u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6481923u);
ST(u32,4,(48u+r4),r3,6481931u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6481935u);
if(cf)goto L62e822;
L62e815:steps+=3;
r1=LD(u32,4,(60u+r4),6481941u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6481945u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6481951u,6481946u);r4=p;pc=t;goto out;}
L62e81f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62e822:steps+=1;
r0=LD(u32,4,(100u+r4),6481954u);
L62e826:steps+=8;
r1=LD(u32,4,(84u+r4),6481958u);
ST(u32,4,(0u+X->fs),r1,6481962u);
{u32 x=LD(u32,4,r4,6481969u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6481970u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6481971u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6481972u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6481976u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62e840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6481984u:goto L62e840;
case 6482037u:goto L62e875;
case 6482044u:goto L62e87c;
case 6482061u:goto L62e88d;
case 6482080u:goto L62e8a0;
case 6482105u:goto L62e8b9;
case 6482107u:goto L62e8bb;
case 6482144u:goto L62e8e0;
case 6482153u:goto L62e8e9;
case 6482170u:goto L62e8fa;
case 6482208u:goto L62e920;
case 6482217u:goto L62e929;
case 6482230u:goto L62e936;
case 6482263u:goto L62e957;
case 6482274u:goto L62e962;
case 6482284u:goto L62e96c;
case 6482287u:goto L62e96f;
case 6482309u:goto L62e985;
case 6482319u:goto L62e98f;
case 6482322u:goto L62e992;
case 6482347u:goto L62e9ab;
default:goto out_flags;}
L62e840:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6481984u);r4=p;}
{u32 x=7185003u,p=r4-4;ST(u32,4,p,x,6481986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6481991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6481997u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6482001u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6482002u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6482003u);r4=p;}
r0=LD(u32,4,(7721152u),6482004u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6482011u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6482016u);
r7=LD(u32,4,(100u+r4),6482022u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6482028u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62e9ab;
L62e875:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6482037u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6482044u,6482039u);r4=p;pc=t;goto out;}
L62e87c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6482049u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6482055u);
if(zf)goto L62e8b9;
L62e88d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6482065u);
ST(u32,4,(20u+r4),r6,6482071u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6482080u,6482075u);r4=p;pc=t;goto out;}
L62e8a0:steps+=7;
r0=LD(u32,4,(104u+r4),6482080u);
r1=LD(u32,4,(108u+r4),6482084u);
ST(u32,4,(0u+r6),7415344u,6482088u);
ST(u32,4,(8u+r6),r0,6482094u);
ST(u32,4,(12u+r6),r1,6482097u);
ST(u32,4,(16u+r6),r3,6482100u);
goto L62e8bb;
L62e8b9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62e8bb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6482107u);
r0=7303564u;
ST(u32,4,(80u+r4),15u,6482120u);
ST(u32,4,(76u+r4),r3,6482128u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6482132u);
r2=(1u+r0);
goto L62e8e0;
L62e8e0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6482144u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6482144u;goto out_flags;}goto L62e8e0;}
L62e8e9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6482155u);r4=p;}
{u32 x=7303564u,p=r4-4;ST(u32,4,p,x,6482156u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6482170u,6482165u);r4=p;pc=t;goto out;}
L62e8fa:steps+=8;
ST(u32,4,(92u+r4),1u,6482170u);
r1=LD(u32,4,(0u+r7),6482178u);
r0=r1;
ST(u32,4,(52u+r4),15u,6482182u);
ST(u32,4,(48u+r4),r3,6482190u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6482194u);
r7=(1u+r0);
r4=(0u+r4);
L62e920:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6482208u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6482208u;goto out_flags;}goto L62e920;}
L62e929:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6482219u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6482220u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6482230u,6482225u);r4=p;pc=t;goto out;}
L62e936:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6482230u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6482231u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6482240u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6482245u);
r1=LD(u32,4,(7893980u),6482250u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6482256u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6482257u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6482263u,6482258u);r4=p;pc=t;goto out;}
L62e957:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6482268u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62e96f;
L62e962:steps+=3;
r2=LD(u32,4,(32u+r4),6482274u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6482278u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6482284u,6482279u);r4=p;pc=t;goto out;}
L62e96c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62e96f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6482287u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6482291u);
ST(u32,4,(48u+r4),r3,6482299u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6482303u);
if(cf)goto L62e992;
L62e985:steps+=3;
r0=LD(u32,4,(60u+r4),6482309u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6482313u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6482319u,6482314u);r4=p;pc=t;goto out;}
L62e98f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62e992:steps+=9;
r0=LD(u32,4,(100u+r4),6482322u);
r1=LD(u32,4,(84u+r4),6482326u);
ST(u32,4,(0u+X->fs),r1,6482330u);
{u32 x=LD(u32,4,r4,6482337u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6482338u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6482339u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6482340u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6482344u);r4+=16;goto out;}
L62e9ab:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6482349u);
ST(u32,4,(0u+X->fs),r1,6482353u);
{u32 x=LD(u32,4,r4,6482360u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6482361u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6482362u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6482363u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6482367u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62e9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6482384u:goto L62e9d0;
case 6482437u:goto L62ea05;
case 6482444u:goto L62ea0c;
case 6482461u:goto L62ea1d;
case 6482480u:goto L62ea30;
case 6482505u:goto L62ea49;
case 6482507u:goto L62ea4b;
case 6482544u:goto L62ea70;
case 6482553u:goto L62ea79;
case 6482570u:goto L62ea8a;
case 6482608u:goto L62eab0;
case 6482617u:goto L62eab9;
case 6482630u:goto L62eac6;
case 6482663u:goto L62eae7;
case 6482674u:goto L62eaf2;
case 6482684u:goto L62eafc;
case 6482687u:goto L62eaff;
case 6482709u:goto L62eb15;
case 6482719u:goto L62eb1f;
case 6482722u:goto L62eb22;
case 6482747u:goto L62eb3b;
default:goto out_flags;}
L62e9d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6482384u);r4=p;}
{u32 x=7184939u,p=r4-4;ST(u32,4,p,x,6482386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6482391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6482397u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6482401u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6482402u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6482403u);r4=p;}
r0=LD(u32,4,(7721152u),6482404u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6482411u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6482416u);
r7=LD(u32,4,(100u+r4),6482422u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6482428u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62eb3b;
L62ea05:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6482437u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6482444u,6482439u);r4=p;pc=t;goto out;}
L62ea0c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6482449u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6482455u);
if(zf)goto L62ea49;
L62ea1d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6482465u);
ST(u32,4,(20u+r4),r6,6482471u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6482480u,6482475u);r4=p;pc=t;goto out;}
L62ea30:steps+=7;
r0=LD(u32,4,(104u+r4),6482480u);
r1=LD(u32,4,(108u+r4),6482484u);
ST(u32,4,(0u+r6),7415356u,6482488u);
ST(u32,4,(8u+r6),r0,6482494u);
ST(u32,4,(12u+r6),r1,6482497u);
ST(u32,4,(16u+r6),r3,6482500u);
goto L62ea4b;
L62ea49:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62ea4b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6482507u);
r0=7303580u;
ST(u32,4,(80u+r4),15u,6482520u);
ST(u32,4,(76u+r4),r3,6482528u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6482532u);
r2=(1u+r0);
goto L62ea70;
L62ea70:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6482544u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6482544u;goto out_flags;}goto L62ea70;}
L62ea79:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6482555u);r4=p;}
{u32 x=7303580u,p=r4-4;ST(u32,4,p,x,6482556u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6482570u,6482565u);r4=p;pc=t;goto out;}
L62ea8a:steps+=8;
ST(u32,4,(92u+r4),1u,6482570u);
r1=LD(u32,4,(0u+r7),6482578u);
r0=r1;
ST(u32,4,(52u+r4),15u,6482582u);
ST(u32,4,(48u+r4),r3,6482590u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6482594u);
r7=(1u+r0);
r4=(0u+r4);
L62eab0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6482608u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6482608u;goto out_flags;}goto L62eab0;}
L62eab9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6482619u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6482620u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6482630u,6482625u);r4=p;pc=t;goto out;}
L62eac6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6482630u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6482631u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6482640u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6482645u);
r1=LD(u32,4,(7893980u),6482650u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6482656u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6482657u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6482663u,6482658u);r4=p;pc=t;goto out;}
L62eae7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6482668u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62eaff;
L62eaf2:steps+=3;
r2=LD(u32,4,(32u+r4),6482674u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6482678u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6482684u,6482679u);r4=p;pc=t;goto out;}
L62eafc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62eaff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6482687u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6482691u);
ST(u32,4,(48u+r4),r3,6482699u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6482703u);
if(cf)goto L62eb22;
L62eb15:steps+=3;
r0=LD(u32,4,(60u+r4),6482709u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6482713u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6482719u,6482714u);r4=p;pc=t;goto out;}
L62eb1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62eb22:steps+=9;
r0=LD(u32,4,(100u+r4),6482722u);
r1=LD(u32,4,(84u+r4),6482726u);
ST(u32,4,(0u+X->fs),r1,6482730u);
{u32 x=LD(u32,4,r4,6482737u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6482738u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6482739u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6482740u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6482744u);r4+=16;goto out;}
L62eb3b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6482749u);
ST(u32,4,(0u+X->fs),r1,6482753u);
{u32 x=LD(u32,4,r4,6482760u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6482761u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6482762u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6482763u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6482767u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62eb60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6482784u:goto L62eb60;
case 6482837u:goto L62eb95;
case 6482844u:goto L62eb9c;
case 6482861u:goto L62ebad;
case 6482880u:goto L62ebc0;
case 6482905u:goto L62ebd9;
case 6482907u:goto L62ebdb;
case 6482944u:goto L62ec00;
case 6482953u:goto L62ec09;
case 6482970u:goto L62ec1a;
case 6483008u:goto L62ec40;
case 6483017u:goto L62ec49;
case 6483030u:goto L62ec56;
case 6483063u:goto L62ec77;
case 6483074u:goto L62ec82;
case 6483084u:goto L62ec8c;
case 6483087u:goto L62ec8f;
case 6483109u:goto L62eca5;
case 6483119u:goto L62ecaf;
case 6483122u:goto L62ecb2;
case 6483147u:goto L62eccb;
default:goto out_flags;}
L62eb60:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6482784u);r4=p;}
{u32 x=7184875u,p=r4-4;ST(u32,4,p,x,6482786u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6482791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6482797u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6482801u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6482802u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6482803u);r4=p;}
r0=LD(u32,4,(7721152u),6482804u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6482811u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6482816u);
r7=LD(u32,4,(100u+r4),6482822u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6482828u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62eccb;
L62eb95:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6482837u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6482844u,6482839u);r4=p;pc=t;goto out;}
L62eb9c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6482849u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6482855u);
if(zf)goto L62ebd9;
L62ebad:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6482865u);
ST(u32,4,(20u+r4),r6,6482871u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6482880u,6482875u);r4=p;pc=t;goto out;}
L62ebc0:steps+=7;
r0=LD(u32,4,(104u+r4),6482880u);
r1=LD(u32,4,(108u+r4),6482884u);
ST(u32,4,(0u+r6),7415368u,6482888u);
ST(u32,4,(8u+r6),r0,6482894u);
ST(u32,4,(12u+r6),r1,6482897u);
ST(u32,4,(16u+r6),r3,6482900u);
goto L62ebdb;
L62ebd9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62ebdb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6482907u);
r0=7303608u;
ST(u32,4,(80u+r4),15u,6482920u);
ST(u32,4,(76u+r4),r3,6482928u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6482932u);
r2=(1u+r0);
goto L62ec00;
L62ec00:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6482944u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6482944u;goto out_flags;}goto L62ec00;}
L62ec09:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6482955u);r4=p;}
{u32 x=7303608u,p=r4-4;ST(u32,4,p,x,6482956u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6482970u,6482965u);r4=p;pc=t;goto out;}
L62ec1a:steps+=8;
ST(u32,4,(92u+r4),1u,6482970u);
r1=LD(u32,4,(0u+r7),6482978u);
r0=r1;
ST(u32,4,(52u+r4),15u,6482982u);
ST(u32,4,(48u+r4),r3,6482990u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6482994u);
r7=(1u+r0);
r4=(0u+r4);
L62ec40:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6483008u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6483008u;goto out_flags;}goto L62ec40;}
L62ec49:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6483019u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6483020u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6483030u,6483025u);r4=p;pc=t;goto out;}
L62ec56:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6483030u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6483031u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6483040u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6483045u);
r1=LD(u32,4,(7893980u),6483050u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6483056u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6483057u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6483063u,6483058u);r4=p;pc=t;goto out;}
L62ec77:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6483068u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62ec8f;
L62ec82:steps+=3;
r2=LD(u32,4,(32u+r4),6483074u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6483078u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6483084u,6483079u);r4=p;pc=t;goto out;}
L62ec8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62ec8f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6483087u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6483091u);
ST(u32,4,(48u+r4),r3,6483099u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6483103u);
if(cf)goto L62ecb2;
L62eca5:steps+=3;
r0=LD(u32,4,(60u+r4),6483109u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6483113u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6483119u,6483114u);r4=p;pc=t;goto out;}
L62ecaf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62ecb2:steps+=9;
r0=LD(u32,4,(100u+r4),6483122u);
r1=LD(u32,4,(84u+r4),6483126u);
ST(u32,4,(0u+X->fs),r1,6483130u);
{u32 x=LD(u32,4,r4,6483137u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6483138u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6483139u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6483140u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6483144u);r4+=16;goto out;}
L62eccb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6483149u);
ST(u32,4,(0u+X->fs),r1,6483153u);
{u32 x=LD(u32,4,r4,6483160u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6483161u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6483162u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6483163u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6483167u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62ecf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6483184u:goto L62ecf0;
case 6483237u:goto L62ed25;
case 6483244u:goto L62ed2c;
case 6483261u:goto L62ed3d;
case 6483280u:goto L62ed50;
case 6483305u:goto L62ed69;
case 6483307u:goto L62ed6b;
case 6483344u:goto L62ed90;
case 6483353u:goto L62ed99;
case 6483370u:goto L62edaa;
case 6483408u:goto L62edd0;
case 6483417u:goto L62edd9;
case 6483430u:goto L62ede6;
case 6483463u:goto L62ee07;
case 6483474u:goto L62ee12;
case 6483484u:goto L62ee1c;
case 6483487u:goto L62ee1f;
case 6483509u:goto L62ee35;
case 6483519u:goto L62ee3f;
case 6483522u:goto L62ee42;
case 6483547u:goto L62ee5b;
default:goto out_flags;}
L62ecf0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6483184u);r4=p;}
{u32 x=7184811u,p=r4-4;ST(u32,4,p,x,6483186u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6483191u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6483197u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6483201u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6483202u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6483203u);r4=p;}
r0=LD(u32,4,(7721152u),6483204u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6483211u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6483216u);
r7=LD(u32,4,(100u+r4),6483222u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6483228u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62ee5b;
L62ed25:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6483237u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6483244u,6483239u);r4=p;pc=t;goto out;}
L62ed2c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6483249u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6483255u);
if(zf)goto L62ed69;
L62ed3d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6483265u);
ST(u32,4,(20u+r4),r6,6483271u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6483280u,6483275u);r4=p;pc=t;goto out;}
L62ed50:steps+=7;
r0=LD(u32,4,(104u+r4),6483280u);
r1=LD(u32,4,(108u+r4),6483284u);
ST(u32,4,(0u+r6),7415380u,6483288u);
ST(u32,4,(8u+r6),r0,6483294u);
ST(u32,4,(12u+r6),r1,6483297u);
ST(u32,4,(16u+r6),r3,6483300u);
goto L62ed6b;
L62ed69:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62ed6b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6483307u);
r0=7303620u;
ST(u32,4,(80u+r4),15u,6483320u);
ST(u32,4,(76u+r4),r3,6483328u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6483332u);
r2=(1u+r0);
goto L62ed90;
L62ed90:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6483344u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6483344u;goto out_flags;}goto L62ed90;}
L62ed99:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6483355u);r4=p;}
{u32 x=7303620u,p=r4-4;ST(u32,4,p,x,6483356u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6483370u,6483365u);r4=p;pc=t;goto out;}
L62edaa:steps+=8;
ST(u32,4,(92u+r4),1u,6483370u);
r1=LD(u32,4,(0u+r7),6483378u);
r0=r1;
ST(u32,4,(52u+r4),15u,6483382u);
ST(u32,4,(48u+r4),r3,6483390u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6483394u);
r7=(1u+r0);
r4=(0u+r4);
L62edd0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6483408u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6483408u;goto out_flags;}goto L62edd0;}
L62edd9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6483419u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6483420u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6483430u,6483425u);r4=p;pc=t;goto out;}
L62ede6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6483430u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6483431u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6483440u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6483445u);
r1=LD(u32,4,(7893980u),6483450u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6483456u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6483457u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6483463u,6483458u);r4=p;pc=t;goto out;}
L62ee07:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6483468u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62ee1f;
L62ee12:steps+=3;
r2=LD(u32,4,(32u+r4),6483474u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6483478u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6483484u,6483479u);r4=p;pc=t;goto out;}
L62ee1c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62ee1f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6483487u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6483491u);
ST(u32,4,(48u+r4),r3,6483499u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6483503u);
if(cf)goto L62ee42;
L62ee35:steps+=3;
r0=LD(u32,4,(60u+r4),6483509u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6483513u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6483519u,6483514u);r4=p;pc=t;goto out;}
L62ee3f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62ee42:steps+=9;
r0=LD(u32,4,(100u+r4),6483522u);
r1=LD(u32,4,(84u+r4),6483526u);
ST(u32,4,(0u+X->fs),r1,6483530u);
{u32 x=LD(u32,4,r4,6483537u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6483538u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6483539u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6483540u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6483544u);r4+=16;goto out;}
L62ee5b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6483549u);
ST(u32,4,(0u+X->fs),r1,6483553u);
{u32 x=LD(u32,4,r4,6483560u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6483561u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6483562u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6483563u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6483567u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62ee80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6483584u:goto L62ee80;
case 6483639u:goto L62eeb7;
case 6483646u:goto L62eebe;
case 6483663u:goto L62eecf;
case 6483682u:goto L62eee2;
case 6483707u:goto L62eefb;
case 6483709u:goto L62eefd;
case 6483744u:goto L62ef20;
case 6483753u:goto L62ef29;
case 6483766u:goto L62ef36;
case 6483808u:goto L62ef60;
case 6483817u:goto L62ef69;
case 6483830u:goto L62ef76;
case 6483863u:goto L62ef97;
case 6483874u:goto L62efa2;
case 6483884u:goto L62efac;
case 6483887u:goto L62efaf;
case 6483909u:goto L62efc5;
case 6483919u:goto L62efcf;
case 6483922u:goto L62efd2;
case 6483926u:goto L62efd6;
default:goto out_flags;}
L62ee80:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6483584u);r4=p;}
{u32 x=7184747u,p=r4-4;ST(u32,4,p,x,6483586u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6483591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6483597u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6483601u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6483602u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6483603u);r4=p;}
r0=LD(u32,4,(7721152u),6483604u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6483611u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6483616u);
r7=r1;
r0=LD(u32,4,(100u+r4),6483624u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6483630u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62efd6;
L62eeb7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6483639u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6483646u,6483641u);r4=p;pc=t;goto out;}
L62eebe:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6483651u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6483657u);
if(zf)goto L62eefb;
L62eecf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6483667u);
ST(u32,4,(20u+r4),r6,6483673u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6483682u,6483677u);r4=p;pc=t;goto out;}
L62eee2:steps+=7;
r0=LD(u32,4,(104u+r4),6483682u);
r1=LD(u32,4,(108u+r4),6483686u);
ST(u32,4,(0u+r6),7415392u,6483690u);
ST(u32,4,(8u+r6),r0,6483696u);
ST(u32,4,(12u+r6),r1,6483699u);
ST(u32,4,(16u+r6),r3,6483702u);
goto L62eefd;
L62eefb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62eefd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6483709u);
r0=r7;
ST(u32,4,(80u+r4),15u,6483719u);
ST(u32,4,(76u+r4),r3,6483727u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6483731u);
r2=(1u+r0);
r3=(0u+r3);
L62ef20:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6483744u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6483744u;goto out_flags;}goto L62ef20;}
L62ef29:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6483755u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6483756u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6483766u,6483761u);r4=p;pc=t;goto out;}
L62ef36:steps+=9;
r2=LD(u32,4,(100u+r4),6483766u);
ST(u32,4,(92u+r4),1u,6483770u);
r1=LD(u32,4,(0u+r2),6483778u);
r0=r1;
ST(u32,4,(52u+r4),15u,6483782u);
ST(u32,4,(48u+r4),r3,6483790u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6483794u);
r7=(1u+r0);
r4=(0u+r4);
L62ef60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6483808u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6483808u;goto out_flags;}goto L62ef60;}
L62ef69:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6483819u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6483820u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6483830u,6483825u);r4=p;pc=t;goto out;}
L62ef76:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6483830u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6483831u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6483840u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6483845u);
r2=LD(u32,4,(7893980u),6483850u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6483856u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6483857u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6483863u,6483858u);r4=p;pc=t;goto out;}
L62ef97:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6483868u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62efaf;
L62efa2:steps+=3;
r0=LD(u32,4,(32u+r4),6483874u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6483878u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6483884u,6483879u);r4=p;pc=t;goto out;}
L62efac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62efaf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6483887u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6483891u);
ST(u32,4,(48u+r4),r3,6483899u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6483903u);
if(cf)goto L62efd2;
L62efc5:steps+=3;
r1=LD(u32,4,(60u+r4),6483909u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6483913u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6483919u,6483914u);r4=p;pc=t;goto out;}
L62efcf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62efd2:steps+=1;
r0=LD(u32,4,(100u+r4),6483922u);
L62efd6:steps+=8;
r1=LD(u32,4,(84u+r4),6483926u);
ST(u32,4,(0u+X->fs),r1,6483930u);
{u32 x=LD(u32,4,r4,6483937u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6483938u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6483939u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6483940u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6483944u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
