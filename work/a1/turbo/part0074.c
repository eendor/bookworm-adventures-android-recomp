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
u32 a1_f553820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5584928u:goto L553820;
default:goto out_flags;}
L553820:steps+=2;
{u32 x=r0,y=(17u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5584931u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f553830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5584944u:goto L553830;
default:goto out_flags;}
L553830:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5584947u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f553850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5584976u:goto L553850;
default:goto out_flags;}
L553850:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5584979u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f553890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5585040u:goto L553890;
case 5585089u:goto L5538c1;
case 5585124u:goto L5538e4;
case 5585142u:goto L5538f6;
case 5585165u:goto L55390d;
case 5585181u:goto L55391d;
case 5585198u:goto L55392e;
case 5585214u:goto L55393e;
case 5585221u:goto L553945;
case 5585230u:goto L55394e;
case 5585234u:goto L553952;
case 5585245u:goto L55395d;
case 5585248u:goto L553960;
case 5585266u:goto L553972;
case 5585275u:goto L55397b;
case 5585284u:goto L553984;
case 5585306u:goto L55399a;
case 5585311u:goto L55399f;
case 5585319u:goto L5539a7;
case 5585347u:goto L5539c3;
case 5585349u:goto L5539c5;
case 5585357u:goto L5539cd;
case 5585379u:goto L5539e3;
case 5585383u:goto L5539e7;
case 5585391u:goto L5539ef;
case 5585419u:goto L553a0b;
case 5585435u:goto L553a1b;
default:goto out_flags;}
L553890:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5585040u);r4=p;}
{u32 x=7824232u,p=r4-4;ST(u32,4,p,x,5585042u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5585047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5585053u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5585057u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5585058u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5585059u);r4=p;}
r0=LD(u32,4,(8474856u),5585060u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5585067u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5585072u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5585080u),y=(1073741822u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55390d;
L5538c1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5585089u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5585093u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5585102u);
ST(u32,4,(48u+r4),r6,5585110u);
ST(u8,1,(32u+r4),0u,5585114u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5585124u,5585119u);r4=p;pc=t;goto out;}
L5538e4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5585128u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5585133u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5585142u,5585137u);r4=p;pc=t;goto out;}
L5538f6:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5585142u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5585151u);r4=p;}
ST(u32,4,(56u+r4),7964372u,5585152u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5585165u,5585160u);r4=p;pc=t;goto out;}
L55390d:steps+=7;
r2=LD(u32,4,(116u+r4),5585165u);
r0=LD(u32,4,(4u+r7),5585169u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5585172u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5585173u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5585174u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5585175u);r4=p;}
{u32 t=5599648u,p=r4-4;ST(u32,4,p,5585181u,5585176u);r4=p;pc=t;goto out;}
L55391d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5585183u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5585191u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5585191u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55393e;
L55392e:steps+=6;
ST(u32,4,(4u+r0),r5,5585198u);
r0=LD(u32,4,(4u+r7),5585201u);
ST(u32,4,(0u+r0),r5,5585204u);
r1=LD(u32,4,(4u+r7),5585206u);
ST(u32,4,(8u+r1),r5,5585209u);
goto L553960;
L55393e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5585214u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553952;
L553945:steps+=4;
ST(u32,4,(0u+r6),r5,5585221u);
r0=LD(u32,4,(4u+r7),5585223u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5585226u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553960;
L55394e:steps+=2;
ST(u32,4,(0u+r0),r5,5585230u);
goto L553960;
L553952:steps+=4;
ST(u32,4,(8u+r6),r5,5585234u);
r0=LD(u32,4,(4u+r7),5585237u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5585240u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553960;
L55395d:steps+=1;
ST(u32,4,(8u+r0),r5,5585245u);
L553960:steps+=5;
r2=LD(u32,4,(4u+r5),5585248u);
{u32 x=LD(u8,1,(16u+r2),5585251u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L553a1b;
L553972:steps+=4;
r1=LD(u32,4,(0u+r0),5585266u);
r2=LD(u32,4,(4u+r1),5585268u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5585271u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5539c5;
L55397b:steps+=3;
r2=LD(u32,4,(8u+r2),5585275u);
{u32 x=LD(u8,1,(16u+r2),5585278u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55399a;
L553984:steps+=8;
ST(u8,1,(16u+r1),((r3>>0)&255u),5585284u);
ST(u8,1,(16u+r2),((r3>>0)&255u),5585287u);
r2=LD(u32,4,(0u+r0),5585290u);
r1=LD(u32,4,(4u+r2),5585292u);
ST(u8,1,(16u+r1),0u,5585295u);
r2=LD(u32,4,(0u+r0),5585299u);
r6=LD(u32,4,(4u+r2),5585301u);
goto L553a0b;
L55399a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5585306u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5539a7;
L55399f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5585311u);r4=p;}
r6=r1;
{u32 t=5599472u,p=r4-4;ST(u32,4,p,5585319u,5585314u);r4=p;pc=t;goto out;}
L5539a7:steps+=9;
r0=LD(u32,4,(4u+r6),5585319u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5585322u);
r1=LD(u32,4,(4u+r6),5585325u);
r2=LD(u32,4,(4u+r1),5585328u);
ST(u8,1,(16u+r2),0u,5585331u);
r0=LD(u32,4,(4u+r6),5585335u);
r1=LD(u32,4,(4u+r0),5585338u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5585341u);r4=p;}
{u32 t=5599568u,p=r4-4;ST(u32,4,p,5585347u,5585342u);r4=p;pc=t;goto out;}
L5539c3:steps+=1;
goto L553a0b;
L5539c5:steps+=3;
r2=LD(u32,4,(0u+r2),5585349u);
{u32 x=LD(u8,1,(16u+r2),5585351u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5539e3;
L5539cd:steps+=8;
ST(u8,1,(16u+r1),((r3>>0)&255u),5585357u);
ST(u8,1,(16u+r2),((r3>>0)&255u),5585360u);
r2=LD(u32,4,(0u+r0),5585363u);
r1=LD(u32,4,(4u+r2),5585365u);
ST(u8,1,(16u+r1),0u,5585368u);
r2=LD(u32,4,(0u+r0),5585372u);
r6=LD(u32,4,(4u+r2),5585374u);
goto L553a0b;
L5539e3:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5585379u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5539ef;
L5539e7:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5585383u);r4=p;}
r6=r1;
{u32 t=5599568u,p=r4-4;ST(u32,4,p,5585391u,5585386u);r4=p;pc=t;goto out;}
L5539ef:steps+=9;
r0=LD(u32,4,(4u+r6),5585391u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5585394u);
r1=LD(u32,4,(4u+r6),5585397u);
r2=LD(u32,4,(4u+r1),5585400u);
ST(u8,1,(16u+r2),0u,5585403u);
r0=LD(u32,4,(4u+r6),5585407u);
r1=LD(u32,4,(4u+r0),5585410u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5585413u);r4=p;}
{u32 t=5599472u,p=r4-4;ST(u32,4,p,5585419u,5585414u);r4=p;pc=t;goto out;}
L553a0b:steps+=4;
r1=LD(u32,4,(4u+r6),5585419u);
{u32 x=LD(u8,1,(16u+r1),5585422u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5585266u;goto out_flags;}goto L553972;}
L553a1b:steps+=14;
r2=LD(u32,4,(4u+r7),5585435u);
r0=LD(u32,4,(4u+r2),5585438u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5585441u);
r0=LD(u32,4,(108u+r4),5585444u);
ST(u32,4,(4u+r0),r5,5585448u);
ST(u32,4,(0u+r0),r7,5585451u);
r1=LD(u32,4,(92u+r4),5585453u);
ST(u32,4,(0u+X->fs),r1,5585457u);
{u32 x=LD(u32,4,r4,5585464u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5585465u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5585466u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5585467u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5585471u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f553a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5585488u:goto L553a50;
default:goto out_flags;}
L553a50:steps+=2;
r0=LD(u32,4,(4u+r0),5585488u);
{pc=LD(u32,4,r4,5585491u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f553a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5585504u:goto L553a60;
default:goto out_flags;}
L553a60:steps+=3;
r0=LD(u32,4,(4u+r0),5585504u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5585510u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f553ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5585600u:goto L553ac0;
case 5585650u:goto L553af2;
case 5585674u:goto L553b0a;
case 5585684u:goto L553b14;
case 5585689u:goto L553b19;
case 5585722u:goto L553b3a;
case 5585727u:goto L553b3f;
default:goto out_flags;}
L553ac0:steps+=8;
r2=LD(u32,4,(0u+r1),5585600u);
ST(u32,4,(0u+r0),r2,5585602u);
r1=LD(u32,4,(4u+r1),5585604u);
r2=LD(u32,4,(4u+r4),5585607u);
ST(u32,4,(4u+r0),r1,5585611u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5585614u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5585616u);
{pc=LD(u32,4,r4,5585619u);r4+=8;goto out;}
L553af2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5585652u);
{pc=LD(u32,4,r4,5585654u);r4+=4;goto out;}
L553b0a:steps+=4;
r0=LD(u32,4,(0u+r6),5585674u);
r1=LD(u32,4,(4u+r6),5585676u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5585679u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553b19;
L553b14:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5585689u,5585684u);r4=p;pc=t;goto out;}
L553b19:steps+=3;
r0=LD(u32,4,(4u+r6),5585689u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5585695u);r4+=4;goto out;}
L553b3a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5585727u,5585722u);r4=p;pc=t;goto out;}
L553b3f:steps+=6;
r0=LD(u32,4,(4u+r7),5585727u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5585732u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5585740u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f553b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5585744u:goto L553b50;
default:goto out_flags;}
L553b50:steps+=2;
r0=LD(u32,4,(4u+r0),5585744u);
{pc=LD(u32,4,r4,5585747u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f553b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5585760u:goto L553b60;
default:goto out_flags;}
L553b60:steps+=8;
r2=LD(u32,4,(0u+r1),5585760u);
ST(u32,4,(0u+r0),r2,5585762u);
r1=LD(u32,4,(4u+r1),5585764u);
r2=LD(u32,4,(4u+r4),5585767u);
ST(u32,4,(4u+r0),r1,5585771u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5585774u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5585776u);
{pc=LD(u32,4,r4,5585779u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f553b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5585792u:goto L553b80;
default:goto out_flags;}
L553b80:steps+=2;
ST(u32,4,(0u+r1),7964460u,5585792u);
{pc=LD(u32,4,r4,5585798u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f553b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5585808u:goto L553b90;
case 5585850u:goto L553bba;
default:goto out_flags;}
L553b90:steps+=17;
r2=LD(u32,4,(0u+r1),5585808u);
r2=LD(u32,4,(28u+r2),5585810u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5585813u);r4=p;}
r7=LD(u32,4,(8u+r4),5585814u);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5585818u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5585820u);r4=p;}
r0=LD(u32,4,(28u+r4),5585821u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5585825u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r7,5585831u);
r7=LD(u32,4,(36u+r4),5585833u);
ST(u32,4,(4u+r0),r7,5585837u);
r7=LD(u32,4,(40u+r4),5585840u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5585844u);r4=p;}
ST(u32,4,(8u+r0),r7,5585845u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5585850u,5585848u);r4=p;pc=t;goto out;}
L553bba:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5585852u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5585853u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f553bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5585856u:goto L553bc0;
case 5585936u:goto L553c10;
case 5585998u:goto L553c4e;
case 5586003u:goto L553c53;
case 5586015u:goto L553c5f;
case 5586027u:goto L553c6b;
case 5586048u:goto L553c80;
case 5586053u:goto L553c85;
case 5586057u:goto L553c89;
case 5586067u:goto L553c93;
case 5586102u:goto L553cb6;
case 5586114u:goto L553cc2;
case 5586132u:goto L553cd4;
case 5586144u:goto L553ce0;
case 5586151u:goto L553ce7;
case 5586163u:goto L553cf3;
case 5586181u:goto L553d05;
case 5586193u:goto L553d11;
case 5586198u:goto L553d16;
case 5586203u:goto L553d1b;
case 5586206u:goto L553d1e;
case 5586217u:goto L553d29;
case 5586221u:goto L553d2d;
case 5586225u:goto L553d31;
case 5586253u:goto L553d4d;
case 5586290u:goto L553d72;
case 5586305u:goto L553d81;
case 5586316u:goto L553d8c;
case 5586327u:goto L553d97;
case 5586331u:goto L553d9b;
case 5586369u:goto L553dc1;
case 5586417u:goto L553df1;
case 5586427u:goto L553dfb;
case 5586437u:goto L553e05;
case 5586440u:goto L553e08;
case 5586469u:goto L553e25;
default:goto out_flags;}
L553bc0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5585856u);r4=p;}
{u32 x=7824176u,p=r4-4;ST(u32,4,p,x,5585858u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5585863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5585869u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5585873u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5585880u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5585884u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5585885u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5585886u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5585887u);r4=p;}
r0=LD(u32,4,(8474856u),5585888u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5585895u);r4=p;}
r0=(104u+r4);
ST(u32,4,(0u+X->fs),r0,5585900u);
r3=LD(u32,4,(136u+r4),5585906u);
{u32 x=LD(u32,4,(16u+r3),5585913u),y=(16384u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(120u+r4),5585920u);
r7=r1;
ST(u32,4,(24u+r4),r6,5585926u);
ST(u32,4,(28u+r4),r3,5585930u);
if(!zf)goto L553c53;
L553c10:steps+=18;
r0=LD(u8,1,(144u+r4),5585936u);
r1=LD(u32,4,(140u+r4),5585944u);
r2=LD(u32,4,(0u+r7),5585951u);
r2=LD(u32,4,(28u+r2),5585953u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5585956u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5585957u);r4=p;}
r1=LD(u32,4,(132u+r4),5585958u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5585965u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,5585971u);
r1=LD(u32,4,(152u+r4),5585973u);
ST(u32,4,(4u+r0),r1,5585980u);
r1=LD(u32,4,(156u+r4),5585983u);
ST(u32,4,(8u+r0),r1,5585990u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5585993u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5585998u,5585996u);r4=p;pc=t;goto out;}
L553c4e:steps+=1;
goto L553e08;
L553c53:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5586007u);r4=p;}
r1=r3;
{u32 t=5313216u,p=r4-4;ST(u32,4,p,5586015u,5586010u);r4=p;pc=t;goto out;}
L553c5f:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5586017u);r4=p;}
ST(u32,4,(116u+r4),r6,5586018u);
{u32 t=5620960u,p=r4-4;ST(u32,4,p,5586027u,5586022u);r4=p;pc=t;goto out;}
L553c6b:steps+=6;
ST(u32,4,(116u+r4),4294967295u,5586027u);
r1=LD(u32,4,(24u+r4),5586035u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(zf)goto L553c93;
L553c80:steps+=1;
{u32 t=5311472u,p=r4-4;ST(u32,4,p,5586053u,5586048u);r4=p;pc=t;goto out;}
L553c85:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553c93;
L553c89:steps+=5;
r2=LD(u32,4,(0u+r0),5586057u);
r1=r0;
r0=LD(u32,4,(0u+r2),5586061u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5586063u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5586067u,5586065u);r4=p;pc=t;goto out;}
L553c93:steps+=6;
ST(u32,4,(96u+r4),15u,5586067u);
ST(u32,4,(92u+r4),r6,5586075u);
ST(u8,1,(76u+r4),0u,5586079u);
{u32 x=LD(u8,1,(144u+r4),5586084u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),1u,5586092u);
if(zf)goto L553ce7;
L553cb6:steps+=4;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5586106u);r4=p;}
r1=r5;
{u32 t=5603200u,p=r4-4;ST(u32,4,p,5586114u,5586109u);r4=p;pc=t;goto out;}
L553cc2:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5586114u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5586116u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5586117u);r4=p;}
r1=(84u+r4);
ST(u8,1,(124u+r4),2u,5586122u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5586132u,5586127u);r4=p;pc=t;goto out;}
L553cd4:steps+=3;
ST(u8,1,(112u+r4),1u,5586132u);
{u32 x=LD(u32,4,(56u+r4),5586137u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L553d1e;
L553ce0:steps+=3;
r2=LD(u32,4,(36u+r4),5586144u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5586148u);r4=p;}
goto L553d16;
L553ce7:steps+=4;
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5586155u);r4=p;}
r1=r5;
{u32 t=5603168u,p=r4-4;ST(u32,4,p,5586163u,5586158u);r4=p;pc=t;goto out;}
L553cf3:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5586163u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5586165u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5586166u);r4=p;}
r1=(84u+r4);
ST(u8,1,(124u+r4),3u,5586171u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5586181u,5586176u);r4=p;pc=t;goto out;}
L553d05:steps+=3;
ST(u8,1,(112u+r4),1u,5586181u);
{u32 x=LD(u32,4,(56u+r4),5586186u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L553d1e;
L553d11:steps+=2;
r1=LD(u32,4,(36u+r4),5586193u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5586197u);r4=p;}
L553d16:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5586203u,5586198u);r4=p;pc=t;goto out;}
L553d1b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L553d1e:steps+=4;
r0=LD(u32,4,(24u+r3),5586206u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(92u+r4),5586211u);
if(((sf^of)|zf))goto L553d31;
L553d29:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L553d31;
L553d2d:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
L553d31:steps+=6;
r2=LD(u32,4,(16u+r3),5586225u);
r3=LD(u32,4,(140u+r4),5586228u);
{u32 x=r2,y=(448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(128u+r4),5586244u);
if(zf)goto L553d81;
L553d4d:steps+=13;
r1=LD(u32,4,(124u+r4),5586253u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5586257u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5586258u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,5586264u);
r1=LD(u32,4,(152u+r4),5586266u);
ST(u32,4,(4u+r0),r2,5586273u);
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5586280u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5586281u);r4=p;}
ST(u32,4,(8u+r0),r1,5586282u);
{u32 t=5602896u,p=r4-4;ST(u32,4,p,5586290u,5586285u);r4=p;pc=t;goto out;}
L553d72:steps+=6;
r5=LD(u32,4,(0u+r0),5586290u);
r2=LD(u32,4,(4u+r0),5586292u);
r1=LD(u32,4,(8u+r0),5586295u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L553d8c;
L553d81:steps+=2;
r1=LD(u32,4,(132u+r4),5586305u);
r5=LD(u32,4,(124u+r4),5586312u);
L553d8c:steps+=3;
{u32 x=LD(u32,4,(96u+r4),5586316u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(76u+r4),5586321u);
if(!cf)goto L553d9b;
L553d97:steps+=1;
r0=(76u+r4);
L553d9b:steps+=14;
ST(u32,4,(20u+r4),r0,5586331u);
r0=LD(u32,4,(92u+r4),5586335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5586339u);r4=p;}
r0=LD(u32,4,(24u+r4),5586340u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5586344u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r5,5586350u);
ST(u32,4,(4u+r0),r2,5586352u);
ST(u32,4,(8u+r0),r1,5586355u);
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5586362u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5586363u);r4=p;}
{u32 t=5602768u,p=r4-4;ST(u32,4,p,5586369u,5586364u);r4=p;pc=t;goto out;}
L553dc1:steps+=17;
r2=LD(u32,4,(0u+r0),5586369u);
r5=LD(u32,4,(4u+r0),5586371u);
r0=LD(u32,4,(8u+r0),5586374u);
r1=LD(u32,4,(56u+r4),5586377u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5586384u);r4=p;}
r6=LD(u32,4,(28u+r4),5586385u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5586389u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r1),0u,5586393u);
r1=r4;
ST(u32,4,(0u+r1),r2,5586402u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5586404u);r4=p;}
ST(u32,4,(4u+r1),r5,5586405u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5586408u);r4=p;}
ST(u32,4,(8u+r1),r0,5586409u);
{u32 t=5602896u,p=r4-4;ST(u32,4,p,5586417u,5586412u);r4=p;pc=t;goto out;}
L553df1:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(96u+r4),5586420u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L553e08;
L553dfb:steps+=3;
r2=LD(u32,4,(76u+r4),5586427u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5586431u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5586437u,5586432u);r4=p;pc=t;goto out;}
L553e05:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L553e08:steps+=11;
r0=r6;
r1=LD(u32,4,(104u+r4),5586442u);
ST(u32,4,(0u+X->fs),r1,5586446u);
{u32 x=LD(u32,4,r4,5586453u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5586454u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5586455u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5586456u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5586457u);r4+=4;r3=x;}
r1=LD(u32,4,(80u+r4),5586458u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5586469u,5586464u);r4=p;pc=t;goto out;}
L553e25:steps+=2;
{u32 x=r4,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5586472u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f553e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5586480u:goto L553e30;
case 5586532u:goto L553e64;
case 5586548u:goto L553e74;
case 5586601u:goto L553ea9;
case 5586620u:goto L553ebc;
default:goto out_flags;}
L553e30:steps+=19;
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5586483u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5586490u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5586494u);r4=p;}
r3=LD(u32,4,(100u+r4),5586495u);
r0=LD(u32,4,(16u+r3),5586499u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5586502u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5586503u);r4=p;}
r7=LD(u32,4,(92u+r4),5586504u);
r6=r1;
r1=LD(u32,4,(116u+r4),5586510u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5586514u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5586515u);r4=p;}
{u32 x=8106352u,p=r4-4;ST(u32,4,p,x,5586516u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5586525u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5586526u);r4=p;}
{u32 t=5601808u,p=r4-4;ST(u32,4,p,5586532u,5586527u);r4=p;pc=t;goto out;}
L553e64:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5586535u);r4=p;}
r0=(28u+r4);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5586540u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5586542u);r4=p;}
{u32 t=7557717u,p=r4-4;ST(u32,4,p,5586548u,5586543u);r4=p;pc=t;goto out;}
L553e74:steps+=18;
r2=LD(u32,4,(128u+r4),5586548u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5586558u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5586563u);r4=p;}
r1=LD(u32,4,(104u+r4),5586564u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5586568u);r4=p;}
r2=LD(u32,4,(112u+r4),5586569u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5586573u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,5586579u);
r1=LD(u32,4,(132u+r4),5586581u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5586588u);r4=p;}
ST(u32,4,(4u+r0),r2,5586589u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5586592u);r4=p;}
ST(u32,4,(8u+r0),r1,5586593u);
{u32 t=5601968u,p=r4-4;ST(u32,4,p,5586601u,5586596u);r4=p;pc=t;goto out;}
L553ea9:steps+=8;
r1=LD(u32,4,(120u+r4),5586601u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,5586610u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5586611u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5586612u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5586620u,5586615u);r4=p;pc=t;goto out;}
L553ebc:steps+=2;
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5586623u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f553ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5586640u:goto L553ed0;
case 5586692u:goto L553f04;
case 5586708u:goto L553f14;
case 5586761u:goto L553f49;
case 5586780u:goto L553f5c;
default:goto out_flags;}
L553ed0:steps+=19;
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5586643u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5586650u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5586654u);r4=p;}
r3=LD(u32,4,(100u+r4),5586655u);
r0=LD(u32,4,(16u+r3),5586659u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5586662u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5586663u);r4=p;}
r7=LD(u32,4,(92u+r4),5586664u);
r6=r1;
r1=LD(u32,4,(116u+r4),5586670u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5586674u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5586675u);r4=p;}
{u32 x=8106356u,p=r4-4;ST(u32,4,p,x,5586676u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5586685u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5586686u);r4=p;}
{u32 t=5601808u,p=r4-4;ST(u32,4,p,5586692u,5586687u);r4=p;pc=t;goto out;}
L553f04:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5586695u);r4=p;}
r0=(28u+r4);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5586700u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5586702u);r4=p;}
{u32 t=7557717u,p=r4-4;ST(u32,4,p,5586708u,5586703u);r4=p;pc=t;goto out;}
L553f14:steps+=18;
r2=LD(u32,4,(128u+r4),5586708u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5586718u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5586723u);r4=p;}
r1=LD(u32,4,(104u+r4),5586724u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5586728u);r4=p;}
r2=LD(u32,4,(112u+r4),5586729u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5586733u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,5586739u);
r1=LD(u32,4,(132u+r4),5586741u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5586748u);r4=p;}
ST(u32,4,(4u+r0),r2,5586749u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5586752u);r4=p;}
ST(u32,4,(8u+r0),r1,5586753u);
{u32 t=5601968u,p=r4-4;ST(u32,4,p,5586761u,5586756u);r4=p;pc=t;goto out;}
L553f49:steps+=8;
r1=LD(u32,4,(120u+r4),5586761u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,5586770u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5586771u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5586772u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5586780u,5586775u);r4=p;pc=t;goto out;}
L553f5c:steps+=2;
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5586783u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f553f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5586800u:goto L553f70;
case 5586859u:goto L553fab;
case 5586875u:goto L553fbb;
case 5586918u:goto L553fe6;
case 5586940u:goto L553ffc;
default:goto out_flags;}
L553f70:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5586800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5586809u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5586816u);
r2=LD(u32,4,(32u+r5),5586820u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5586823u);r4=p;}
r3=LD(u32,4,(24u+r5),5586824u);
r0=LD(u32,4,(16u+r3),5586827u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5586830u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5586831u);r4=p;}
r7=LD(u32,4,(8u+r5),5586832u);
r6=r1;
r1=LD(u32,4,(36u+r5),5586837u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5586840u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5586841u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5586842u);r4=p;}
{u32 x=8106360u,p=r4-4;ST(u32,4,p,x,5586843u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5586852u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5586853u);r4=p;}
{u32 t=5601808u,p=r4-4;ST(u32,4,p,5586859u,5586854u);r4=p;pc=t;goto out;}
L553fab:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5586862u);r4=p;}
r1=(36u+r4);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5586867u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5586869u);r4=p;}
{u32 t=7557717u,p=r4-4;ST(u32,4,p,5586875u,5586870u);r4=p;pc=t;goto out;}
L553fbb:steps+=18;
r1=LD(u32,4,(12u+r5),5586875u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5586881u);r4=p;}
r0=LD(u32,4,(28u+r5),5586882u);
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5586889u);r4=p;}
r2=LD(u32,4,(16u+r5),5586890u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5586893u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5586894u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,5586900u);
r1=LD(u32,4,(20u+r5),5586902u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5586905u);r4=p;}
ST(u32,4,(4u+r0),r2,5586906u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5586909u);r4=p;}
ST(u32,4,(8u+r0),r1,5586910u);
{u32 t=5601968u,p=r4-4;ST(u32,4,p,5586918u,5586913u);r4=p;pc=t;goto out;}
L553fe6:steps+=8;
r1=LD(u32,4,(128u+r4),5586918u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,5586930u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5586931u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5586932u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5586940u,5586935u);r4=p;pc=t;goto out;}
L553ffc:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5586942u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5586943u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5586960u:goto L554010;
case 5587019u:goto L55404b;
case 5587035u:goto L55405b;
case 5587078u:goto L554086;
case 5587100u:goto L55409c;
default:goto out_flags;}
L554010:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5586960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5586969u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5586976u);
r2=LD(u32,4,(32u+r5),5586980u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5586983u);r4=p;}
r3=LD(u32,4,(24u+r5),5586984u);
r0=LD(u32,4,(16u+r3),5586987u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5586990u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5586991u);r4=p;}
r7=LD(u32,4,(8u+r5),5586992u);
r6=r1;
r1=LD(u32,4,(36u+r5),5586997u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5587000u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5587001u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5587002u);r4=p;}
{u32 x=8106364u,p=r4-4;ST(u32,4,p,x,5587003u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5587012u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5587013u);r4=p;}
{u32 t=5601808u,p=r4-4;ST(u32,4,p,5587019u,5587014u);r4=p;pc=t;goto out;}
L55404b:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5587022u);r4=p;}
r1=(36u+r4);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5587027u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5587029u);r4=p;}
{u32 t=7557717u,p=r4-4;ST(u32,4,p,5587035u,5587030u);r4=p;pc=t;goto out;}
L55405b:steps+=18;
r1=LD(u32,4,(12u+r5),5587035u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5587041u);r4=p;}
r0=LD(u32,4,(28u+r5),5587042u);
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5587049u);r4=p;}
r2=LD(u32,4,(16u+r5),5587050u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5587053u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5587054u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,5587060u);
r1=LD(u32,4,(20u+r5),5587062u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5587065u);r4=p;}
ST(u32,4,(4u+r0),r2,5587066u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5587069u);r4=p;}
ST(u32,4,(8u+r0),r1,5587070u);
{u32 t=5601968u,p=r4-4;ST(u32,4,p,5587078u,5587073u);r4=p;pc=t;goto out;}
L554086:steps+=8;
r1=LD(u32,4,(128u+r4),5587078u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,5587090u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5587091u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5587092u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5587100u,5587095u);r4=p;pc=t;goto out;}
L55409c:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5587102u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5587103u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5540b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5587120u:goto L5540b0;
case 5587174u:goto L5540e6;
case 5587183u:goto L5540ef;
case 5587188u:goto L5540f4;
case 5587200u:goto L554100;
case 5587202u:goto L554102;
case 5587229u:goto L55411d;
case 5587243u:goto L55412b;
case 5587250u:goto L554132;
case 5587271u:goto L554147;
case 5587275u:goto L55414b;
case 5587281u:goto L554151;
case 5587283u:goto L554153;
case 5587291u:goto L55415b;
case 5587307u:goto L55416b;
case 5587309u:goto L55416d;
case 5587320u:goto L554178;
case 5587325u:goto L55417d;
case 5587333u:goto L554185;
case 5587335u:goto L554187;
case 5587344u:goto L554190;
case 5587352u:goto L554198;
case 5587367u:goto L5541a7;
case 5587369u:goto L5541a9;
case 5587378u:goto L5541b2;
case 5587382u:goto L5541b6;
case 5587386u:goto L5541ba;
case 5587389u:goto L5541bd;
case 5587403u:goto L5541cb;
case 5587412u:goto L5541d4;
case 5587417u:goto L5541d9;
case 5587423u:goto L5541df;
case 5587449u:goto L5541f9;
case 5587453u:goto L5541fd;
case 5587466u:goto L55420a;
case 5587496u:goto L554228;
case 5587554u:goto L554262;
case 5587576u:goto L554278;
default:goto out_flags;}
L5540b0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5587120u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(180u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5587132u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(176u+r4),r0,5587139u);
r0=LD(u32,4,(8u+r5),5587146u);
ST(u32,4,(44u+r4),r1,5587149u);
r1=LD(u32,4,(24u+r5),5587153u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5587156u);r4=p;}
ST(u32,4,(44u+r4),r0,5587157u);
r0=LD(u32,4,(20u+r1),5587161u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5587166u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5587167u);r4=p;}
ST(u32,4,(60u+r4),r1,5587168u);
if(!((sf^of)|zf))goto L5540f4;
L5540e6:steps+=2;
{u32 x=LD(u32,4,(16u+r1),5587174u),y=(8192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5540f4;
L5540ef:steps+=1;
r0=6u;
L5540f4:steps+=4;
r6=r0;
{u32 x=r6,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=36u;
if(!((sf^of)|zf))goto L554102;
L554100:steps+=1;
r2=r6;
L554102:steps+=8;
r1=LD(u32,4,(16u+r1),5587202u);
r0=r1;
{u32 x=r0,y=(12288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(8192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5541ba;
L55411d:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587229u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587229u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587231u;if(X->exec(X->cpu,4,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587231u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587234u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587234u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587236u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587236u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L55414b;
L55412b:steps+=2;
ST(u8,1,(51u+r4),1u,5587243u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5587248u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587248u;}LOAD_REGS;LOAD_FLAGS;
L554132:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587250u;if(X->exec(X->cpu,4,70239903328416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587250u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587256u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587256u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587258u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587258u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587260u;if(X->exec(X->cpu,4,70239903328408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587260u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L554153;
L554147:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587271u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587271u;}LOAD_REGS;LOAD_FLAGS;
goto L55416d;
L55414b:steps+=2;
ST(u8,1,(51u+r4),((r3>>0)&255u),5587275u);
{if(steps>=X->end){pc=5587250u;goto out_flags;}goto L554132;}
L554151:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587281u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5587281u;}LOAD_REGS;LOAD_FLAGS;
L554153:steps+=2;
{u32 x=r3,y=(5000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=5587271u;goto out_flags;}goto L554147;}
L55415b:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587291u;if(X->exec(X->cpu,88,734439407616ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5587291u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5587296u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5587296u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587298u;if(X->exec(X->cpu,36,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587298u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587300u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587300u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5587281u;goto out_flags;}goto L554151;}
L55416b:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587307u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587307u;}LOAD_REGS;LOAD_FLAGS;
L55416d:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587309u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5587309u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587311u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587311u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587313u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587313u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L5541a9;
L554178:steps+=2;
{u32 x=r6,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5541a9;
L55417d:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587325u;if(X->exec(X->cpu,4,70239903328400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587325u;}LOAD_REGS;LOAD_FLAGS;
goto L554187;
L554185:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587333u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5587333u;}LOAD_REGS;LOAD_FLAGS;
L554187:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587335u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587335u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587337u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587337u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5541b6;
L554190:steps+=2;
{u32 x=r7,y=(5000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5541b6;
L554198:steps+=6;
{u32 x=r6,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5587355u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5587355u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5587360u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587360u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=5587333u;goto out_flags;}goto L554185;}
L5541a7:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587367u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587367u;}LOAD_REGS;LOAD_FLAGS;
L5541a9:steps+=3;
{u32 x=LD(u8,1,(51u+r4),5587369u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5587374u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587374u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L5541bd;
L5541b2:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587378u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587378u;}LOAD_REGS;LOAD_FLAGS;
goto L5541bd;
L5541b6:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587382u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587382u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5587369u;goto out_flags;}goto L5541a9;}
L5541ba:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587386u;if(X->exec(X->cpu,4,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587386u;}LOAD_REGS;LOAD_FLAGS;
L5541bd:steps+=4;
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(64u+r4),37u,5587392u);
r0=(65u+r4);
if(zf)goto L5541d4;
L5541cb:steps+=2;
ST(u8,1,(65u+r4),43u,5587403u);
r0=(66u+r4);
L5541d4:steps+=2;
{u32 x=((r1>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5541df;
L5541d9:steps+=2;
ST(u8,1,(0u+r0),35u,5587417u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5541df:steps+=7;
ST(u8,1,(0u+r0),46u,5587423u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),42u,5587429u);
{u32 x=r1,y=(12288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(8192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5541fd;
L5541f9:steps+=2;
r1=(r1&4294967040u)|((((u32)(102u))<<0)&255u);
goto L55420a;
L5541fd:steps+=3;
{u32 x=r1,y=(4096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r1=(101u+r1+(r1<<0));
L55420a:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5587469u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587469u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5587472u);r4=p;}
ST(u8,1,(0u+r0),((r1>>0)&255u),5587473u);
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5587479u);r4=p;}
r2=(88u+r4);
{u32 x=108u,p=r4-4;ST(u32,4,p,x,5587484u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5587486u);r4=p;}
ST(u8,1,(1u+r0),0u,5587487u);
{u32 t=7557717u,p=r4-4;ST(u32,4,p,5587496u,5587491u);r4=p;pc=t;goto out;}
L554228:steps+=24;
r1=LD(u32,4,(28u+r5),5587496u);
r2=LD(u32,4,(84u+r4),5587499u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5587506u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5587507u);r4=p;}
r6=LD(u32,4,(60u+r4),5587508u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5587512u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5587513u);r4=p;}
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5587518u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5587519u);r4=p;}
r1=LD(u32,4,(12u+r5),5587520u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5587523u);r4=p;}
r2=LD(u32,4,(16u+r5),5587524u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,5587532u);
r1=LD(u32,4,(20u+r5),5587534u);
ST(u32,4,(4u+r0),r2,5587537u);
r2=LD(u32,4,(96u+r4),5587540u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5587544u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5587545u);r4=p;}
ST(u32,4,(8u+r0),r1,5587546u);
{u32 t=5600032u,p=r4-4;ST(u32,4,p,5587554u,5587549u);r4=p;pc=t;goto out;}
L554262:steps+=8;
r1=LD(u32,4,(236u+r4),5587554u);
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5587564u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5587567u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5587568u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5587576u,5587571u);r4=p;pc=t;goto out;}
L554278:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5587578u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5587579u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5587584u:goto L554280;
case 5587638u:goto L5542b6;
case 5587647u:goto L5542bf;
case 5587652u:goto L5542c4;
case 5587664u:goto L5542d0;
case 5587666u:goto L5542d2;
case 5587693u:goto L5542ed;
case 5587707u:goto L5542fb;
case 5587714u:goto L554302;
case 5587735u:goto L554317;
case 5587739u:goto L55431b;
case 5587745u:goto L554321;
case 5587747u:goto L554323;
case 5587755u:goto L55432b;
case 5587771u:goto L55433b;
case 5587773u:goto L55433d;
case 5587784u:goto L554348;
case 5587789u:goto L55434d;
case 5587797u:goto L554355;
case 5587799u:goto L554357;
case 5587808u:goto L554360;
case 5587816u:goto L554368;
case 5587831u:goto L554377;
case 5587833u:goto L554379;
case 5587842u:goto L554382;
case 5587846u:goto L554386;
case 5587850u:goto L55438a;
case 5587853u:goto L55438d;
case 5587867u:goto L55439b;
case 5587876u:goto L5543a4;
case 5587881u:goto L5543a9;
case 5587887u:goto L5543af;
case 5587919u:goto L5543cf;
case 5587923u:goto L5543d3;
case 5587936u:goto L5543e0;
case 5587966u:goto L5543fe;
case 5588024u:goto L554438;
case 5588046u:goto L55444e;
default:goto out_flags;}
L554280:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5587584u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(180u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5587596u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(176u+r4),r0,5587603u);
r0=LD(u32,4,(8u+r5),5587610u);
ST(u32,4,(44u+r4),r1,5587613u);
r1=LD(u32,4,(24u+r5),5587617u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5587620u);r4=p;}
ST(u32,4,(44u+r4),r0,5587621u);
r0=LD(u32,4,(20u+r1),5587625u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5587630u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5587631u);r4=p;}
ST(u32,4,(60u+r4),r1,5587632u);
if(!((sf^of)|zf))goto L5542c4;
L5542b6:steps+=2;
{u32 x=LD(u32,4,(16u+r1),5587638u),y=(8192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5542c4;
L5542bf:steps+=1;
r0=6u;
L5542c4:steps+=4;
r6=r0;
{u32 x=r6,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=36u;
if(!((sf^of)|zf))goto L5542d2;
L5542d0:steps+=1;
r2=r6;
L5542d2:steps+=8;
r1=LD(u32,4,(16u+r1),5587666u);
r0=r1;
{u32 x=r0,y=(12288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(8192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55438a;
L5542ed:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587693u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587693u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587695u;if(X->exec(X->cpu,4,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587695u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587698u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587698u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587700u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587700u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L55431b;
L5542fb:steps+=2;
ST(u8,1,(51u+r4),1u,5587707u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5587712u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587712u;}LOAD_REGS;LOAD_FLAGS;
L554302:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587714u;if(X->exec(X->cpu,4,70239903328416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587714u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587720u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587720u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587722u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587722u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587724u;if(X->exec(X->cpu,4,70239903328408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587724u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L554323;
L554317:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587735u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587735u;}LOAD_REGS;LOAD_FLAGS;
goto L55433d;
L55431b:steps+=2;
ST(u8,1,(51u+r4),((r3>>0)&255u),5587739u);
{if(steps>=X->end){pc=5587714u;goto out_flags;}goto L554302;}
L554321:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587745u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5587745u;}LOAD_REGS;LOAD_FLAGS;
L554323:steps+=2;
{u32 x=r3,y=(5000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=5587735u;goto out_flags;}goto L554317;}
L55432b:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587755u;if(X->exec(X->cpu,88,734439407616ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5587755u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5587760u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5587760u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587762u;if(X->exec(X->cpu,36,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587762u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587764u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587764u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5587745u;goto out_flags;}goto L554321;}
L55433b:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587771u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587771u;}LOAD_REGS;LOAD_FLAGS;
L55433d:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587773u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5587773u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587775u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587775u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587777u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587777u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L554379;
L554348:steps+=2;
{u32 x=r6,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L554379;
L55434d:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587789u;if(X->exec(X->cpu,4,70239903328400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587789u;}LOAD_REGS;LOAD_FLAGS;
goto L554357;
L554355:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587797u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5587797u;}LOAD_REGS;LOAD_FLAGS;
L554357:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587799u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587799u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587801u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587801u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L554386;
L554360:steps+=2;
{u32 x=r7,y=(5000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L554386;
L554368:steps+=6;
{u32 x=r6,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5587819u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5587819u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5587824u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587824u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=5587797u;goto out_flags;}goto L554355;}
L554377:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587831u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587831u;}LOAD_REGS;LOAD_FLAGS;
L554379:steps+=3;
{u32 x=LD(u8,1,(51u+r4),5587833u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5587838u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587838u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L55438d;
L554382:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587842u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587842u;}LOAD_REGS;LOAD_FLAGS;
goto L55438d;
L554386:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587846u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587846u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5587833u;goto out_flags;}goto L554379;}
L55438a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5587850u;if(X->exec(X->cpu,4,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587850u;}LOAD_REGS;LOAD_FLAGS;
L55438d:steps+=4;
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(64u+r4),37u,5587856u);
r0=(65u+r4);
if(zf)goto L5543a4;
L55439b:steps+=2;
ST(u8,1,(65u+r4),43u,5587867u);
r0=(66u+r4);
L5543a4:steps+=2;
{u32 x=((r1>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5543af;
L5543a9:steps+=2;
ST(u8,1,(0u+r0),35u,5587881u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5543af:steps+=9;
ST(u8,1,(0u+r0),46u,5587887u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),42u,5587893u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),76u,5587899u);
{u32 x=r1,y=(12288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(8192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5543d3;
L5543cf:steps+=2;
r1=(r1&4294967040u)|((((u32)(102u))<<0)&255u);
goto L5543e0;
L5543d3:steps+=3;
{u32 x=r1,y=(4096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r1=(101u+r1+(r1<<0));
L5543e0:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5587939u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5587939u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5587942u);r4=p;}
ST(u8,1,(0u+r0),((r1>>0)&255u),5587943u);
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5587949u);r4=p;}
r2=(88u+r4);
{u32 x=108u,p=r4-4;ST(u32,4,p,x,5587954u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5587956u);r4=p;}
ST(u8,1,(1u+r0),0u,5587957u);
{u32 t=7557717u,p=r4-4;ST(u32,4,p,5587966u,5587961u);r4=p;pc=t;goto out;}
L5543fe:steps+=24;
r1=LD(u32,4,(28u+r5),5587966u);
r2=LD(u32,4,(84u+r4),5587969u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5587976u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5587977u);r4=p;}
r6=LD(u32,4,(60u+r4),5587978u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5587982u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5587983u);r4=p;}
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5587988u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5587989u);r4=p;}
r1=LD(u32,4,(12u+r5),5587990u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5587993u);r4=p;}
r2=LD(u32,4,(16u+r5),5587994u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,5588002u);
r1=LD(u32,4,(20u+r5),5588004u);
ST(u32,4,(4u+r0),r2,5588007u);
r2=LD(u32,4,(96u+r4),5588010u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5588014u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5588015u);r4=p;}
ST(u32,4,(8u+r0),r1,5588016u);
{u32 t=5600032u,p=r4-4;ST(u32,4,p,5588024u,5588019u);r4=p;pc=t;goto out;}
L554438:steps+=8;
r1=LD(u32,4,(236u+r4),5588024u);
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5588034u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5588037u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5588038u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5588046u,5588041u);r4=p;pc=t;goto out;}
L55444e:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5588048u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5588049u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5588064u:goto L554460;
case 5588113u:goto L554491;
case 5588160u:goto L5544c0;
case 5588179u:goto L5544d3;
default:goto out_flags;}
L554460:steps+=17;
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5588067u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,5588074u);
r0=LD(u32,4,(96u+r4),5588078u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5588082u);r4=p;}
r3=LD(u32,4,(92u+r4),5588083u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5588087u);r4=p;}
r6=LD(u32,4,(80u+r4),5588088u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5588092u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5588093u);r4=p;}
{u32 x=8106368u,p=r4-4;ST(u32,4,p,x,5588094u);r4=p;}
r0=(20u+r4);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5588103u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5588105u);r4=p;}
r7=r1;
{u32 t=7557717u,p=r4-4;ST(u32,4,p,5588113u,5588108u);r4=p;pc=t;goto out;}
L554491:steps+=18;
r2=LD(u32,4,(120u+r4),5588113u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5588120u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5588125u);r4=p;}
r1=LD(u32,4,(96u+r4),5588126u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5588130u);r4=p;}
r2=LD(u32,4,(104u+r4),5588131u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5588135u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,5588141u);
r1=LD(u32,4,(124u+r4),5588143u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5588147u);r4=p;}
ST(u32,4,(4u+r0),r2,5588148u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5588151u);r4=p;}
ST(u32,4,(8u+r0),r1,5588152u);
{u32 t=5601968u,p=r4-4;ST(u32,4,p,5588160u,5588155u);r4=p;pc=t;goto out;}
L5544c0:steps+=8;
r1=LD(u32,4,(112u+r4),5588160u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5588167u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5588170u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5588171u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5588179u,5588174u);r4=p;pc=t;goto out;}
L5544d3:steps+=2;
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5588182u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5544e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5588192u:goto L5544e0;
default:goto out_flags;}
L5544e0:steps+=4;
ST(u32,4,(0u+r0),0u,5588192u);
ST(u8,1,(4u+r0),0u,5588198u);
ST(u32,4,(8u+r0),r1,5588202u);
{pc=LD(u32,4,r4,5588205u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5544f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5588208u:goto L5544f0;
case 5588234u:goto L55450a;
case 5588244u:goto L554514;
case 5588249u:goto L554519;
default:goto out_flags;}
L5544f0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r0),5588208u)))<<0)&255u);
{pc=LD(u32,4,r4,5588211u);r4+=4;goto out;}
L55450a:steps+=4;
r0=LD(u32,4,(0u+r6),5588234u);
r1=LD(u32,4,(4u+r6),5588236u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5588239u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L554519;
L554514:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5588249u,5588244u);r4=p;pc=t;goto out;}
L554519:steps+=3;
r0=LD(u32,4,(4u+r6),5588249u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5588255u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5588256u:goto L554520;
case 5588262u:goto L554526;
case 5588266u:goto L55452a;
case 5588271u:goto L55452f;
default:goto out_flags;}
L554520:steps+=3;
r0=LD(u32,4,(0u+r7),5588256u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55452a;
L554526:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),5588262u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55452f;
L55452a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5588271u,5588266u);r4=p;pc=t;goto out;}
L55452f:steps+=6;
r0=LD(u32,4,(4u+r7),5588271u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5588276u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5588284u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5588288u:goto L554540;
default:goto out_flags;}
L554540:steps+=2;
r0=LD(u32,4,(4u+r0),5588288u);
{pc=LD(u32,4,r4,5588291u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5588304u:goto L554550;
default:goto out_flags;}
L554550:steps+=7;
r2=LD(u32,4,(0u+r2),5588304u);
ST(u32,4,(0u+r0),r2,5588306u);
r2=LD(u32,4,(0u+r1),5588308u);
ST(u32,4,(4u+r0),r2,5588310u);
r1=LD(u32,4,(4u+r1),5588313u);
ST(u32,4,(8u+r0),r1,5588316u);
{pc=LD(u32,4,r4,5588319u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5588320u:goto L554560;
case 5588336u:goto L554570;
case 5588342u:goto L554576;
case 5588345u:goto L554579;
default:goto out_flags;}
L554560:steps+=5;
{u32 x=LD(u8,1,(4u+r4),5588320u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5588325u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964460u,5588328u);
if(zf)goto L554579;
L554570:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5588336u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5588342u,5588337u);r4=p;pc=t;goto out;}
L554576:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L554579:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5588347u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5588348u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5588352u:goto L554580;
default:goto out_flags;}
L554580:steps+=2;
ST(u32,4,(0u+r0),0u,5588352u);
{pc=LD(u32,4,r4,5588358u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5588368u:goto L554590;
default:goto out_flags;}
L554590:steps+=2;
ST(u32,4,(0u+r0),0u,5588368u);
{pc=LD(u32,4,r4,5588374u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5545a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5588384u:goto L5545a0;
case 5588400u:goto L5545b0;
case 5588405u:goto L5545b5;
case 5588407u:goto L5545b7;
case 5588415u:goto L5545bf;
case 5588420u:goto L5545c4;
case 5588425u:goto L5545c9;
case 5588427u:goto L5545cb;
case 5588437u:goto L5545d5;
case 5588442u:goto L5545da;
case 5588445u:goto L5545dd;
case 5588463u:goto L5545ef;
case 5588469u:goto L5545f5;
case 5588481u:goto L554601;
case 5588486u:goto L554606;
case 5588493u:goto L55460d;
case 5588505u:goto L554619;
case 5588507u:goto L55461b;
case 5588509u:goto L55461d;
case 5588517u:goto L554625;
case 5588522u:goto L55462a;
case 5588526u:goto L55462e;
case 5588534u:goto L554636;
case 5588537u:goto L554639;
case 5588551u:goto L554647;
case 5588553u:goto L554649;
case 5588572u:goto L55465c;
case 5588584u:goto L554668;
case 5588587u:goto L55466b;
case 5588594u:goto L554672;
default:goto out_flags;}
L5545a0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5588384u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5588385u);r4=p;}
r6=r1;
r2=LD(u32,4,(24u+r6),5588388u);
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5588394u);r4=p;}
r5=(4u+r6);
if(cf)goto L5545b5;
L5545b0:steps+=2;
r1=LD(u32,4,(0u+r5),5588400u);
goto L5545b7;
L5545b5:steps+=1;
r1=r5;
L5545b7:steps+=3;
r0=LD(u32,4,(16u+r4),5588407u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5545f5;
L5545bf:steps+=2;
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5545c9;
L5545c4:steps+=2;
r1=LD(u32,4,(0u+r5),5588420u);
goto L5545cb;
L5545c9:steps+=1;
r1=r5;
L5545cb:steps+=4;
r7=LD(u32,4,(20u+r6),5588427u);
r1=(0u+r1+(r7<<1));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5545f5;
L5545d5:steps+=2;
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5545dd;
L5545da:steps+=1;
r5=LD(u32,4,(0u+r5),5588442u);
L5545dd:steps+=8;
r2=LD(u32,4,(20u+r4),5588445u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5588451u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5588454u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5588455u);r4=p;}
r1=r6;
{u32 t=5342096u,p=r4-4;ST(u32,4,p,5588463u,5588458u);r4=p;pc=t;goto out;}
L5545ef:steps+=4;
{u32 x=LD(u32,4,r4,5588463u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5588464u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5588465u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5588466u);r4+=12;goto out;}
L5545f5:steps+=3;
r7=LD(u32,4,(20u+r4),5588469u);
{u32 x=r7,y=(2147483646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L554606;
L554601:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,5588486u,5588481u);r4=p;pc=t;goto out;}
L554606:steps+=3;
r0=LD(u32,4,(24u+r6),5588486u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55462a;
L55460d:steps+=5;
r0=LD(u32,4,(20u+r6),5588493u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5588496u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5588497u);r4=p;}
r1=r6;
{u32 t=5342864u,p=r4-4;ST(u32,4,p,5588505u,5588500u);r4=p;pc=t;goto out;}
L554619:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L55461b:steps+=1;
if((cf|zf))goto L554672;
L55461d:steps+=3;
r1=LD(u32,4,(24u+r6),5588509u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L554647;
L554625:steps+=2;
r0=LD(u32,4,(0u+r5),5588517u);
goto L554649;
L55462a:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5588507u;goto out_flags;}goto L55461b;}
L55462e:steps+=3;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5588529u);
if(cf)goto L554639;
L554636:steps+=1;
r5=LD(u32,4,(0u+r5),5588534u);
L554639:steps+=6;
{u32 x=LD(u32,4,r4,5588537u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5588540u);r4+=4;r6=x;}
ST(u16,2,(0u+r5),0u,5588541u);
{u32 x=LD(u32,4,r4,5588547u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5588548u);r4+=12;goto out;}
L554647:steps+=1;
r0=r5;
L554649:steps+=9;
r2=LD(u32,4,(16u+r4),5588553u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5588557u);r4=p;}
r3=(0u+r7+(r7<<0));
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5588561u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5588562u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5588565u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5588566u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,5588572u,5588567u);r4=p;pc=t;goto out;}
L55465c:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),5588575u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5588579u);
if(cf)goto L55466b;
L554668:steps+=1;
r5=LD(u32,4,(0u+r5),5588584u);
L55466b:steps+=2;
ST(u16,2,(0u+r3+(r5<<0)),0u,5588587u);
{u32 x=LD(u32,4,r4,5588593u);r4+=4;r3=x;}
L554672:steps+=5;
{u32 x=LD(u32,4,r4,5588594u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5588597u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5588598u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5588599u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5588608u:goto L554680;
default:goto out_flags;}
L554680:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,5588610u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5588624u:goto L554690;
default:goto out_flags;}
L554690:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,5588629u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5546a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5588640u:goto L5546a0;
case 5588659u:goto L5546b3;
case 5588663u:goto L5546b7;
case 5588668u:goto L5546bc;
case 5588676u:goto L5546c4;
case 5588687u:goto L5546cf;
case 5588691u:goto L5546d3;
case 5588696u:goto L5546d8;
case 5588702u:goto L5546de;
case 5588716u:goto L5546ec;
case 5588768u:goto L554720;
case 5588772u:goto L554724;
case 5588778u:goto L55472a;
case 5588783u:goto L55472f;
case 5588789u:goto L554735;
case 5588798u:goto L55473e;
case 5588811u:goto L55474b;
case 5588821u:goto L554755;
case 5588912u:goto L5547b0;
case 5588917u:goto L5547b5;
case 5588922u:goto L5547ba;
case 5588926u:goto L5547be;
case 5588932u:goto L5547c4;
default:goto out_flags;}
L5546a0:steps+=9;
r0=LD(u32,4,(4u+r7),5588640u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5588646u);r4=p;}
r3=LD(u32,4,(24u+r4),5588647u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5588653u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5588654u);r4=p;}
r6=LD(u32,4,(0u+r0),5588655u);
if(zf)goto L5546b7;
L5546b3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5546bc;
L5546b7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5588668u,5588663u);r4=p;pc=t;goto out;}
L5546bc:steps+=3;
r5=LD(u32,4,(36u+r4),5588668u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L554720;
L5546c4:steps+=4;
r0=LD(u32,4,(40u+r4),5588676u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5588682u);
if(zf)goto L5546d3;
L5546cf:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5546d8;
L5546d3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5588696u,5588691u);r4=p;pc=t;goto out;}
L5546d8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5588696u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L554720;
L5546de:steps+=5;
r1=LD(u32,4,(4u+r7),5588702u);
r2=LD(u32,4,(4u+r1),5588705u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5588708u);r4=p;}
r1=r7;
{u32 t=4533872u,p=r4-4;ST(u32,4,p,5588716u,5588711u);r4=p;pc=t;goto out;}
L5546ec:steps+=17;
r0=LD(u32,4,(4u+r7),5588716u);
ST(u32,4,(4u+r0),r0,5588719u);
r0=LD(u32,4,(4u+r7),5588722u);
ST(u32,4,(8u+r7),0u,5588725u);
ST(u32,4,(0u+r0),r0,5588732u);
r0=LD(u32,4,(4u+r7),5588734u);
ST(u32,4,(8u+r0),r0,5588737u);
r0=LD(u32,4,(4u+r7),5588740u);
r1=LD(u32,4,(0u+r0),5588743u);
r0=LD(u32,4,(28u+r4),5588745u);
ST(u32,4,(4u+r0),r1,5588749u);
ST(u32,4,(0u+r0),r7,5588752u);
{u32 x=LD(u32,4,r4,5588754u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5588755u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5588756u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5588760u);r4+=24;goto out;}
L554720:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55472a;
L554724:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5588772u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55472f;
L55472a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5588783u,5588778u);r4=p;pc=t;goto out;}
L55472f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5588783u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L554755;
L554735:steps+=2;
r6=(32u+r4);
{u32 t=4542848u,p=r4-4;ST(u32,4,p,5588798u,5588793u);r4=p;pc=t;goto out;}
L55473e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5588798u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5588799u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5588804u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5588805u);r4=p;}
{u32 t=5566608u,p=r4-4;ST(u32,4,p,5588811u,5588806u);r4=p;pc=t;goto out;}
L55474b:steps+=3;
r5=LD(u32,4,(36u+r4),5588811u);
r3=LD(u32,4,(32u+r4),5588815u);
{if(steps>=X->end){pc=5588768u;goto out_flags;}goto L554720;}
L554755:steps+=8;
r0=LD(u32,4,(28u+r4),5588821u);
{u32 x=LD(u32,4,r4,5588825u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5588826u);
{u32 x=LD(u32,4,r4,5588829u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5588830u);
{u32 x=LD(u32,4,r4,5588832u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5588836u);r4+=24;goto out;}
L5547b0:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5588912u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5547ba;
L5547b5:steps+=2;
r1=LD(u32,4,(8u+r1),5588917u);
goto L5547be;
L5547ba:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),5588924u);
L5547be:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5588926u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5588912u;goto out_flags;}goto L5547b0;}
L5547c4:steps+=1;
{pc=LD(u32,4,r4,5588932u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5547d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5588944u:goto L5547d0;
case 5588954u:goto L5547da;
case 5588960u:goto L5547e0;
case 5588997u:goto L554805;
default:goto out_flags;}
L5547d0:steps+=2;
r1=1u;
{u32 t=5622016u,p=r4-4;ST(u32,4,p,5588954u,5588949u);r4=p;pc=t;goto out;}
L5547da:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L554805;
L5547e0:steps+=12;
r2=LD(u32,4,(4u+r4),5588960u);
ST(u32,4,(0u+r0),r2,5588964u);
r2=LD(u32,4,(8u+r4),5588966u);
ST(u32,4,(4u+r0),r2,5588970u);
r2=LD(u32,4,(12u+r4),5588973u);
ST(u32,4,(8u+r0),r2,5588977u);
r2=LD(u32,4,(0u+r6),5588980u);
ST(u32,4,(12u+r0),r2,5588982u);
r2=LD(u32,4,(4u+r6),5588985u);
ST(u32,4,(16u+r0),r2,5588988u);
ST(u8,1,(20u+r0),((r1>>0)&255u),5588991u);
ST(u8,1,(21u+r0),((r1>>0)&255u),5588994u);
L554805:steps+=1;
{pc=LD(u32,4,r4,5588997u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5589056u:goto L554840;
case 5589066u:goto L55484a;
case 5589070u:goto L55484e;
case 5589076u:goto L554854;
case 5589083u:goto L55485b;
case 5589089u:goto L554861;
case 5589096u:goto L554868;
case 5589104u:goto L554870;
default:goto out_flags;}
L554840:steps+=2;
r1=1u;
{u32 t=5621296u,p=r4-4;ST(u32,4,p,5589066u,5589061u);r4=p;pc=t;goto out;}
L55484a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L554854;
L55484e:steps+=2;
r1=LD(u32,4,(4u+r4),5589070u);
ST(u32,4,(0u+r0),r1,5589074u);
L554854:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L554861;
L55485b:steps+=2;
r2=LD(u32,4,(8u+r4),5589083u);
ST(u32,4,(0u+r1),r2,5589087u);
L554861:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L554870;
L554868:steps+=3;
r2=LD(u32,4,(12u+r4),5589096u);
r2=LD(u32,4,(0u+r2),5589100u);
ST(u32,4,(0u+r1),r2,5589102u);
L554870:steps+=1;
{pc=LD(u32,4,r4,5589104u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5589120u:goto L554880;
case 5589170u:goto L5548b2;
case 5589207u:goto L5548d7;
case 5589229u:goto L5548ed;
case 5589252u:goto L554904;
default:goto out_flags;}
L554880:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5589120u);r4=p;}
{u32 x=7824104u,p=r4-4;ST(u32,4,p,x,5589122u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5589127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5589133u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5589137u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5589144u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5589149u);
r0=LD(u32,4,(8u+r1),5589155u);
r2=1073741823u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L554904;
L5548b2:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5589170u);r4=p;}
{u32 x=8044872u,p=r4-4;ST(u32,4,p,x,5589172u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5589181u);
ST(u32,4,(32u+r4),0u,5589189u);
ST(u8,1,(16u+r4),0u,5589197u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5589207u,5589202u);r4=p;pc=t;goto out;}
L5548d7:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5589211u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5589216u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5589229u,5589224u);r4=p;pc=t;goto out;}
L5548ed:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5589229u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5589238u);r4=p;}
ST(u32,4,(40u+r4),7964372u,5589239u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5589252u,5589247u);r4=p;pc=t;goto out;}
L554904:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5589255u);
r1=LD(u32,4,(72u+r4),5589258u);
ST(u32,4,(0u+X->fs),r1,5589262u);
{u32 x=LD(u32,4,r4,5589269u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5589273u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5589312u:goto L554940;
case 5589336u:goto L554958;
default:goto out_flags;}
L554940:steps+=2;
r1=1u;
{pc=5621296u;goto out_flags;}
L554958:steps+=1;
{pc=LD(u32,4,r4,5589336u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5589360u:goto L554970;
default:goto out_flags;}
L554970:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5589363u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5589376u:goto L554980;
default:goto out_flags;}
L554980:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5589379u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5589392u:goto L554990;
case 5589417u:goto L5549a9;
case 5589424u:goto L5549b0;
case 5589432u:goto L5549b8;
case 5589442u:goto L5549c2;
case 5589443u:goto L5549c3;
default:goto out_flags;}
L554990:steps+=8;
r1=LD(u32,4,(4u+r6),5589392u);
r0=LD(u32,4,(0u+r1),5589395u);
ST(u32,4,(0u+r1),r1,5589397u);
r1=LD(u32,4,(4u+r6),5589399u);
ST(u32,4,(4u+r1),r1,5589402u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5589405u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),0u,5589408u);
if(zf)goto L5549c3;
L5549a9:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5589417u);r4=p;}
r3=(0u+r3);
L5549b0:steps+=3;
r7=LD(u32,4,(0u+r0),5589424u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5589426u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5589432u,5589427u);r4=p;pc=t;goto out;}
L5549b8:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r6),5589435u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!zf){if(steps>=X->end){pc=5589424u;goto out_flags;}goto L5549b0;}
L5549c2:steps+=1;
{u32 x=LD(u32,4,r4,5589442u);r4+=4;r7=x;}
L5549c3:steps+=1;
{pc=LD(u32,4,r4,5589443u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5549d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5589456u:goto L5549d0;
case 5589466u:goto L5549da;
case 5589470u:goto L5549de;
case 5589476u:goto L5549e4;
case 5589483u:goto L5549eb;
case 5589489u:goto L5549f1;
case 5589497u:goto L5549f9;
case 5589510u:goto L554a06;
default:goto out_flags;}
L5549d0:steps+=2;
r1=1u;
{u32 t=5621424u,p=r4-4;ST(u32,4,p,5589466u,5589461u);r4=p;pc=t;goto out;}
L5549da:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5549e4;
L5549de:steps+=2;
r1=LD(u32,4,(4u+r4),5589470u);
ST(u32,4,(0u+r0),r1,5589474u);
L5549e4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5549f1;
L5549eb:steps+=2;
r2=LD(u32,4,(8u+r4),5589483u);
ST(u32,4,(0u+r1),r2,5589487u);
L5549f1:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5589489u);r4=p;}
r7=(8u+r0);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L554a06;
L5549f9:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5589497u);r4=p;}
r6=LD(u32,4,(20u+r4),5589498u);
r1=7u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5589507u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5589507u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5589509u);r4+=4;r6=x;}
L554a06:steps+=2;
{u32 x=LD(u32,4,r4,5589510u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5589511u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5589520u:goto L554a10;
case 5589570u:goto L554a42;
case 5589607u:goto L554a67;
case 5589629u:goto L554a7d;
case 5589652u:goto L554a94;
default:goto out_flags;}
L554a10:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5589520u);r4=p;}
{u32 x=7824056u,p=r4-4;ST(u32,4,p,x,5589522u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5589527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5589533u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5589537u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5589544u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5589549u);
r0=LD(u32,4,(8u+r1),5589555u);
r2=153391689u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L554a94;
L554a42:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5589570u);r4=p;}
{u32 x=8044872u,p=r4-4;ST(u32,4,p,x,5589572u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5589581u);
ST(u32,4,(32u+r4),0u,5589589u);
ST(u8,1,(16u+r4),0u,5589597u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5589607u,5589602u);r4=p;pc=t;goto out;}
L554a67:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5589611u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5589616u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5589629u,5589624u);r4=p;pc=t;goto out;}
L554a7d:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5589629u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5589638u);r4=p;}
ST(u32,4,(40u+r4),7964372u,5589639u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5589652u,5589647u);r4=p;pc=t;goto out;}
L554a94:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5589655u);
r1=LD(u32,4,(72u+r4),5589658u);
ST(u32,4,(0u+X->fs),r1,5589662u);
{u32 x=LD(u32,4,r4,5589669u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5589673u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5589728u:goto L554ae0;
case 5589768u:goto L554b08;
default:goto out_flags;}
L554ae0:steps+=2;
r1=1u;
{pc=5621424u;goto out_flags;}
L554b08:steps+=1;
{pc=LD(u32,4,r4,5589768u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5589792u:goto L554b20;
default:goto out_flags;}
L554b20:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5589795u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5589808u:goto L554b30;
default:goto out_flags;}
L554b30:steps+=2;
r0=67108863u;
{pc=LD(u32,4,r4,5589813u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5589824u:goto L554b40;
case 5589843u:goto L554b53;
case 5589847u:goto L554b57;
case 5589852u:goto L554b5c;
case 5589860u:goto L554b64;
case 5589871u:goto L554b6f;
case 5589875u:goto L554b73;
case 5589880u:goto L554b78;
case 5589886u:goto L554b7e;
case 5589900u:goto L554b8c;
case 5589952u:goto L554bc0;
case 5589956u:goto L554bc4;
case 5589962u:goto L554bca;
case 5589967u:goto L554bcf;
case 5589973u:goto L554bd5;
case 5589982u:goto L554bde;
case 5589995u:goto L554beb;
case 5590005u:goto L554bf5;
default:goto out_flags;}
L554b40:steps+=9;
r0=LD(u32,4,(4u+r7),5589824u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5589830u);r4=p;}
r3=LD(u32,4,(24u+r4),5589831u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5589837u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5589838u);r4=p;}
r6=LD(u32,4,(0u+r0),5589839u);
if(zf)goto L554b57;
L554b53:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L554b5c;
L554b57:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5589852u,5589847u);r4=p;pc=t;goto out;}
L554b5c:steps+=3;
r5=LD(u32,4,(36u+r4),5589852u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L554bc0;
L554b64:steps+=4;
r0=LD(u32,4,(40u+r4),5589860u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5589866u);
if(zf)goto L554b73;
L554b6f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L554b78;
L554b73:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5589880u,5589875u);r4=p;pc=t;goto out;}
L554b78:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5589880u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L554bc0;
L554b7e:steps+=5;
r1=LD(u32,4,(4u+r7),5589886u);
r2=LD(u32,4,(4u+r1),5589889u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5589892u);r4=p;}
r1=r7;
{u32 t=5615824u,p=r4-4;ST(u32,4,p,5589900u,5589895u);r4=p;pc=t;goto out;}
L554b8c:steps+=17;
r0=LD(u32,4,(4u+r7),5589900u);
ST(u32,4,(4u+r0),r0,5589903u);
r0=LD(u32,4,(4u+r7),5589906u);
ST(u32,4,(8u+r7),0u,5589909u);
ST(u32,4,(0u+r0),r0,5589916u);
r0=LD(u32,4,(4u+r7),5589918u);
ST(u32,4,(8u+r0),r0,5589921u);
r0=LD(u32,4,(4u+r7),5589924u);
r1=LD(u32,4,(0u+r0),5589927u);
r0=LD(u32,4,(28u+r4),5589929u);
ST(u32,4,(4u+r0),r1,5589933u);
ST(u32,4,(0u+r0),r7,5589936u);
{u32 x=LD(u32,4,r4,5589938u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5589939u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5589940u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5589944u);r4+=24;goto out;}
L554bc0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L554bca;
L554bc4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5589956u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L554bcf;
L554bca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5589967u,5589962u);r4=p;pc=t;goto out;}
L554bcf:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5589967u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L554bf5;
L554bd5:steps+=2;
r6=(32u+r4);
{u32 t=5594768u,p=r4-4;ST(u32,4,p,5589982u,5589977u);r4=p;pc=t;goto out;}
L554bde:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5589982u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5589983u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5589988u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5589989u);r4=p;}
{u32 t=5568432u,p=r4-4;ST(u32,4,p,5589995u,5589990u);r4=p;pc=t;goto out;}
L554beb:steps+=3;
r5=LD(u32,4,(36u+r4),5589995u);
r3=LD(u32,4,(32u+r4),5589999u);
{if(steps>=X->end){pc=5589952u;goto out_flags;}goto L554bc0;}
L554bf5:steps+=8;
r0=LD(u32,4,(28u+r4),5590005u);
{u32 x=LD(u32,4,r4,5590009u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5590010u);
{u32 x=LD(u32,4,r4,5590013u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5590014u);
{u32 x=LD(u32,4,r4,5590016u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5590020u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5590080u:goto L554c40;
case 5590135u:goto L554c77;
case 5590161u:goto L554c91;
case 5590189u:goto L554cad;
case 5590209u:goto L554cc1;
case 5590231u:goto L554cd7;
case 5590240u:goto L554ce0;
case 5590252u:goto L554cec;
default:goto out_flags;}
L554c40:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5590080u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5590083u);r4=p;}
{u32 x=7803105u,p=r4-4;ST(u32,4,p,x,5590085u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5590090u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5590096u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5590100u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5590101u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5590102u);r4=p;}
r0=LD(u32,4,(8474856u),5590103u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5590110u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5590114u);
ST(u32,4,(4294967280u+r5),r4,5590120u);
r3=r1;
r1=1u;
{u32 t=5622208u,p=r4-4;ST(u32,4,p,5590135u,5590130u);r4=p;pc=t;goto out;}
L554c77:steps+=8;
r6=r0;
ST(u32,4,(4294967292u+r5),0u,5590137u);
ST(u32,4,(4294967276u+r5),r6,5590144u);
ST(u32,4,(4294967272u+r5),r6,5590147u);
ST(u32,4,(4294967268u+r5),r6,5590150u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5590155u);
if(zf)goto L554cc1;
L554c91:steps+=10;
r1=LD(u32,4,(12u+r5),5590161u);
r0=LD(u32,4,(8u+r5),5590164u);
r2=LD(u32,4,(16u+r5),5590167u);
ST(u32,4,(4u+r6),r1,5590170u);
r7=(12u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5590176u);r4=p;}
r1=r3;
ST(u32,4,(0u+r6),r0,5590179u);
ST(u32,4,(8u+r6),r2,5590181u);
{u32 t=4543968u,p=r4-4;ST(u32,4,p,5590189u,5590184u);r4=p;pc=t;goto out;}
L554cad:steps+=6;
r0=LD(u32,4,(56u+r3),5590189u);
ST(u32,4,(56u+r7),r0,5590192u);
r1=LD(u32,4,(60u+r3),5590195u);
ST(u32,4,(60u+r7),r1,5590198u);
ST(u8,1,(76u+r6),0u,5590201u);
ST(u8,1,(77u+r6),0u,5590205u);
L554cc1:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5590211u);
ST(u32,4,(0u+X->fs),r1,5590214u);
{u32 x=LD(u32,4,r4,5590221u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5590222u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5590223u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5590224u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5590227u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5590228u);r4+=16;goto out;}
L554cd7:steps+=3;
r2=LD(u32,4,(4294967276u+r5),5590231u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5590234u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5590240u,5590235u);r4=p;pc=t;goto out;}
L554ce0:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5590243u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5590245u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5590252u,5590247u);r4=p;pc=t;goto out;}
L554cec:steps+=1;
X->fpc=5590252u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5590304u:goto L554d20;
default:goto out_flags;}
L554d20:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5590307u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5590320u:goto L554d30;
case 5590345u:goto L554d49;
case 5590352u:goto L554d50;
case 5590360u:goto L554d58;
case 5590370u:goto L554d62;
case 5590371u:goto L554d63;
default:goto out_flags;}
L554d30:steps+=8;
r1=LD(u32,4,(4u+r6),5590320u);
r0=LD(u32,4,(0u+r1),5590323u);
ST(u32,4,(0u+r1),r1,5590325u);
r1=LD(u32,4,(4u+r6),5590327u);
ST(u32,4,(4u+r1),r1,5590330u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5590333u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),0u,5590336u);
if(zf)goto L554d63;
L554d49:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5590345u);r4=p;}
r3=(0u+r3);
L554d50:steps+=3;
r7=LD(u32,4,(0u+r0),5590352u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5590354u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5590360u,5590355u);r4=p;pc=t;goto out;}
L554d58:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r6),5590363u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!zf){if(steps>=X->end){pc=5590352u;goto out_flags;}goto L554d50;}
L554d62:steps+=1;
{u32 x=LD(u32,4,r4,5590370u);r4+=4;r7=x;}
L554d63:steps+=1;
{pc=LD(u32,4,r4,5590371u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5590384u:goto L554d70;
case 5590394u:goto L554d7a;
case 5590398u:goto L554d7e;
case 5590404u:goto L554d84;
case 5590411u:goto L554d8b;
case 5590417u:goto L554d91;
case 5590424u:goto L554d98;
case 5590434u:goto L554da2;
default:goto out_flags;}
L554d70:steps+=2;
r1=1u;
{u32 t=5621584u,p=r4-4;ST(u32,4,p,5590394u,5590389u);r4=p;pc=t;goto out;}
L554d7a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L554d84;
L554d7e:steps+=2;
r1=LD(u32,4,(4u+r4),5590398u);
ST(u32,4,(0u+r0),r1,5590402u);
L554d84:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L554d91;
L554d8b:steps+=2;
r2=LD(u32,4,(8u+r4),5590411u);
ST(u32,4,(0u+r1),r2,5590415u);
L554d91:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L554da2;
L554d98:steps+=4;
r2=LD(u32,4,(0u+r6),5590424u);
ST(u32,4,(0u+r1),r2,5590426u);
r2=LD(u32,4,(4u+r6),5590428u);
ST(u32,4,(4u+r1),r2,5590431u);
L554da2:steps+=1;
{pc=LD(u32,4,r4,5590434u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5590448u:goto L554db0;
case 5590498u:goto L554de2;
case 5590535u:goto L554e07;
case 5590557u:goto L554e1d;
case 5590580u:goto L554e34;
case 5590597u:goto L554e45;
default:goto out_flags;}
L554db0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5590448u);r4=p;}
{u32 x=7824008u,p=r4-4;ST(u32,4,p,x,5590450u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5590455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5590461u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5590465u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5590472u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5590477u);
r0=LD(u32,4,(8u+r1),5590483u);
r2=536870911u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L554e34;
L554de2:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5590498u);r4=p;}
{u32 x=8044872u,p=r4-4;ST(u32,4,p,x,5590500u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5590509u);
ST(u32,4,(32u+r4),0u,5590517u);
ST(u8,1,(16u+r4),0u,5590525u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5590535u,5590530u);r4=p;pc=t;goto out;}
L554e07:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5590539u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5590544u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5590557u,5590552u);r4=p;pc=t;goto out;}
L554e1d:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5590557u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5590566u);r4=p;}
ST(u32,4,(40u+r4),7964372u,5590567u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5590580u,5590575u);r4=p;pc=t;goto out;}
L554e34:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5590583u);
r1=LD(u32,4,(72u+r4),5590586u);
ST(u32,4,(0u+X->fs),r1,5590590u);
L554e45:steps+=3;
{u32 x=LD(u32,4,r4,5590597u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5590601u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5590640u:goto L554e70;
case 5590664u:goto L554e88;
default:goto out_flags;}
L554e70:steps+=2;
r1=1u;
{pc=5621584u;goto out_flags;}
L554e88:steps+=1;
{pc=LD(u32,4,r4,5590664u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5590688u:goto L554ea0;
default:goto out_flags;}
L554ea0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5590691u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5590704u:goto L554eb0;
default:goto out_flags;}
L554eb0:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,5590709u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5590720u:goto L554ec0;
case 5590739u:goto L554ed3;
case 5590743u:goto L554ed7;
case 5590748u:goto L554edc;
case 5590756u:goto L554ee4;
case 5590767u:goto L554eef;
case 5590771u:goto L554ef3;
case 5590776u:goto L554ef8;
case 5590782u:goto L554efe;
case 5590796u:goto L554f0c;
case 5590848u:goto L554f40;
case 5590852u:goto L554f44;
case 5590858u:goto L554f4a;
case 5590863u:goto L554f4f;
case 5590869u:goto L554f55;
case 5590878u:goto L554f5e;
case 5590891u:goto L554f6b;
case 5590901u:goto L554f75;
case 5590992u:goto L554fd0;
case 5590997u:goto L554fd5;
case 5591002u:goto L554fda;
case 5591006u:goto L554fde;
case 5591012u:goto L554fe4;
default:goto out_flags;}
L554ec0:steps+=9;
r0=LD(u32,4,(4u+r7),5590720u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5590726u);r4=p;}
r3=LD(u32,4,(24u+r4),5590727u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5590733u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5590734u);r4=p;}
r6=LD(u32,4,(0u+r0),5590735u);
if(zf)goto L554ed7;
L554ed3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L554edc;
L554ed7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5590748u,5590743u);r4=p;pc=t;goto out;}
L554edc:steps+=3;
r5=LD(u32,4,(36u+r4),5590748u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L554f40;
L554ee4:steps+=4;
r0=LD(u32,4,(40u+r4),5590756u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5590762u);
if(zf)goto L554ef3;
L554eef:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L554ef8;
L554ef3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5590776u,5590771u);r4=p;pc=t;goto out;}
L554ef8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5590776u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L554f40;
L554efe:steps+=5;
r1=LD(u32,4,(4u+r7),5590782u);
r2=LD(u32,4,(4u+r1),5590785u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5590788u);r4=p;}
r1=r7;
{u32 t=5616000u,p=r4-4;ST(u32,4,p,5590796u,5590791u);r4=p;pc=t;goto out;}
L554f0c:steps+=17;
r0=LD(u32,4,(4u+r7),5590796u);
ST(u32,4,(4u+r0),r0,5590799u);
r0=LD(u32,4,(4u+r7),5590802u);
ST(u32,4,(8u+r7),0u,5590805u);
ST(u32,4,(0u+r0),r0,5590812u);
r0=LD(u32,4,(4u+r7),5590814u);
ST(u32,4,(8u+r0),r0,5590817u);
r0=LD(u32,4,(4u+r7),5590820u);
r1=LD(u32,4,(0u+r0),5590823u);
r0=LD(u32,4,(28u+r4),5590825u);
ST(u32,4,(4u+r0),r1,5590829u);
ST(u32,4,(0u+r0),r7,5590832u);
{u32 x=LD(u32,4,r4,5590834u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5590835u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5590836u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5590840u);r4+=24;goto out;}
L554f40:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L554f4a;
L554f44:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5590852u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L554f4f;
L554f4a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5590863u,5590858u);r4=p;pc=t;goto out;}
L554f4f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5590863u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L554f75;
L554f55:steps+=2;
r6=(32u+r4);
{u32 t=5610368u,p=r4-4;ST(u32,4,p,5590878u,5590873u);r4=p;pc=t;goto out;}
L554f5e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5590878u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5590879u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5590884u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5590885u);r4=p;}
{u32 t=5569760u,p=r4-4;ST(u32,4,p,5590891u,5590886u);r4=p;pc=t;goto out;}
L554f6b:steps+=3;
r5=LD(u32,4,(36u+r4),5590891u);
r3=LD(u32,4,(32u+r4),5590895u);
{if(steps>=X->end){pc=5590848u;goto out_flags;}goto L554f40;}
L554f75:steps+=8;
r0=LD(u32,4,(28u+r4),5590901u);
{u32 x=LD(u32,4,r4,5590905u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5590906u);
{u32 x=LD(u32,4,r4,5590909u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5590910u);
{u32 x=LD(u32,4,r4,5590912u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5590916u);r4+=24;goto out;}
L554fd0:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5590992u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L554fda;
L554fd5:steps+=2;
r1=LD(u32,4,(8u+r1),5590997u);
goto L554fde;
L554fda:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),5591004u);
L554fde:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5591006u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5590992u;goto out_flags;}goto L554fd0;}
L554fe4:steps+=1;
{pc=LD(u32,4,r4,5591012u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f554ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5591024u:goto L554ff0;
case 5591034u:goto L554ffa;
case 5591040u:goto L555000;
case 5591077u:goto L555025;
default:goto out_flags;}
L554ff0:steps+=2;
r1=1u;
{u32 t=5622336u,p=r4-4;ST(u32,4,p,5591034u,5591029u);r4=p;pc=t;goto out;}
L554ffa:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555025;
L555000:steps+=12;
r2=LD(u32,4,(4u+r4),5591040u);
ST(u32,4,(0u+r0),r2,5591044u);
r2=LD(u32,4,(8u+r4),5591046u);
ST(u32,4,(4u+r0),r2,5591050u);
r2=LD(u32,4,(12u+r4),5591053u);
ST(u32,4,(8u+r0),r2,5591057u);
r2=LD(u32,4,(0u+r6),5591060u);
ST(u32,4,(12u+r0),r2,5591062u);
r2=LD(u32,4,(4u+r6),5591065u);
ST(u32,4,(16u+r0),r2,5591068u);
ST(u8,1,(20u+r0),((r1>>0)&255u),5591071u);
ST(u8,1,(21u+r0),((r1>>0)&255u),5591074u);
L555025:steps+=1;
{pc=LD(u32,4,r4,5591077u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5591136u:goto L555060;
default:goto out_flags;}
L555060:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5591139u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5591152u:goto L555070;
case 5591182u:goto L55508e;
case 5591184u:goto L555090;
case 5591192u:goto L555098;
case 5591201u:goto L5550a1;
case 5591204u:goto L5550a4;
case 5591223u:goto L5550b7;
case 5591233u:goto L5550c1;
case 5591234u:goto L5550c2;
default:goto out_flags;}
L555070:steps+=13;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5591152u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5591153u);r4=p;}
r5=LD(u32,4,(12u+r4),5591154u);
r0=LD(u32,4,(4u+r5),5591158u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5591161u);r4=p;}
r6=LD(u32,4,(0u+r0),5591162u);
ST(u32,4,(0u+r0),r0,5591164u);
r0=LD(u32,4,(4u+r5),5591166u);
ST(u32,4,(4u+r0),r0,5591169u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r5),5591174u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r3,5591177u);
if(zf)goto L5550c2;
L55508e:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5591182u);r4=p;}

L555090:steps+=3;
{u32 x=LD(u32,4,(32u+r6),5591184u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r6),5591188u);
if(cf)goto L5550a4;
L555098:steps+=3;
r0=LD(u32,4,(12u+r6),5591192u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5591195u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5591201u,5591196u);r4=p;pc=t;goto out;}
L5550a1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5550a4:steps+=5;
ST(u32,4,(32u+r6),15u,5591204u);
ST(u32,4,(28u+r6),r3,5591211u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5591214u);r4=p;}
ST(u8,1,(12u+r6),((r3>>0)&255u),5591215u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5591223u,5591218u);r4=p;pc=t;goto out;}
L5550b7:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r5),5591226u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(!zf){if(steps>=X->end){pc=5591184u;goto out_flags;}goto L555090;}
L5550c1:steps+=1;
{u32 x=LD(u32,4,r4,5591233u);r4+=4;r7=x;}
L5550c2:steps+=4;
{u32 x=LD(u32,4,r4,5591234u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5591235u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5591236u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5591237u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5550d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5591248u:goto L5550d0;
case 5591301u:goto L555105;
case 5591317u:goto L555115;
case 5591322u:goto L55511a;
case 5591329u:goto L555121;
case 5591334u:goto L555126;
case 5591345u:goto L555131;
case 5591367u:goto L555147;
case 5591376u:goto L555150;
case 5591388u:goto L55515c;
default:goto out_flags;}
L5550d0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5591248u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5591251u);r4=p;}
{u32 x=7794752u,p=r4-4;ST(u32,4,p,x,5591253u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5591258u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5591264u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5591268u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5591269u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5591270u);r4=p;}
r0=LD(u32,4,(8474856u),5591271u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5591278u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5591282u);
ST(u32,4,(4294967280u+r5),r4,5591288u);
r1=1u;
{u32 t=5621728u,p=r4-4;ST(u32,4,p,5591301u,5591296u);r4=p;pc=t;goto out;}
L555105:steps+=5;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r3,5591305u);
ST(u32,4,(4294967292u+r5),0u,5591308u);
if(zf)goto L55511a;
L555115:steps+=2;
r0=LD(u32,4,(8u+r5),5591317u);
ST(u32,4,(0u+r3),r0,5591320u);
L55511a:steps+=3;
r0=(4u+r3);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555126;
L555121:steps+=2;
r1=LD(u32,4,(12u+r5),5591329u);
ST(u32,4,(0u+r0),r1,5591332u);
L555126:steps+=3;
r7=LD(u32,4,(16u+r5),5591334u);
r6=(8u+r3);
{u32 t=5622448u,p=r4-4;ST(u32,4,p,5591345u,5591340u);r4=p;pc=t;goto out;}
L555131:steps+=10;
r0=r3;
r1=LD(u32,4,(4294967284u+r5),5591347u);
ST(u32,4,(0u+X->fs),r1,5591350u);
{u32 x=LD(u32,4,r4,5591357u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5591358u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5591359u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5591360u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5591363u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5591364u);r4+=16;goto out;}
L555147:steps+=3;
r2=LD(u32,4,(4294967276u+r5),5591367u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5591370u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5591376u,5591371u);r4=p;pc=t;goto out;}
L555150:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5591379u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5591381u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5591388u,5591383u);r4=p;pc=t;goto out;}
L55515c:steps+=1;
X->fpc=5591388u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5591392u:goto L555160;
case 5591442u:goto L555192;
case 5591479u:goto L5551b7;
case 5591501u:goto L5551cd;
case 5591524u:goto L5551e4;
default:goto out_flags;}
L555160:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5591392u);r4=p;}
{u32 x=7823960u,p=r4-4;ST(u32,4,p,x,5591394u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5591399u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5591405u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5591409u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5591416u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5591421u);
r0=LD(u32,4,(8u+r1),5591427u);
r2=134217727u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5551e4;
L555192:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5591442u);r4=p;}
{u32 x=8044872u,p=r4-4;ST(u32,4,p,x,5591444u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5591453u);
ST(u32,4,(32u+r4),0u,5591461u);
ST(u8,1,(16u+r4),0u,5591469u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5591479u,5591474u);r4=p;pc=t;goto out;}
L5551b7:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5591483u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5591488u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5591501u,5591496u);r4=p;pc=t;goto out;}
L5551cd:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5591501u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5591510u);r4=p;}
ST(u32,4,(40u+r4),7964372u,5591511u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5591524u,5591519u);r4=p;pc=t;goto out;}
L5551e4:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5591527u);
r1=LD(u32,4,(72u+r4),5591530u);
ST(u32,4,(0u+X->fs),r1,5591534u);
{u32 x=LD(u32,4,r4,5591541u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5591545u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5591600u:goto L555230;
case 5591624u:goto L555248;
default:goto out_flags;}
L555230:steps+=2;
r1=1u;
{pc=5621728u;goto out_flags;}
L555248:steps+=1;
{pc=LD(u32,4,r4,5591624u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5591648u:goto L555260;
default:goto out_flags;}
L555260:steps+=2;
{u32 x=r0,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5591651u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5591664u:goto L555270;
default:goto out_flags;}
L555270:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5591667u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5591680u:goto L555280;
default:goto out_flags;}
L555280:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5591683u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5591696u:goto L555290;
default:goto out_flags;}
L555290:steps+=2;
r0=76695844u;
{pc=LD(u32,4,r4,5591701u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5552a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5591712u:goto L5552a0;
case 5591731u:goto L5552b3;
case 5591735u:goto L5552b7;
case 5591740u:goto L5552bc;
case 5591748u:goto L5552c4;
case 5591759u:goto L5552cf;
case 5591763u:goto L5552d3;
case 5591768u:goto L5552d8;
case 5591774u:goto L5552de;
case 5591788u:goto L5552ec;
case 5591840u:goto L555320;
case 5591844u:goto L555324;
case 5591850u:goto L55532a;
case 5591855u:goto L55532f;
case 5591861u:goto L555335;
case 5591870u:goto L55533e;
case 5591877u:goto L555345;
case 5591883u:goto L55534b;
case 5591893u:goto L555355;
default:goto out_flags;}
L5552a0:steps+=9;
r0=LD(u32,4,(4u+r7),5591712u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5591718u);r4=p;}
r3=LD(u32,4,(24u+r4),5591719u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5591725u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5591726u);r4=p;}
r6=LD(u32,4,(0u+r0),5591727u);
if(zf)goto L5552b7;
L5552b3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5552bc;
L5552b7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5591740u,5591735u);r4=p;pc=t;goto out;}
L5552bc:steps+=3;
r5=LD(u32,4,(36u+r4),5591740u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555320;
L5552c4:steps+=4;
r0=LD(u32,4,(40u+r4),5591748u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5591754u);
if(zf)goto L5552d3;
L5552cf:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5552d8;
L5552d3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5591768u,5591763u);r4=p;pc=t;goto out;}
L5552d8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5591768u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555320;
L5552de:steps+=5;
r1=LD(u32,4,(4u+r7),5591774u);
r2=LD(u32,4,(4u+r1),5591777u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5591780u);r4=p;}
r1=r7;
{u32 t=5616112u,p=r4-4;ST(u32,4,p,5591788u,5591783u);r4=p;pc=t;goto out;}
L5552ec:steps+=17;
r0=LD(u32,4,(4u+r7),5591788u);
ST(u32,4,(4u+r0),r0,5591791u);
r0=LD(u32,4,(4u+r7),5591794u);
ST(u32,4,(8u+r7),0u,5591797u);
ST(u32,4,(0u+r0),r0,5591804u);
r0=LD(u32,4,(4u+r7),5591806u);
ST(u32,4,(8u+r0),r0,5591809u);
r0=LD(u32,4,(4u+r7),5591812u);
r1=LD(u32,4,(0u+r0),5591815u);
r0=LD(u32,4,(28u+r4),5591817u);
ST(u32,4,(4u+r0),r1,5591821u);
ST(u32,4,(0u+r0),r7,5591824u);
{u32 x=LD(u32,4,r4,5591826u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5591827u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5591828u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5591832u);r4+=24;goto out;}
L555320:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55532a;
L555324:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5591844u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55532f;
L55532a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5591855u,5591850u);r4=p;pc=t;goto out;}
L55532f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5591855u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555355;
L555335:steps+=2;
r6=(32u+r4);
{u32 t=5619376u,p=r4-4;ST(u32,4,p,5591870u,5591865u);r4=p;pc=t;goto out;}
L55533e:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5591870u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5591871u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5591876u);r4=p;}
L555345:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5591877u);r4=p;}
{u32 t=5604880u,p=r4-4;ST(u32,4,p,5591883u,5591878u);r4=p;pc=t;goto out;}
L55534b:steps+=3;
r5=LD(u32,4,(36u+r4),5591883u);
r3=LD(u32,4,(32u+r4),5591887u);
{if(steps>=X->end){pc=5591840u;goto out_flags;}goto L555320;}
L555355:steps+=8;
r0=LD(u32,4,(28u+r4),5591893u);
{u32 x=LD(u32,4,r4,5591897u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5591898u);
{u32 x=LD(u32,4,r4,5591901u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5591902u);
{u32 x=LD(u32,4,r4,5591904u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5591908u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5553a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5591968u:goto L5553a0;
case 5591984u:goto L5553b0;
case 5591988u:goto L5553b4;
case 5592000u:goto L5553c0;
case 5592004u:goto L5553c4;
case 5592006u:goto L5553c6;
case 5592019u:goto L5553d3;
case 5592023u:goto L5553d7;
case 5592028u:goto L5553dc;
case 5592032u:goto L5553e0;
case 5592038u:goto L5553e6;
case 5592041u:goto L5553e9;
default:goto out_flags;}
L5553a0:steps+=7;
r0=LD(u32,4,(4u+r0),5591968u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5591971u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5591972u);r4=p;}
r6=LD(u32,4,(4u+r0),5591973u);
{u32 x=LD(u8,1,(69u+r6),5591976u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L5553e9;
L5553b0:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5591984u);r4=p;}
r3=(4u+r7);
L5553b4:steps+=4;
{u32 x=LD(u32,4,(24u+r7),5591988u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),5591992u);
r1=(12u+r6);
if(cf)goto L5553c4;
L5553c0:steps+=2;
r0=LD(u32,4,(0u+r3),5592000u);
goto L5553c6;
L5553c4:steps+=1;
r0=r3;
L5553c6:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5592006u);r4=p;}
r2=LD(u32,4,(20u+r1),5592007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5592010u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5592011u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5592012u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5592019u,5592014u);r4=p;pc=t;goto out;}
L5553d3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5553dc;
L5553d7:steps+=2;
r6=LD(u32,4,(8u+r6),5592023u);
goto L5553e0;
L5553dc:steps+=2;
r5=r6;
r6=LD(u32,4,(0u+r6),5592030u);
L5553e0:steps+=2;
{u32 x=LD(u8,1,(69u+r6),5592032u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5591988u;goto out_flags;}goto L5553b4;}
L5553e6:steps+=2;
r0=r5;
{u32 x=LD(u32,4,r4,5592040u);r4+=4;r3=x;}
L5553e9:steps+=3;
{u32 x=LD(u32,4,r4,5592041u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5592042u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5592043u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5553f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5592048u:goto L5553f0;
default:goto out_flags;}
L5553f0:steps+=2;
r0=LD(u32,4,(4u+r0),5592048u);
{pc=LD(u32,4,r4,5592051u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5592064u:goto L555400;
case 5592080u:goto L555410;
case 5592083u:goto L555413;
case 5592101u:goto L555425;
case 5592112u:goto L555430;
case 5592119u:goto L555437;
case 5592129u:goto L555441;
default:goto out_flags;}
L555400:steps+=6;
r0=LD(u32,4,(8u+r1),5592064u);
r2=LD(u32,4,(0u+r0),5592067u);
ST(u32,4,(8u+r1),r2,5592069u);
r2=LD(u32,4,(0u+r0),5592072u);
{u32 x=LD(u8,1,(69u+r2),5592074u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555413;
L555410:steps+=1;
ST(u32,4,(4u+r2),r1,5592080u);
L555413:steps+=6;
r2=LD(u32,4,(4u+r1),5592083u);
ST(u32,4,(4u+r0),r2,5592086u);
r2=LD(u32,4,(4u+r4),5592089u);
r2=LD(u32,4,(4u+r2),5592093u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5592096u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555430;
L555425:steps+=4;
ST(u32,4,(4u+r2),r0,5592101u);
ST(u32,4,(0u+r0),r1,5592104u);
ST(u32,4,(4u+r1),r0,5592106u);
{pc=LD(u32,4,r4,5592109u);r4+=8;goto out;}
L555430:steps+=3;
r2=LD(u32,4,(4u+r1),5592112u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5592115u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555441;
L555437:steps+=4;
ST(u32,4,(0u+r2),r0,5592119u);
ST(u32,4,(0u+r0),r1,5592121u);
ST(u32,4,(4u+r1),r0,5592123u);
{pc=LD(u32,4,r4,5592126u);r4+=8;goto out;}
L555441:steps+=4;
ST(u32,4,(8u+r2),r0,5592129u);
ST(u32,4,(0u+r0),r1,5592132u);
ST(u32,4,(4u+r1),r0,5592134u);
{pc=LD(u32,4,r4,5592137u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5592144u:goto L555450;
default:goto out_flags;}
L555450:steps+=3;
r0=LD(u32,4,(4u+r0),5592144u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5592150u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5592160u:goto L555460;
case 5592176u:goto L555470;
case 5592179u:goto L555473;
case 5592197u:goto L555485;
case 5592209u:goto L555491;
case 5592217u:goto L555499;
case 5592229u:goto L5554a5;
default:goto out_flags;}
L555460:steps+=6;
r0=LD(u32,4,(0u+r1),5592160u);
r2=LD(u32,4,(8u+r0),5592162u);
ST(u32,4,(0u+r1),r2,5592165u);
r2=LD(u32,4,(8u+r0),5592167u);
{u32 x=LD(u8,1,(69u+r2),5592170u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555473;
L555470:steps+=1;
ST(u32,4,(4u+r2),r1,5592176u);
L555473:steps+=6;
r2=LD(u32,4,(4u+r1),5592179u);
ST(u32,4,(4u+r0),r2,5592182u);
r2=LD(u32,4,(4u+r4),5592185u);
r2=LD(u32,4,(4u+r2),5592189u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5592192u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555491;
L555485:steps+=4;
ST(u32,4,(4u+r2),r0,5592197u);
ST(u32,4,(8u+r0),r1,5592200u);
ST(u32,4,(4u+r1),r0,5592203u);
{pc=LD(u32,4,r4,5592206u);r4+=8;goto out;}
L555491:steps+=3;
r2=LD(u32,4,(4u+r1),5592209u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5592212u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5554a5;
L555499:steps+=4;
ST(u32,4,(8u+r2),r0,5592217u);
ST(u32,4,(8u+r0),r1,5592220u);
ST(u32,4,(4u+r1),r0,5592223u);
{pc=LD(u32,4,r4,5592226u);r4+=8;goto out;}
L5554a5:steps+=4;
ST(u32,4,(0u+r2),r0,5592229u);
ST(u32,4,(8u+r0),r1,5592231u);
ST(u32,4,(4u+r1),r0,5592234u);
{pc=LD(u32,4,r4,5592237u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5554b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5592240u:goto L5554b0;
case 5592293u:goto L5554e5;
case 5592317u:goto L5554fd;
case 5592346u:goto L55551a;
case 5592352u:goto L555520;
case 5592374u:goto L555536;
case 5592383u:goto L55553f;
case 5592395u:goto L55554b;
default:goto out_flags;}
L5554b0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5592240u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5592243u);r4=p;}
{u32 x=7803057u,p=r4-4;ST(u32,4,p,x,5592245u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5592250u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5592256u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5592260u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5592261u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5592262u);r4=p;}
r0=LD(u32,4,(8474856u),5592263u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5592270u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5592274u);
ST(u32,4,(4294967280u+r5),r4,5592280u);
r1=1u;
{u32 t=5622624u,p=r4-4;ST(u32,4,p,5592293u,5592288u);r4=p;pc=t;goto out;}
L5554e5:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,5592297u);
ST(u32,4,(4294967276u+r5),r6,5592300u);
ST(u32,4,(4294967272u+r5),r6,5592303u);
ST(u32,4,(4294967268u+r5),r6,5592306u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5592311u);
if(zf)goto L555520;
L5554fd:steps+=10;
r0=LD(u32,4,(8u+r5),5592317u);
r1=LD(u32,4,(12u+r5),5592320u);
r2=LD(u32,4,(16u+r5),5592323u);
ST(u32,4,(0u+r6),r0,5592326u);
r0=(12u+r6);
ST(u32,4,(4u+r6),r1,5592331u);
r1=LD(u32,4,(20u+r5),5592334u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5592337u);r4=p;}
ST(u32,4,(8u+r6),r2,5592338u);
{u32 t=5615536u,p=r4-4;ST(u32,4,p,5592346u,5592341u);r4=p;pc=t;goto out;}
L55551a:steps+=2;
ST(u8,1,(68u+r6),((r3>>0)&255u),5592346u);
ST(u8,1,(69u+r6),((r3>>0)&255u),5592349u);
L555520:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5592354u);
ST(u32,4,(0u+X->fs),r1,5592357u);
{u32 x=LD(u32,4,r4,5592364u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5592365u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5592366u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5592367u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5592370u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5592371u);r4+=20;goto out;}
L555536:steps+=3;
r1=LD(u32,4,(4294967276u+r5),5592374u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5592377u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5592383u,5592378u);r4=p;pc=t;goto out;}
L55553f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5592388u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5592389u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5592395u,5592390u);r4=p;pc=t;goto out;}
L55554b:steps+=1;
X->fpc=5592395u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5592464u:goto L555590;
default:goto out_flags;}
L555590:steps+=2;
{u32 x=r0,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5592467u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5555a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5592480u:goto L5555a0;
default:goto out_flags;}
L5555a0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5592483u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5555b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5592496u:goto L5555b0;
default:goto out_flags;}
L5555b0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5592499u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5555c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5592512u:goto L5555c0;
default:goto out_flags;}
L5555c0:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,5592517u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5555d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5592528u:goto L5555d0;
case 5592547u:goto L5555e3;
case 5592551u:goto L5555e7;
case 5592556u:goto L5555ec;
case 5592564u:goto L5555f4;
case 5592575u:goto L5555ff;
case 5592579u:goto L555603;
case 5592584u:goto L555608;
case 5592590u:goto L55560e;
case 5592604u:goto L55561c;
case 5592656u:goto L555650;
case 5592660u:goto L555654;
case 5592666u:goto L55565a;
case 5592671u:goto L55565f;
case 5592677u:goto L555665;
case 5592686u:goto L55566e;
case 5592699u:goto L55567b;
case 5592709u:goto L555685;
default:goto out_flags;}
L5555d0:steps+=9;
r0=LD(u32,4,(4u+r7),5592528u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5592534u);r4=p;}
r3=LD(u32,4,(24u+r4),5592535u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5592541u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5592542u);r4=p;}
r6=LD(u32,4,(0u+r0),5592543u);
if(zf)goto L5555e7;
L5555e3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5555ec;
L5555e7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5592556u,5592551u);r4=p;pc=t;goto out;}
L5555ec:steps+=3;
r5=LD(u32,4,(36u+r4),5592556u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555650;
L5555f4:steps+=4;
r0=LD(u32,4,(40u+r4),5592564u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5592570u);
if(zf)goto L555603;
L5555ff:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555608;
L555603:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5592584u,5592579u);r4=p;pc=t;goto out;}
L555608:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5592584u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555650;
L55560e:steps+=5;
r1=LD(u32,4,(4u+r7),5592590u);
r2=LD(u32,4,(4u+r1),5592593u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5592596u);r4=p;}
r1=r7;
{u32 t=5616352u,p=r4-4;ST(u32,4,p,5592604u,5592599u);r4=p;pc=t;goto out;}
L55561c:steps+=17;
r0=LD(u32,4,(4u+r7),5592604u);
ST(u32,4,(4u+r0),r0,5592607u);
r0=LD(u32,4,(4u+r7),5592610u);
ST(u32,4,(8u+r7),0u,5592613u);
ST(u32,4,(0u+r0),r0,5592620u);
r0=LD(u32,4,(4u+r7),5592622u);
ST(u32,4,(8u+r0),r0,5592625u);
r0=LD(u32,4,(4u+r7),5592628u);
r1=LD(u32,4,(0u+r0),5592631u);
r0=LD(u32,4,(28u+r4),5592633u);
ST(u32,4,(4u+r0),r1,5592637u);
ST(u32,4,(0u+r0),r7,5592640u);
{u32 x=LD(u32,4,r4,5592642u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5592643u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5592644u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5592648u);r4+=24;goto out;}
L555650:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55565a;
L555654:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5592660u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55565f;
L55565a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5592671u,5592666u);r4=p;pc=t;goto out;}
L55565f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5592671u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555685;
L555665:steps+=2;
r6=(32u+r4);
{u32 t=5619152u,p=r4-4;ST(u32,4,p,5592686u,5592681u);r4=p;pc=t;goto out;}
L55566e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5592686u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5592687u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5592692u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5592693u);r4=p;}
{u32 t=5605824u,p=r4-4;ST(u32,4,p,5592699u,5592694u);r4=p;pc=t;goto out;}
L55567b:steps+=3;
r5=LD(u32,4,(36u+r4),5592699u);
r3=LD(u32,4,(32u+r4),5592703u);
{if(steps>=X->end){pc=5592656u;goto out_flags;}goto L555650;}
L555685:steps+=8;
r0=LD(u32,4,(28u+r4),5592709u);
{u32 x=LD(u32,4,r4,5592713u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5592714u);
{u32 x=LD(u32,4,r4,5592717u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5592718u);
{u32 x=LD(u32,4,r4,5592720u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5592724u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5556d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5592784u:goto L5556d0;
case 5592800u:goto L5556e0;
case 5592804u:goto L5556e4;
case 5592816u:goto L5556f0;
case 5592820u:goto L5556f4;
case 5592822u:goto L5556f6;
case 5592835u:goto L555703;
case 5592839u:goto L555707;
case 5592844u:goto L55570c;
case 5592848u:goto L555710;
case 5592854u:goto L555716;
case 5592857u:goto L555719;
default:goto out_flags;}
L5556d0:steps+=7;
r0=LD(u32,4,(4u+r0),5592784u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5592787u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5592788u);r4=p;}
r6=LD(u32,4,(4u+r0),5592789u);
{u32 x=LD(u8,1,(45u+r6),5592792u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L555719;
L5556e0:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5592800u);r4=p;}
r3=(4u+r7);
L5556e4:steps+=4;
{u32 x=LD(u32,4,(24u+r7),5592804u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),5592808u);
r1=(12u+r6);
if(cf)goto L5556f4;
L5556f0:steps+=2;
r0=LD(u32,4,(0u+r3),5592816u);
goto L5556f6;
L5556f4:steps+=1;
r0=r3;
L5556f6:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5592822u);r4=p;}
r2=LD(u32,4,(20u+r1),5592823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5592826u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5592827u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5592828u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5592835u,5592830u);r4=p;pc=t;goto out;}
L555703:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L55570c;
L555707:steps+=2;
r6=LD(u32,4,(8u+r6),5592839u);
goto L555710;
L55570c:steps+=2;
r5=r6;
r6=LD(u32,4,(0u+r6),5592846u);
L555710:steps+=2;
{u32 x=LD(u8,1,(45u+r6),5592848u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5592804u;goto out_flags;}goto L5556e4;}
L555716:steps+=2;
r0=r5;
{u32 x=LD(u32,4,r4,5592856u);r4+=4;r3=x;}
L555719:steps+=3;
{u32 x=LD(u32,4,r4,5592857u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5592858u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5592859u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5592864u:goto L555720;
default:goto out_flags;}
L555720:steps+=2;
r0=LD(u32,4,(4u+r0),5592864u);
{pc=LD(u32,4,r4,5592867u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5592880u:goto L555730;
case 5592896u:goto L555740;
case 5592899u:goto L555743;
case 5592917u:goto L555755;
case 5592928u:goto L555760;
case 5592935u:goto L555767;
case 5592945u:goto L555771;
default:goto out_flags;}
L555730:steps+=6;
r0=LD(u32,4,(8u+r1),5592880u);
r2=LD(u32,4,(0u+r0),5592883u);
ST(u32,4,(8u+r1),r2,5592885u);
r2=LD(u32,4,(0u+r0),5592888u);
{u32 x=LD(u8,1,(45u+r2),5592890u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555743;
L555740:steps+=1;
ST(u32,4,(4u+r2),r1,5592896u);
L555743:steps+=6;
r2=LD(u32,4,(4u+r1),5592899u);
ST(u32,4,(4u+r0),r2,5592902u);
r2=LD(u32,4,(4u+r4),5592905u);
r2=LD(u32,4,(4u+r2),5592909u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5592912u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555760;
L555755:steps+=4;
ST(u32,4,(4u+r2),r0,5592917u);
ST(u32,4,(0u+r0),r1,5592920u);
ST(u32,4,(4u+r1),r0,5592922u);
{pc=LD(u32,4,r4,5592925u);r4+=8;goto out;}
L555760:steps+=3;
r2=LD(u32,4,(4u+r1),5592928u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5592931u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555771;
L555767:steps+=4;
ST(u32,4,(0u+r2),r0,5592935u);
ST(u32,4,(0u+r0),r1,5592937u);
ST(u32,4,(4u+r1),r0,5592939u);
{pc=LD(u32,4,r4,5592942u);r4+=8;goto out;}
L555771:steps+=4;
ST(u32,4,(8u+r2),r0,5592945u);
ST(u32,4,(0u+r0),r1,5592948u);
ST(u32,4,(4u+r1),r0,5592950u);
{pc=LD(u32,4,r4,5592953u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5592960u:goto L555780;
default:goto out_flags;}
L555780:steps+=3;
r0=LD(u32,4,(4u+r0),5592960u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5592966u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5592976u:goto L555790;
case 5592992u:goto L5557a0;
case 5592995u:goto L5557a3;
case 5593013u:goto L5557b5;
case 5593025u:goto L5557c1;
case 5593033u:goto L5557c9;
case 5593045u:goto L5557d5;
default:goto out_flags;}
L555790:steps+=6;
r0=LD(u32,4,(0u+r1),5592976u);
r2=LD(u32,4,(8u+r0),5592978u);
ST(u32,4,(0u+r1),r2,5592981u);
r2=LD(u32,4,(8u+r0),5592983u);
{u32 x=LD(u8,1,(45u+r2),5592986u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5557a3;
L5557a0:steps+=1;
ST(u32,4,(4u+r2),r1,5592992u);
L5557a3:steps+=6;
r2=LD(u32,4,(4u+r1),5592995u);
ST(u32,4,(4u+r0),r2,5592998u);
r2=LD(u32,4,(4u+r4),5593001u);
r2=LD(u32,4,(4u+r2),5593005u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5593008u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5557c1;
L5557b5:steps+=4;
ST(u32,4,(4u+r2),r0,5593013u);
ST(u32,4,(8u+r0),r1,5593016u);
ST(u32,4,(4u+r1),r0,5593019u);
{pc=LD(u32,4,r4,5593022u);r4+=8;goto out;}
L5557c1:steps+=3;
r2=LD(u32,4,(4u+r1),5593025u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5593028u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5557d5;
L5557c9:steps+=4;
ST(u32,4,(8u+r2),r0,5593033u);
ST(u32,4,(8u+r0),r1,5593036u);
ST(u32,4,(4u+r1),r0,5593039u);
{pc=LD(u32,4,r4,5593042u);r4+=8;goto out;}
L5557d5:steps+=4;
ST(u32,4,(0u+r2),r0,5593045u);
ST(u32,4,(8u+r0),r1,5593047u);
ST(u32,4,(4u+r1),r0,5593050u);
{pc=LD(u32,4,r4,5593053u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5557e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5593056u:goto L5557e0;
case 5593109u:goto L555815;
case 5593133u:goto L55582d;
case 5593180u:goto L55585c;
case 5593195u:goto L55586b;
case 5593217u:goto L555881;
case 5593226u:goto L55588a;
case 5593238u:goto L555896;
default:goto out_flags;}
L5557e0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5593056u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5593059u);r4=p;}
{u32 x=7794721u,p=r4-4;ST(u32,4,p,x,5593061u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5593066u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5593072u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5593076u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5593077u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5593078u);r4=p;}
r0=LD(u32,4,(8474856u),5593079u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5593086u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5593090u);
ST(u32,4,(4294967280u+r5),r4,5593096u);
r1=1u;
{u32 t=5622736u,p=r4-4;ST(u32,4,p,5593109u,5593104u);r4=p;pc=t;goto out;}
L555815:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,5593113u);
ST(u32,4,(4294967276u+r5),r6,5593116u);
ST(u32,4,(4294967272u+r5),r6,5593119u);
ST(u32,4,(4294967268u+r5),r6,5593122u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5593127u);
if(zf)goto L55586b;
L55582d:steps+=16;
r0=LD(u32,4,(8u+r5),5593133u);
r1=LD(u32,4,(12u+r5),5593136u);
r2=LD(u32,4,(16u+r5),5593139u);
ST(u32,4,(0u+r6),r0,5593142u);
r0=LD(u32,4,(20u+r5),5593144u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5593147u);r4=p;}
ST(u32,4,(4u+r6),r1,5593149u);
r7=(12u+r6);
ST(u32,4,(8u+r6),r2,5593155u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5593158u);r4=p;}
ST(u32,4,(24u+r7),15u,5593159u);
ST(u32,4,(20u+r7),r3,5593166u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5593169u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),5593172u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5593180u,5593175u);r4=p;pc=t;goto out;}
L55585c:steps+=5;
r1=LD(u32,4,(20u+r5),5593180u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(28u+r1),5593183u)))<<0)&255u);
ST(u8,1,(28u+r7),((r2>>0)&255u),5593186u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5593189u);
ST(u8,1,(45u+r6),((r3>>0)&255u),5593192u);
L55586b:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5593197u);
ST(u32,4,(0u+X->fs),r1,5593200u);
{u32 x=LD(u32,4,r4,5593207u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5593208u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5593209u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5593210u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5593213u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5593214u);r4+=20;goto out;}
L555881:steps+=3;
r0=LD(u32,4,(4294967276u+r5),5593217u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5593220u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5593226u,5593221u);r4=p;pc=t;goto out;}
L55588a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5593231u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5593232u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5593238u,5593233u);r4=p;pc=t;goto out;}
L555896:steps+=1;
X->fpc=5593238u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5558e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5593312u:goto L5558e0;
default:goto out_flags;}
L5558e0:steps+=2;
{u32 x=r0,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5593315u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5558f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5593328u:goto L5558f0;
default:goto out_flags;}
L5558f0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5593331u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5593344u:goto L555900;
default:goto out_flags;}
L555900:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5593347u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5593360u:goto L555910;
default:goto out_flags;}
L555910:steps+=2;
r0=107374182u;
{pc=LD(u32,4,r4,5593365u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5593376u:goto L555920;
case 5593395u:goto L555933;
case 5593399u:goto L555937;
case 5593404u:goto L55593c;
case 5593412u:goto L555944;
case 5593423u:goto L55594f;
case 5593427u:goto L555953;
case 5593432u:goto L555958;
case 5593438u:goto L55595e;
case 5593452u:goto L55596c;
case 5593504u:goto L5559a0;
case 5593508u:goto L5559a4;
case 5593514u:goto L5559aa;
case 5593519u:goto L5559af;
case 5593525u:goto L5559b5;
case 5593534u:goto L5559be;
case 5593547u:goto L5559cb;
case 5593557u:goto L5559d5;
default:goto out_flags;}
L555920:steps+=9;
r0=LD(u32,4,(4u+r7),5593376u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5593382u);r4=p;}
r3=LD(u32,4,(24u+r4),5593383u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5593389u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5593390u);r4=p;}
r6=LD(u32,4,(0u+r0),5593391u);
if(zf)goto L555937;
L555933:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55593c;
L555937:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5593404u,5593399u);r4=p;pc=t;goto out;}
L55593c:steps+=3;
r5=LD(u32,4,(36u+r4),5593404u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5559a0;
L555944:steps+=4;
r0=LD(u32,4,(40u+r4),5593412u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5593418u);
if(zf)goto L555953;
L55594f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555958;
L555953:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5593432u,5593427u);r4=p;pc=t;goto out;}
L555958:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5593432u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5559a0;
L55595e:steps+=5;
r1=LD(u32,4,(4u+r7),5593438u);
r2=LD(u32,4,(4u+r1),5593441u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5593444u);r4=p;}
r1=r7;
{u32 t=5616592u,p=r4-4;ST(u32,4,p,5593452u,5593447u);r4=p;pc=t;goto out;}
L55596c:steps+=17;
r0=LD(u32,4,(4u+r7),5593452u);
ST(u32,4,(4u+r0),r0,5593455u);
r0=LD(u32,4,(4u+r7),5593458u);
ST(u32,4,(8u+r7),0u,5593461u);
ST(u32,4,(0u+r0),r0,5593468u);
r0=LD(u32,4,(4u+r7),5593470u);
ST(u32,4,(8u+r0),r0,5593473u);
r0=LD(u32,4,(4u+r7),5593476u);
r1=LD(u32,4,(0u+r0),5593479u);
r0=LD(u32,4,(28u+r4),5593481u);
ST(u32,4,(4u+r0),r1,5593485u);
ST(u32,4,(0u+r0),r7,5593488u);
{u32 x=LD(u32,4,r4,5593490u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5593491u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5593492u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5593496u);r4+=24;goto out;}
L5559a0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5559aa;
L5559a4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5593508u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5559af;
L5559aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5593519u,5593514u);r4=p;pc=t;goto out;}
L5559af:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5593519u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5559d5;
L5559b5:steps+=2;
r6=(32u+r4);
{u32 t=5619264u,p=r4-4;ST(u32,4,p,5593534u,5593529u);r4=p;pc=t;goto out;}
L5559be:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5593534u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5593535u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5593540u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5593541u);r4=p;}
{u32 t=5606736u,p=r4-4;ST(u32,4,p,5593547u,5593542u);r4=p;pc=t;goto out;}
L5559cb:steps+=3;
r5=LD(u32,4,(36u+r4),5593547u);
r3=LD(u32,4,(32u+r4),5593551u);
{if(steps>=X->end){pc=5593504u;goto out_flags;}goto L5559a0;}
L5559d5:steps+=8;
r0=LD(u32,4,(28u+r4),5593557u);
{u32 x=LD(u32,4,r4,5593561u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5593562u);
{u32 x=LD(u32,4,r4,5593565u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5593566u);
{u32 x=LD(u32,4,r4,5593568u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5593572u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5593632u:goto L555a20;
case 5593648u:goto L555a30;
case 5593652u:goto L555a34;
case 5593664u:goto L555a40;
case 5593668u:goto L555a44;
case 5593670u:goto L555a46;
case 5593683u:goto L555a53;
case 5593687u:goto L555a57;
case 5593692u:goto L555a5c;
case 5593696u:goto L555a60;
case 5593702u:goto L555a66;
case 5593705u:goto L555a69;
default:goto out_flags;}
L555a20:steps+=7;
r0=LD(u32,4,(4u+r0),5593632u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5593635u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5593636u);r4=p;}
r6=LD(u32,4,(4u+r0),5593637u);
{u32 x=LD(u8,1,(57u+r6),5593640u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L555a69;
L555a30:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5593648u);r4=p;}
r3=(4u+r7);
L555a34:steps+=4;
{u32 x=LD(u32,4,(24u+r7),5593652u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),5593656u);
r1=(16u+r6);
if(cf)goto L555a44;
L555a40:steps+=2;
r0=LD(u32,4,(0u+r3),5593664u);
goto L555a46;
L555a44:steps+=1;
r0=r3;
L555a46:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5593670u);r4=p;}
r2=LD(u32,4,(20u+r1),5593671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5593674u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5593675u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5593676u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5593683u,5593678u);r4=p;pc=t;goto out;}
L555a53:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L555a5c;
L555a57:steps+=2;
r6=LD(u32,4,(8u+r6),5593687u);
goto L555a60;
L555a5c:steps+=2;
r5=r6;
r6=LD(u32,4,(0u+r6),5593694u);
L555a60:steps+=2;
{u32 x=LD(u8,1,(57u+r6),5593696u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5593652u;goto out_flags;}goto L555a34;}
L555a66:steps+=2;
r0=r5;
{u32 x=LD(u32,4,r4,5593704u);r4+=4;r3=x;}
L555a69:steps+=3;
{u32 x=LD(u32,4,r4,5593705u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5593706u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5593707u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5593712u:goto L555a70;
default:goto out_flags;}
L555a70:steps+=2;
r0=LD(u32,4,(4u+r0),5593712u);
{pc=LD(u32,4,r4,5593715u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5593728u:goto L555a80;
case 5593744u:goto L555a90;
case 5593747u:goto L555a93;
case 5593765u:goto L555aa5;
case 5593776u:goto L555ab0;
case 5593783u:goto L555ab7;
case 5593793u:goto L555ac1;
default:goto out_flags;}
L555a80:steps+=6;
r0=LD(u32,4,(8u+r1),5593728u);
r2=LD(u32,4,(0u+r0),5593731u);
ST(u32,4,(8u+r1),r2,5593733u);
r2=LD(u32,4,(0u+r0),5593736u);
{u32 x=LD(u8,1,(57u+r2),5593738u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555a93;
L555a90:steps+=1;
ST(u32,4,(4u+r2),r1,5593744u);
L555a93:steps+=6;
r2=LD(u32,4,(4u+r1),5593747u);
ST(u32,4,(4u+r0),r2,5593750u);
r2=LD(u32,4,(4u+r4),5593753u);
r2=LD(u32,4,(4u+r2),5593757u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5593760u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555ab0;
L555aa5:steps+=4;
ST(u32,4,(4u+r2),r0,5593765u);
ST(u32,4,(0u+r0),r1,5593768u);
ST(u32,4,(4u+r1),r0,5593770u);
{pc=LD(u32,4,r4,5593773u);r4+=8;goto out;}
L555ab0:steps+=3;
r2=LD(u32,4,(4u+r1),5593776u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5593779u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555ac1;
L555ab7:steps+=4;
ST(u32,4,(0u+r2),r0,5593783u);
ST(u32,4,(0u+r0),r1,5593785u);
ST(u32,4,(4u+r1),r0,5593787u);
{pc=LD(u32,4,r4,5593790u);r4+=8;goto out;}
L555ac1:steps+=4;
ST(u32,4,(8u+r2),r0,5593793u);
ST(u32,4,(0u+r0),r1,5593796u);
ST(u32,4,(4u+r1),r0,5593798u);
{pc=LD(u32,4,r4,5593801u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5593808u:goto L555ad0;
default:goto out_flags;}
L555ad0:steps+=3;
r0=LD(u32,4,(4u+r0),5593808u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5593814u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5593824u:goto L555ae0;
case 5593840u:goto L555af0;
case 5593843u:goto L555af3;
case 5593861u:goto L555b05;
case 5593873u:goto L555b11;
case 5593881u:goto L555b19;
case 5593893u:goto L555b25;
default:goto out_flags;}
L555ae0:steps+=6;
r0=LD(u32,4,(0u+r1),5593824u);
r2=LD(u32,4,(8u+r0),5593826u);
ST(u32,4,(0u+r1),r2,5593829u);
r2=LD(u32,4,(8u+r0),5593831u);
{u32 x=LD(u8,1,(57u+r2),5593834u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555af3;
L555af0:steps+=1;
ST(u32,4,(4u+r2),r1,5593840u);
L555af3:steps+=6;
r2=LD(u32,4,(4u+r1),5593843u);
ST(u32,4,(4u+r0),r2,5593846u);
r2=LD(u32,4,(4u+r4),5593849u);
r2=LD(u32,4,(4u+r2),5593853u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5593856u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555b11;
L555b05:steps+=4;
ST(u32,4,(4u+r2),r0,5593861u);
ST(u32,4,(8u+r0),r1,5593864u);
ST(u32,4,(4u+r1),r0,5593867u);
{pc=LD(u32,4,r4,5593870u);r4+=8;goto out;}
L555b11:steps+=3;
r2=LD(u32,4,(4u+r1),5593873u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5593876u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555b25;
L555b19:steps+=4;
ST(u32,4,(8u+r2),r0,5593881u);
ST(u32,4,(8u+r0),r1,5593884u);
ST(u32,4,(4u+r1),r0,5593887u);
{pc=LD(u32,4,r4,5593890u);r4+=8;goto out;}
L555b25:steps+=4;
ST(u32,4,(0u+r2),r0,5593893u);
ST(u32,4,(8u+r0),r1,5593895u);
ST(u32,4,(4u+r1),r0,5593898u);
{pc=LD(u32,4,r4,5593901u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5593904u:goto L555b30;
case 5593957u:goto L555b65;
case 5593981u:goto L555b7d;
case 5594028u:goto L555bac;
case 5594043u:goto L555bbb;
case 5594065u:goto L555bd1;
case 5594074u:goto L555bda;
case 5594086u:goto L555be6;
default:goto out_flags;}
L555b30:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5593904u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5593907u);r4=p;}
{u32 x=7794673u,p=r4-4;ST(u32,4,p,x,5593909u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5593914u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5593920u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5593924u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5593925u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5593926u);r4=p;}
r0=LD(u32,4,(8474856u),5593927u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5593934u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5593938u);
ST(u32,4,(4294967280u+r5),r4,5593944u);
r1=1u;
{u32 t=5622832u,p=r4-4;ST(u32,4,p,5593957u,5593952u);r4=p;pc=t;goto out;}
L555b65:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,5593961u);
ST(u32,4,(4294967276u+r5),r6,5593964u);
ST(u32,4,(4294967272u+r5),r6,5593967u);
ST(u32,4,(4294967268u+r5),r6,5593970u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5593975u);
if(zf)goto L555bbb;
L555b7d:steps+=16;
r0=LD(u32,4,(8u+r5),5593981u);
r1=LD(u32,4,(12u+r5),5593984u);
r2=LD(u32,4,(16u+r5),5593987u);
ST(u32,4,(0u+r6),r0,5593990u);
r0=LD(u32,4,(20u+r5),5593992u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5593995u);r4=p;}
ST(u32,4,(4u+r6),r1,5593997u);
r7=(16u+r6);
ST(u32,4,(8u+r6),r2,5594003u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5594006u);r4=p;}
ST(u32,4,(24u+r7),15u,5594007u);
ST(u32,4,(20u+r7),r3,5594014u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5594017u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),5594020u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5594028u,5594023u);r4=p;pc=t;goto out;}
L555bac:steps+=5;
r1=LD(u32,4,(20u+r5),5594028u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5594031u;if(X->exec(X->cpu,4,66391604461600ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5594031u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5594034u;if(X->exec(X->cpu,5,68040871903264ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5594034u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r6),((r3>>0)&255u),5594037u);
ST(u8,1,(57u+r6),((r3>>0)&255u),5594040u);
L555bbb:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5594045u);
ST(u32,4,(0u+X->fs),r1,5594048u);
{u32 x=LD(u32,4,r4,5594055u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5594056u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5594057u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5594058u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5594061u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5594062u);r4+=20;goto out;}
L555bd1:steps+=3;
r2=LD(u32,4,(4294967276u+r5),5594065u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5594068u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5594074u,5594069u);r4=p;pc=t;goto out;}
L555bda:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5594079u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5594080u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5594086u,5594081u);r4=p;pc=t;goto out;}
L555be6:steps+=1;
X->fpc=5594086u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5594176u:goto L555c40;
default:goto out_flags;}
L555c40:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5594179u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5594192u:goto L555c50;
default:goto out_flags;}
L555c50:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5594195u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5594208u:goto L555c60;
default:goto out_flags;}
L555c60:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5594211u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5594224u:goto L555c70;
default:goto out_flags;}
L555c70:steps+=5;
r2=LD(u32,4,(4u+r1),5594224u);
r2=LD(u32,4,(0u+r2),5594227u);
ST(u32,4,(4u+r0),r2,5594229u);
ST(u32,4,(0u+r0),r1,5594232u);
{pc=LD(u32,4,r4,5594234u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5594240u:goto L555c80;
case 5594259u:goto L555c93;
case 5594263u:goto L555c97;
case 5594268u:goto L555c9c;
case 5594276u:goto L555ca4;
case 5594287u:goto L555caf;
case 5594291u:goto L555cb3;
case 5594296u:goto L555cb8;
case 5594302u:goto L555cbe;
case 5594316u:goto L555ccc;
case 5594368u:goto L555d00;
case 5594372u:goto L555d04;
case 5594378u:goto L555d0a;
case 5594383u:goto L555d0f;
case 5594389u:goto L555d15;
case 5594398u:goto L555d1e;
case 5594411u:goto L555d2b;
case 5594421u:goto L555d35;
default:goto out_flags;}
L555c80:steps+=9;
r0=LD(u32,4,(4u+r7),5594240u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5594246u);r4=p;}
r3=LD(u32,4,(24u+r4),5594247u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5594253u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5594254u);r4=p;}
r6=LD(u32,4,(0u+r0),5594255u);
if(zf)goto L555c97;
L555c93:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555c9c;
L555c97:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5594268u,5594263u);r4=p;pc=t;goto out;}
L555c9c:steps+=3;
r5=LD(u32,4,(36u+r4),5594268u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555d00;
L555ca4:steps+=4;
r0=LD(u32,4,(40u+r4),5594276u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5594282u);
if(zf)goto L555cb3;
L555caf:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555cb8;
L555cb3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5594296u,5594291u);r4=p;pc=t;goto out;}
L555cb8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5594296u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555d00;
L555cbe:steps+=5;
r1=LD(u32,4,(4u+r7),5594302u);
r2=LD(u32,4,(4u+r1),5594305u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5594308u);r4=p;}
r1=r7;
{u32 t=5616848u,p=r4-4;ST(u32,4,p,5594316u,5594311u);r4=p;pc=t;goto out;}
L555ccc:steps+=17;
r0=LD(u32,4,(4u+r7),5594316u);
ST(u32,4,(4u+r0),r0,5594319u);
r0=LD(u32,4,(4u+r7),5594322u);
ST(u32,4,(8u+r7),0u,5594325u);
ST(u32,4,(0u+r0),r0,5594332u);
r0=LD(u32,4,(4u+r7),5594334u);
ST(u32,4,(8u+r0),r0,5594337u);
r0=LD(u32,4,(4u+r7),5594340u);
r1=LD(u32,4,(0u+r0),5594343u);
r0=LD(u32,4,(28u+r4),5594345u);
ST(u32,4,(4u+r0),r1,5594349u);
ST(u32,4,(0u+r0),r7,5594352u);
{u32 x=LD(u32,4,r4,5594354u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5594355u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5594356u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5594360u);r4+=24;goto out;}
L555d00:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555d0a;
L555d04:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5594372u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555d0f;
L555d0a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5594383u,5594378u);r4=p;pc=t;goto out;}
L555d0f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5594383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555d35;
L555d15:steps+=2;
r6=(32u+r4);
{u32 t=5619488u,p=r4-4;ST(u32,4,p,5594398u,5594393u);r4=p;pc=t;goto out;}
L555d1e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5594398u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5594399u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5594404u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5594405u);r4=p;}
{u32 t=5607664u,p=r4-4;ST(u32,4,p,5594411u,5594406u);r4=p;pc=t;goto out;}
L555d2b:steps+=3;
r5=LD(u32,4,(36u+r4),5594411u);
r3=LD(u32,4,(32u+r4),5594415u);
{if(steps>=X->end){pc=5594368u;goto out_flags;}goto L555d00;}
L555d35:steps+=8;
r0=LD(u32,4,(28u+r4),5594421u);
{u32 x=LD(u32,4,r4,5594425u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5594426u);
{u32 x=LD(u32,4,r4,5594429u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5594430u);
{u32 x=LD(u32,4,r4,5594432u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5594436u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5594496u:goto L555d80;
case 5594512u:goto L555d90;
case 5594516u:goto L555d94;
case 5594528u:goto L555da0;
case 5594532u:goto L555da4;
case 5594534u:goto L555da6;
case 5594547u:goto L555db3;
case 5594551u:goto L555db7;
case 5594556u:goto L555dbc;
case 5594560u:goto L555dc0;
case 5594566u:goto L555dc6;
case 5594569u:goto L555dc9;
default:goto out_flags;}
L555d80:steps+=7;
r0=LD(u32,4,(4u+r0),5594496u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5594499u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5594500u);r4=p;}
r6=LD(u32,4,(4u+r0),5594501u);
{u32 x=LD(u8,1,(57u+r6),5594504u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L555dc9;
L555d90:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5594512u);r4=p;}
r3=(4u+r7);
L555d94:steps+=4;
{u32 x=LD(u32,4,(24u+r7),5594516u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),5594520u);
r1=(12u+r6);
if(cf)goto L555da4;
L555da0:steps+=2;
r0=LD(u32,4,(0u+r3),5594528u);
goto L555da6;
L555da4:steps+=1;
r0=r3;
L555da6:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5594534u);r4=p;}
r2=LD(u32,4,(20u+r1),5594535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5594538u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5594539u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5594540u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5594547u,5594542u);r4=p;pc=t;goto out;}
L555db3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L555dbc;
L555db7:steps+=2;
r6=LD(u32,4,(8u+r6),5594551u);
goto L555dc0;
L555dbc:steps+=2;
r5=r6;
r6=LD(u32,4,(0u+r6),5594558u);
L555dc0:steps+=2;
{u32 x=LD(u8,1,(57u+r6),5594560u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5594516u;goto out_flags;}goto L555d94;}
L555dc6:steps+=2;
r0=r5;
{u32 x=LD(u32,4,r4,5594568u);r4+=4;r3=x;}
L555dc9:steps+=3;
{u32 x=LD(u32,4,r4,5594569u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5594570u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5594571u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5594672u:goto L555e30;
case 5594706u:goto L555e52;
case 5594730u:goto L555e6a;
case 5594740u:goto L555e74;
case 5594745u:goto L555e79;
default:goto out_flags;}
L555e30:steps+=3;
ST(u32,4,(0u+r0),0u,5594672u);
ST(u32,4,(4u+r0),0u,5594678u);
{pc=LD(u32,4,r4,5594685u);r4+=4;goto out;}
L555e52:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5594708u);
{pc=LD(u32,4,r4,5594710u);r4+=4;goto out;}
L555e6a:steps+=4;
r0=LD(u32,4,(0u+r6),5594730u);
r1=LD(u32,4,(4u+r6),5594732u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5594735u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555e79;
L555e74:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5594745u,5594740u);r4=p;pc=t;goto out;}
L555e79:steps+=3;
r0=LD(u32,4,(4u+r6),5594745u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5594751u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5594768u:goto L555e90;
case 5594773u:goto L555e95;
case 5594778u:goto L555e9a;
case 5594787u:goto L555ea3;
case 5594792u:goto L555ea8;
case 5594801u:goto L555eb1;
case 5594809u:goto L555eb9;
case 5594816u:goto L555ec0;
case 5594826u:goto L555eca;
case 5594830u:goto L555ece;
case 5594839u:goto L555ed7;
case 5594847u:goto L555edf;
case 5594861u:goto L555eed;
default:goto out_flags;}
L555e90:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5594768u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555e9a;
L555e95:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5594778u,5594773u);r4=p;pc=t;goto out;}
L555e9a:steps+=3;
r0=LD(u32,4,(4u+r6),5594778u);
{u32 x=LD(u8,1,(77u+r0),5594781u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555ea8;
L555ea3:steps+=1;
{pc=7556434u;goto out_flags;}
L555ea8:steps+=3;
r1=LD(u32,4,(8u+r0),5594792u);
{u32 x=LD(u8,1,(77u+r1),5594795u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555ece;
L555eb1:steps+=3;
r0=LD(u32,4,(0u+r1),5594801u);
{u32 x=LD(u8,1,(77u+r0),5594803u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555eca;
L555eb9:steps+=1;
r4=(0u+r4);
L555ec0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5594818u);
{u32 x=LD(u8,1,(77u+r0),5594820u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5594816u;goto out_flags;}goto L555ec0;}
L555eca:steps+=2;
ST(u32,4,(4u+r6),r1,5594826u);
{pc=LD(u32,4,r4,5594829u);r4+=4;goto out;}
L555ece:steps+=3;
r0=LD(u32,4,(4u+r0),5594830u);
{u32 x=LD(u8,1,(77u+r0),5594833u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555eed;
L555ed7:steps+=3;
r1=LD(u32,4,(4u+r6),5594839u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5594842u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555eed;
L555edf:steps+=5;
ST(u32,4,(4u+r6),r0,5594847u);
r2=r0;
r0=LD(u32,4,(4u+r2),5594852u);
{u32 x=LD(u8,1,(77u+r0),5594855u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5594839u;goto out_flags;}goto L555ed7;}
L555eed:steps+=2;
ST(u32,4,(4u+r6),r0,5594861u);
{pc=LD(u32,4,r4,5594864u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5594880u:goto L555f00;
default:goto out_flags;}
L555f00:steps+=2;
{u32 x=r0,y=(33u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5594883u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5594912u:goto L555f20;
default:goto out_flags;}
L555f20:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5594915u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5594928u:goto L555f30;
default:goto out_flags;}
L555f30:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5594931u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5594944u:goto L555f40;
default:goto out_flags;}
L555f40:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5594947u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5594960u:goto L555f50;
default:goto out_flags;}
L555f50:steps+=5;
r1=LD(u32,4,(8765648u),5594960u);
r2=LD(u32,4,(0u+r1),5594966u);
ST(u32,4,(4u+r0),r2,5594968u);
ST(u32,4,(0u+r0),8765644u,5594971u);
{pc=LD(u32,4,r4,5594977u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5594992u:goto L555f70;
default:goto out_flags;}
L555f70:steps+=2;
r0=LD(u32,4,(8765652u),5594992u);
{pc=LD(u32,4,r4,5594997u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f555f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5595008u:goto L555f80;
case 5595041u:goto L555fa1;
case 5595043u:goto L555fa3;
case 5595059u:goto L555fb3;
case 5595063u:goto L555fb7;
case 5595066u:goto L555fba;
case 5595072u:goto L555fc0;
case 5595090u:goto L555fd2;
case 5595094u:goto L555fd6;
case 5595097u:goto L555fd9;
case 5595107u:goto L555fe3;
case 5595133u:goto L555ffd;
case 5595142u:goto L556006;
case 5595146u:goto L55600a;
case 5595153u:goto L556011;
case 5595161u:goto L556019;
default:goto out_flags;}
L555f80:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5595011u);r4=p;}
r5=LD(u32,4,(20u+r4),5595012u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5595016u);r4=p;}
r6=LD(u32,4,(8765648u),5595017u);
r0=LD(u32,4,(4u+r6),5595023u);
{u32 x=LD(u8,1,(33u+r0),5595026u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5595032u);r4=p;}
r7=r6;
ST(u8,1,(28u+r4),((r1>>0)&255u),5595035u);
if(!zf)goto L555fc0;
L555fa1:steps+=1;
r2=LD(u32,4,(0u+r3),5595041u);
L555fa3:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),5595043u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)(cf))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(28u+r4),((r1>>0)&255u),5595053u);
if(zf)goto L555fb7;
L555fb3:steps+=2;
r0=LD(u32,4,(0u+r0),5595059u);
goto L555fba;
L555fb7:steps+=1;
r0=LD(u32,4,(8u+r0),5595063u);
L555fba:steps+=2;
{u32 x=LD(u8,1,(33u+r0),5595066u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5595043u;goto out_flags;}goto L555fa3;}
L555fc0:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,5595076u);
ST(u32,4,(16u+r4),8765644u,5595080u);
if(zf)goto L55600a;
L555fd2:steps+=2;
{u32 x=r7,y=(LD(u32,4,(0u+r6),5595090u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555ffd;
L555fd6:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5595094u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5595095u);r4=p;}
L555fd9:steps+=3;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5595101u);r4=p;}
{u32 t=5595440u,p=r4-4;ST(u32,4,p,5595107u,5595102u);r4=p;pc=t;goto out;}
L555fe3:steps+=11;
r1=LD(u32,4,(0u+r0),5595107u);
r2=LD(u32,4,(4u+r0),5595109u);
ST(u32,4,(4u+r5),r2,5595112u);
ST(u8,1,(8u+r5),1u,5595115u);
ST(u32,4,(0u+r5),r1,5595119u);
r0=r5;
{u32 x=LD(u32,4,r4,5595124u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5595125u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5595126u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5595130u);r4+=8;goto out;}
L555ffd:steps+=2;
r6=(16u+r4);
{u32 t=5617488u,p=r4-4;ST(u32,4,p,5595142u,5595137u);r4=p;pc=t;goto out;}
L556006:steps+=1;
r0=LD(u32,4,(20u+r4),5595142u);
L55600a:steps+=3;
r1=LD(u32,4,(12u+r0),5595146u);
{u32 x=r1,y=(LD(u32,4,(0u+r3),5595149u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L556019;
L556011:steps+=4;
r2=LD(u32,4,(28u+r4),5595153u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5595157u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5595158u);r4=p;}
{if(steps>=X->end){pc=5595097u;goto out_flags;}goto L555fd9;}
L556019:steps+=10;
r1=LD(u32,4,(16u+r4),5595161u);
{u32 x=LD(u32,4,r4,5595165u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5595166u);
{u32 x=LD(u32,4,r4,5595169u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,5595170u);
ST(u32,4,(0u+r5),r1,5595174u);
r0=r5;
{u32 x=LD(u32,4,r4,5595179u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5595183u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f556040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5595200u:goto L556040;
case 5595222u:goto L556056;
case 5595230u:goto L55605e;
case 5595235u:goto L556063;
case 5595247u:goto L55606f;
case 5595257u:goto L556079;
case 5595265u:goto L556081;
case 5595270u:goto L556086;
case 5595276u:goto L55608c;
case 5595281u:goto L556091;
case 5595312u:goto L5560b0;
case 5595316u:goto L5560b4;
case 5595320u:goto L5560b8;
case 5595325u:goto L5560bd;
case 5595331u:goto L5560c3;
case 5595342u:goto L5560ce;
case 5595354u:goto L5560da;
case 5595364u:goto L5560e4;
default:goto out_flags;}
L556040:steps+=10;
r0=LD(u32,4,(8765648u),5595200u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5595208u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5595209u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5595210u);r4=p;}
r6=LD(u32,4,(28u+r4),5595211u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5595217u);r4=p;}
r7=LD(u32,4,(0u+r0),5595218u);
if(zf)goto L55605e;
L556056:steps+=2;
{u32 x=r6,y=(8765644u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556063;
L55605e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5595235u,5595230u);r4=p;pc=t;goto out;}
L556063:steps+=4;
r3=LD(u32,4,(36u+r4),5595235u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(40u+r4),5595241u);
if(!zf)goto L5560b0;
L55606f:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8765648u),5595249u);
if(zf)goto L556081;
L556079:steps+=2;
{u32 x=r5,y=(8765644u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556086;
L556081:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5595270u,5595265u);r4=p;pc=t;goto out;}
L556086:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5595270u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5560b0;
L55608c:steps+=1;
{u32 t=5609680u,p=r4-4;ST(u32,4,p,5595281u,5595276u);r4=p;pc=t;goto out;}
L556091:steps+=11;
r1=LD(u32,4,(8765648u),5595281u);
r0=LD(u32,4,(28u+r4),5595287u);
r2=LD(u32,4,(0u+r1),5595291u);
ST(u32,4,(4u+r0),r2,5595293u);
ST(u32,4,(0u+r0),8765644u,5595296u);
{u32 x=LD(u32,4,r4,5595302u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5595303u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5595304u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5595305u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5595309u);r4+=24;goto out;}
L5560b0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5560b8;
L5560b4:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5560bd;
L5560b8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5595325u,5595320u);r4=p;pc=t;goto out;}
L5560bd:steps+=2;
{u32 x=r3,y=(LD(u32,4,(44u+r4),5595325u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5560e4;
L5560c3:steps+=3;
r7=r6;
r6=(32u+r4);
{u32 t=5617616u,p=r4-4;ST(u32,4,p,5595342u,5595337u);r4=p;pc=t;goto out;}
L5560ce:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5595342u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5595343u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5595348u);r4=p;}
{u32 t=5608960u,p=r4-4;ST(u32,4,p,5595354u,5595349u);r4=p;pc=t;goto out;}
L5560da:steps+=3;
r3=LD(u32,4,(36u+r4),5595354u);
r6=LD(u32,4,(32u+r4),5595358u);
{if(steps>=X->end){pc=5595312u;goto out_flags;}goto L5560b0;}
L5560e4:steps+=9;
r0=LD(u32,4,(28u+r4),5595364u);
{u32 x=LD(u32,4,r4,5595368u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,5595369u);
{u32 x=LD(u32,4,r4,5595371u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5595372u);r4+=4;r5=x;}
ST(u32,4,(4u+r0),r3,5595373u);
{u32 x=LD(u32,4,r4,5595376u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5595380u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f556130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5595440u:goto L556130;
case 5595490u:goto L556162;
case 5595524u:goto L556184;
case 5595542u:goto L556196;
case 5595565u:goto L5561ad;
case 5595582u:goto L5561be;
case 5595602u:goto L5561d2;
case 5595620u:goto L5561e4;
case 5595626u:goto L5561ea;
case 5595637u:goto L5561f5;
case 5595641u:goto L5561f9;
case 5595654u:goto L556206;
case 5595657u:goto L556209;
case 5595674u:goto L55621a;
case 5595680u:goto L556220;
case 5595689u:goto L556229;
case 5595697u:goto L556231;
case 5595702u:goto L556236;
case 5595709u:goto L55623d;
case 5595736u:goto L556258;
case 5595738u:goto L55625a;
case 5595745u:goto L556261;
case 5595768u:goto L556278;
case 5595772u:goto L55627c;
case 5595779u:goto L556283;
case 5595816u:goto L5562a8;
case 5595819u:goto L5562ab;
case 5595836u:goto L5562bc;
case 5595841u:goto L5562c1;
case 5595848u:goto L5562c8;
case 5595852u:goto L5562cc;
case 5595855u:goto L5562cf;
case 5595860u:goto L5562d4;
case 5595875u:goto L5562e3;
case 5595952u:goto L556330;
case 5595957u:goto L556335;
case 5595962u:goto L55633a;
case 5595966u:goto L55633e;
case 5595972u:goto L556344;
default:goto out_flags;}
L556130:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5595440u);r4=p;}
{u32 x=7823912u,p=r4-4;ST(u32,4,p,x,5595442u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5595447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5595453u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5595457u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5595458u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5595459u);r4=p;}
r0=LD(u32,4,(8474856u),5595460u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5595467u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5595472u);
{u32 x=LD(u32,4,(8765652u),5595478u),y=(214748363u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5561ad;
L556162:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5595490u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5595494u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5595503u);
ST(u32,4,(48u+r4),r3,5595511u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5595515u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5595524u,5595519u);r4=p;pc=t;goto out;}
L556184:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5595528u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r3,5595533u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5595542u,5595537u);r4=p;pc=t;goto out;}
L556196:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5595542u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5595551u);r4=p;}
ST(u32,4,(56u+r4),7964372u,5595552u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5595565u,5595560u);r4=p;pc=t;goto out;}
L5561ad:steps+=6;
r0=LD(u32,4,(8765648u),5595565u);
r6=LD(u32,4,(116u+r4),5595570u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5595574u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5595575u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5595576u);r4=p;}
{u32 t=5610000u,p=r4-4;ST(u32,4,p,5595582u,5595577u);r4=p;pc=t;goto out;}
L5561be:steps+=6;
{u32 x=LD(u32,4,(8765652u),5595582u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8765652u),z,5595582u);}
r5=r0;
r0=LD(u32,4,(8765648u),5595591u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5561e4;
L5561d2:steps+=5;
ST(u32,4,(4u+r0),r5,5595602u);
r2=LD(u32,4,(8765648u),5595605u);
ST(u32,4,(0u+r2),r5,5595611u);
r0=LD(u32,4,(8765648u),5595613u);
goto L556206;
L5561e4:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5595620u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5561f9;
L5561ea:steps+=4;
ST(u32,4,(0u+r7),r5,5595626u);
r0=LD(u32,4,(8765648u),5595628u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5595633u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556209;
L5561f5:steps+=2;
ST(u32,4,(0u+r0),r5,5595637u);
goto L556209;
L5561f9:steps+=4;
ST(u32,4,(8u+r7),r5,5595641u);
r0=LD(u32,4,(8765648u),5595644u);
{u32 x=r7,y=(LD(u32,4,(8u+r0),5595649u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556209;
L556206:steps+=1;
ST(u32,4,(8u+r0),r5,5595654u);
L556209:steps+=5;
r1=LD(u32,4,(4u+r5),5595657u);
{u32 x=LD(u8,1,(32u+r1),5595660u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L5562e3;
L55621a:steps+=1;
r3=(0u+r3);
L556220:steps+=4;
r1=LD(u32,4,(0u+r0),5595680u);
r2=LD(u32,4,(4u+r1),5595682u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5595685u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55625a;
L556229:steps+=3;
r2=LD(u32,4,(8u+r2),5595689u);
{u32 x=LD(u8,1,(32u+r2),5595692u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556261;
L556231:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5595697u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55623d;
L556236:steps+=2;
r6=r1;
{u32 t=5609760u,p=r4-4;ST(u32,4,p,5595709u,5595704u);r4=p;pc=t;goto out;}
L55623d:steps+=8;
r0=LD(u32,4,(4u+r6),5595709u);
ST(u8,1,(32u+r0),1u,5595712u);
r1=LD(u32,4,(4u+r6),5595716u);
r2=LD(u32,4,(4u+r1),5595719u);
ST(u8,1,(32u+r2),((r3>>0)&255u),5595722u);
r0=LD(u32,4,(4u+r6),5595725u);
r1=LD(u32,4,(4u+r0),5595728u);
{u32 t=5609856u,p=r4-4;ST(u32,4,p,5595736u,5595731u);r4=p;pc=t;goto out;}
L556258:steps+=1;
goto L5562d4;
L55625a:steps+=3;
r2=LD(u32,4,(0u+r2),5595738u);
{u32 x=LD(u8,1,(32u+r2),5595740u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556278;
L556261:steps+=8;
ST(u8,1,(32u+r1),1u,5595745u);
ST(u8,1,(32u+r2),1u,5595749u);
r2=LD(u32,4,(0u+r0),5595753u);
r1=LD(u32,4,(4u+r2),5595755u);
ST(u8,1,(32u+r1),((r3>>0)&255u),5595758u);
r2=LD(u32,4,(0u+r0),5595761u);
r6=LD(u32,4,(4u+r2),5595763u);
goto L5562d4;
L556278:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5595768u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556283;
L55627c:steps+=2;
r6=r1;
{u32 t=5609856u,p=r4-4;ST(u32,4,p,5595779u,5595774u);r4=p;pc=t;goto out;}
L556283:steps+=13;
r0=LD(u32,4,(4u+r6),5595779u);
ST(u8,1,(32u+r0),1u,5595782u);
r1=LD(u32,4,(4u+r6),5595786u);
r2=LD(u32,4,(4u+r1),5595789u);
ST(u8,1,(32u+r2),((r3>>0)&255u),5595792u);
r0=LD(u32,4,(4u+r6),5595795u);
r0=LD(u32,4,(4u+r0),5595798u);
r1=LD(u32,4,(8u+r0),5595801u);
r2=LD(u32,4,(0u+r1),5595804u);
ST(u32,4,(8u+r0),r2,5595806u);
r2=LD(u32,4,(0u+r1),5595809u);
{u32 x=LD(u8,1,(33u+r2),5595811u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5562ab;
L5562a8:steps+=1;
ST(u32,4,(4u+r2),r0,5595816u);
L5562ab:steps+=5;
r2=LD(u32,4,(4u+r0),5595819u);
ST(u32,4,(4u+r1),r2,5595822u);
r2=LD(u32,4,(8765648u),5595825u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5595831u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5562c1;
L5562bc:steps+=2;
ST(u32,4,(4u+r2),r1,5595836u);
goto L5562cf;
L5562c1:steps+=3;
r2=LD(u32,4,(4u+r0),5595841u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5595844u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5562cc;
L5562c8:steps+=2;
ST(u32,4,(0u+r2),r1,5595848u);
goto L5562cf;
L5562cc:steps+=1;
ST(u32,4,(8u+r2),r1,5595852u);
L5562cf:steps+=2;
ST(u32,4,(0u+r1),r0,5595855u);
ST(u32,4,(4u+r0),r1,5595857u);
L5562d4:steps+=4;
r1=LD(u32,4,(4u+r6),5595860u);
{u32 x=LD(u8,1,(32u+r1),5595863u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5595680u;goto out_flags;}goto L556220;}
L5562e3:steps+=14;
r2=LD(u32,4,(8765648u),5595875u);
r0=LD(u32,4,(4u+r2),5595881u);
ST(u8,1,(32u+r0),1u,5595884u);
r0=LD(u32,4,(108u+r4),5595888u);
ST(u32,4,(4u+r0),r5,5595892u);
ST(u32,4,(0u+r0),8765644u,5595895u);
r1=LD(u32,4,(92u+r4),5595901u);
ST(u32,4,(0u+X->fs),r1,5595905u);
{u32 x=LD(u32,4,r4,5595912u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5595913u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5595914u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5595915u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5595919u);r4+=16;goto out;}
L556330:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5595952u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55633a;
L556335:steps+=2;
r1=LD(u32,4,(8u+r1),5595957u);
goto L55633e;
L55633a:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),5595964u);
L55633e:steps+=2;
{u32 x=LD(u8,1,(33u+r1),5595966u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5595952u;goto out_flags;}goto L556330;}
L556344:steps+=1;
{pc=LD(u32,4,r4,5595972u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f556350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5595984u:goto L556350;
default:goto out_flags;}
L556350:steps+=3;
r0=LD(u32,4,(8765648u),5595984u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5595992u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f556360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5596000u:goto L556360;
default:goto out_flags;}
L556360:steps+=2;
r0=8765644u;
{pc=LD(u32,4,r4,5596005u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5563b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5596080u:goto L5563b0;
default:goto out_flags;}
L5563b0:steps+=3;
ST(u32,4,(0u+r0),0u,5596080u);
ST(u32,4,(4u+r0),0u,5596086u);
{pc=LD(u32,4,r4,5596093u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5563e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5596128u:goto L5563e0;
case 5596154u:goto L5563fa;
case 5596164u:goto L556404;
case 5596169u:goto L556409;
case 5596194u:goto L556422;
case 5596218u:goto L55643a;
case 5596228u:goto L556444;
case 5596233u:goto L556449;
case 5596250u:goto L55645a;
case 5596266u:goto L55646a;
case 5596271u:goto L55646f;
default:goto out_flags;}
L5563e0:steps+=3;
ST(u32,4,(4u+r0),r1,5596128u);
ST(u32,4,(0u+r0),8765644u,5596131u);
{pc=LD(u32,4,r4,5596137u);r4+=4;goto out;}
L5563fa:steps+=4;
r0=LD(u32,4,(0u+r6),5596154u);
r1=LD(u32,4,(4u+r6),5596156u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5596159u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556409;
L556404:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5596169u,5596164u);r4=p;pc=t;goto out;}
L556409:steps+=3;
r0=LD(u32,4,(4u+r6),5596169u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5596175u);r4+=4;goto out;}
L556422:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5596196u);
{pc=LD(u32,4,r4,5596198u);r4+=4;goto out;}
L55643a:steps+=4;
r0=LD(u32,4,(0u+r6),5596218u);
r1=LD(u32,4,(4u+r6),5596220u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5596223u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556449;
L556444:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5596233u,5596228u);r4=p;pc=t;goto out;}
L556449:steps+=3;
r0=LD(u32,4,(4u+r6),5596233u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5596239u);r4+=4;goto out;}
L55645a:steps+=6;
r0=LD(u32,4,(4u+r6),5596250u);
r0=LD(u32,4,(4u+r0),5596253u);
r1=LD(u32,4,(0u+r6),5596256u);
ST(u32,4,(4u+r6),r0,5596258u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5596261u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55646f;
L55646a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5596271u,5596266u);r4=p;pc=t;goto out;}
L55646f:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5596273u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f556480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5596288u:goto L556480;
case 5596322u:goto L5564a2;
case 5596346u:goto L5564ba;
case 5596356u:goto L5564c4;
case 5596361u:goto L5564c9;
case 5596410u:goto L5564fa;
case 5596420u:goto L556504;
case 5596425u:goto L556509;
case 5596466u:goto L556532;
default:goto out_flags;}
L556480:steps+=2;
r0=LD(u32,4,(4u+r0),5596288u);
{pc=LD(u32,4,r4,5596291u);r4+=4;goto out;}
L5564a2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5596324u);
{pc=LD(u32,4,r4,5596326u);r4+=4;goto out;}
L5564ba:steps+=4;
r0=LD(u32,4,(0u+r6),5596346u);
r1=LD(u32,4,(4u+r6),5596348u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5596351u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5564c9;
L5564c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5596361u,5596356u);r4=p;pc=t;goto out;}
L5564c9:steps+=3;
r0=LD(u32,4,(4u+r6),5596361u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5596367u);r4+=4;goto out;}
L5564fa:steps+=4;
r0=LD(u32,4,(0u+r6),5596410u);
r1=LD(u32,4,(4u+r6),5596412u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5596415u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556509;
L556504:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5596425u,5596420u);r4=p;pc=t;goto out;}
L556509:steps+=5;
r2=LD(u32,4,(4u+r6),5596425u);
r0=LD(u32,4,(0u+r2),5596428u);
ST(u32,4,(4u+r6),r0,5596430u);
r0=r6;
{pc=LD(u32,4,r4,5596435u);r4+=4;goto out;}
L556532:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5596468u);
{pc=LD(u32,4,r4,5596470u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f556540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5596480u:goto L556540;
default:goto out_flags;}
L556540:steps+=2;
{u32 x=r0,y=(21u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5596483u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f556550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5596496u:goto L556550;
default:goto out_flags;}
L556550:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5596499u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f556570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5596528u:goto L556570;
default:goto out_flags;}
L556570:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5596531u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f556580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5596544u:goto L556580;
default:goto out_flags;}
L556580:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5596547u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f556590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5596560u:goto L556590;
case 5596579u:goto L5565a3;
case 5596583u:goto L5565a7;
case 5596588u:goto L5565ac;
case 5596596u:goto L5565b4;
case 5596607u:goto L5565bf;
case 5596611u:goto L5565c3;
case 5596616u:goto L5565c8;
case 5596622u:goto L5565ce;
case 5596636u:goto L5565dc;
case 5596688u:goto L556610;
case 5596692u:goto L556614;
case 5596698u:goto L55661a;
case 5596703u:goto L55661f;
case 5596709u:goto L556625;
case 5596718u:goto L55662e;
case 5596731u:goto L55663b;
case 5596741u:goto L556645;
default:goto out_flags;}
L556590:steps+=9;
r0=LD(u32,4,(4u+r7),5596560u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5596566u);r4=p;}
r3=LD(u32,4,(24u+r4),5596567u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5596573u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5596574u);r4=p;}
r6=LD(u32,4,(0u+r0),5596575u);
if(zf)goto L5565a7;
L5565a3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5565ac;
L5565a7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5596588u,5596583u);r4=p;pc=t;goto out;}
L5565ac:steps+=3;
r5=LD(u32,4,(36u+r4),5596588u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556610;
L5565b4:steps+=4;
r0=LD(u32,4,(40u+r4),5596596u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5596602u);
if(zf)goto L5565c3;
L5565bf:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5565c8;
L5565c3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5596616u,5596611u);r4=p;pc=t;goto out;}
L5565c8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5596616u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556610;
L5565ce:steps+=5;
r1=LD(u32,4,(4u+r7),5596622u);
r2=LD(u32,4,(4u+r1),5596625u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5596628u);r4=p;}
r1=r7;
{u32 t=5617728u,p=r4-4;ST(u32,4,p,5596636u,5596631u);r4=p;pc=t;goto out;}
L5565dc:steps+=17;
r0=LD(u32,4,(4u+r7),5596636u);
ST(u32,4,(4u+r0),r0,5596639u);
r0=LD(u32,4,(4u+r7),5596642u);
ST(u32,4,(8u+r7),0u,5596645u);
ST(u32,4,(0u+r0),r0,5596652u);
r0=LD(u32,4,(4u+r7),5596654u);
ST(u32,4,(8u+r0),r0,5596657u);
r0=LD(u32,4,(4u+r7),5596660u);
r1=LD(u32,4,(0u+r0),5596663u);
r0=LD(u32,4,(28u+r4),5596665u);
ST(u32,4,(4u+r0),r1,5596669u);
ST(u32,4,(0u+r0),r7,5596672u);
{u32 x=LD(u32,4,r4,5596674u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5596675u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5596676u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5596680u);r4+=24;goto out;}
L556610:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55661a;
L556614:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5596692u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55661f;
L55661a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5596703u,5596698u);r4=p;pc=t;goto out;}
L55661f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5596703u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556645;
L556625:steps+=2;
r6=(32u+r4);
{u32 t=5611664u,p=r4-4;ST(u32,4,p,5596718u,5596713u);r4=p;pc=t;goto out;}
L55662e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5596718u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5596719u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5596724u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5596725u);r4=p;}
{u32 t=5610576u,p=r4-4;ST(u32,4,p,5596731u,5596726u);r4=p;pc=t;goto out;}
L55663b:steps+=3;
r5=LD(u32,4,(36u+r4),5596731u);
r3=LD(u32,4,(32u+r4),5596735u);
{if(steps>=X->end){pc=5596688u;goto out_flags;}goto L556610;}
L556645:steps+=8;
r0=LD(u32,4,(28u+r4),5596741u);
{u32 x=LD(u32,4,r4,5596745u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5596746u);
{u32 x=LD(u32,4,r4,5596749u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5596750u);
{u32 x=LD(u32,4,r4,5596752u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5596756u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f556690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5596816u:goto L556690;
case 5596867u:goto L5566c3;
case 5596902u:goto L5566e6;
case 5596920u:goto L5566f8;
case 5596943u:goto L55670f;
case 5596958u:goto L55671e;
case 5596979u:goto L556733;
case 5596992u:goto L556740;
case 5596999u:goto L556747;
case 5597009u:goto L556751;
case 5597013u:goto L556755;
case 5597024u:goto L556760;
case 5597027u:goto L556763;
case 5597043u:goto L556773;
case 5597052u:goto L55677c;
case 5597061u:goto L556785;
case 5597083u:goto L55679b;
case 5597088u:goto L5567a0;
case 5597096u:goto L5567a8;
case 5597124u:goto L5567c4;
case 5597126u:goto L5567c6;
case 5597134u:goto L5567ce;
case 5597156u:goto L5567e4;
case 5597160u:goto L5567e8;
case 5597168u:goto L5567f0;
case 5597196u:goto L55680c;
case 5597212u:goto L55681c;
case 5597216u:goto L556820;
default:goto out_flags;}
L556690:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5596816u);r4=p;}
{u32 x=7823864u,p=r4-4;ST(u32,4,p,x,5596818u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5596823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5596829u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5596833u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5596834u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5596835u);r4=p;}
r0=LD(u32,4,(8474856u),5596836u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5596843u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5596848u);
r5=LD(u32,4,(112u+r4),5596854u);
{u32 x=LD(u32,4,(8u+r7),5596858u),y=(536870910u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55670f;
L5566c3:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5596867u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5596871u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5596880u);
ST(u32,4,(48u+r4),r6,5596888u);
ST(u8,1,(32u+r4),0u,5596892u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5596902u,5596897u);r4=p;pc=t;goto out;}
L5566e6:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5596906u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5596911u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5596920u,5596915u);r4=p;pc=t;goto out;}
L5566f8:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5596920u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5596929u);r4=p;}
ST(u32,4,(56u+r4),7964372u,5596930u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5596943u,5596938u);r4=p;pc=t;goto out;}
L55670f:steps+=6;
r0=LD(u32,4,(4u+r7),5596943u);
r6=LD(u32,4,(116u+r4),5596946u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5596950u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5596951u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5596952u);r4=p;}
{u32 t=5611568u,p=r4-4;ST(u32,4,p,5596958u,5596953u);r4=p;pc=t;goto out;}
L55671e:steps+=7;
r6=r0;
r0=LD(u32,4,(4u+r7),5596960u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5596968u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5596968u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,5596973u);
if(!zf)goto L556740;
L556733:steps+=5;
ST(u32,4,(4u+r0),r6,5596979u);
r2=LD(u32,4,(4u+r7),5596982u);
ST(u32,4,(0u+r2),r6,5596985u);
r0=LD(u32,4,(4u+r7),5596987u);
goto L556760;
L556740:steps+=2;
{u32 x=LD(u8,1,(108u+r4),5596992u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556755;
L556747:steps+=4;
ST(u32,4,(0u+r5),r6,5596999u);
r0=LD(u32,4,(4u+r7),5597002u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),5597005u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556763;
L556751:steps+=2;
ST(u32,4,(0u+r0),r6,5597009u);
goto L556763;
L556755:steps+=4;
ST(u32,4,(8u+r5),r6,5597013u);
r0=LD(u32,4,(4u+r7),5597016u);
{u32 x=r5,y=(LD(u32,4,(8u+r0),5597019u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556763;
L556760:steps+=1;
ST(u32,4,(8u+r0),r6,5597024u);
L556763:steps+=4;
r1=LD(u32,4,(4u+r6),5597027u);
{u32 x=LD(u8,1,(20u+r1),5597030u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(!zf)goto L556820;
L556773:steps+=4;
r1=LD(u32,4,(0u+r0),5597043u);
r2=LD(u32,4,(4u+r1),5597045u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5597048u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5567c6;
L55677c:steps+=3;
r2=LD(u32,4,(8u+r2),5597052u);
{u32 x=LD(u8,1,(20u+r2),5597055u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55679b;
L556785:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),5597061u);
ST(u8,1,(20u+r2),((r3>>0)&255u),5597064u);
r2=LD(u32,4,(0u+r0),5597067u);
r1=LD(u32,4,(4u+r2),5597069u);
ST(u8,1,(20u+r1),0u,5597072u);
r2=LD(u32,4,(0u+r0),5597076u);
r6=LD(u32,4,(4u+r2),5597078u);
goto L55680c;
L55679b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5597083u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5567a8;
L5567a0:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5597088u);r4=p;}
r6=r1;
{u32 t=5611328u,p=r4-4;ST(u32,4,p,5597096u,5597091u);r4=p;pc=t;goto out;}
L5567a8:steps+=9;
r0=LD(u32,4,(4u+r6),5597096u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5597099u);
r1=LD(u32,4,(4u+r6),5597102u);
r2=LD(u32,4,(4u+r1),5597105u);
ST(u8,1,(20u+r2),0u,5597108u);
r0=LD(u32,4,(4u+r6),5597112u);
r1=LD(u32,4,(4u+r0),5597115u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5597118u);r4=p;}
{u32 t=5611424u,p=r4-4;ST(u32,4,p,5597124u,5597119u);r4=p;pc=t;goto out;}
L5567c4:steps+=1;
goto L55680c;
L5567c6:steps+=3;
r2=LD(u32,4,(0u+r2),5597126u);
{u32 x=LD(u8,1,(20u+r2),5597128u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5567e4;
L5567ce:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),5597134u);
ST(u8,1,(20u+r2),((r3>>0)&255u),5597137u);
r2=LD(u32,4,(0u+r0),5597140u);
r1=LD(u32,4,(4u+r2),5597142u);
ST(u8,1,(20u+r1),0u,5597145u);
r2=LD(u32,4,(0u+r0),5597149u);
r6=LD(u32,4,(4u+r2),5597151u);
goto L55680c;
L5567e4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5597156u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5567f0;
L5567e8:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5597160u);r4=p;}
r6=r1;
{u32 t=5611424u,p=r4-4;ST(u32,4,p,5597168u,5597163u);r4=p;pc=t;goto out;}
L5567f0:steps+=9;
r0=LD(u32,4,(4u+r6),5597168u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5597171u);
r1=LD(u32,4,(4u+r6),5597174u);
r2=LD(u32,4,(4u+r1),5597177u);
ST(u8,1,(20u+r2),0u,5597180u);
r0=LD(u32,4,(4u+r6),5597184u);
r1=LD(u32,4,(4u+r0),5597187u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5597190u);r4=p;}
{u32 t=5611328u,p=r4-4;ST(u32,4,p,5597196u,5597191u);r4=p;pc=t;goto out;}
L55680c:steps+=4;
r1=LD(u32,4,(4u+r6),5597196u);
{u32 x=LD(u8,1,(20u+r1),5597199u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5597043u;goto out_flags;}goto L556773;}
L55681c:steps+=1;
r6=LD(u32,4,(112u+r4),5597212u);
L556820:steps+=14;
r2=LD(u32,4,(4u+r7),5597216u);
r0=LD(u32,4,(4u+r2),5597219u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5597222u);
r0=LD(u32,4,(104u+r4),5597225u);
ST(u32,4,(4u+r0),r6,5597229u);
ST(u32,4,(0u+r0),r7,5597232u);
r1=LD(u32,4,(88u+r4),5597234u);
ST(u32,4,(0u+X->fs),r1,5597238u);
{u32 x=LD(u32,4,r4,5597245u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5597246u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5597247u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5597248u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5597252u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f556850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5597264u:goto L556850;
case 5597410u:goto L5568e2;
case 5597434u:goto L5568fa;
case 5597444u:goto L556904;
case 5597449u:goto L556909;
default:goto out_flags;}
L556850:steps+=3;
r0=LD(u32,4,(4u+r0),5597264u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5597270u);r4+=4;goto out;}
L5568e2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5597412u);
{pc=LD(u32,4,r4,5597414u);r4+=4;goto out;}
L5568fa:steps+=4;
r0=LD(u32,4,(0u+r6),5597434u);
r1=LD(u32,4,(4u+r6),5597436u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5597439u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556909;
L556904:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5597449u,5597444u);r4=p;pc=t;goto out;}
L556909:steps+=3;
r0=LD(u32,4,(4u+r6),5597449u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5597455u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f556920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5597472u:goto L556920;
case 5597507u:goto L556943;
case 5597517u:goto L55694d;
case 5597522u:goto L556952;
case 5597554u:goto L556972;
case 5597578u:goto L55698a;
case 5597594u:goto L55699a;
case 5597599u:goto L55699f;
default:goto out_flags;}
L556920:steps+=2;
r0=LD(u32,4,(4u+r0),5597472u);
{pc=LD(u32,4,r4,5597475u);r4+=4;goto out;}
L556943:steps+=4;
r2=LD(u32,4,(0u+r6),5597507u);
r0=LD(u32,4,(4u+r6),5597509u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5597512u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556952;
L55694d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5597522u,5597517u);r4=p;pc=t;goto out;}
L556952:steps+=5;
r1=LD(u32,4,(4u+r6),5597522u);
r2=LD(u32,4,(0u+r1),5597525u);
ST(u32,4,(4u+r6),r2,5597527u);
r0=r7;
{pc=LD(u32,4,r4,5597532u);r4+=4;goto out;}
L556972:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5597556u);
{pc=LD(u32,4,r4,5597558u);r4+=4;goto out;}
L55698a:steps+=6;
r0=LD(u32,4,(4u+r6),5597578u);
r0=LD(u32,4,(4u+r0),5597581u);
r1=LD(u32,4,(0u+r6),5597584u);
ST(u32,4,(4u+r6),r0,5597586u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5597589u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55699f;
L55699a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5597599u,5597594u);r4=p;pc=t;goto out;}
L55699f:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5597601u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5569b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5597616u:goto L5569b0;
default:goto out_flags;}
L5569b0:steps+=2;
r0=LD(u32,4,(4u+r0),5597616u);
{pc=LD(u32,4,r4,5597619u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5569c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5597632u:goto L5569c0;
default:goto out_flags;}
L5569c0:steps+=2;
{u32 x=r0,y=(25u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5597635u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5569e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5597664u:goto L5569e0;
default:goto out_flags;}
L5569e0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5597667u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5569f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5597680u:goto L5569f0;
default:goto out_flags;}
L5569f0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5597683u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f556a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5597696u:goto L556a00;
default:goto out_flags;}
L556a00:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5597699u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f556a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5597712u:goto L556a10;
default:goto out_flags;}
L556a10:steps+=5;
r2=LD(u32,4,(4u+r1),5597712u);
r2=LD(u32,4,(0u+r2),5597715u);
ST(u32,4,(4u+r0),r2,5597717u);
ST(u32,4,(0u+r0),r1,5597720u);
{pc=LD(u32,4,r4,5597722u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f556a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5597728u:goto L556a20;
default:goto out_flags;}
L556a20:steps+=2;
r0=LD(u32,4,(8u+r0),5597728u);
{pc=LD(u32,4,r4,5597731u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f556a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5597744u:goto L556a30;
case 5597776u:goto L556a50;
case 5597778u:goto L556a52;
case 5597794u:goto L556a62;
case 5597798u:goto L556a66;
case 5597801u:goto L556a69;
case 5597807u:goto L556a6f;
case 5597821u:goto L556a7d;
case 5597828u:goto L556a84;
case 5597844u:goto L556a94;
case 5597870u:goto L556aae;
case 5597879u:goto L556ab7;
case 5597887u:goto L556abf;
case 5597894u:goto L556ac6;
case 5597913u:goto L556ad9;
case 5597939u:goto L556af3;
default:goto out_flags;}
L556a30:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5597747u);r4=p;}
r5=LD(u32,4,(24u+r4),5597748u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5597752u);r4=p;}
r6=LD(u32,4,(32u+r4),5597753u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5597757u);r4=p;}
r7=LD(u32,4,(4u+r3),5597758u);
r0=LD(u32,4,(4u+r7),5597761u);
{u32 x=LD(u8,1,(25u+r0),5597764u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),5597770u);
if(!zf)goto L556a6f;
L556a50:steps+=1;
r2=LD(u32,4,(0u+r6),5597776u);
L556a52:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),5597778u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),5597788u);
if(zf)goto L556a66;
L556a62:steps+=2;
r0=LD(u32,4,(0u+r0),5597794u);
goto L556a69;
L556a66:steps+=1;
r0=LD(u32,4,(8u+r0),5597798u);
L556a69:steps+=2;
{u32 x=LD(u8,1,(25u+r0),5597801u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5597778u;goto out_flags;}goto L556a52;}
L556a6f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,5597811u);
ST(u32,4,(16u+r4),r3,5597815u);
if(zf)goto L556abf;
L556a7d:steps+=3;
r0=LD(u32,4,(4u+r3),5597821u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5597824u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556aae;
L556a84:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5597828u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5597829u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5597830u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5597836u);r4=p;}
r7=r3;
{u32 t=5598224u,p=r4-4;ST(u32,4,p,5597844u,5597839u);r4=p;pc=t;goto out;}
L556a94:steps+=11;
r2=LD(u32,4,(0u+r0),5597844u);
r0=LD(u32,4,(4u+r0),5597846u);
ST(u32,4,(4u+r5),r0,5597849u);
ST(u32,4,(0u+r5),r2,5597852u);
ST(u8,1,(8u+r5),1u,5597855u);
r0=r5;
{u32 x=LD(u32,4,r4,5597861u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5597862u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5597863u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5597867u);r4+=12;goto out;}
L556aae:steps+=2;
r6=(16u+r4);
{u32 t=5618496u,p=r4-4;ST(u32,4,p,5597879u,5597874u);r4=p;pc=t;goto out;}
L556ab7:steps+=2;
r0=LD(u32,4,(20u+r4),5597879u);
r6=LD(u32,4,(36u+r4),5597883u);
L556abf:steps+=3;
r1=LD(u32,4,(12u+r0),5597887u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),5597890u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L556af3;
L556ac6:steps+=8;
r2=LD(u32,4,(32u+r4),5597894u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5597898u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5597899u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5597900u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5597905u);r4=p;}
r7=r3;
{u32 t=5598224u,p=r4-4;ST(u32,4,p,5597913u,5597908u);r4=p;pc=t;goto out;}
L556ad9:steps+=11;
r1=LD(u32,4,(0u+r0),5597913u);
r2=LD(u32,4,(4u+r0),5597915u);
ST(u32,4,(0u+r5),r1,5597918u);
ST(u32,4,(4u+r5),r2,5597921u);
ST(u8,1,(8u+r5),1u,5597924u);
r0=r5;
{u32 x=LD(u32,4,r4,5597930u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5597931u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5597932u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5597936u);r4+=12;goto out;}
L556af3:steps+=10;
r1=LD(u32,4,(16u+r4),5597939u);
{u32 x=LD(u32,4,r4,5597943u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5597944u);
{u32 x=LD(u32,4,r4,5597947u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,5597948u);
ST(u8,1,(8u+r5),0u,5597951u);
r0=r5;
{u32 x=LD(u32,4,r4,5597957u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5597961u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f556b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5597968u:goto L556b10;
case 5597987u:goto L556b23;
case 5597991u:goto L556b27;
case 5597996u:goto L556b2c;
case 5598004u:goto L556b34;
case 5598015u:goto L556b3f;
case 5598019u:goto L556b43;
case 5598024u:goto L556b48;
case 5598030u:goto L556b4e;
case 5598044u:goto L556b5c;
case 5598096u:goto L556b90;
case 5598100u:goto L556b94;
case 5598106u:goto L556b9a;
case 5598111u:goto L556b9f;
case 5598117u:goto L556ba5;
case 5598126u:goto L556bae;
case 5598139u:goto L556bbb;
case 5598149u:goto L556bc5;
default:goto out_flags;}
L556b10:steps+=9;
r0=LD(u32,4,(4u+r7),5597968u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5597974u);r4=p;}
r3=LD(u32,4,(24u+r4),5597975u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5597981u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5597982u);r4=p;}
r6=LD(u32,4,(0u+r0),5597983u);
if(zf)goto L556b27;
L556b23:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556b2c;
L556b27:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5597996u,5597991u);r4=p;pc=t;goto out;}
L556b2c:steps+=3;
r5=LD(u32,4,(36u+r4),5597996u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556b90;
L556b34:steps+=4;
r0=LD(u32,4,(40u+r4),5598004u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5598010u);
if(zf)goto L556b43;
L556b3f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556b48;
L556b43:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5598024u,5598019u);r4=p;pc=t;goto out;}
L556b48:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5598024u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556b90;
L556b4e:steps+=5;
r1=LD(u32,4,(4u+r7),5598030u);
r2=LD(u32,4,(4u+r1),5598033u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5598036u);r4=p;}
r1=r7;
{u32 t=5618064u,p=r4-4;ST(u32,4,p,5598044u,5598039u);r4=p;pc=t;goto out;}
L556b5c:steps+=17;
r0=LD(u32,4,(4u+r7),5598044u);
ST(u32,4,(4u+r0),r0,5598047u);
r0=LD(u32,4,(4u+r7),5598050u);
ST(u32,4,(8u+r7),0u,5598053u);
ST(u32,4,(0u+r0),r0,5598060u);
r0=LD(u32,4,(4u+r7),5598062u);
ST(u32,4,(8u+r0),r0,5598065u);
r0=LD(u32,4,(4u+r7),5598068u);
r1=LD(u32,4,(0u+r0),5598071u);
r0=LD(u32,4,(28u+r4),5598073u);
ST(u32,4,(4u+r0),r1,5598077u);
ST(u32,4,(0u+r0),r7,5598080u);
{u32 x=LD(u32,4,r4,5598082u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5598083u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5598084u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5598088u);r4+=24;goto out;}
L556b90:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556b9a;
L556b94:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5598100u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556b9f;
L556b9a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5598111u,5598106u);r4=p;pc=t;goto out;}
L556b9f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5598111u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556bc5;
L556ba5:steps+=2;
r6=(32u+r4);
{u32 t=5618624u,p=r4-4;ST(u32,4,p,5598126u,5598121u);r4=p;pc=t;goto out;}
L556bae:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5598126u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5598127u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5598132u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5598133u);r4=p;}
{u32 t=5611808u,p=r4-4;ST(u32,4,p,5598139u,5598134u);r4=p;pc=t;goto out;}
L556bbb:steps+=3;
r5=LD(u32,4,(36u+r4),5598139u);
r3=LD(u32,4,(32u+r4),5598143u);
{if(steps>=X->end){pc=5598096u;goto out_flags;}goto L556b90;}
L556bc5:steps+=8;
r0=LD(u32,4,(28u+r4),5598149u);
{u32 x=LD(u32,4,r4,5598153u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5598154u);
{u32 x=LD(u32,4,r4,5598157u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5598158u);
{u32 x=LD(u32,4,r4,5598160u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5598164u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f556c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5598224u:goto L556c10;
case 5598275u:goto L556c43;
case 5598310u:goto L556c66;
case 5598328u:goto L556c78;
case 5598351u:goto L556c8f;
case 5598366u:goto L556c9e;
case 5598387u:goto L556cb3;
case 5598400u:goto L556cc0;
case 5598407u:goto L556cc7;
case 5598417u:goto L556cd1;
case 5598421u:goto L556cd5;
case 5598432u:goto L556ce0;
case 5598435u:goto L556ce3;
case 5598451u:goto L556cf3;
case 5598460u:goto L556cfc;
case 5598469u:goto L556d05;
case 5598491u:goto L556d1b;
case 5598496u:goto L556d20;
case 5598504u:goto L556d28;
case 5598532u:goto L556d44;
case 5598534u:goto L556d46;
case 5598542u:goto L556d4e;
case 5598564u:goto L556d64;
case 5598568u:goto L556d68;
case 5598576u:goto L556d70;
case 5598604u:goto L556d8c;
case 5598620u:goto L556d9c;
case 5598624u:goto L556da0;
case 5598688u:goto L556de0;
case 5598693u:goto L556de5;
case 5598698u:goto L556dea;
case 5598702u:goto L556dee;
case 5598708u:goto L556df4;
default:goto out_flags;}
L556c10:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5598224u);r4=p;}
{u32 x=7823816u,p=r4-4;ST(u32,4,p,x,5598226u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5598231u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5598237u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5598241u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5598242u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5598243u);r4=p;}
r0=LD(u32,4,(8474856u),5598244u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5598251u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5598256u);
r5=LD(u32,4,(112u+r4),5598262u);
{u32 x=LD(u32,4,(8u+r7),5598266u),y=(357913940u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L556c8f;
L556c43:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5598275u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5598279u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5598288u);
ST(u32,4,(48u+r4),r6,5598296u);
ST(u8,1,(32u+r4),0u,5598300u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5598310u,5598305u);r4=p;pc=t;goto out;}
L556c66:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5598314u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5598319u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5598328u,5598323u);r4=p;pc=t;goto out;}
L556c78:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5598328u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5598337u);r4=p;}
ST(u32,4,(56u+r4),7964372u,5598338u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5598351u,5598346u);r4=p;pc=t;goto out;}
L556c8f:steps+=6;
r0=LD(u32,4,(4u+r7),5598351u);
r6=LD(u32,4,(116u+r4),5598354u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5598358u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5598359u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5598360u);r4=p;}
{u32 t=5612816u,p=r4-4;ST(u32,4,p,5598366u,5598361u);r4=p;pc=t;goto out;}
L556c9e:steps+=7;
r6=r0;
r0=LD(u32,4,(4u+r7),5598368u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5598376u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5598376u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,5598381u);
if(!zf)goto L556cc0;
L556cb3:steps+=5;
ST(u32,4,(4u+r0),r6,5598387u);
r2=LD(u32,4,(4u+r7),5598390u);
ST(u32,4,(0u+r2),r6,5598393u);
r0=LD(u32,4,(4u+r7),5598395u);
goto L556ce0;
L556cc0:steps+=2;
{u32 x=LD(u8,1,(108u+r4),5598400u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556cd5;
L556cc7:steps+=4;
ST(u32,4,(0u+r5),r6,5598407u);
r0=LD(u32,4,(4u+r7),5598410u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),5598413u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556ce3;
L556cd1:steps+=2;
ST(u32,4,(0u+r0),r6,5598417u);
goto L556ce3;
L556cd5:steps+=4;
ST(u32,4,(8u+r5),r6,5598421u);
r0=LD(u32,4,(4u+r7),5598424u);
{u32 x=r5,y=(LD(u32,4,(8u+r0),5598427u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556ce3;
L556ce0:steps+=1;
ST(u32,4,(8u+r0),r6,5598432u);
L556ce3:steps+=4;
r1=LD(u32,4,(4u+r6),5598435u);
{u32 x=LD(u8,1,(24u+r1),5598438u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(!zf)goto L556da0;
L556cf3:steps+=4;
r1=LD(u32,4,(0u+r0),5598451u);
r2=LD(u32,4,(4u+r1),5598453u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5598456u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556d46;
L556cfc:steps+=3;
r2=LD(u32,4,(8u+r2),5598460u);
{u32 x=LD(u8,1,(24u+r2),5598463u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556d1b;
L556d05:steps+=8;
ST(u8,1,(24u+r1),((r3>>0)&255u),5598469u);
ST(u8,1,(24u+r2),((r3>>0)&255u),5598472u);
r2=LD(u32,4,(0u+r0),5598475u);
r1=LD(u32,4,(4u+r2),5598477u);
ST(u8,1,(24u+r1),0u,5598480u);
r2=LD(u32,4,(0u+r0),5598484u);
r6=LD(u32,4,(4u+r2),5598486u);
goto L556d8c;
L556d1b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5598491u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556d28;
L556d20:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5598496u);r4=p;}
r6=r1;
{u32 t=5612576u,p=r4-4;ST(u32,4,p,5598504u,5598499u);r4=p;pc=t;goto out;}
L556d28:steps+=9;
r0=LD(u32,4,(4u+r6),5598504u);
ST(u8,1,(24u+r0),((r3>>0)&255u),5598507u);
r1=LD(u32,4,(4u+r6),5598510u);
r2=LD(u32,4,(4u+r1),5598513u);
ST(u8,1,(24u+r2),0u,5598516u);
r0=LD(u32,4,(4u+r6),5598520u);
r1=LD(u32,4,(4u+r0),5598523u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5598526u);r4=p;}
{u32 t=5612672u,p=r4-4;ST(u32,4,p,5598532u,5598527u);r4=p;pc=t;goto out;}
L556d44:steps+=1;
goto L556d8c;
L556d46:steps+=3;
r2=LD(u32,4,(0u+r2),5598534u);
{u32 x=LD(u8,1,(24u+r2),5598536u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556d64;
L556d4e:steps+=8;
ST(u8,1,(24u+r1),((r3>>0)&255u),5598542u);
ST(u8,1,(24u+r2),((r3>>0)&255u),5598545u);
r2=LD(u32,4,(0u+r0),5598548u);
r1=LD(u32,4,(4u+r2),5598550u);
ST(u8,1,(24u+r1),0u,5598553u);
r2=LD(u32,4,(0u+r0),5598557u);
r6=LD(u32,4,(4u+r2),5598559u);
goto L556d8c;
L556d64:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5598564u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556d70;
L556d68:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5598568u);r4=p;}
r6=r1;
{u32 t=5612672u,p=r4-4;ST(u32,4,p,5598576u,5598571u);r4=p;pc=t;goto out;}
L556d70:steps+=9;
r0=LD(u32,4,(4u+r6),5598576u);
ST(u8,1,(24u+r0),((r3>>0)&255u),5598579u);
r1=LD(u32,4,(4u+r6),5598582u);
r2=LD(u32,4,(4u+r1),5598585u);
ST(u8,1,(24u+r2),0u,5598588u);
r0=LD(u32,4,(4u+r6),5598592u);
r1=LD(u32,4,(4u+r0),5598595u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5598598u);r4=p;}
{u32 t=5612576u,p=r4-4;ST(u32,4,p,5598604u,5598599u);r4=p;pc=t;goto out;}
L556d8c:steps+=4;
r1=LD(u32,4,(4u+r6),5598604u);
{u32 x=LD(u8,1,(24u+r1),5598607u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5598451u;goto out_flags;}goto L556cf3;}
L556d9c:steps+=1;
r6=LD(u32,4,(112u+r4),5598620u);
L556da0:steps+=14;
r2=LD(u32,4,(4u+r7),5598624u);
r0=LD(u32,4,(4u+r2),5598627u);
ST(u8,1,(24u+r0),((r3>>0)&255u),5598630u);
r0=LD(u32,4,(104u+r4),5598633u);
ST(u32,4,(4u+r0),r6,5598637u);
ST(u32,4,(0u+r0),r7,5598640u);
r1=LD(u32,4,(88u+r4),5598642u);
ST(u32,4,(0u+X->fs),r1,5598646u);
{u32 x=LD(u32,4,r4,5598653u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5598654u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5598655u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5598656u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5598660u);r4+=20;goto out;}
L556de0:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5598688u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L556dea;
L556de5:steps+=2;
r1=LD(u32,4,(8u+r1),5598693u);
goto L556dee;
L556dea:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),5598700u);
L556dee:steps+=2;
{u32 x=LD(u8,1,(25u+r1),5598702u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5598688u;goto out_flags;}goto L556de0;}
L556df4:steps+=1;
{pc=LD(u32,4,r4,5598708u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f556e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5598720u:goto L556e00;
case 5598834u:goto L556e72;
case 5598866u:goto L556e92;
case 5598890u:goto L556eaa;
case 5598900u:goto L556eb4;
case 5598905u:goto L556eb9;
case 5598946u:goto L556ee2;
case 5598970u:goto L556efa;
case 5598980u:goto L556f04;
case 5598985u:goto L556f09;
case 5599026u:goto L556f32;
case 5599050u:goto L556f4a;
case 5599060u:goto L556f54;
case 5599065u:goto L556f59;
case 5599106u:goto L556f82;
case 5599130u:goto L556f9a;
case 5599140u:goto L556fa4;
case 5599145u:goto L556fa9;
default:goto out_flags;}
L556e00:steps+=3;
r0=LD(u32,4,(4u+r0),5598720u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5598726u);r4+=4;goto out;}
L556e72:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5598836u);
{pc=LD(u32,4,r4,5598838u);r4+=4;goto out;}
L556e92:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5598868u);
{pc=LD(u32,4,r4,5598870u);r4+=4;goto out;}
L556eaa:steps+=4;
r0=LD(u32,4,(0u+r6),5598890u);
r1=LD(u32,4,(4u+r6),5598892u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5598895u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556eb9;
L556eb4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5598905u,5598900u);r4=p;pc=t;goto out;}
L556eb9:steps+=3;
r0=LD(u32,4,(4u+r6),5598905u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5598911u);r4+=4;goto out;}
L556ee2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5598948u);
{pc=LD(u32,4,r4,5598950u);r4+=4;goto out;}
L556efa:steps+=4;
r0=LD(u32,4,(0u+r6),5598970u);
r1=LD(u32,4,(4u+r6),5598972u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5598975u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556f09;
L556f04:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5598985u,5598980u);r4=p;pc=t;goto out;}
L556f09:steps+=3;
r0=LD(u32,4,(4u+r6),5598985u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5598991u);r4+=4;goto out;}
L556f32:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5599028u);
{pc=LD(u32,4,r4,5599030u);r4+=4;goto out;}
L556f4a:steps+=4;
r0=LD(u32,4,(0u+r6),5599050u);
r1=LD(u32,4,(4u+r6),5599052u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5599055u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556f59;
L556f54:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5599065u,5599060u);r4=p;pc=t;goto out;}
L556f59:steps+=3;
r0=LD(u32,4,(4u+r6),5599065u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5599071u);r4+=4;goto out;}
L556f82:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5599108u);
{pc=LD(u32,4,r4,5599110u);r4+=4;goto out;}
L556f9a:steps+=4;
r0=LD(u32,4,(0u+r6),5599130u);
r1=LD(u32,4,(4u+r6),5599132u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5599135u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556fa9;
L556fa4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5599145u,5599140u);r4=p;pc=t;goto out;}
L556fa9:steps+=3;
r0=LD(u32,4,(4u+r6),5599145u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5599151u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f556fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5599152u:goto L556fb0;
default:goto out_flags;}
L556fb0:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5599155u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f556fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5599168u:goto L556fc0;
default:goto out_flags;}
L556fc0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5599171u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f556fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5599184u:goto L556fd0;
default:goto out_flags;}
L556fd0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5599187u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f556fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5599200u:goto L556fe0;
default:goto out_flags;}
L556fe0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,5599205u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f556ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5599216u:goto L556ff0;
case 5599235u:goto L557003;
case 5599239u:goto L557007;
case 5599244u:goto L55700c;
case 5599252u:goto L557014;
case 5599263u:goto L55701f;
case 5599267u:goto L557023;
case 5599272u:goto L557028;
case 5599278u:goto L55702e;
case 5599292u:goto L55703c;
case 5599344u:goto L557070;
case 5599348u:goto L557074;
case 5599354u:goto L55707a;
case 5599359u:goto L55707f;
case 5599365u:goto L557085;
case 5599374u:goto L55708e;
case 5599387u:goto L55709b;
case 5599397u:goto L5570a5;
default:goto out_flags;}
L556ff0:steps+=9;
r0=LD(u32,4,(4u+r7),5599216u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5599222u);r4=p;}
r3=LD(u32,4,(24u+r4),5599223u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5599229u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5599230u);r4=p;}
r6=LD(u32,4,(0u+r0),5599231u);
if(zf)goto L557007;
L557003:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55700c;
L557007:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5599244u,5599239u);r4=p;pc=t;goto out;}
L55700c:steps+=3;
r5=LD(u32,4,(36u+r4),5599244u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557070;
L557014:steps+=4;
r0=LD(u32,4,(40u+r4),5599252u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5599258u);
if(zf)goto L557023;
L55701f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557028;
L557023:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5599272u,5599267u);r4=p;pc=t;goto out;}
L557028:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5599272u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557070;
L55702e:steps+=5;
r1=LD(u32,4,(4u+r7),5599278u);
r2=LD(u32,4,(4u+r1),5599281u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5599284u);r4=p;}
r1=r7;
{u32 t=5618336u,p=r4-4;ST(u32,4,p,5599292u,5599287u);r4=p;pc=t;goto out;}
L55703c:steps+=17;
r0=LD(u32,4,(4u+r7),5599292u);
ST(u32,4,(4u+r0),r0,5599295u);
r0=LD(u32,4,(4u+r7),5599298u);
ST(u32,4,(8u+r7),0u,5599301u);
ST(u32,4,(0u+r0),r0,5599308u);
r0=LD(u32,4,(4u+r7),5599310u);
ST(u32,4,(8u+r0),r0,5599313u);
r0=LD(u32,4,(4u+r7),5599316u);
r1=LD(u32,4,(0u+r0),5599319u);
r0=LD(u32,4,(28u+r4),5599321u);
ST(u32,4,(4u+r0),r1,5599325u);
ST(u32,4,(0u+r0),r7,5599328u);
{u32 x=LD(u32,4,r4,5599330u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5599331u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5599332u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5599336u);r4+=24;goto out;}
L557070:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55707a;
L557074:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5599348u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55707f;
L55707a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5599359u,5599354u);r4=p;pc=t;goto out;}
L55707f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5599359u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5570a5;
L557085:steps+=2;
r6=(32u+r4);
{u32 t=5619600u,p=r4-4;ST(u32,4,p,5599374u,5599369u);r4=p;pc=t;goto out;}
L55708e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5599374u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5599375u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5599380u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5599381u);r4=p;}
{u32 t=5613408u,p=r4-4;ST(u32,4,p,5599387u,5599382u);r4=p;pc=t;goto out;}
L55709b:steps+=3;
r5=LD(u32,4,(36u+r4),5599387u);
r3=LD(u32,4,(32u+r4),5599391u);
{if(steps>=X->end){pc=5599344u;goto out_flags;}goto L557070;}
L5570a5:steps+=8;
r0=LD(u32,4,(28u+r4),5599397u);
{u32 x=LD(u32,4,r4,5599401u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5599402u);
{u32 x=LD(u32,4,r4,5599405u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5599406u);
{u32 x=LD(u32,4,r4,5599408u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5599412u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5570f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5599472u:goto L5570f0;
case 5599488u:goto L557100;
case 5599491u:goto L557103;
case 5599509u:goto L557115;
case 5599520u:goto L557120;
case 5599527u:goto L557127;
case 5599537u:goto L557131;
default:goto out_flags;}
L5570f0:steps+=6;
r0=LD(u32,4,(8u+r1),5599472u);
r2=LD(u32,4,(0u+r0),5599475u);
ST(u32,4,(8u+r1),r2,5599477u);
r2=LD(u32,4,(0u+r0),5599480u);
{u32 x=LD(u8,1,(17u+r2),5599482u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557103;
L557100:steps+=1;
ST(u32,4,(4u+r2),r1,5599488u);
L557103:steps+=6;
r2=LD(u32,4,(4u+r1),5599491u);
ST(u32,4,(4u+r0),r2,5599494u);
r2=LD(u32,4,(4u+r4),5599497u);
r2=LD(u32,4,(4u+r2),5599501u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5599504u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557120;
L557115:steps+=4;
ST(u32,4,(4u+r2),r0,5599509u);
ST(u32,4,(0u+r0),r1,5599512u);
ST(u32,4,(4u+r1),r0,5599514u);
{pc=LD(u32,4,r4,5599517u);r4+=8;goto out;}
L557120:steps+=3;
r2=LD(u32,4,(4u+r1),5599520u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5599523u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557131;
L557127:steps+=4;
ST(u32,4,(0u+r2),r0,5599527u);
ST(u32,4,(0u+r0),r1,5599529u);
ST(u32,4,(4u+r1),r0,5599531u);
{pc=LD(u32,4,r4,5599534u);r4+=8;goto out;}
L557131:steps+=4;
ST(u32,4,(8u+r2),r0,5599537u);
ST(u32,4,(0u+r0),r1,5599540u);
ST(u32,4,(4u+r1),r0,5599542u);
{pc=LD(u32,4,r4,5599545u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f557140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5599552u:goto L557140;
default:goto out_flags;}
L557140:steps+=3;
r0=LD(u32,4,(4u+r0),5599552u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5599558u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f557150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5599568u:goto L557150;
case 5599584u:goto L557160;
case 5599587u:goto L557163;
case 5599605u:goto L557175;
case 5599617u:goto L557181;
case 5599625u:goto L557189;
case 5599637u:goto L557195;
default:goto out_flags;}
L557150:steps+=6;
r0=LD(u32,4,(0u+r1),5599568u);
r2=LD(u32,4,(8u+r0),5599570u);
ST(u32,4,(0u+r1),r2,5599573u);
r2=LD(u32,4,(8u+r0),5599575u);
{u32 x=LD(u8,1,(17u+r2),5599578u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557163;
L557160:steps+=1;
ST(u32,4,(4u+r2),r1,5599584u);
L557163:steps+=6;
r2=LD(u32,4,(4u+r1),5599587u);
ST(u32,4,(4u+r0),r2,5599590u);
r2=LD(u32,4,(4u+r4),5599593u);
r2=LD(u32,4,(4u+r2),5599597u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5599600u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557181;
L557175:steps+=4;
ST(u32,4,(4u+r2),r0,5599605u);
ST(u32,4,(8u+r0),r1,5599608u);
ST(u32,4,(4u+r1),r0,5599611u);
{pc=LD(u32,4,r4,5599614u);r4+=8;goto out;}
L557181:steps+=3;
r2=LD(u32,4,(4u+r1),5599617u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5599620u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557195;
L557189:steps+=4;
ST(u32,4,(8u+r2),r0,5599625u);
ST(u32,4,(8u+r0),r1,5599628u);
ST(u32,4,(4u+r1),r0,5599631u);
{pc=LD(u32,4,r4,5599634u);r4+=8;goto out;}
L557195:steps+=4;
ST(u32,4,(0u+r2),r0,5599637u);
ST(u32,4,(8u+r0),r1,5599639u);
ST(u32,4,(4u+r1),r0,5599642u);
{pc=LD(u32,4,r4,5599645u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5571a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5599648u:goto L5571a0;
case 5599658u:goto L5571aa;
case 5599664u:goto L5571b0;
case 5599699u:goto L5571d3;
case 5599778u:goto L557222;
default:goto out_flags;}
L5571a0:steps+=2;
r1=1u;
{u32 t=5622992u,p=r4-4;ST(u32,4,p,5599658u,5599653u);r4=p;pc=t;goto out;}
L5571aa:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5571d3;
L5571b0:steps+=11;
r2=LD(u32,4,(4u+r4),5599664u);
ST(u32,4,(0u+r0),r2,5599668u);
r2=LD(u32,4,(8u+r4),5599670u);
ST(u32,4,(4u+r0),r2,5599674u);
r2=LD(u32,4,(12u+r4),5599677u);
ST(u32,4,(8u+r0),r2,5599681u);
r2=LD(u32,4,(16u+r4),5599684u);
r2=LD(u32,4,(0u+r2),5599688u);
ST(u32,4,(12u+r0),r2,5599690u);
ST(u8,1,(16u+r0),((r1>>0)&255u),5599693u);
ST(u8,1,(17u+r0),((r1>>0)&255u),5599696u);
L5571d3:steps+=1;
{pc=LD(u32,4,r4,5599699u);r4+=20;goto out;}
L557222:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5599780u);
{pc=LD(u32,4,r4,5599782u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f557230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5599792u:goto L557230;
case 5599797u:goto L557235;
case 5599802u:goto L55723a;
case 5599811u:goto L557243;
case 5599823u:goto L55724f;
case 5599828u:goto L557254;
case 5599836u:goto L55725c;
case 5599845u:goto L557265;
case 5599856u:goto L557270;
case 5599860u:goto L557274;
case 5599869u:goto L55727d;
case 5599872u:goto L557280;
case 5599879u:goto L557287;
case 5599893u:goto L557295;
case 5599902u:goto L55729e;
case 5599907u:goto L5572a3;
case 5599910u:goto L5572a6;
case 5599946u:goto L5572ca;
case 5599951u:goto L5572cf;
case 5599957u:goto L5572d5;
case 5599977u:goto L5572e9;
case 5599982u:goto L5572ee;
case 5599999u:goto L5572ff;
case 5600008u:goto L557308;
default:goto out_flags;}
L557230:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5599792u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55723a;
L557235:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5599802u,5599797u);r4=p;pc=t;goto out;}
L55723a:steps+=3;
r0=LD(u32,4,(4u+r6),5599802u);
{u32 x=LD(u8,1,(17u+r0),5599805u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557254;
L557243:steps+=4;
r0=LD(u32,4,(8u+r0),5599811u);
ST(u32,4,(4u+r6),r0,5599814u);
{u32 x=LD(u8,1,(17u+r0),5599817u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5572a6;
L55724f:steps+=1;
{pc=7556434u;goto out_flags;}
L557254:steps+=3;
r1=LD(u32,4,(0u+r0),5599828u);
{u32 x=LD(u8,1,(17u+r1),5599830u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557274;
L55725c:steps+=3;
r0=LD(u32,4,(8u+r1),5599836u);
{u32 x=LD(u8,1,(17u+r0),5599839u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557270;
L557265:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5599847u);
{u32 x=LD(u8,1,(17u+r0),5599850u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5599845u;goto out_flags;}goto L557265;}
L557270:steps+=2;
ST(u32,4,(4u+r6),r1,5599856u);
{pc=LD(u32,4,r4,5599859u);r4+=4;goto out;}
L557274:steps+=3;
r0=LD(u32,4,(4u+r0),5599860u);
{u32 x=LD(u8,1,(17u+r0),5599863u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557295;
L55727d:steps+=1;
r1=(0u+r1);
L557280:steps+=3;
r1=LD(u32,4,(4u+r6),5599872u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5599875u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557295;
L557287:steps+=5;
ST(u32,4,(4u+r6),r0,5599879u);
r2=r0;
r0=LD(u32,4,(4u+r2),5599884u);
{u32 x=LD(u8,1,(17u+r0),5599887u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5599872u;goto out_flags;}goto L557280;}
L557295:steps+=3;
r1=LD(u32,4,(4u+r6),5599893u);
{u32 x=LD(u8,1,(17u+r1),5599896u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5572a3;
L55729e:steps+=1;
{pc=7556434u;goto out_flags;}
L5572a3:steps+=1;
ST(u32,4,(4u+r6),r0,5599907u);
L5572a6:steps+=1;
{pc=LD(u32,4,r4,5599910u);r4+=4;goto out;}
L5572ca:steps+=2;
{u32 x=((r3>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5572d5;
L5572cf:steps+=2;
ST(u8,1,(0u+r1),35u,5599951u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5572d5:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r4),5599957u)))<<0)&255u);
ST(u8,1,(0u+r1),46u,5599961u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),42u,5599967u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5572ee;
L5572e9:steps+=2;
ST(u8,1,(0u+r1),((r2>>0)&255u),5599977u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5572ee:steps+=5;
{u32 x=r3,y=(12288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=r3;
{u32 x=r2,y=(8192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5599996u);r4+=4;r3=x;}
if(!zf)goto L557308;
L5572ff:steps+=4;
r2=(r2&4294967040u)|((((u32)(102u))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),5600001u);
ST(u8,1,(1u+r1),0u,5600003u);
{pc=LD(u32,4,r4,5600007u);r4+=4;goto out;}
L557308:steps+=6;
{u32 x=r2,y=(4096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r2=(101u+r2+(r2<<0));
ST(u8,1,(0u+r1),((r2>>0)&255u),5600021u);
ST(u8,1,(1u+r1),0u,5600023u);
{pc=LD(u32,4,r4,5600027u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f557320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5600032u:goto L557320;
case 5600124u:goto L55737c;
case 5600139u:goto L55738b;
case 5600167u:goto L5573a7;
case 5600172u:goto L5573ac;
case 5600176u:goto L5573b0;
case 5600186u:goto L5573ba;
case 5600198u:goto L5573c6;
case 5600219u:goto L5573db;
case 5600254u:goto L5573fe;
case 5600262u:goto L557406;
case 5600266u:goto L55740a;
case 5600271u:goto L55740f;
case 5600305u:goto L557431;
case 5600323u:goto L557443;
case 5600332u:goto L55744c;
case 5600339u:goto L557453;
case 5600354u:goto L557462;
case 5600358u:goto L557466;
case 5600367u:goto L55746f;
case 5600374u:goto L557476;
case 5600378u:goto L55747a;
case 5600387u:goto L557483;
case 5600398u:goto L55748e;
case 5600402u:goto L557492;
case 5600421u:goto L5574a5;
case 5600430u:goto L5574ae;
case 5600434u:goto L5574b2;
case 5600453u:goto L5574c5;
case 5600457u:goto L5574c9;
case 5600464u:goto L5574d0;
case 5600486u:goto L5574e6;
case 5600492u:goto L5574ec;
case 5600502u:goto L5574f6;
case 5600504u:goto L5574f8;
case 5600529u:goto L557511;
case 5600542u:goto L55751e;
case 5600553u:goto L557529;
case 5600579u:goto L557543;
case 5600583u:goto L557547;
case 5600593u:goto L557551;
case 5600597u:goto L557555;
case 5600608u:goto L557560;
case 5600619u:goto L55756b;
case 5600624u:goto L557570;
case 5600628u:goto L557574;
case 5600641u:goto L557581;
case 5600657u:goto L557591;
case 5600663u:goto L557597;
case 5600666u:goto L55759a;
case 5600672u:goto L5575a0;
case 5600682u:goto L5575aa;
case 5600686u:goto L5575ae;
case 5600710u:goto L5575c6;
case 5600747u:goto L5575eb;
case 5600751u:goto L5575ef;
case 5600759u:goto L5575f7;
case 5600767u:goto L5575ff;
case 5600791u:goto L557617;
case 5600798u:goto L55761e;
case 5600856u:goto L557658;
case 5600887u:goto L557677;
case 5600894u:goto L55767e;
case 5600942u:goto L5576ae;
case 5600968u:goto L5576c8;
case 5600989u:goto L5576dd;
case 5601026u:goto L557702;
case 5601054u:goto L55771e;
case 5601068u:goto L55772c;
case 5601088u:goto L557740;
case 5601099u:goto L55774b;
case 5601149u:goto L55777d;
case 5601194u:goto L5577aa;
case 5601223u:goto L5577c7;
case 5601265u:goto L5577f1;
case 5601310u:goto L55781e;
case 5601341u:goto L55783d;
case 5601357u:goto L55784d;
case 5601368u:goto L557858;
case 5601418u:goto L55788a;
case 5601463u:goto L5578b7;
case 5601492u:goto L5578d4;
case 5601497u:goto L5578d9;
case 5601532u:goto L5578fc;
case 5601558u:goto L557916;
case 5601565u:goto L55791d;
case 5601603u:goto L557943;
case 5601648u:goto L557970;
case 5601705u:goto L5579a9;
case 5601719u:goto L5579b7;
case 5601729u:goto L5579c1;
case 5601732u:goto L5579c4;
case 5601755u:goto L5579db;
case 5601765u:goto L5579e5;
case 5601768u:goto L5579e8;
case 5601800u:goto L557a08;
default:goto out_flags;}
L557320:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5600032u);r4=p;}
{u32 x=7823768u,p=r4-4;ST(u32,4,p,x,5600034u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5600039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5600045u);r4=p;}
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5600049u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,5600056u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5600060u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5600061u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5600062u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5600063u);r4=p;}
r0=LD(u32,4,(8474856u),5600064u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5600071u);r4=p;}
r0=(128u+r4);
ST(u32,4,(0u+X->fs),r0,5600079u);
r0=LD(u32,4,(148u+r4),5600085u);
r1=LD(u32,4,(164u+r4),5600092u);
r7=LD(u32,4,(172u+r4),5600099u);
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5600110u);r4=p;}
ST(u32,4,(68u+r4),r0,5600111u);
ST(u32,4,(60u+r4),r1,5600115u);
{u32 t=5313216u,p=r4-4;ST(u32,4,p,5600124u,5600119u);r4=p;pc=t;goto out;}
L55737c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5600126u);r4=p;}
ST(u32,4,(140u+r4),r3,5600127u);
{u32 t=5620960u,p=r4-4;ST(u32,4,p,5600139u,5600134u);r4=p;pc=t;goto out;}
L55738b:steps+=7;
ST(u32,4,(140u+r4),4294967295u,5600139u);
r1=LD(u32,4,(64u+r4),5600150u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(36u+r4),r6,5600161u);
if(zf)goto L5573ba;
L5573a7:steps+=1;
{u32 t=5311472u,p=r4-4;ST(u32,4,p,5600172u,5600167u);r4=p;pc=t;goto out;}
L5573ac:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5573ba;
L5573b0:steps+=5;
r2=LD(u32,4,(0u+r0),5600176u);
r1=r0;
r0=LD(u32,4,(0u+r2),5600180u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5600182u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5600186u,5600184u);r4=p;pc=t;goto out;}
L5573ba:steps+=4;
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5600190u);r4=p;}
r1=r6;
{u32 t=5615408u,p=r4-4;ST(u32,4,p,5600198u,5600193u);r4=p;pc=t;goto out;}
L5573c6:steps+=6;
r5=1u;
ST(u32,4,(136u+r4),r5,5600203u);
r2=LD(u32,4,(0u+r6),5600210u);
r0=LD(u32,4,(8u+r2),5600212u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5600219u,5600217u);r4=p;pc=t;goto out;}
L5573db:steps+=8;
ST(u8,1,(40u+r4),((r0>>0)&255u),5600219u);
ST(u32,4,(92u+r4),15u,5600223u);
ST(u32,4,(88u+r4),r3,5600231u);
ST(u8,1,(72u+r4),0u,5600235u);
ST(u8,1,(136u+r4),2u,5600240u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),5600248u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557406;
L5573fe:steps+=3;
{u32 x=((r0>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r3,5600256u);
if(!zf)goto L55740a;
L557406:steps+=1;
ST(u32,4,(32u+r4),r5,5600262u);
L55740a:steps+=1;
{u32 t=7573838u,p=r4-4;ST(u32,4,p,5600271u,5600266u);r4=p;pc=t;goto out;}
L55740f:steps+=10;
r1=LD(u32,4,(0u+r0),5600271u);
r5=LD(u32,4,(188u+r4),5600273u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5600280u)))<<0)&255u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5600282u);r4=p;}
{u32 x=101u,p=r4-4;ST(u32,4,p,x,5600283u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5600285u);r4=p;}
ST(u8,1,(36u+r4),((r2>>0)&255u),5600286u);
ST(u8,1,(37u+r4),101u,5600290u);
ST(u8,1,(38u+r4),0u,5600295u);
{u32 t=7556560u,p=r4-4;ST(u32,4,p,5600305u,5600300u);r4=p;pc=t;goto out;}
L557431:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
r0=(u32)(i32)(i8)(LD(u8,1,(24u+r4),5600310u));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5600315u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5600316u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5600317u);r4=p;}
{u32 t=7556560u,p=r4-4;ST(u32,4,p,5600323u,5600318u);r4=p;pc=t;goto out;}
L557443:steps+=4;
r3=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557453;
L55744c:steps+=1;
ST(u32,4,(184u+r4),r0,5600332u);
L557453:steps+=5;
r1=LD(u32,4,(120u+r4),5600339u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(100u+r4),5600346u);
r0=r2;
if(!cf)goto L557466;
L557462:steps+=1;
r0=(100u+r4);
L557466:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5600358u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5575c6;
L55746f:steps+=3;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!cf)goto L55747a;
L557476:steps+=1;
r0=(100u+r4);
L55747a:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5600378u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5575c6;
L557483:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5600387u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5600388u);r4=p;}
r1=(76u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5600398u,5600393u);r4=p;pc=t;goto out;}
L55748e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5574ae;
L557492:steps+=5;
r1=LD(u32,4,(184u+r4),5600402u);
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5600409u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5600411u);r4=p;}
r1=(76u+r4);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5600421u,5600416u);r4=p;pc=t;goto out;}
L5574a5:steps+=2;
r5=LD(u32,4,(176u+r4),5600421u);
goto L5574e6;
L5574ae:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5574c9;
L5574b2:steps+=5;
r2=LD(u32,4,(176u+r4),5600434u);
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5600441u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5600443u);r4=p;}
r1=(76u+r4);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5600453u,5600448u);r4=p;pc=t;goto out;}
L5574c5:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L5574d0;
L5574c9:steps+=1;
r5=LD(u32,4,(176u+r4),5600457u);
L5574d0:steps+=7;
r0=LD(u32,4,(184u+r4),5600464u);
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5600471u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5600473u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5600476u);r4=p;}
r1=(80u+r4);
{u32 t=5603840u,p=r4-4;ST(u32,4,p,5600486u,5600481u);r4=p;pc=t;goto out;}
L5574e6:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5600488u);r4=p;}
if(!zf)goto L5574f8;
L5574ec:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5600492u);r4=p;}
r1=(76u+r4);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5600502u,5600497u);r4=p;pc=t;goto out;}
L5574f6:steps+=1;
goto L557529;
L5574f8:steps+=8;
r1=LD(u32,4,(184u+r4),5600504u);
r6=r3;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5600515u);r4=p;}
r2=(1u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5600519u);r4=p;}
r1=(80u+r4);
{u32 t=5603840u,p=r4-4;ST(u32,4,p,5600529u,5600524u);r4=p;pc=t;goto out;}
L557511:steps+=5;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5600529u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5600531u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5600532u);r4=p;}
r1=(80u+r4);
{u32 t=5603840u,p=r4-4;ST(u32,4,p,5600542u,5600537u);r4=p;pc=t;goto out;}
L55751e:steps+=1;
ST(u32,4,(180u+r4),0u,5600542u);
L557529:steps+=5;
r7=LD(u32,4,(100u+r4),5600553u);
r3=16u;
{u32 x=LD(u32,4,(120u+r4),5600562u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),0u,5600566u);
if(!cf)goto L557547;
L557543:steps+=1;
r7=(100u+r4);
L557547:steps+=3;
{u32 x=LD(u32,4,(92u+r4),5600583u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(72u+r4),5600587u);
if(!cf)goto L557555;
L557551:steps+=1;
r0=(72u+r4);
L557555:steps+=4;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5600601u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5600602u);r4=p;}
{u32 t=7575808u,p=r4-4;ST(u32,4,p,5600608u,5600603u);r4=p;pc=t;goto out;}
L557560:steps+=5;
r6=r0;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),5600610u)))<<0)&255u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5575a0;
L55756b:steps+=1;
goto L557570;
L557570:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5575a0;
L557574:steps+=5;
r2=r6;
{u32 x=r2,y=(LD(u32,4,(32u+r4),5600630u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5575a0;
L557581:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5600641u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5600645u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5600647u);r4=p;}
r1=(80u+r4);
{u32 t=5603840u,p=r4-4;ST(u32,4,p,5600657u,5600652u);r4=p;pc=t;goto out;}
L557591:steps+=2;
{u32 x=LD(u8,1,(1u+r7),5600657u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L55759a;
L557597:steps+=1;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L55759a:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),5600666u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5600624u;goto out_flags;}goto L557570;}
L5575a0:steps+=3;
{u32 x=LD(u32,4,(92u+r4),5600672u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(72u+r4),5600676u);
if(!cf)goto L5575ae;
L5575aa:steps+=1;
r7=(72u+r4);
L5575ae:steps+=4;
r0=LD(u32,4,(88u+r4),5600686u);
ST(u32,4,(184u+r4),0u,5600690u);
ST(u32,4,(188u+r4),r0,5600701u);
r5=r0;
L5575c6:steps+=9;
r1=LD(u32,4,(176u+r4),5600710u);
r2=LD(u32,4,(180u+r4),5600717u);
r0=(0u+r1+(r2<<0));
{u32 x=r0,y=(LD(u32,4,(184u+r4),5600727u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),5600734u);
r1=LD(u32,4,(24u+r2),5600738u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5575f7;
L5575eb:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5575f7;
L5575ef:steps+=3;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,5600753u);
goto L5575ff;
L5575f7:steps+=1;
ST(u32,4,(28u+r4),0u,5600759u);
L5575ff:steps+=5;
r0=LD(u32,4,(16u+r2),5600767u);
r6=LD(u32,4,(144u+r4),5600770u);
{u32 x=r0,y=(448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55771e;
L557617:steps+=2;
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557677;
L55761e:steps+=16;
r0=LD(u32,4,(28u+r4),5600798u);
r1=LD(u32,4,(168u+r4),5600802u);
r2=LD(u32,4,(152u+r4),5600809u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5600816u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5600817u);r4=p;}
r1=LD(u32,4,(164u+r4),5600818u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r2,5600830u);
r2=LD(u32,4,(180u+r4),5600832u);
ST(u32,4,(4u+r0),r1,5600839u);
ST(u32,4,(8u+r0),r2,5600842u);
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5600849u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5600850u);r4=p;}
{u32 t=5602896u,p=r4-4;ST(u32,4,p,5600856u,5600851u);r4=p;pc=t;goto out;}
L557658:steps+=7;
r1=LD(u32,4,(8u+r0),5600856u);
r5=LD(u32,4,(0u+r0),5600859u);
r3=LD(u32,4,(4u+r0),5600861u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(160u+r4),r1,5600867u);
ST(u32,4,(28u+r4),0u,5600874u);
goto L55772c;
L557677:steps+=2;
{u32 x=LD(u32,4,(32u+r4),5600887u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5576c8;
L55767e:steps+=14;
r2=LD(u32,4,(152u+r4),5600894u);
r1=LD(u32,4,(156u+r4),5600901u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5600908u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5600910u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r2,5600916u);
r2=LD(u32,4,(180u+r4),5600918u);
ST(u32,4,(4u+r0),r1,5600925u);
ST(u32,4,(8u+r0),r2,5600928u);
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5600935u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5600936u);r4=p;}
{u32 t=5614352u,p=r4-4;ST(u32,4,p,5600942u,5600937u);r4=p;pc=t;goto out;}
L5576ae:steps+=8;
r3=LD(u32,4,(0u+r0),5600942u);
r2=LD(u32,4,(4u+r0),5600944u);
r1=LD(u32,4,(8u+r0),5600947u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(188u+r4),r5,5600959u);
goto L5576dd;
L5576c8:steps+=3;
r1=LD(u32,4,(160u+r4),5600968u);
r2=LD(u32,4,(156u+r4),5600975u);
r3=LD(u32,4,(152u+r4),5600982u);
L5576dd:steps+=13;
r0=LD(u32,4,(28u+r4),5600989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5600993u);r4=p;}
r0=LD(u32,4,(172u+r4),5600994u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5601001u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r3,5601007u);
ST(u32,4,(4u+r0),r2,5601009u);
ST(u32,4,(8u+r0),r1,5601012u);
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5601019u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5601020u);r4=p;}
{u32 t=5602896u,p=r4-4;ST(u32,4,p,5601026u,5601021u);r4=p;pc=t;goto out;}
L557702:steps+=7;
r2=LD(u32,4,(8u+r0),5601026u);
r5=LD(u32,4,(0u+r0),5601029u);
r3=LD(u32,4,(4u+r0),5601031u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(160u+r4),r2,5601037u);
ST(u32,4,(28u+r4),0u,5601044u);
goto L55772c;
L55771e:steps+=2;
r3=LD(u32,4,(156u+r4),5601054u);
r5=LD(u32,4,(152u+r4),5601061u);
L55772c:steps+=6;
r0=LD(u32,4,(188u+r4),5601068u);
r1=(u32)(i32)(i8)(LD(u8,1,(24u+r4),5601075u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5601080u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5601081u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5601082u);r4=p;}
{u32 t=7556560u,p=r4-4;ST(u32,4,p,5601088u,5601083u);r4=p;pc=t;goto out;}
L557740:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55783d;
L55774b:steps+=18;
r2=LD(u32,4,(40u+r4),5601099u);
r1=LD(u32,4,(160u+r4),5601103u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5601115u);r4=p;}
ST(u32,4,(36u+r4),r0,5601116u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5601123u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5601124u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
r2=(68u+r4);
ST(u32,4,(0u+r0),r5,5601134u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5601136u);r4=p;}
ST(u32,4,(4u+r0),r3,5601137u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5601140u);r4=p;}
ST(u32,4,(8u+r0),r1,5601141u);
{u32 t=5614480u,p=r4-4;ST(u32,4,p,5601149u,5601144u);r4=p;pc=t;goto out;}
L55777d:steps+=16;
r1=LD(u32,4,(208u+r4),5601149u);
r2=LD(u32,4,(0u+r0),5601156u);
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5601161u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5601162u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,5601169u);
r2=LD(u32,4,(4u+r0),5601171u);
r0=LD(u32,4,(8u+r0),5601174u);
ST(u32,4,(4u+r1),r2,5601177u);
ST(u32,4,(8u+r1),r0,5601180u);
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5601187u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5601188u);r4=p;}
{u32 t=5602896u,p=r4-4;ST(u32,4,p,5601194u,5601189u);r4=p;pc=t;goto out;}
L5577aa:steps+=9;
r2=LD(u32,4,(8u+r0),5601194u);
r1=LD(u32,4,(64u+r4),5601197u);
r3=LD(u32,4,(0u+r0),5601201u);
r5=LD(u32,4,(4u+r0),5601203u);
r0=LD(u32,4,(0u+r1),5601206u);
ST(u32,4,(188u+r4),r2,5601208u);
r2=LD(u32,4,(4u+r0),5601215u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5601223u,5601221u);r4=p;pc=t;goto out;}
L5577c7:steps+=14;
r1=LD(u32,4,(160u+r4),5601223u);
ST(u8,1,(36u+r4),((r0>>0)&255u),5601230u);
r0=LD(u32,4,(36u+r4),5601234u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5601238u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5601240u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
r2=(64u+r4);
ST(u32,4,(0u+r0),r3,5601250u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5601252u);r4=p;}
ST(u32,4,(4u+r0),r5,5601253u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5601256u);r4=p;}
ST(u32,4,(8u+r0),r1,5601257u);
{u32 t=5602896u,p=r4-4;ST(u32,4,p,5601265u,5601260u);r4=p;pc=t;goto out;}
L5577f1:steps+=16;
r1=LD(u32,4,(208u+r4),5601265u);
r2=LD(u32,4,(0u+r0),5601272u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5601277u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5601278u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,5601285u);
r2=LD(u32,4,(4u+r0),5601287u);
r0=LD(u32,4,(8u+r0),5601290u);
ST(u32,4,(4u+r1),r2,5601293u);
ST(u32,4,(8u+r1),r0,5601296u);
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5601303u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5601304u);r4=p;}
{u32 t=5602896u,p=r4-4;ST(u32,4,p,5601310u,5601305u);r4=p;pc=t;goto out;}
L55781e:steps+=8;
r2=LD(u32,4,(8u+r0),5601310u);
r5=LD(u32,4,(0u+r0),5601313u);
r3=LD(u32,4,(4u+r0),5601315u);
r0=LD(u32,4,(60u+r4),5601318u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(188u+r4),5601327u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(188u+r4),z,5601327u);}
ST(u32,4,(160u+r4),r2,5601334u);
L55783d:steps+=5;
r0=LD(u32,4,(188u+r4),5601341u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5601348u);r4=p;}
{u32 x=101u,p=r4-4;ST(u32,4,p,x,5601349u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5601351u);r4=p;}
{u32 t=7556560u,p=r4-4;ST(u32,4,p,5601357u,5601352u);r4=p;pc=t;goto out;}
L55784d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557916;
L557858:steps+=18;
r1=LD(u32,4,(40u+r4),5601368u);
r2=LD(u32,4,(160u+r4),5601372u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5601384u);r4=p;}
ST(u32,4,(40u+r4),r0,5601385u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5601392u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5601393u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r5,5601399u);
ST(u32,4,(4u+r0),r3,5601401u);
ST(u32,4,(8u+r0),r2,5601404u);
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5601411u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5601412u);r4=p;}
{u32 t=5614480u,p=r4-4;ST(u32,4,p,5601418u,5601413u);r4=p;pc=t;goto out;}
L55788a:steps+=16;
r1=LD(u32,4,(216u+r4),5601418u);
r2=LD(u32,4,(0u+r0),5601425u);
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5601430u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5601431u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,5601438u);
r2=LD(u32,4,(4u+r0),5601440u);
r0=LD(u32,4,(8u+r0),5601443u);
ST(u32,4,(4u+r1),r2,5601446u);
ST(u32,4,(8u+r1),r0,5601449u);
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5601456u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5601457u);r4=p;}
{u32 t=5602896u,p=r4-4;ST(u32,4,p,5601463u,5601458u);r4=p;pc=t;goto out;}
L5578b7:steps+=6;
r2=LD(u32,4,(84u+r4),5601463u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(16u+r2),5601470u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(184u+r4),0u,5601474u);
r1=8042808u;
if(!zf)goto L5578d9;
L5578d4:steps+=1;
r1=8106372u;
L5578d9:steps+=14;
r2=LD(u32,4,(0u+r0),5601497u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5601499u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5601501u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,5601507u);
r2=LD(u32,4,(4u+r0),5601509u);
r0=LD(u32,4,(8u+r0),5601512u);
ST(u32,4,(4u+r1),r2,5601515u);
ST(u32,4,(8u+r1),r0,5601518u);
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5601525u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5601526u);r4=p;}
{u32 t=5614352u,p=r4-4;ST(u32,4,p,5601532u,5601527u);r4=p;pc=t;goto out;}
L5578fc:steps+=8;
r5=LD(u32,4,(0u+r0),5601532u);
r3=LD(u32,4,(4u+r0),5601534u);
r1=LD(u32,4,(8u+r0),5601537u);
r0=LD(u32,4,(64u+r4),5601540u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(188u+r4),5601549u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(188u+r4),z,5601549u);}
goto L55791d;
L557916:steps+=1;
r1=LD(u32,4,(160u+r4),5601558u);
L55791d:steps+=14;
r2=LD(u32,4,(40u+r4),5601565u);
r0=LD(u32,4,(188u+r4),5601569u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5601576u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5601577u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5601578u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r5,5601584u);
ST(u32,4,(4u+r0),r3,5601586u);
ST(u32,4,(8u+r0),r1,5601589u);
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5601596u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5601597u);r4=p;}
{u32 t=5614480u,p=r4-4;ST(u32,4,p,5601603u,5601598u);r4=p;pc=t;goto out;}
L557943:steps+=16;
r2=LD(u32,4,(216u+r4),5601603u);
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5601613u);r4=p;}
r2=LD(u32,4,(0u+r0),5601614u);
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5601616u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,5601623u);
r2=LD(u32,4,(4u+r0),5601625u);
r0=LD(u32,4,(8u+r0),5601628u);
ST(u32,4,(4u+r1),r2,5601631u);
ST(u32,4,(8u+r1),r0,5601634u);
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5601641u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5601642u);r4=p;}
{u32 t=5602896u,p=r4-4;ST(u32,4,p,5601648u,5601643u);r4=p;pc=t;goto out;}
L557970:steps+=20;
r7=LD(u32,4,(4u+r0),5601648u);
r2=LD(u32,4,(0u+r0),5601651u);
r0=LD(u32,4,(8u+r0),5601653u);
r1=LD(u32,4,(84u+r4),5601656u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r1),r3,5601665u);
r1=LD(u32,4,(28u+r4),5601668u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5601672u);r4=p;}
r1=LD(u32,4,(172u+r4),5601673u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5601680u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,5601686u);
ST(u32,4,(4u+r1),r7,5601688u);
r7=LD(u32,4,(84u+r4),5601691u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5601695u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5601696u);r4=p;}
ST(u32,4,(8u+r1),r0,5601697u);
{u32 t=5602896u,p=r4-4;ST(u32,4,p,5601705u,5601700u);r4=p;pc=t;goto out;}
L5579a9:steps+=4;
r6=16u;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(92u+r4),5601713u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5579c4;
L5579b7:steps+=3;
r2=LD(u32,4,(72u+r4),5601719u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5601723u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5601729u,5601724u);r4=p;pc=t;goto out;}
L5579c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5579c4:steps+=5;
{u32 x=LD(u32,4,(120u+r4),5601732u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),15u,5601736u);
ST(u32,4,(88u+r4),r3,5601744u);
ST(u8,1,(72u+r4),0u,5601748u);
if(cf)goto L5579e8;
L5579db:steps+=3;
r0=LD(u32,4,(100u+r4),5601755u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5601759u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5601765u,5601760u);r4=p;pc=t;goto out;}
L5579e5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5579e8:steps+=11;
r0=r7;
r1=LD(u32,4,(128u+r4),5601770u);
ST(u32,4,(0u+X->fs),r1,5601777u);
{u32 x=LD(u32,4,r4,5601784u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5601785u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5601786u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5601787u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5601788u);r4+=4;r3=x;}
r1=LD(u32,4,(104u+r4),5601789u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5601800u,5601795u);r4=p;pc=t;goto out;}
L557a08:steps+=2;
{u32 x=r4,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5601803u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f557a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5601808u:goto L557a10;
case 5601827u:goto L557a23;
case 5601833u:goto L557a29;
case 5601838u:goto L557a2e;
case 5601844u:goto L557a34;
case 5601858u:goto L557a42;
case 5601862u:goto L557a46;
case 5601877u:goto L557a55;
case 5601896u:goto L557a68;
case 5601908u:goto L557a74;
case 5601916u:goto L557a7c;
case 5601929u:goto L557a89;
default:goto out_flags;}
L557a10:steps+=6;
r0=LD(u32,4,(8u+r4),5601808u);
r2=LD(u32,4,(16u+r4),5601812u);
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r0),37u,5601819u);
r1=(1u+r0);
if(zf)goto L557a29;
L557a23:steps+=2;
ST(u8,1,(0u+r1),43u,5601827u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L557a29:steps+=2;
{u32 x=((r2>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557a34;
L557a2e:steps+=2;
ST(u8,1,(0u+r1),35u,5601838u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L557a34:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5601844u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5601845u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5601846u);r4=p;}
r7=LD(u32,4,(24u+r4),5601847u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r7),5601851u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(76u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557a46;
L557a42:steps+=2;
ST(u8,1,(0u+r1),((r3>>0)&255u),5601858u);
goto L557a55;
L557a46:steps+=5;
ST(u8,1,(0u+r1),73u,5601862u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),54u,5601868u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),52u,5601874u);
L557a55:steps+=5;
r6=r2;
{u32 x=r6,y=(3584u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557a74;
L557a68:steps+=7;
{u32 x=LD(u32,4,r4,5601896u);r4+=4;r7=x;}
r2=(r2&4294967040u)|((((u32)(111u))<<0)&255u);
{u32 x=LD(u32,4,r4,5601899u);r4+=4;r6=x;}
ST(u8,1,(0u+r1),((r2>>0)&255u),5601900u);
ST(u8,1,(1u+r1),0u,5601902u);
{u32 x=LD(u32,4,r4,5601906u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5601907u);r4+=4;goto out;}
L557a74:steps+=2;
{u32 x=r6,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557a89;
L557a7c:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r7),5601916u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5601919u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5601920u);r4+=4;r6=x;}
ST(u8,1,(0u+r1),((r2>>0)&255u),5601921u);
ST(u8,1,(1u+r1),0u,5601923u);
{u32 x=LD(u32,4,r4,5601927u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5601928u);r4+=4;goto out;}
L557a89:steps+=12;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
r2=(r2&4294967040u)|((((u32)(~(((r2>>0)&255u))))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5601940u);r4+=4;r7=x;}
{u32 x=((r2>>0)&255u),y=(88u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5601944u);r4+=4;r6=x;}
ST(u8,1,(0u+r1),((r2>>0)&255u),5601945u);
ST(u8,1,(1u+r1),0u,5601947u);
{u32 x=LD(u32,4,r4,5601951u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5601952u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f557ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5601968u:goto L557ab0;
case 5602056u:goto L557b08;
case 5602068u:goto L557b14;
case 5602093u:goto L557b2d;
case 5602098u:goto L557b32;
case 5602102u:goto L557b36;
case 5602112u:goto L557b40;
case 5602124u:goto L557b4c;
case 5602139u:goto L557b5b;
case 5602143u:goto L557b5f;
case 5602147u:goto L557b63;
case 5602154u:goto L557b6a;
case 5602158u:goto L557b6e;
case 5602168u:goto L557b78;
case 5602174u:goto L557b7e;
case 5602178u:goto L557b82;
case 5602193u:goto L557b91;
case 5602197u:goto L557b95;
case 5602206u:goto L557b9e;
case 5602213u:goto L557ba5;
case 5602217u:goto L557ba9;
case 5602222u:goto L557bae;
case 5602227u:goto L557bb3;
case 5602231u:goto L557bb7;
case 5602252u:goto L557bcc;
case 5602256u:goto L557bd0;
case 5602269u:goto L557bdd;
case 5602294u:goto L557bf6;
case 5602313u:goto L557c09;
case 5602320u:goto L557c10;
case 5602326u:goto L557c16;
case 5602330u:goto L557c1a;
case 5602337u:goto L557c21;
case 5602341u:goto L557c25;
case 5602345u:goto L557c29;
case 5602354u:goto L557c32;
case 5602356u:goto L557c34;
case 5602377u:goto L557c49;
case 5602388u:goto L557c54;
case 5602435u:goto L557c83;
case 5602466u:goto L557ca2;
case 5602507u:goto L557ccb;
case 5602559u:goto L557cff;
case 5602588u:goto L557d1c;
case 5602593u:goto L557d21;
case 5602604u:goto L557d2c;
case 5602654u:goto L557d5e;
case 5602709u:goto L557d95;
case 5602719u:goto L557d9f;
case 5602729u:goto L557da9;
case 5602732u:goto L557dac;
case 5602761u:goto L557dc9;
default:goto out_flags;}
L557ab0:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5601968u);r4=p;}
{u32 x=7823696u,p=r4-4;ST(u32,4,p,x,5601970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5601975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5601981u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5601985u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5601992u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5601996u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5601997u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5601998u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5601999u);r4=p;}
r0=LD(u32,4,(8474856u),5602000u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5602007u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5602012u);
r6=LD(u32,4,(128u+r4),5602018u);
r0=LD(u32,4,(112u+r4),5602025u);
r3=LD(u32,4,(136u+r4),5602029u);
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5602040u);r4=p;}
r1=r6;
ST(u32,4,(48u+r4),r0,5602043u);
ST(u32,4,(36u+r4),r6,5602047u);
{u32 t=5313216u,p=r4-4;ST(u32,4,p,5602056u,5602051u);r4=p;pc=t;goto out;}
L557b08:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5602058u);r4=p;}
ST(u32,4,(104u+r4),r5,5602059u);
{u32 t=5620960u,p=r4-4;ST(u32,4,p,5602068u,5602063u);r4=p;pc=t;goto out;}
L557b14:steps+=7;
ST(u32,4,(104u+r4),4294967295u,5602068u);
r1=LD(u32,4,(44u+r4),5602076u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
ST(u32,4,(36u+r4),r7,5602087u);
if(zf)goto L557b40;
L557b2d:steps+=1;
{u32 t=5311472u,p=r4-4;ST(u32,4,p,5602098u,5602093u);r4=p;pc=t;goto out;}
L557b32:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557b40;
L557b36:steps+=5;
r2=LD(u32,4,(0u+r0),5602102u);
r1=r0;
r0=LD(u32,4,(0u+r2),5602106u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5602108u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5602112u,5602110u);r4=p;pc=t;goto out;}
L557b40:steps+=4;
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5602116u);r4=p;}
r1=r7;
{u32 t=5615408u,p=r4-4;ST(u32,4,p,5602124u,5602119u);r4=p;pc=t;goto out;}
L557b4c:steps+=5;
r1=1u;
ST(u32,4,(100u+r4),r1,5602129u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),5602133u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557b7e;
L557b5b:steps+=2;
{u32 x=((r0>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557b7e;
L557b5f:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557b78;
L557b63:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r3),5602147u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557b6e;
L557b6a:steps+=2;
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557b78;
L557b6e:steps+=2;
ST(u32,4,(24u+r4),2u,5602158u);
goto L557b82;
L557b78:steps+=2;
ST(u32,4,(24u+r4),r5,5602168u);
goto L557b82;
L557b7e:steps+=1;
ST(u32,4,(24u+r4),r1,5602174u);
L557b82:steps+=5;
r1=LD(u32,4,(84u+r4),5602178u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(64u+r4),5602185u);
r0=r2;
if(!cf)goto L557b95;
L557b91:steps+=1;
r0=(64u+r4);
L557b95:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5602197u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557c29;
L557b9e:steps+=3;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!cf)goto L557ba9;
L557ba5:steps+=1;
r0=(64u+r4);
L557ba9:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5602217u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L557c29;
L557bae:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L557bb7;
L557bb3:steps+=1;
r2=(64u+r4);
L557bb7:steps+=7;
r5=LD(u32,4,(140u+r4),5602231u);
r0=r2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5602240u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,5602244u);
r6=r5;
if(zf)goto L557c16;
L557bcc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L557c16;
L557bd0:steps+=5;
r1=r6;
{u32 x=r1,y=(LD(u32,4,(24u+r4),5602258u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L557c16;
L557bdd:steps+=11;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r5;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(1u+r2);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5602278u);r4=p;}
r7=(0u+r3+(r6<<0));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5602282u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5602283u);r4=p;}
r0=(1u+r3+(r6<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5602288u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5602294u,5602289u);r4=p;pc=t;goto out;}
L557bf6:steps+=6;
r0=LD(u32,4,(44u+r4),5602294u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(0u+r7),0u,5602301u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(1u+r0),5602307u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L557c10;
L557c09:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5602316u);
L557c10:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5602320u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5602252u;goto out_flags;}goto L557bcc;}
L557c16:steps+=1;
r6=LD(u32,4,(32u+r4),5602326u);
L557c1a:steps+=3;
r7=LD(u32,4,(24u+r6),5602330u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L557c32;
L557c21:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L557c32;
L557c25:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L557c34;
L557c29:steps+=2;
r5=LD(u32,4,(140u+r4),5602345u);
{if(steps>=X->end){pc=5602330u;goto out_flags;}goto L557c1a;}
L557c32:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L557c34:steps+=5;
r0=LD(u32,4,(16u+r6),5602356u);
r6=LD(u32,4,(108u+r4),5602359u);
{u32 x=r0,y=(448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557d21;
L557c49:steps+=3;
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(116u+r4),5602382u);
if(zf)goto L557ca2;
L557c54:steps+=14;
r1=LD(u32,4,(132u+r4),5602388u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5602395u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5602396u);r4=p;}
r1=LD(u32,4,(128u+r4),5602397u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r2,5602409u);
r2=LD(u32,4,(144u+r4),5602411u);
ST(u32,4,(4u+r0),r1,5602418u);
ST(u32,4,(8u+r0),r2,5602421u);
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5602428u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5602429u);r4=p;}
{u32 t=5602896u,p=r4-4;ST(u32,4,p,5602435u,5602430u);r4=p;pc=t;goto out;}
L557c83:steps+=7;
r1=LD(u32,4,(0u+r0),5602435u);
r2=LD(u32,4,(4u+r0),5602437u);
r0=LD(u32,4,(8u+r0),5602440u);
ST(u32,4,(144u+r4),r1,5602443u);
ST(u32,4,(148u+r4),r2,5602450u);
ST(u32,4,(152u+r4),r0,5602457u);
goto L557d1c;
L557ca2:steps+=14;
r1=LD(u32,4,(24u+r4),5602466u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5602470u);r4=p;}
r1=LD(u32,4,(124u+r4),5602471u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5602475u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r2,5602481u);
r2=LD(u32,4,(144u+r4),5602483u);
ST(u32,4,(4u+r0),r1,5602490u);
ST(u32,4,(8u+r0),r2,5602493u);
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5602500u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5602501u);r4=p;}
{u32 t=5614352u,p=r4-4;ST(u32,4,p,5602507u,5602502u);r4=p;pc=t;goto out;}
L557ccb:steps+=19;
r1=LD(u32,4,(52u+r4),5602507u);
r2=LD(u32,4,(0u+r0),5602511u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(132u+r4),5602520u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5602527u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5602528u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,5602534u);
r2=LD(u32,4,(4u+r0),5602536u);
r0=LD(u32,4,(8u+r0),5602539u);
ST(u32,4,(4u+r1),r2,5602542u);
ST(u32,4,(8u+r1),r0,5602545u);
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5602552u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5602553u);r4=p;}
{u32 t=5602896u,p=r4-4;ST(u32,4,p,5602559u,5602554u);r4=p;pc=t;goto out;}
L557cff:steps+=6;
r2=LD(u32,4,(0u+r0),5602559u);
r1=LD(u32,4,(4u+r0),5602561u);
ST(u32,4,(144u+r4),r2,5602564u);
r2=LD(u32,4,(8u+r0),5602571u);
ST(u32,4,(148u+r4),r1,5602574u);
ST(u32,4,(152u+r4),r2,5602581u);
L557d1c:steps+=2;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L557d21:steps+=4;
r1=LD(u32,4,(36u+r4),5602593u);
r0=LD(u32,4,(0u+r1),5602597u);
r2=LD(u32,4,(8u+r0),5602599u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5602604u,5602602u);r4=p;pc=t;goto out;}
L557d2c:steps+=17;
r1=LD(u32,4,(116u+r4),5602604u);
r2=LD(u32,4,(120u+r4),5602608u);
ST(u8,1,(36u+r4),((r0>>0)&255u),5602612u);
r0=LD(u32,4,(36u+r4),5602616u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5602620u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5602621u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5602622u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,5602628u);
r1=LD(u32,4,(148u+r4),5602630u);
ST(u32,4,(4u+r0),r2,5602637u);
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5602644u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5602645u);r4=p;}
ST(u32,4,(8u+r0),r1,5602646u);
{u32 t=5614480u,p=r4-4;ST(u32,4,p,5602654u,5602649u);r4=p;pc=t;goto out;}
L557d5e:steps+=18;
r2=LD(u32,4,(0u+r0),5602654u);
r3=LD(u32,4,(4u+r0),5602656u);
r0=LD(u32,4,(8u+r0),5602659u);
r1=LD(u32,4,(64u+r4),5602662u);
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5602669u);r4=p;}
r7=LD(u32,4,(48u+r4),5602670u);
ST(u32,4,(24u+r1),0u,5602674u);
r1=LD(u32,4,(136u+r4),5602681u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5602688u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,5602694u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5602696u);r4=p;}
ST(u32,4,(4u+r1),r3,5602697u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5602700u);r4=p;}
ST(u32,4,(8u+r1),r0,5602701u);
{u32 t=5602896u,p=r4-4;ST(u32,4,p,5602709u,5602704u);r4=p;pc=t;goto out;}
L557d95:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(84u+r4),5602712u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L557dac;
L557d9f:steps+=3;
r2=LD(u32,4,(64u+r4),5602719u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5602723u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5602729u,5602724u);r4=p;pc=t;goto out;}
L557da9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L557dac:steps+=11;
r0=r7;
r1=LD(u32,4,(92u+r4),5602734u);
ST(u32,4,(0u+X->fs),r1,5602738u);
{u32 x=LD(u32,4,r4,5602745u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5602746u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5602747u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5602748u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5602749u);r4+=4;r3=x;}
r1=LD(u32,4,(68u+r4),5602750u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5602761u,5602756u);r4=p;pc=t;goto out;}
L557dc9:steps+=2;
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5602764u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f557dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5602768u:goto L557dd0;
case 5602782u:goto L557dde;
case 5602788u:goto L557de4;
case 5602792u:goto L557de8;
case 5602802u:goto L557df2;
case 5602810u:goto L557dfa;
case 5602832u:goto L557e10;
case 5602845u:goto L557e1d;
case 5602850u:goto L557e22;
case 5602855u:goto L557e27;
case 5602865u:goto L557e31;
case 5602867u:goto L557e33;
default:goto out_flags;}
L557dd0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5602768u);r4=p;}
r5=LD(u32,4,(32u+r4),5602769u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5602775u);r4=p;}
r6=LD(u32,4,(28u+r4),5602776u);
if((cf|zf))goto L557e33;
L557dde:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5602782u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5602783u);r4=p;}
r7=LD(u32,4,(40u+r4),5602784u);
L557de4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557e22;
L557de8:steps+=4;
r0=LD(u32,4,(36u+r6),5602792u);
{u32 x=LD(u32,4,(0u+r0),5602795u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),5602798u)))<<0)&255u);
if(zf)goto L557e10;
L557df2:steps+=3;
r1=LD(u32,4,(52u+r6),5602802u);
{u32 x=LD(u32,4,(0u+r1),5602805u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L557e10;
L557dfa:steps+=9;
r0=r1;
{u32 x=LD(u32,4,(0u+r0),5602812u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5602812u);}
r0=LD(u32,4,(36u+r6),5602815u);
r1=LD(u32,4,(0u+r0),5602818u);
r3=(1u+r1);
ST(u32,4,(0u+r0),r3,5602823u);
ST(u8,1,(0u+r1),((r2>>0)&255u),5602825u);
r0=((r2>>0)&255u);
goto L557e1d;
L557e10:steps+=6;
r0=LD(u32,4,(0u+r6),5602832u);
r1=((r2>>0)&255u);
r2=LD(u32,4,(4u+r0),5602837u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5602840u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5602845u,5602843u);r4=p;pc=t;goto out;}
L557e1d:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557e27;
L557e22:steps+=1;
ST(u8,1,(32u+r4),1u,5602850u);
L557e27:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5602788u;goto out_flags;}goto L557de4;}
L557e31:steps+=2;
{u32 x=LD(u32,4,r4,5602865u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5602866u);r4+=4;r3=x;}
L557e33:steps+=9;
r0=LD(u32,4,(16u+r4),5602867u);
r1=LD(u32,4,(20u+r4),5602871u);
r2=LD(u32,4,(24u+r4),5602875u);
ST(u32,4,(0u+r0),r1,5602879u);
ST(u32,4,(4u+r0),r2,5602881u);
ST(u32,4,(8u+r0),r6,5602884u);
{u32 x=LD(u32,4,r4,5602887u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5602888u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5602889u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f557e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5602896u:goto L557e50;
case 5602910u:goto L557e5e;
case 5602915u:goto L557e63;
case 5602919u:goto L557e67;
case 5602927u:goto L557e6f;
case 5602935u:goto L557e77;
case 5602957u:goto L557e8d;
case 5602970u:goto L557e9a;
case 5602975u:goto L557e9f;
case 5602980u:goto L557ea4;
case 5602985u:goto L557ea9;
case 5602986u:goto L557eaa;
default:goto out_flags;}
L557e50:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5602896u);r4=p;}
r6=LD(u32,4,(24u+r4),5602897u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5602901u);r4=p;}
r7=LD(u32,4,(36u+r4),5602902u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L557eaa;
L557e5e:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5602910u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(36u+r4),5602911u)))<<0)&255u);
L557e63:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557e9f;
L557e67:steps+=3;
r0=LD(u32,4,(36u+r6),5602919u);
{u32 x=LD(u32,4,(0u+r0),5602922u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557e8d;
L557e6f:steps+=3;
r1=LD(u32,4,(52u+r6),5602927u);
{u32 x=LD(u32,4,(0u+r1),5602930u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L557e8d;
L557e77:steps+=9;
r0=r1;
{u32 x=LD(u32,4,(0u+r0),5602937u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5602937u);}
r0=LD(u32,4,(36u+r6),5602940u);
r1=LD(u32,4,(0u+r0),5602943u);
r2=(1u+r1);
ST(u32,4,(0u+r0),r2,5602948u);
ST(u8,1,(0u+r1),((r3>>0)&255u),5602950u);
r0=((r3>>0)&255u);
goto L557e9a;
L557e8d:steps+=6;
r0=LD(u32,4,(0u+r6),5602957u);
r2=LD(u32,4,(4u+r0),5602959u);
r1=((r3>>0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5602965u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5602970u,5602968u);r4=p;pc=t;goto out;}
L557e9a:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557ea4;
L557e9f:steps+=1;
ST(u8,1,(28u+r4),1u,5602975u);
L557ea4:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5602915u;goto out_flags;}goto L557e63;}
L557ea9:steps+=1;
{u32 x=LD(u32,4,r4,5602985u);r4+=4;r3=x;}
L557eaa:steps+=9;
r0=LD(u32,4,(16u+r4),5602986u);
r1=LD(u32,4,(20u+r4),5602990u);
r2=LD(u32,4,(24u+r4),5602994u);
ST(u32,4,(0u+r0),r1,5602998u);
ST(u32,4,(4u+r0),r2,5603000u);
{u32 x=LD(u32,4,r4,5603003u);r4+=4;r7=x;}
ST(u32,4,(8u+r0),r6,5603004u);
{u32 x=LD(u32,4,r4,5603007u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5603008u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f557ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603024u:goto L557ed0;
default:goto out_flags;}
L557ed0:steps+=8;
r2=LD(u32,4,(0u+r1),5603024u);
ST(u32,4,(0u+r0),r2,5603026u);
r1=LD(u32,4,(4u+r1),5603028u);
r2=LD(u32,4,(4u+r4),5603031u);
ST(u32,4,(4u+r0),r1,5603035u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5603038u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5603040u);
{pc=LD(u32,4,r4,5603043u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f557ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603056u:goto L557ef0;
case 5603090u:goto L557f12;
case 5603146u:goto L557f4a;
case 5603156u:goto L557f54;
case 5603161u:goto L557f59;
default:goto out_flags;}
L557ef0:steps+=3;
ST(u32,4,(0u+r0),0u,5603056u);
ST(u32,4,(4u+r0),0u,5603062u);
{pc=LD(u32,4,r4,5603069u);r4+=4;goto out;}
L557f12:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5603092u);
{pc=LD(u32,4,r4,5603094u);r4+=4;goto out;}
L557f4a:steps+=4;
r0=LD(u32,4,(0u+r6),5603146u);
r1=LD(u32,4,(4u+r6),5603148u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5603151u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557f59;
L557f54:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5603161u,5603156u);r4=p;pc=t;goto out;}
L557f59:steps+=3;
r0=LD(u32,4,(4u+r6),5603161u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5603167u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f557f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603168u:goto L557f60;
case 5603190u:goto L557f76;
default:goto out_flags;}
L557f60:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5603168u);r4=p;}
r0=LD(u32,4,(0u+r1),5603169u);
r2=LD(u32,4,(16u+r0),5603171u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5603174u);r4=p;}
r6=LD(u32,4,(12u+r4),5603175u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5603179u);r4=p;}
ST(u32,4,(8u+r4),0u,5603180u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5603190u,5603188u);r4=p;pc=t;goto out;}
L557f76:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5603192u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5603193u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5603194u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f557f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603200u:goto L557f80;
case 5603222u:goto L557f96;
default:goto out_flags;}
L557f80:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5603200u);r4=p;}
r0=LD(u32,4,(0u+r1),5603201u);
r2=LD(u32,4,(20u+r0),5603203u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5603206u);r4=p;}
r6=LD(u32,4,(12u+r4),5603207u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5603211u);r4=p;}
ST(u32,4,(8u+r4),0u,5603212u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5603222u,5603220u);r4=p;pc=t;goto out;}
L557f96:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5603224u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5603225u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5603226u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f557fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603280u:goto L557fd0;
default:goto out_flags;}
L557fd0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r1),5603280u)))<<0)&255u);
{pc=LD(u32,4,r4,5603283u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f557fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603296u:goto L557fe0;
default:goto out_flags;}
L557fe0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(13u+r1),5603296u)))<<0)&255u);
{pc=LD(u32,4,r4,5603299u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f557ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603312u:goto L557ff0;
case 5603360u:goto L558020;
case 5603369u:goto L558029;
case 5603380u:goto L558034;
default:goto out_flags;}
L557ff0:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5603312u);r4=p;}
r1=LD(u32,4,(8u+r1),5603313u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5603316u);r4=p;}
r6=LD(u32,4,(12u+r4),5603317u);
r0=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5603323u);r4=p;}
ST(u32,4,(24u+r6),15u,5603324u);
ST(u32,4,(20u+r6),0u,5603331u);
ST(u32,4,(8u+r4),0u,5603338u);
ST(u8,1,(4u+r6),0u,5603346u);
r7=(1u+r0);
r4=(0u+r4);
L558020:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5603360u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5603360u;goto out_flags;}goto L558020;}
L558029:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5603371u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5603372u);r4=p;}
r1=r6;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5603380u,5603375u);r4=p;pc=t;goto out;}
L558034:steps+=5;
{u32 x=LD(u32,4,r4,5603380u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5603383u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5603384u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5603385u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f558040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603392u:goto L558040;
case 5603440u:goto L558070;
case 5603449u:goto L558079;
case 5603460u:goto L558084;
default:goto out_flags;}
L558040:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5603392u);r4=p;}
r1=LD(u32,4,(16u+r1),5603393u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5603396u);r4=p;}
r6=LD(u32,4,(12u+r4),5603397u);
r0=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5603403u);r4=p;}
ST(u32,4,(24u+r6),15u,5603404u);
ST(u32,4,(20u+r6),0u,5603411u);
ST(u32,4,(8u+r4),0u,5603418u);
ST(u8,1,(4u+r6),0u,5603426u);
r7=(1u+r0);
r4=(0u+r4);
L558070:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5603440u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5603440u;goto out_flags;}goto L558070;}
L558079:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5603451u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5603452u);r4=p;}
r1=r6;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5603460u,5603455u);r4=p;pc=t;goto out;}
L558084:steps+=5;
{u32 x=LD(u32,4,r4,5603460u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5603463u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5603464u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5603465u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
