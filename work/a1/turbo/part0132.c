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
u32 a1_f663220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6697504u:goto L663220;
case 6697557u:goto L663255;
case 6697564u:goto L66325c;
case 6697579u:goto L66326b;
case 6697596u:goto L66327c;
case 6697602u:goto L663282;
case 6697606u:goto L663286;
case 6697638u:goto L6632a6;
case 6697647u:goto L6632af;
case 6697664u:goto L6632c0;
case 6697696u:goto L6632e0;
case 6697705u:goto L6632e9;
case 6697718u:goto L6632f6;
case 6697754u:goto L66331a;
case 6697765u:goto L663325;
case 6697775u:goto L66332f;
case 6697778u:goto L663332;
case 6697800u:goto L663348;
case 6697810u:goto L663352;
case 6697813u:goto L663355;
default:goto out_flags;}
L663220:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6697504u);r4=p;}
{u32 x=7928107u,p=r4-4;ST(u32,4,p,x,6697506u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6697511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6697517u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6697521u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6697522u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6697523u);r4=p;}
r0=LD(u32,4,(8474856u),6697524u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6697531u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6697536u);
r5=LD(u32,4,(92u+r4),6697542u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6697548u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L663355;
L663255:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6697557u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6697564u,6697559u);r4=p;pc=t;goto out;}
L66325c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6697567u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6697573u);
if(zf)goto L663282;
L66326b:steps+=6;
r1=LD(u32,4,(100u+r4),6697579u);
r2=LD(u32,4,(96u+r4),6697583u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6697587u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6697588u);r4=p;}
r6=r0;
{u32 t=6705488u,p=r4-4;ST(u32,4,p,6697596u,6697591u);r4=p;pc=t;goto out;}
L66327c:steps+=2;
ST(u32,4,(92u+r4),r0,6697596u);
goto L663286;
L663282:steps+=1;
ST(u32,4,(92u+r4),r3,6697602u);
L663286:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6697606u);
r0=8135436u;
ST(u32,4,(72u+r4),15u,6697619u);
ST(u32,4,(68u+r4),r3,6697627u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6697631u);
r2=(1u+r0);
L6632a6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6697638u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6697638u;goto out_flags;}goto L6632a6;}
L6632af:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6697649u);r4=p;}
{u32 x=8135436u,p=r4-4;ST(u32,4,p,x,6697650u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6697664u,6697659u);r4=p;pc=t;goto out;}
L6632c0:steps+=7;
ST(u32,4,(84u+r4),1u,6697664u);
r1=LD(u32,4,(0u+r5),6697672u);
r0=r1;
ST(u32,4,(44u+r4),15u,6697677u);
ST(u32,4,(40u+r4),r3,6697685u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6697689u);
r6=(1u+r0);
L6632e0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6697696u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6697696u;goto out_flags;}goto L6632e0;}
L6632e9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6697707u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6697708u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6697718u,6697713u);r4=p;pc=t;goto out;}
L6632f6:steps+=11;
ST(u8,1,(84u+r4),2u,6697718u);
r0=LD(u32,4,(92u+r4),6697723u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6697727u);r4=p;}
r0=LD(u32,4,(8547524u),6697728u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6697733u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6697742u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6697747u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6697748u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6697754u,6697749u);r4=p;pc=t;goto out;}
L66331a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6697759u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L663332;
L663325:steps+=3;
r1=LD(u32,4,(24u+r4),6697765u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6697769u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6697775u,6697770u);r4=p;pc=t;goto out;}
L66332f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L663332:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6697778u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6697782u);
ST(u32,4,(40u+r4),r3,6697790u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6697794u);
if(cf)goto L663355;
L663348:steps+=3;
r2=LD(u32,4,(52u+r4),6697800u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6697804u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6697810u,6697805u);r4=p;pc=t;goto out;}
L663352:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L663355:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6697815u);
ST(u32,4,(0u+X->fs),r1,6697819u);
{u32 x=LD(u32,4,r4,6697826u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6697827u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6697828u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6697829u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6697833u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f663370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6697840u:goto L663370;
case 6697893u:goto L6633a5;
case 6697900u:goto L6633ac;
case 6697915u:goto L6633bb;
case 6697932u:goto L6633cc;
case 6697938u:goto L6633d2;
case 6697942u:goto L6633d6;
case 6697974u:goto L6633f6;
case 6697983u:goto L6633ff;
case 6698000u:goto L663410;
case 6698032u:goto L663430;
case 6698041u:goto L663439;
case 6698054u:goto L663446;
case 6698090u:goto L66346a;
case 6698101u:goto L663475;
case 6698111u:goto L66347f;
case 6698114u:goto L663482;
case 6698136u:goto L663498;
case 6698146u:goto L6634a2;
case 6698149u:goto L6634a5;
default:goto out_flags;}
L663370:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6697840u);r4=p;}
{u32 x=7928043u,p=r4-4;ST(u32,4,p,x,6697842u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6697847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6697853u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6697857u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6697858u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6697859u);r4=p;}
r0=LD(u32,4,(8474856u),6697860u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6697867u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6697872u);
r5=LD(u32,4,(92u+r4),6697878u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6697884u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6634a5;
L6633a5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6697893u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6697900u,6697895u);r4=p;pc=t;goto out;}
L6633ac:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6697903u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6697909u);
if(zf)goto L6633d2;
L6633bb:steps+=6;
r1=LD(u32,4,(100u+r4),6697915u);
r2=LD(u32,4,(96u+r4),6697919u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6697923u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6697924u);r4=p;}
r6=r0;
{u32 t=6705584u,p=r4-4;ST(u32,4,p,6697932u,6697927u);r4=p;pc=t;goto out;}
L6633cc:steps+=2;
ST(u32,4,(92u+r4),r0,6697932u);
goto L6633d6;
L6633d2:steps+=1;
ST(u32,4,(92u+r4),r3,6697938u);
L6633d6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6697942u);
r0=8135452u;
ST(u32,4,(72u+r4),15u,6697955u);
ST(u32,4,(68u+r4),r3,6697963u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6697967u);
r2=(1u+r0);
L6633f6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6697974u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6697974u;goto out_flags;}goto L6633f6;}
L6633ff:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6697985u);r4=p;}
{u32 x=8135452u,p=r4-4;ST(u32,4,p,x,6697986u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6698000u,6697995u);r4=p;pc=t;goto out;}
L663410:steps+=7;
ST(u32,4,(84u+r4),1u,6698000u);
r1=LD(u32,4,(0u+r5),6698008u);
r0=r1;
ST(u32,4,(44u+r4),15u,6698013u);
ST(u32,4,(40u+r4),r3,6698021u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6698025u);
r6=(1u+r0);
L663430:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6698032u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6698032u;goto out_flags;}goto L663430;}
L663439:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6698043u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6698044u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6698054u,6698049u);r4=p;pc=t;goto out;}
L663446:steps+=11;
ST(u8,1,(84u+r4),2u,6698054u);
r0=LD(u32,4,(92u+r4),6698059u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6698063u);r4=p;}
r0=LD(u32,4,(8547524u),6698064u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6698069u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6698078u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6698083u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6698084u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6698090u,6698085u);r4=p;pc=t;goto out;}
L66346a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6698095u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L663482;
L663475:steps+=3;
r1=LD(u32,4,(24u+r4),6698101u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6698105u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6698111u,6698106u);r4=p;pc=t;goto out;}
L66347f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L663482:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6698114u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6698118u);
ST(u32,4,(40u+r4),r3,6698126u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6698130u);
if(cf)goto L6634a5;
L663498:steps+=3;
r2=LD(u32,4,(52u+r4),6698136u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6698140u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6698146u,6698141u);r4=p;pc=t;goto out;}
L6634a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6634a5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6698151u);
ST(u32,4,(0u+X->fs),r1,6698155u);
{u32 x=LD(u32,4,r4,6698162u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6698163u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6698164u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6698165u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6698169u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6634c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6698176u:goto L6634c0;
case 6698229u:goto L6634f5;
case 6698236u:goto L6634fc;
case 6698251u:goto L66350b;
case 6698268u:goto L66351c;
case 6698274u:goto L663522;
case 6698278u:goto L663526;
case 6698310u:goto L663546;
case 6698319u:goto L66354f;
case 6698336u:goto L663560;
case 6698368u:goto L663580;
case 6698377u:goto L663589;
case 6698390u:goto L663596;
case 6698426u:goto L6635ba;
case 6698437u:goto L6635c5;
case 6698447u:goto L6635cf;
case 6698450u:goto L6635d2;
case 6698472u:goto L6635e8;
case 6698482u:goto L6635f2;
case 6698485u:goto L6635f5;
default:goto out_flags;}
L6634c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6698176u);r4=p;}
{u32 x=7927979u,p=r4-4;ST(u32,4,p,x,6698178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6698183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6698189u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6698193u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6698194u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6698195u);r4=p;}
r0=LD(u32,4,(8474856u),6698196u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6698203u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6698208u);
r5=LD(u32,4,(92u+r4),6698214u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6698220u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6635f5;
L6634f5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6698229u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6698236u,6698231u);r4=p;pc=t;goto out;}
L6634fc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6698239u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6698245u);
if(zf)goto L663522;
L66350b:steps+=6;
r1=LD(u32,4,(100u+r4),6698251u);
r2=LD(u32,4,(96u+r4),6698255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6698259u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6698260u);r4=p;}
r6=r0;
{u32 t=6705680u,p=r4-4;ST(u32,4,p,6698268u,6698263u);r4=p;pc=t;goto out;}
L66351c:steps+=2;
ST(u32,4,(92u+r4),r0,6698268u);
goto L663526;
L663522:steps+=1;
ST(u32,4,(92u+r4),r3,6698274u);
L663526:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6698278u);
r0=8135468u;
ST(u32,4,(72u+r4),15u,6698291u);
ST(u32,4,(68u+r4),r3,6698299u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6698303u);
r2=(1u+r0);
L663546:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6698310u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6698310u;goto out_flags;}goto L663546;}
L66354f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6698321u);r4=p;}
{u32 x=8135468u,p=r4-4;ST(u32,4,p,x,6698322u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6698336u,6698331u);r4=p;pc=t;goto out;}
L663560:steps+=7;
ST(u32,4,(84u+r4),1u,6698336u);
r1=LD(u32,4,(0u+r5),6698344u);
r0=r1;
ST(u32,4,(44u+r4),15u,6698349u);
ST(u32,4,(40u+r4),r3,6698357u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6698361u);
r6=(1u+r0);
L663580:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6698368u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6698368u;goto out_flags;}goto L663580;}
L663589:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6698379u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6698380u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6698390u,6698385u);r4=p;pc=t;goto out;}
L663596:steps+=11;
ST(u8,1,(84u+r4),2u,6698390u);
r0=LD(u32,4,(92u+r4),6698395u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6698399u);r4=p;}
r0=LD(u32,4,(8547524u),6698400u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6698405u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6698414u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6698419u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6698420u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6698426u,6698421u);r4=p;pc=t;goto out;}
L6635ba:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6698431u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6635d2;
L6635c5:steps+=3;
r1=LD(u32,4,(24u+r4),6698437u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6698441u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6698447u,6698442u);r4=p;pc=t;goto out;}
L6635cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6635d2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6698450u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6698454u);
ST(u32,4,(40u+r4),r3,6698462u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6698466u);
if(cf)goto L6635f5;
L6635e8:steps+=3;
r2=LD(u32,4,(52u+r4),6698472u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6698476u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6698482u,6698477u);r4=p;pc=t;goto out;}
L6635f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6635f5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6698487u);
ST(u32,4,(0u+X->fs),r1,6698491u);
{u32 x=LD(u32,4,r4,6698498u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6698499u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6698500u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6698501u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6698505u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f663610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6698512u:goto L663610;
case 6698565u:goto L663645;
case 6698572u:goto L66364c;
case 6698587u:goto L66365b;
case 6698604u:goto L66366c;
case 6698610u:goto L663672;
case 6698614u:goto L663676;
case 6698646u:goto L663696;
case 6698655u:goto L66369f;
case 6698672u:goto L6636b0;
case 6698704u:goto L6636d0;
case 6698713u:goto L6636d9;
case 6698726u:goto L6636e6;
case 6698762u:goto L66370a;
case 6698773u:goto L663715;
case 6698783u:goto L66371f;
case 6698786u:goto L663722;
case 6698808u:goto L663738;
case 6698818u:goto L663742;
case 6698821u:goto L663745;
default:goto out_flags;}
L663610:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6698512u);r4=p;}
{u32 x=7927915u,p=r4-4;ST(u32,4,p,x,6698514u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6698519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6698525u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6698529u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6698530u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6698531u);r4=p;}
r0=LD(u32,4,(8474856u),6698532u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6698539u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6698544u);
r5=LD(u32,4,(92u+r4),6698550u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6698556u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L663745;
L663645:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6698565u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6698572u,6698567u);r4=p;pc=t;goto out;}
L66364c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6698575u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6698581u);
if(zf)goto L663672;
L66365b:steps+=6;
r1=LD(u32,4,(100u+r4),6698587u);
r2=LD(u32,4,(96u+r4),6698591u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6698595u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6698596u);r4=p;}
r6=r0;
{u32 t=6705776u,p=r4-4;ST(u32,4,p,6698604u,6698599u);r4=p;pc=t;goto out;}
L66366c:steps+=2;
ST(u32,4,(92u+r4),r0,6698604u);
goto L663676;
L663672:steps+=1;
ST(u32,4,(92u+r4),r3,6698610u);
L663676:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6698614u);
r0=8135520u;
ST(u32,4,(72u+r4),15u,6698627u);
ST(u32,4,(68u+r4),r3,6698635u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6698639u);
r2=(1u+r0);
L663696:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6698646u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6698646u;goto out_flags;}goto L663696;}
L66369f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6698657u);r4=p;}
{u32 x=8135520u,p=r4-4;ST(u32,4,p,x,6698658u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6698672u,6698667u);r4=p;pc=t;goto out;}
L6636b0:steps+=7;
ST(u32,4,(84u+r4),1u,6698672u);
r1=LD(u32,4,(0u+r5),6698680u);
r0=r1;
ST(u32,4,(44u+r4),15u,6698685u);
ST(u32,4,(40u+r4),r3,6698693u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6698697u);
r6=(1u+r0);
L6636d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6698704u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6698704u;goto out_flags;}goto L6636d0;}
L6636d9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6698715u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6698716u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6698726u,6698721u);r4=p;pc=t;goto out;}
L6636e6:steps+=11;
ST(u8,1,(84u+r4),2u,6698726u);
r0=LD(u32,4,(92u+r4),6698731u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6698735u);r4=p;}
r0=LD(u32,4,(8547524u),6698736u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6698741u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6698750u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6698755u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6698756u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6698762u,6698757u);r4=p;pc=t;goto out;}
L66370a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6698767u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L663722;
L663715:steps+=3;
r1=LD(u32,4,(24u+r4),6698773u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6698777u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6698783u,6698778u);r4=p;pc=t;goto out;}
L66371f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L663722:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6698786u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6698790u);
ST(u32,4,(40u+r4),r3,6698798u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6698802u);
if(cf)goto L663745;
L663738:steps+=3;
r2=LD(u32,4,(52u+r4),6698808u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6698812u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6698818u,6698813u);r4=p;pc=t;goto out;}
L663742:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L663745:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6698823u);
ST(u32,4,(0u+X->fs),r1,6698827u);
{u32 x=LD(u32,4,r4,6698834u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6698835u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6698836u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6698837u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6698841u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f663760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6698848u:goto L663760;
case 6698901u:goto L663795;
case 6698908u:goto L66379c;
case 6698923u:goto L6637ab;
case 6698940u:goto L6637bc;
case 6698946u:goto L6637c2;
case 6698950u:goto L6637c6;
case 6698980u:goto L6637e4;
case 6698989u:goto L6637ed;
case 6699002u:goto L6637fa;
case 6699030u:goto L663816;
case 6699039u:goto L66381f;
case 6699052u:goto L66382c;
case 6699088u:goto L663850;
case 6699099u:goto L66385b;
case 6699109u:goto L663865;
case 6699112u:goto L663868;
case 6699134u:goto L66387e;
case 6699144u:goto L663888;
case 6699147u:goto L66388b;
default:goto out_flags;}
L663760:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6698848u);r4=p;}
{u32 x=7927851u,p=r4-4;ST(u32,4,p,x,6698850u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6698855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6698861u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6698865u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6698866u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6698867u);r4=p;}
r0=LD(u32,4,(8474856u),6698868u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6698875u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6698880u);
r5=LD(u32,4,(92u+r4),6698886u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6698892u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66388b;
L663795:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6698901u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6698908u,6698903u);r4=p;pc=t;goto out;}
L66379c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6698911u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6698917u);
if(zf)goto L6637c2;
L6637ab:steps+=6;
r1=LD(u32,4,(100u+r4),6698923u);
r2=LD(u32,4,(96u+r4),6698927u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6698931u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6698932u);r4=p;}
r6=r0;
{u32 t=6705872u,p=r4-4;ST(u32,4,p,6698940u,6698935u);r4=p;pc=t;goto out;}
L6637bc:steps+=2;
ST(u32,4,(92u+r4),r0,6698940u);
goto L6637c6;
L6637c2:steps+=1;
ST(u32,4,(92u+r4),r3,6698946u);
L6637c6:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6698950u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6698965u);
ST(u32,4,(68u+r4),r3,6698969u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6698973u);
r2=(1u+r0);
L6637e4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6698980u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6698980u;goto out_flags;}goto L6637e4;}
L6637ed:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6698991u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6698992u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6699002u,6698997u);r4=p;pc=t;goto out;}
L6637fa:steps+=7;
ST(u32,4,(84u+r4),1u,6699002u);
r1=LD(u32,4,(0u+r5),6699010u);
r0=r1;
ST(u32,4,(44u+r4),r6,6699015u);
ST(u32,4,(40u+r4),r3,6699019u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6699023u);
r6=(1u+r0);
L663816:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6699030u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6699030u;goto out_flags;}goto L663816;}
L66381f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6699041u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6699042u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6699052u,6699047u);r4=p;pc=t;goto out;}
L66382c:steps+=11;
ST(u8,1,(84u+r4),2u,6699052u);
r0=LD(u32,4,(92u+r4),6699057u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6699061u);r4=p;}
r0=LD(u32,4,(8547524u),6699062u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6699067u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6699076u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6699081u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6699082u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6699088u,6699083u);r4=p;pc=t;goto out;}
L663850:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6699093u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L663868;
L66385b:steps+=3;
r1=LD(u32,4,(24u+r4),6699099u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6699103u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6699109u,6699104u);r4=p;pc=t;goto out;}
L663865:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L663868:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6699112u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6699116u);
ST(u32,4,(40u+r4),r3,6699124u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6699128u);
if(cf)goto L66388b;
L66387e:steps+=3;
r2=LD(u32,4,(52u+r4),6699134u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6699138u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6699144u,6699139u);r4=p;pc=t;goto out;}
L663888:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66388b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6699149u);
ST(u32,4,(0u+X->fs),r1,6699153u);
{u32 x=LD(u32,4,r4,6699160u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6699161u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6699162u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6699163u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6699167u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6638b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6699184u:goto L6638b0;
case 6699237u:goto L6638e5;
case 6699244u:goto L6638ec;
case 6699259u:goto L6638fb;
case 6699276u:goto L66390c;
case 6699282u:goto L663912;
case 6699286u:goto L663916;
case 6699318u:goto L663936;
case 6699327u:goto L66393f;
case 6699344u:goto L663950;
case 6699376u:goto L663970;
case 6699385u:goto L663979;
case 6699398u:goto L663986;
case 6699434u:goto L6639aa;
case 6699445u:goto L6639b5;
case 6699455u:goto L6639bf;
case 6699458u:goto L6639c2;
case 6699480u:goto L6639d8;
case 6699490u:goto L6639e2;
case 6699493u:goto L6639e5;
default:goto out_flags;}
L6638b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6699184u);r4=p;}
{u32 x=7927787u,p=r4-4;ST(u32,4,p,x,6699186u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6699191u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6699197u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6699201u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6699202u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6699203u);r4=p;}
r0=LD(u32,4,(8474856u),6699204u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6699211u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6699216u);
r5=LD(u32,4,(92u+r4),6699222u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6699228u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6639e5;
L6638e5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6699237u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6699244u,6699239u);r4=p;pc=t;goto out;}
L6638ec:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6699247u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6699253u);
if(zf)goto L663912;
L6638fb:steps+=6;
r1=LD(u32,4,(100u+r4),6699259u);
r2=LD(u32,4,(96u+r4),6699263u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6699267u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6699268u);r4=p;}
r6=r0;
{u32 t=6705968u,p=r4-4;ST(u32,4,p,6699276u,6699271u);r4=p;pc=t;goto out;}
L66390c:steps+=2;
ST(u32,4,(92u+r4),r0,6699276u);
goto L663916;
L663912:steps+=1;
ST(u32,4,(92u+r4),r3,6699282u);
L663916:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6699286u);
r0=8135544u;
ST(u32,4,(72u+r4),15u,6699299u);
ST(u32,4,(68u+r4),r3,6699307u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6699311u);
r2=(1u+r0);
L663936:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6699318u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6699318u;goto out_flags;}goto L663936;}
L66393f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6699329u);r4=p;}
{u32 x=8135544u,p=r4-4;ST(u32,4,p,x,6699330u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6699344u,6699339u);r4=p;pc=t;goto out;}
L663950:steps+=7;
ST(u32,4,(84u+r4),1u,6699344u);
r1=LD(u32,4,(0u+r5),6699352u);
r0=r1;
ST(u32,4,(44u+r4),15u,6699357u);
ST(u32,4,(40u+r4),r3,6699365u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6699369u);
r6=(1u+r0);
L663970:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6699376u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6699376u;goto out_flags;}goto L663970;}
L663979:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6699387u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6699388u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6699398u,6699393u);r4=p;pc=t;goto out;}
L663986:steps+=11;
ST(u8,1,(84u+r4),2u,6699398u);
r0=LD(u32,4,(92u+r4),6699403u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6699407u);r4=p;}
r0=LD(u32,4,(8547524u),6699408u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6699413u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6699422u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6699427u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6699428u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6699434u,6699429u);r4=p;pc=t;goto out;}
L6639aa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6699439u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6639c2;
L6639b5:steps+=3;
r1=LD(u32,4,(24u+r4),6699445u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6699449u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6699455u,6699450u);r4=p;pc=t;goto out;}
L6639bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6639c2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6699458u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6699462u);
ST(u32,4,(40u+r4),r3,6699470u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6699474u);
if(cf)goto L6639e5;
L6639d8:steps+=3;
r2=LD(u32,4,(52u+r4),6699480u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6699484u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6699490u,6699485u);r4=p;pc=t;goto out;}
L6639e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6639e5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6699495u);
ST(u32,4,(0u+X->fs),r1,6699499u);
{u32 x=LD(u32,4,r4,6699506u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6699507u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6699508u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6699509u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6699513u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f663a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6699520u:goto L663a00;
case 6699573u:goto L663a35;
case 6699580u:goto L663a3c;
case 6699595u:goto L663a4b;
case 6699612u:goto L663a5c;
case 6699618u:goto L663a62;
case 6699622u:goto L663a66;
case 6699654u:goto L663a86;
case 6699663u:goto L663a8f;
case 6699680u:goto L663aa0;
case 6699712u:goto L663ac0;
case 6699721u:goto L663ac9;
case 6699734u:goto L663ad6;
case 6699770u:goto L663afa;
case 6699781u:goto L663b05;
case 6699791u:goto L663b0f;
case 6699794u:goto L663b12;
case 6699816u:goto L663b28;
case 6699826u:goto L663b32;
case 6699829u:goto L663b35;
default:goto out_flags;}
L663a00:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6699520u);r4=p;}
{u32 x=7927723u,p=r4-4;ST(u32,4,p,x,6699522u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6699527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6699533u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6699537u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6699538u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6699539u);r4=p;}
r0=LD(u32,4,(8474856u),6699540u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6699547u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6699552u);
r5=LD(u32,4,(92u+r4),6699558u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6699564u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L663b35;
L663a35:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6699573u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6699580u,6699575u);r4=p;pc=t;goto out;}
L663a3c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6699583u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6699589u);
if(zf)goto L663a62;
L663a4b:steps+=6;
r1=LD(u32,4,(100u+r4),6699595u);
r2=LD(u32,4,(96u+r4),6699599u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6699603u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6699604u);r4=p;}
r6=r0;
{u32 t=6706064u,p=r4-4;ST(u32,4,p,6699612u,6699607u);r4=p;pc=t;goto out;}
L663a5c:steps+=2;
ST(u32,4,(92u+r4),r0,6699612u);
goto L663a66;
L663a62:steps+=1;
ST(u32,4,(92u+r4),r3,6699618u);
L663a66:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6699622u);
r0=8135580u;
ST(u32,4,(72u+r4),15u,6699635u);
ST(u32,4,(68u+r4),r3,6699643u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6699647u);
r2=(1u+r0);
L663a86:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6699654u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6699654u;goto out_flags;}goto L663a86;}
L663a8f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6699665u);r4=p;}
{u32 x=8135580u,p=r4-4;ST(u32,4,p,x,6699666u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6699680u,6699675u);r4=p;pc=t;goto out;}
L663aa0:steps+=7;
ST(u32,4,(84u+r4),1u,6699680u);
r1=LD(u32,4,(0u+r5),6699688u);
r0=r1;
ST(u32,4,(44u+r4),15u,6699693u);
ST(u32,4,(40u+r4),r3,6699701u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6699705u);
r6=(1u+r0);
L663ac0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6699712u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6699712u;goto out_flags;}goto L663ac0;}
L663ac9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6699723u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6699724u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6699734u,6699729u);r4=p;pc=t;goto out;}
L663ad6:steps+=11;
ST(u8,1,(84u+r4),2u,6699734u);
r0=LD(u32,4,(92u+r4),6699739u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6699743u);r4=p;}
r0=LD(u32,4,(8547524u),6699744u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6699749u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6699758u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6699763u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6699764u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6699770u,6699765u);r4=p;pc=t;goto out;}
L663afa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6699775u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L663b12;
L663b05:steps+=3;
r1=LD(u32,4,(24u+r4),6699781u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6699785u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6699791u,6699786u);r4=p;pc=t;goto out;}
L663b0f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L663b12:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6699794u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6699798u);
ST(u32,4,(40u+r4),r3,6699806u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6699810u);
if(cf)goto L663b35;
L663b28:steps+=3;
r2=LD(u32,4,(52u+r4),6699816u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6699820u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6699826u,6699821u);r4=p;pc=t;goto out;}
L663b32:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L663b35:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6699831u);
ST(u32,4,(0u+X->fs),r1,6699835u);
{u32 x=LD(u32,4,r4,6699842u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6699843u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6699844u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6699845u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6699849u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f663b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6699856u:goto L663b50;
case 6699909u:goto L663b85;
case 6699916u:goto L663b8c;
case 6699931u:goto L663b9b;
case 6699948u:goto L663bac;
case 6699954u:goto L663bb2;
case 6699958u:goto L663bb6;
case 6699990u:goto L663bd6;
case 6699999u:goto L663bdf;
case 6700016u:goto L663bf0;
case 6700048u:goto L663c10;
case 6700057u:goto L663c19;
case 6700070u:goto L663c26;
case 6700106u:goto L663c4a;
case 6700117u:goto L663c55;
case 6700127u:goto L663c5f;
case 6700130u:goto L663c62;
case 6700152u:goto L663c78;
case 6700162u:goto L663c82;
case 6700165u:goto L663c85;
default:goto out_flags;}
L663b50:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6699856u);r4=p;}
{u32 x=7927659u,p=r4-4;ST(u32,4,p,x,6699858u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6699863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6699869u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6699873u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6699874u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6699875u);r4=p;}
r0=LD(u32,4,(8474856u),6699876u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6699883u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6699888u);
r5=LD(u32,4,(92u+r4),6699894u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6699900u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L663c85;
L663b85:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6699909u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6699916u,6699911u);r4=p;pc=t;goto out;}
L663b8c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6699919u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6699925u);
if(zf)goto L663bb2;
L663b9b:steps+=6;
r1=LD(u32,4,(100u+r4),6699931u);
r2=LD(u32,4,(96u+r4),6699935u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6699939u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6699940u);r4=p;}
r6=r0;
{u32 t=6706176u,p=r4-4;ST(u32,4,p,6699948u,6699943u);r4=p;pc=t;goto out;}
L663bac:steps+=2;
ST(u32,4,(92u+r4),r0,6699948u);
goto L663bb6;
L663bb2:steps+=1;
ST(u32,4,(92u+r4),r3,6699954u);
L663bb6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6699958u);
r0=8135604u;
ST(u32,4,(72u+r4),15u,6699971u);
ST(u32,4,(68u+r4),r3,6699979u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6699983u);
r2=(1u+r0);
L663bd6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6699990u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6699990u;goto out_flags;}goto L663bd6;}
L663bdf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700001u);r4=p;}
{u32 x=8135604u,p=r4-4;ST(u32,4,p,x,6700002u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6700016u,6700011u);r4=p;pc=t;goto out;}
L663bf0:steps+=7;
ST(u32,4,(84u+r4),1u,6700016u);
r1=LD(u32,4,(0u+r5),6700024u);
r0=r1;
ST(u32,4,(44u+r4),15u,6700029u);
ST(u32,4,(40u+r4),r3,6700037u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6700041u);
r6=(1u+r0);
L663c10:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6700048u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6700048u;goto out_flags;}goto L663c10;}
L663c19:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700059u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6700060u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6700070u,6700065u);r4=p;pc=t;goto out;}
L663c26:steps+=11;
ST(u8,1,(84u+r4),2u,6700070u);
r0=LD(u32,4,(92u+r4),6700075u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700079u);r4=p;}
r0=LD(u32,4,(8547524u),6700080u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6700085u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6700094u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6700099u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700100u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6700106u,6700101u);r4=p;pc=t;goto out;}
L663c4a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6700111u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L663c62;
L663c55:steps+=3;
r1=LD(u32,4,(24u+r4),6700117u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6700121u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6700127u,6700122u);r4=p;pc=t;goto out;}
L663c5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L663c62:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6700130u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6700134u);
ST(u32,4,(40u+r4),r3,6700142u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6700146u);
if(cf)goto L663c85;
L663c78:steps+=3;
r2=LD(u32,4,(52u+r4),6700152u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6700156u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6700162u,6700157u);r4=p;pc=t;goto out;}
L663c82:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L663c85:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6700167u);
ST(u32,4,(0u+X->fs),r1,6700171u);
{u32 x=LD(u32,4,r4,6700178u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6700179u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6700180u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6700181u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6700185u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f663ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6700192u:goto L663ca0;
case 6700245u:goto L663cd5;
case 6700252u:goto L663cdc;
case 6700267u:goto L663ceb;
case 6700284u:goto L663cfc;
case 6700290u:goto L663d02;
case 6700294u:goto L663d06;
case 6700326u:goto L663d26;
case 6700335u:goto L663d2f;
case 6700352u:goto L663d40;
case 6700384u:goto L663d60;
case 6700393u:goto L663d69;
case 6700406u:goto L663d76;
case 6700442u:goto L663d9a;
case 6700453u:goto L663da5;
case 6700463u:goto L663daf;
case 6700466u:goto L663db2;
case 6700488u:goto L663dc8;
case 6700498u:goto L663dd2;
case 6700501u:goto L663dd5;
default:goto out_flags;}
L663ca0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6700192u);r4=p;}
{u32 x=7927595u,p=r4-4;ST(u32,4,p,x,6700194u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6700199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700205u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6700209u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6700210u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6700211u);r4=p;}
r0=LD(u32,4,(8474856u),6700212u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700219u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6700224u);
r5=LD(u32,4,(92u+r4),6700230u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6700236u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L663dd5;
L663cd5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6700245u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6700252u,6700247u);r4=p;pc=t;goto out;}
L663cdc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6700255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6700261u);
if(zf)goto L663d02;
L663ceb:steps+=6;
r1=LD(u32,4,(100u+r4),6700267u);
r2=LD(u32,4,(96u+r4),6700271u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6700275u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6700276u);r4=p;}
r6=r0;
{u32 t=6706288u,p=r4-4;ST(u32,4,p,6700284u,6700279u);r4=p;pc=t;goto out;}
L663cfc:steps+=2;
ST(u32,4,(92u+r4),r0,6700284u);
goto L663d06;
L663d02:steps+=1;
ST(u32,4,(92u+r4),r3,6700290u);
L663d06:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6700294u);
r0=8135620u;
ST(u32,4,(72u+r4),15u,6700307u);
ST(u32,4,(68u+r4),r3,6700315u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6700319u);
r2=(1u+r0);
L663d26:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6700326u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6700326u;goto out_flags;}goto L663d26;}
L663d2f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700337u);r4=p;}
{u32 x=8135620u,p=r4-4;ST(u32,4,p,x,6700338u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6700352u,6700347u);r4=p;pc=t;goto out;}
L663d40:steps+=7;
ST(u32,4,(84u+r4),1u,6700352u);
r1=LD(u32,4,(0u+r5),6700360u);
r0=r1;
ST(u32,4,(44u+r4),15u,6700365u);
ST(u32,4,(40u+r4),r3,6700373u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6700377u);
r6=(1u+r0);
L663d60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6700384u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6700384u;goto out_flags;}goto L663d60;}
L663d69:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700395u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6700396u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6700406u,6700401u);r4=p;pc=t;goto out;}
L663d76:steps+=11;
ST(u8,1,(84u+r4),2u,6700406u);
r0=LD(u32,4,(92u+r4),6700411u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700415u);r4=p;}
r0=LD(u32,4,(8547524u),6700416u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6700421u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6700430u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6700435u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700436u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6700442u,6700437u);r4=p;pc=t;goto out;}
L663d9a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6700447u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L663db2;
L663da5:steps+=3;
r1=LD(u32,4,(24u+r4),6700453u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6700457u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6700463u,6700458u);r4=p;pc=t;goto out;}
L663daf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L663db2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6700466u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6700470u);
ST(u32,4,(40u+r4),r3,6700478u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6700482u);
if(cf)goto L663dd5;
L663dc8:steps+=3;
r2=LD(u32,4,(52u+r4),6700488u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6700492u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6700498u,6700493u);r4=p;pc=t;goto out;}
L663dd2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L663dd5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6700503u);
ST(u32,4,(0u+X->fs),r1,6700507u);
{u32 x=LD(u32,4,r4,6700514u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6700515u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6700516u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6700517u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6700521u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f663df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6700528u:goto L663df0;
case 6700581u:goto L663e25;
case 6700588u:goto L663e2c;
case 6700603u:goto L663e3b;
case 6700620u:goto L663e4c;
case 6700626u:goto L663e52;
case 6700630u:goto L663e56;
case 6700662u:goto L663e76;
case 6700671u:goto L663e7f;
case 6700688u:goto L663e90;
case 6700720u:goto L663eb0;
case 6700729u:goto L663eb9;
case 6700742u:goto L663ec6;
case 6700778u:goto L663eea;
case 6700789u:goto L663ef5;
case 6700799u:goto L663eff;
case 6700802u:goto L663f02;
case 6700824u:goto L663f18;
case 6700834u:goto L663f22;
case 6700837u:goto L663f25;
default:goto out_flags;}
L663df0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6700528u);r4=p;}
{u32 x=7927531u,p=r4-4;ST(u32,4,p,x,6700530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6700535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700541u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6700545u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6700546u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6700547u);r4=p;}
r0=LD(u32,4,(8474856u),6700548u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700555u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6700560u);
r5=LD(u32,4,(92u+r4),6700566u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6700572u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L663f25;
L663e25:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6700581u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6700588u,6700583u);r4=p;pc=t;goto out;}
L663e2c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6700591u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6700597u);
if(zf)goto L663e52;
L663e3b:steps+=6;
r1=LD(u32,4,(100u+r4),6700603u);
r2=LD(u32,4,(96u+r4),6700607u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6700611u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6700612u);r4=p;}
r6=r0;
{u32 t=6706400u,p=r4-4;ST(u32,4,p,6700620u,6700615u);r4=p;pc=t;goto out;}
L663e4c:steps+=2;
ST(u32,4,(92u+r4),r0,6700620u);
goto L663e56;
L663e52:steps+=1;
ST(u32,4,(92u+r4),r3,6700626u);
L663e56:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6700630u);
r0=8135648u;
ST(u32,4,(72u+r4),15u,6700643u);
ST(u32,4,(68u+r4),r3,6700651u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6700655u);
r2=(1u+r0);
L663e76:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6700662u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6700662u;goto out_flags;}goto L663e76;}
L663e7f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700673u);r4=p;}
{u32 x=8135648u,p=r4-4;ST(u32,4,p,x,6700674u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6700688u,6700683u);r4=p;pc=t;goto out;}
L663e90:steps+=7;
ST(u32,4,(84u+r4),1u,6700688u);
r1=LD(u32,4,(0u+r5),6700696u);
r0=r1;
ST(u32,4,(44u+r4),15u,6700701u);
ST(u32,4,(40u+r4),r3,6700709u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6700713u);
r6=(1u+r0);
L663eb0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6700720u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6700720u;goto out_flags;}goto L663eb0;}
L663eb9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700731u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6700732u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6700742u,6700737u);r4=p;pc=t;goto out;}
L663ec6:steps+=11;
ST(u8,1,(84u+r4),2u,6700742u);
r0=LD(u32,4,(92u+r4),6700747u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700751u);r4=p;}
r0=LD(u32,4,(8547524u),6700752u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6700757u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6700766u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6700771u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700772u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6700778u,6700773u);r4=p;pc=t;goto out;}
L663eea:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6700783u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L663f02;
L663ef5:steps+=3;
r1=LD(u32,4,(24u+r4),6700789u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6700793u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6700799u,6700794u);r4=p;pc=t;goto out;}
L663eff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L663f02:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6700802u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6700806u);
ST(u32,4,(40u+r4),r3,6700814u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6700818u);
if(cf)goto L663f25;
L663f18:steps+=3;
r2=LD(u32,4,(52u+r4),6700824u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6700828u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6700834u,6700829u);r4=p;pc=t;goto out;}
L663f22:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L663f25:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6700839u);
ST(u32,4,(0u+X->fs),r1,6700843u);
{u32 x=LD(u32,4,r4,6700850u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6700851u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6700852u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6700853u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6700857u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f663f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6700864u:goto L663f40;
case 6700917u:goto L663f75;
case 6700924u:goto L663f7c;
case 6700939u:goto L663f8b;
case 6700956u:goto L663f9c;
case 6700962u:goto L663fa2;
case 6700966u:goto L663fa6;
case 6700998u:goto L663fc6;
case 6701007u:goto L663fcf;
case 6701024u:goto L663fe0;
case 6701056u:goto L664000;
case 6701065u:goto L664009;
case 6701078u:goto L664016;
case 6701114u:goto L66403a;
case 6701125u:goto L664045;
case 6701135u:goto L66404f;
case 6701138u:goto L664052;
case 6701160u:goto L664068;
case 6701170u:goto L664072;
case 6701173u:goto L664075;
default:goto out_flags;}
L663f40:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6700864u);r4=p;}
{u32 x=7927467u,p=r4-4;ST(u32,4,p,x,6700866u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6700871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700877u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6700881u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6700882u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6700883u);r4=p;}
r0=LD(u32,4,(8474856u),6700884u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700891u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6700896u);
r5=LD(u32,4,(92u+r4),6700902u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6700908u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L664075;
L663f75:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6700917u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6700924u,6700919u);r4=p;pc=t;goto out;}
L663f7c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6700927u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6700933u);
if(zf)goto L663fa2;
L663f8b:steps+=6;
r1=LD(u32,4,(100u+r4),6700939u);
r2=LD(u32,4,(96u+r4),6700943u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6700947u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6700948u);r4=p;}
r6=r0;
{u32 t=6706512u,p=r4-4;ST(u32,4,p,6700956u,6700951u);r4=p;pc=t;goto out;}
L663f9c:steps+=2;
ST(u32,4,(92u+r4),r0,6700956u);
goto L663fa6;
L663fa2:steps+=1;
ST(u32,4,(92u+r4),r3,6700962u);
L663fa6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6700966u);
r0=8135668u;
ST(u32,4,(72u+r4),15u,6700979u);
ST(u32,4,(68u+r4),r3,6700987u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6700991u);
r2=(1u+r0);
L663fc6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6700998u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6700998u;goto out_flags;}goto L663fc6;}
L663fcf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6701009u);r4=p;}
{u32 x=8135668u,p=r4-4;ST(u32,4,p,x,6701010u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6701024u,6701019u);r4=p;pc=t;goto out;}
L663fe0:steps+=7;
ST(u32,4,(84u+r4),1u,6701024u);
r1=LD(u32,4,(0u+r5),6701032u);
r0=r1;
ST(u32,4,(44u+r4),15u,6701037u);
ST(u32,4,(40u+r4),r3,6701045u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6701049u);
r6=(1u+r0);
L664000:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6701056u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6701056u;goto out_flags;}goto L664000;}
L664009:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6701067u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6701068u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6701078u,6701073u);r4=p;pc=t;goto out;}
L664016:steps+=11;
ST(u8,1,(84u+r4),2u,6701078u);
r0=LD(u32,4,(92u+r4),6701083u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6701087u);r4=p;}
r0=LD(u32,4,(8547524u),6701088u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6701093u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6701102u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6701107u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6701108u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6701114u,6701109u);r4=p;pc=t;goto out;}
L66403a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6701119u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L664052;
L664045:steps+=3;
r1=LD(u32,4,(24u+r4),6701125u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6701129u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6701135u,6701130u);r4=p;pc=t;goto out;}
L66404f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L664052:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6701138u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6701142u);
ST(u32,4,(40u+r4),r3,6701150u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6701154u);
if(cf)goto L664075;
L664068:steps+=3;
r2=LD(u32,4,(52u+r4),6701160u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6701164u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6701170u,6701165u);r4=p;pc=t;goto out;}
L664072:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L664075:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6701175u);
ST(u32,4,(0u+X->fs),r1,6701179u);
{u32 x=LD(u32,4,r4,6701186u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6701187u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6701188u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6701189u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6701193u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f664090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6701200u:goto L664090;
case 6701253u:goto L6640c5;
case 6701260u:goto L6640cc;
case 6701275u:goto L6640db;
case 6701292u:goto L6640ec;
case 6701298u:goto L6640f2;
case 6701302u:goto L6640f6;
case 6701334u:goto L664116;
case 6701343u:goto L66411f;
case 6701360u:goto L664130;
case 6701392u:goto L664150;
case 6701401u:goto L664159;
case 6701414u:goto L664166;
case 6701450u:goto L66418a;
case 6701461u:goto L664195;
case 6701471u:goto L66419f;
case 6701474u:goto L6641a2;
case 6701496u:goto L6641b8;
case 6701506u:goto L6641c2;
case 6701509u:goto L6641c5;
default:goto out_flags;}
L664090:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6701200u);r4=p;}
{u32 x=7927403u,p=r4-4;ST(u32,4,p,x,6701202u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6701207u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6701213u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6701217u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6701218u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6701219u);r4=p;}
r0=LD(u32,4,(8474856u),6701220u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6701227u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6701232u);
r5=LD(u32,4,(92u+r4),6701238u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6701244u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6641c5;
L6640c5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6701253u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6701260u,6701255u);r4=p;pc=t;goto out;}
L6640cc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6701263u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6701269u);
if(zf)goto L6640f2;
L6640db:steps+=6;
r1=LD(u32,4,(100u+r4),6701275u);
r2=LD(u32,4,(96u+r4),6701279u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6701283u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6701284u);r4=p;}
r6=r0;
{u32 t=6706624u,p=r4-4;ST(u32,4,p,6701292u,6701287u);r4=p;pc=t;goto out;}
L6640ec:steps+=2;
ST(u32,4,(92u+r4),r0,6701292u);
goto L6640f6;
L6640f2:steps+=1;
ST(u32,4,(92u+r4),r3,6701298u);
L6640f6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6701302u);
r0=8135688u;
ST(u32,4,(72u+r4),15u,6701315u);
ST(u32,4,(68u+r4),r3,6701323u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6701327u);
r2=(1u+r0);
L664116:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6701334u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6701334u;goto out_flags;}goto L664116;}
L66411f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6701345u);r4=p;}
{u32 x=8135688u,p=r4-4;ST(u32,4,p,x,6701346u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6701360u,6701355u);r4=p;pc=t;goto out;}
L664130:steps+=7;
ST(u32,4,(84u+r4),1u,6701360u);
r1=LD(u32,4,(0u+r5),6701368u);
r0=r1;
ST(u32,4,(44u+r4),15u,6701373u);
ST(u32,4,(40u+r4),r3,6701381u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6701385u);
r6=(1u+r0);
L664150:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6701392u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6701392u;goto out_flags;}goto L664150;}
L664159:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6701403u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6701404u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6701414u,6701409u);r4=p;pc=t;goto out;}
L664166:steps+=11;
ST(u8,1,(84u+r4),2u,6701414u);
r0=LD(u32,4,(92u+r4),6701419u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6701423u);r4=p;}
r0=LD(u32,4,(8547524u),6701424u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6701429u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6701438u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6701443u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6701444u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6701450u,6701445u);r4=p;pc=t;goto out;}
L66418a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6701455u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6641a2;
L664195:steps+=3;
r1=LD(u32,4,(24u+r4),6701461u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6701465u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6701471u,6701466u);r4=p;pc=t;goto out;}
L66419f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6641a2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6701474u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6701478u);
ST(u32,4,(40u+r4),r3,6701486u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6701490u);
if(cf)goto L6641c5;
L6641b8:steps+=3;
r2=LD(u32,4,(52u+r4),6701496u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6701500u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6701506u,6701501u);r4=p;pc=t;goto out;}
L6641c2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6641c5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6701511u);
ST(u32,4,(0u+X->fs),r1,6701515u);
{u32 x=LD(u32,4,r4,6701522u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6701523u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6701524u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6701525u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6701529u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6641e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6701536u:goto L6641e0;
case 6701589u:goto L664215;
case 6701596u:goto L66421c;
case 6701611u:goto L66422b;
case 6701628u:goto L66423c;
case 6701634u:goto L664242;
case 6701638u:goto L664246;
case 6701670u:goto L664266;
case 6701679u:goto L66426f;
case 6701696u:goto L664280;
case 6701728u:goto L6642a0;
case 6701737u:goto L6642a9;
case 6701750u:goto L6642b6;
case 6701786u:goto L6642da;
case 6701797u:goto L6642e5;
case 6701807u:goto L6642ef;
case 6701810u:goto L6642f2;
case 6701832u:goto L664308;
case 6701842u:goto L664312;
case 6701845u:goto L664315;
default:goto out_flags;}
L6641e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6701536u);r4=p;}
{u32 x=7927339u,p=r4-4;ST(u32,4,p,x,6701538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6701543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6701549u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6701553u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6701554u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6701555u);r4=p;}
r0=LD(u32,4,(8474856u),6701556u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6701563u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6701568u);
r5=LD(u32,4,(92u+r4),6701574u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6701580u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L664315;
L664215:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6701589u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6701596u,6701591u);r4=p;pc=t;goto out;}
L66421c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6701599u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6701605u);
if(zf)goto L664242;
L66422b:steps+=6;
r1=LD(u32,4,(100u+r4),6701611u);
r2=LD(u32,4,(96u+r4),6701615u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6701619u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6701620u);r4=p;}
r6=r0;
{u32 t=6706736u,p=r4-4;ST(u32,4,p,6701628u,6701623u);r4=p;pc=t;goto out;}
L66423c:steps+=2;
ST(u32,4,(92u+r4),r0,6701628u);
goto L664246;
L664242:steps+=1;
ST(u32,4,(92u+r4),r3,6701634u);
L664246:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6701638u);
r0=8135712u;
ST(u32,4,(72u+r4),15u,6701651u);
ST(u32,4,(68u+r4),r3,6701659u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6701663u);
r2=(1u+r0);
L664266:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6701670u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6701670u;goto out_flags;}goto L664266;}
L66426f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6701681u);r4=p;}
{u32 x=8135712u,p=r4-4;ST(u32,4,p,x,6701682u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6701696u,6701691u);r4=p;pc=t;goto out;}
L664280:steps+=7;
ST(u32,4,(84u+r4),1u,6701696u);
r1=LD(u32,4,(0u+r5),6701704u);
r0=r1;
ST(u32,4,(44u+r4),15u,6701709u);
ST(u32,4,(40u+r4),r3,6701717u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6701721u);
r6=(1u+r0);
L6642a0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6701728u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6701728u;goto out_flags;}goto L6642a0;}
L6642a9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6701739u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6701740u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6701750u,6701745u);r4=p;pc=t;goto out;}
L6642b6:steps+=11;
ST(u8,1,(84u+r4),2u,6701750u);
r0=LD(u32,4,(92u+r4),6701755u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6701759u);r4=p;}
r0=LD(u32,4,(8547524u),6701760u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6701765u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6701774u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6701779u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6701780u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6701786u,6701781u);r4=p;pc=t;goto out;}
L6642da:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6701791u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6642f2;
L6642e5:steps+=3;
r1=LD(u32,4,(24u+r4),6701797u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6701801u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6701807u,6701802u);r4=p;pc=t;goto out;}
L6642ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6642f2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6701810u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6701814u);
ST(u32,4,(40u+r4),r3,6701822u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6701826u);
if(cf)goto L664315;
L664308:steps+=3;
r2=LD(u32,4,(52u+r4),6701832u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6701836u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6701842u,6701837u);r4=p;pc=t;goto out;}
L664312:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L664315:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6701847u);
ST(u32,4,(0u+X->fs),r1,6701851u);
{u32 x=LD(u32,4,r4,6701858u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6701859u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6701860u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6701861u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6701865u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f664330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6701872u:goto L664330;
case 6701925u:goto L664365;
case 6701932u:goto L66436c;
case 6701947u:goto L66437b;
case 6701964u:goto L66438c;
case 6701970u:goto L664392;
case 6701974u:goto L664396;
case 6702006u:goto L6643b6;
case 6702015u:goto L6643bf;
case 6702032u:goto L6643d0;
case 6702064u:goto L6643f0;
case 6702073u:goto L6643f9;
case 6702086u:goto L664406;
case 6702122u:goto L66442a;
case 6702133u:goto L664435;
case 6702143u:goto L66443f;
case 6702146u:goto L664442;
case 6702168u:goto L664458;
case 6702178u:goto L664462;
case 6702181u:goto L664465;
default:goto out_flags;}
L664330:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6701872u);r4=p;}
{u32 x=7927275u,p=r4-4;ST(u32,4,p,x,6701874u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6701879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6701885u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6701889u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6701890u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6701891u);r4=p;}
r0=LD(u32,4,(8474856u),6701892u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6701899u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6701904u);
r5=LD(u32,4,(92u+r4),6701910u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6701916u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L664465;
L664365:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6701925u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6701932u,6701927u);r4=p;pc=t;goto out;}
L66436c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6701935u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6701941u);
if(zf)goto L664392;
L66437b:steps+=6;
r1=LD(u32,4,(100u+r4),6701947u);
r2=LD(u32,4,(96u+r4),6701951u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6701955u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6701956u);r4=p;}
r6=r0;
{u32 t=6706864u,p=r4-4;ST(u32,4,p,6701964u,6701959u);r4=p;pc=t;goto out;}
L66438c:steps+=2;
ST(u32,4,(92u+r4),r0,6701964u);
goto L664396;
L664392:steps+=1;
ST(u32,4,(92u+r4),r3,6701970u);
L664396:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6701974u);
r0=8135728u;
ST(u32,4,(72u+r4),15u,6701987u);
ST(u32,4,(68u+r4),r3,6701995u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6701999u);
r2=(1u+r0);
L6643b6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6702006u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6702006u;goto out_flags;}goto L6643b6;}
L6643bf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6702017u);r4=p;}
{u32 x=8135728u,p=r4-4;ST(u32,4,p,x,6702018u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6702032u,6702027u);r4=p;pc=t;goto out;}
L6643d0:steps+=7;
ST(u32,4,(84u+r4),1u,6702032u);
r1=LD(u32,4,(0u+r5),6702040u);
r0=r1;
ST(u32,4,(44u+r4),15u,6702045u);
ST(u32,4,(40u+r4),r3,6702053u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6702057u);
r6=(1u+r0);
L6643f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6702064u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6702064u;goto out_flags;}goto L6643f0;}
L6643f9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6702075u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6702076u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6702086u,6702081u);r4=p;pc=t;goto out;}
L664406:steps+=11;
ST(u8,1,(84u+r4),2u,6702086u);
r0=LD(u32,4,(92u+r4),6702091u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6702095u);r4=p;}
r0=LD(u32,4,(8547524u),6702096u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6702101u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6702110u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6702115u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6702116u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6702122u,6702117u);r4=p;pc=t;goto out;}
L66442a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6702127u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L664442;
L664435:steps+=3;
r1=LD(u32,4,(24u+r4),6702133u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6702137u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6702143u,6702138u);r4=p;pc=t;goto out;}
L66443f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L664442:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6702146u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6702150u);
ST(u32,4,(40u+r4),r3,6702158u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6702162u);
if(cf)goto L664465;
L664458:steps+=3;
r2=LD(u32,4,(52u+r4),6702168u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6702172u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6702178u,6702173u);r4=p;pc=t;goto out;}
L664462:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L664465:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6702183u);
ST(u32,4,(0u+X->fs),r1,6702187u);
{u32 x=LD(u32,4,r4,6702194u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6702195u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6702196u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6702197u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6702201u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f664480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6702208u:goto L664480;
case 6702261u:goto L6644b5;
case 6702268u:goto L6644bc;
case 6702283u:goto L6644cb;
case 6702300u:goto L6644dc;
case 6702306u:goto L6644e2;
case 6702310u:goto L6644e6;
case 6702342u:goto L664506;
case 6702351u:goto L66450f;
case 6702368u:goto L664520;
case 6702400u:goto L664540;
case 6702409u:goto L664549;
case 6702422u:goto L664556;
case 6702458u:goto L66457a;
case 6702469u:goto L664585;
case 6702479u:goto L66458f;
case 6702482u:goto L664592;
case 6702504u:goto L6645a8;
case 6702514u:goto L6645b2;
case 6702517u:goto L6645b5;
default:goto out_flags;}
L664480:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6702208u);r4=p;}
{u32 x=7927211u,p=r4-4;ST(u32,4,p,x,6702210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6702215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6702221u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6702225u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6702226u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6702227u);r4=p;}
r0=LD(u32,4,(8474856u),6702228u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6702235u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6702240u);
r5=LD(u32,4,(92u+r4),6702246u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6702252u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6645b5;
L6644b5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6702261u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6702268u,6702263u);r4=p;pc=t;goto out;}
L6644bc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6702271u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6702277u);
if(zf)goto L6644e2;
L6644cb:steps+=6;
r1=LD(u32,4,(100u+r4),6702283u);
r2=LD(u32,4,(96u+r4),6702287u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6702291u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6702292u);r4=p;}
r6=r0;
{u32 t=6706976u,p=r4-4;ST(u32,4,p,6702300u,6702295u);r4=p;pc=t;goto out;}
L6644dc:steps+=2;
ST(u32,4,(92u+r4),r0,6702300u);
goto L6644e6;
L6644e2:steps+=1;
ST(u32,4,(92u+r4),r3,6702306u);
L6644e6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6702310u);
r0=8135756u;
ST(u32,4,(72u+r4),15u,6702323u);
ST(u32,4,(68u+r4),r3,6702331u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6702335u);
r2=(1u+r0);
L664506:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6702342u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6702342u;goto out_flags;}goto L664506;}
L66450f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6702353u);r4=p;}
{u32 x=8135756u,p=r4-4;ST(u32,4,p,x,6702354u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6702368u,6702363u);r4=p;pc=t;goto out;}
L664520:steps+=7;
ST(u32,4,(84u+r4),1u,6702368u);
r1=LD(u32,4,(0u+r5),6702376u);
r0=r1;
ST(u32,4,(44u+r4),15u,6702381u);
ST(u32,4,(40u+r4),r3,6702389u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6702393u);
r6=(1u+r0);
L664540:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6702400u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6702400u;goto out_flags;}goto L664540;}
L664549:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6702411u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6702412u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6702422u,6702417u);r4=p;pc=t;goto out;}
L664556:steps+=11;
ST(u8,1,(84u+r4),2u,6702422u);
r0=LD(u32,4,(92u+r4),6702427u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6702431u);r4=p;}
r0=LD(u32,4,(8547524u),6702432u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6702437u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6702446u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6702451u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6702452u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6702458u,6702453u);r4=p;pc=t;goto out;}
L66457a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6702463u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L664592;
L664585:steps+=3;
r1=LD(u32,4,(24u+r4),6702469u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6702473u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6702479u,6702474u);r4=p;pc=t;goto out;}
L66458f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L664592:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6702482u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6702486u);
ST(u32,4,(40u+r4),r3,6702494u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6702498u);
if(cf)goto L6645b5;
L6645a8:steps+=3;
r2=LD(u32,4,(52u+r4),6702504u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6702508u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6702514u,6702509u);r4=p;pc=t;goto out;}
L6645b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6645b5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6702519u);
ST(u32,4,(0u+X->fs),r1,6702523u);
{u32 x=LD(u32,4,r4,6702530u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6702531u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6702532u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6702533u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6702537u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6645d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6702544u:goto L6645d0;
case 6702597u:goto L664605;
case 6702604u:goto L66460c;
case 6702619u:goto L66461b;
case 6702636u:goto L66462c;
case 6702642u:goto L664632;
case 6702646u:goto L664636;
case 6702676u:goto L664654;
case 6702685u:goto L66465d;
case 6702698u:goto L66466a;
case 6702726u:goto L664686;
case 6702735u:goto L66468f;
case 6702748u:goto L66469c;
case 6702784u:goto L6646c0;
case 6702795u:goto L6646cb;
case 6702805u:goto L6646d5;
case 6702808u:goto L6646d8;
case 6702830u:goto L6646ee;
case 6702840u:goto L6646f8;
case 6702843u:goto L6646fb;
default:goto out_flags;}
L6645d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6702544u);r4=p;}
{u32 x=7927147u,p=r4-4;ST(u32,4,p,x,6702546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6702551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6702557u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6702561u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6702562u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6702563u);r4=p;}
r0=LD(u32,4,(8474856u),6702564u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6702571u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6702576u);
r5=LD(u32,4,(92u+r4),6702582u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6702588u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6646fb;
L664605:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6702597u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6702604u,6702599u);r4=p;pc=t;goto out;}
L66460c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6702607u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6702613u);
if(zf)goto L664632;
L66461b:steps+=6;
r1=LD(u32,4,(100u+r4),6702619u);
r2=LD(u32,4,(96u+r4),6702623u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6702627u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6702628u);r4=p;}
r6=r0;
{u32 t=6707104u,p=r4-4;ST(u32,4,p,6702636u,6702631u);r4=p;pc=t;goto out;}
L66462c:steps+=2;
ST(u32,4,(92u+r4),r0,6702636u);
goto L664636;
L664632:steps+=1;
ST(u32,4,(92u+r4),r3,6702642u);
L664636:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6702646u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6702661u);
ST(u32,4,(68u+r4),r3,6702665u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6702669u);
r2=(1u+r0);
L664654:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6702676u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6702676u;goto out_flags;}goto L664654;}
L66465d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6702687u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6702688u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6702698u,6702693u);r4=p;pc=t;goto out;}
L66466a:steps+=7;
ST(u32,4,(84u+r4),1u,6702698u);
r1=LD(u32,4,(0u+r5),6702706u);
r0=r1;
ST(u32,4,(44u+r4),r6,6702711u);
ST(u32,4,(40u+r4),r3,6702715u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6702719u);
r6=(1u+r0);
L664686:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6702726u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6702726u;goto out_flags;}goto L664686;}
L66468f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6702737u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6702738u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6702748u,6702743u);r4=p;pc=t;goto out;}
L66469c:steps+=11;
ST(u8,1,(84u+r4),2u,6702748u);
r0=LD(u32,4,(92u+r4),6702753u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6702757u);r4=p;}
r0=LD(u32,4,(8547524u),6702758u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6702763u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6702772u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6702777u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6702778u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6702784u,6702779u);r4=p;pc=t;goto out;}
L6646c0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6702789u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6646d8;
L6646cb:steps+=3;
r1=LD(u32,4,(24u+r4),6702795u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6702799u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6702805u,6702800u);r4=p;pc=t;goto out;}
L6646d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6646d8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6702808u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6702812u);
ST(u32,4,(40u+r4),r3,6702820u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6702824u);
if(cf)goto L6646fb;
L6646ee:steps+=3;
r2=LD(u32,4,(52u+r4),6702830u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6702834u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6702840u,6702835u);r4=p;pc=t;goto out;}
L6646f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6646fb:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6702845u);
ST(u32,4,(0u+X->fs),r1,6702849u);
{u32 x=LD(u32,4,r4,6702856u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6702857u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6702858u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6702859u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6702863u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f664720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6702880u:goto L664720;
case 6702933u:goto L664755;
case 6702940u:goto L66475c;
case 6702955u:goto L66476b;
case 6702972u:goto L66477c;
case 6702978u:goto L664782;
case 6702982u:goto L664786;
case 6703014u:goto L6647a6;
case 6703023u:goto L6647af;
case 6703040u:goto L6647c0;
case 6703072u:goto L6647e0;
case 6703081u:goto L6647e9;
case 6703094u:goto L6647f6;
case 6703130u:goto L66481a;
case 6703141u:goto L664825;
case 6703151u:goto L66482f;
case 6703154u:goto L664832;
case 6703176u:goto L664848;
case 6703186u:goto L664852;
case 6703189u:goto L664855;
default:goto out_flags;}
L664720:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6702880u);r4=p;}
{u32 x=7927083u,p=r4-4;ST(u32,4,p,x,6702882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6702887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6702893u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6702897u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6702898u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6702899u);r4=p;}
r0=LD(u32,4,(8474856u),6702900u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6702907u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6702912u);
r5=LD(u32,4,(92u+r4),6702918u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6702924u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L664855;
L664755:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6702933u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6702940u,6702935u);r4=p;pc=t;goto out;}
L66475c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6702943u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6702949u);
if(zf)goto L664782;
L66476b:steps+=6;
r1=LD(u32,4,(100u+r4),6702955u);
r2=LD(u32,4,(96u+r4),6702959u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6702963u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6702964u);r4=p;}
r6=r0;
{u32 t=6707200u,p=r4-4;ST(u32,4,p,6702972u,6702967u);r4=p;pc=t;goto out;}
L66477c:steps+=2;
ST(u32,4,(92u+r4),r0,6702972u);
goto L664786;
L664782:steps+=1;
ST(u32,4,(92u+r4),r3,6702978u);
L664786:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6702982u);
r0=8135792u;
ST(u32,4,(72u+r4),15u,6702995u);
ST(u32,4,(68u+r4),r3,6703003u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6703007u);
r2=(1u+r0);
L6647a6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6703014u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6703014u;goto out_flags;}goto L6647a6;}
L6647af:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703025u);r4=p;}
{u32 x=8135792u,p=r4-4;ST(u32,4,p,x,6703026u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6703040u,6703035u);r4=p;pc=t;goto out;}
L6647c0:steps+=7;
ST(u32,4,(84u+r4),1u,6703040u);
r1=LD(u32,4,(0u+r5),6703048u);
r0=r1;
ST(u32,4,(44u+r4),15u,6703053u);
ST(u32,4,(40u+r4),r3,6703061u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6703065u);
r6=(1u+r0);
L6647e0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6703072u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6703072u;goto out_flags;}goto L6647e0;}
L6647e9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703083u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6703084u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6703094u,6703089u);r4=p;pc=t;goto out;}
L6647f6:steps+=11;
ST(u8,1,(84u+r4),2u,6703094u);
r0=LD(u32,4,(92u+r4),6703099u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703103u);r4=p;}
r0=LD(u32,4,(8547524u),6703104u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6703109u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6703118u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6703123u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703124u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6703130u,6703125u);r4=p;pc=t;goto out;}
L66481a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6703135u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L664832;
L664825:steps+=3;
r1=LD(u32,4,(24u+r4),6703141u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6703145u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6703151u,6703146u);r4=p;pc=t;goto out;}
L66482f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L664832:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6703154u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6703158u);
ST(u32,4,(40u+r4),r3,6703166u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6703170u);
if(cf)goto L664855;
L664848:steps+=3;
r2=LD(u32,4,(52u+r4),6703176u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6703180u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6703186u,6703181u);r4=p;pc=t;goto out;}
L664852:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L664855:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6703191u);
ST(u32,4,(0u+X->fs),r1,6703195u);
{u32 x=LD(u32,4,r4,6703202u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6703203u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6703204u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6703205u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6703209u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f664870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6703216u:goto L664870;
case 6703269u:goto L6648a5;
case 6703276u:goto L6648ac;
case 6703291u:goto L6648bb;
case 6703308u:goto L6648cc;
case 6703314u:goto L6648d2;
case 6703318u:goto L6648d6;
case 6703350u:goto L6648f6;
case 6703359u:goto L6648ff;
case 6703376u:goto L664910;
case 6703408u:goto L664930;
case 6703417u:goto L664939;
case 6703430u:goto L664946;
case 6703466u:goto L66496a;
case 6703477u:goto L664975;
case 6703487u:goto L66497f;
case 6703490u:goto L664982;
case 6703512u:goto L664998;
case 6703522u:goto L6649a2;
case 6703525u:goto L6649a5;
default:goto out_flags;}
L664870:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6703216u);r4=p;}
{u32 x=7927019u,p=r4-4;ST(u32,4,p,x,6703218u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6703223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703229u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6703233u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6703234u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6703235u);r4=p;}
r0=LD(u32,4,(8474856u),6703236u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703243u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6703248u);
r5=LD(u32,4,(92u+r4),6703254u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6703260u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6649a5;
L6648a5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6703269u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6703276u,6703271u);r4=p;pc=t;goto out;}
L6648ac:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6703279u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6703285u);
if(zf)goto L6648d2;
L6648bb:steps+=6;
r1=LD(u32,4,(100u+r4),6703291u);
r2=LD(u32,4,(96u+r4),6703295u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6703299u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6703300u);r4=p;}
r6=r0;
{u32 t=6707296u,p=r4-4;ST(u32,4,p,6703308u,6703303u);r4=p;pc=t;goto out;}
L6648cc:steps+=2;
ST(u32,4,(92u+r4),r0,6703308u);
goto L6648d6;
L6648d2:steps+=1;
ST(u32,4,(92u+r4),r3,6703314u);
L6648d6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6703318u);
r0=8135820u;
ST(u32,4,(72u+r4),15u,6703331u);
ST(u32,4,(68u+r4),r3,6703339u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6703343u);
r2=(1u+r0);
L6648f6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6703350u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6703350u;goto out_flags;}goto L6648f6;}
L6648ff:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703361u);r4=p;}
{u32 x=8135820u,p=r4-4;ST(u32,4,p,x,6703362u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6703376u,6703371u);r4=p;pc=t;goto out;}
L664910:steps+=7;
ST(u32,4,(84u+r4),1u,6703376u);
r1=LD(u32,4,(0u+r5),6703384u);
r0=r1;
ST(u32,4,(44u+r4),15u,6703389u);
ST(u32,4,(40u+r4),r3,6703397u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6703401u);
r6=(1u+r0);
L664930:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6703408u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6703408u;goto out_flags;}goto L664930;}
L664939:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703419u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6703420u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6703430u,6703425u);r4=p;pc=t;goto out;}
L664946:steps+=11;
ST(u8,1,(84u+r4),2u,6703430u);
r0=LD(u32,4,(92u+r4),6703435u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703439u);r4=p;}
r0=LD(u32,4,(8547524u),6703440u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6703445u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6703454u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6703459u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703460u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6703466u,6703461u);r4=p;pc=t;goto out;}
L66496a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6703471u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L664982;
L664975:steps+=3;
r1=LD(u32,4,(24u+r4),6703477u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6703481u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6703487u,6703482u);r4=p;pc=t;goto out;}
L66497f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L664982:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6703490u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6703494u);
ST(u32,4,(40u+r4),r3,6703502u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6703506u);
if(cf)goto L6649a5;
L664998:steps+=3;
r2=LD(u32,4,(52u+r4),6703512u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6703516u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6703522u,6703517u);r4=p;pc=t;goto out;}
L6649a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6649a5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6703527u);
ST(u32,4,(0u+X->fs),r1,6703531u);
{u32 x=LD(u32,4,r4,6703538u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6703539u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6703540u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6703541u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6703545u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6649c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6703552u:goto L6649c0;
case 6703605u:goto L6649f5;
case 6703612u:goto L6649fc;
case 6703627u:goto L664a0b;
case 6703644u:goto L664a1c;
case 6703650u:goto L664a22;
case 6703654u:goto L664a26;
case 6703686u:goto L664a46;
case 6703695u:goto L664a4f;
case 6703712u:goto L664a60;
case 6703744u:goto L664a80;
case 6703753u:goto L664a89;
case 6703766u:goto L664a96;
case 6703802u:goto L664aba;
case 6703813u:goto L664ac5;
case 6703823u:goto L664acf;
case 6703826u:goto L664ad2;
case 6703848u:goto L664ae8;
case 6703858u:goto L664af2;
case 6703861u:goto L664af5;
default:goto out_flags;}
L6649c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6703552u);r4=p;}
{u32 x=7926955u,p=r4-4;ST(u32,4,p,x,6703554u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6703559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703565u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6703569u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6703570u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6703571u);r4=p;}
r0=LD(u32,4,(8474856u),6703572u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703579u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6703584u);
r5=LD(u32,4,(92u+r4),6703590u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6703596u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L664af5;
L6649f5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6703605u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6703612u,6703607u);r4=p;pc=t;goto out;}
L6649fc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6703615u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6703621u);
if(zf)goto L664a22;
L664a0b:steps+=6;
r1=LD(u32,4,(100u+r4),6703627u);
r2=LD(u32,4,(96u+r4),6703631u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6703635u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6703636u);r4=p;}
r6=r0;
{u32 t=6707424u,p=r4-4;ST(u32,4,p,6703644u,6703639u);r4=p;pc=t;goto out;}
L664a1c:steps+=2;
ST(u32,4,(92u+r4),r0,6703644u);
goto L664a26;
L664a22:steps+=1;
ST(u32,4,(92u+r4),r3,6703650u);
L664a26:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6703654u);
r0=8135832u;
ST(u32,4,(72u+r4),15u,6703667u);
ST(u32,4,(68u+r4),r3,6703675u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6703679u);
r2=(1u+r0);
L664a46:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6703686u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6703686u;goto out_flags;}goto L664a46;}
L664a4f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703697u);r4=p;}
{u32 x=8135832u,p=r4-4;ST(u32,4,p,x,6703698u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6703712u,6703707u);r4=p;pc=t;goto out;}
L664a60:steps+=7;
ST(u32,4,(84u+r4),1u,6703712u);
r1=LD(u32,4,(0u+r5),6703720u);
r0=r1;
ST(u32,4,(44u+r4),15u,6703725u);
ST(u32,4,(40u+r4),r3,6703733u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6703737u);
r6=(1u+r0);
L664a80:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6703744u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6703744u;goto out_flags;}goto L664a80;}
L664a89:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703755u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6703756u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6703766u,6703761u);r4=p;pc=t;goto out;}
L664a96:steps+=11;
ST(u8,1,(84u+r4),2u,6703766u);
r0=LD(u32,4,(92u+r4),6703771u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703775u);r4=p;}
r0=LD(u32,4,(8547524u),6703776u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6703781u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6703790u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6703795u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703796u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6703802u,6703797u);r4=p;pc=t;goto out;}
L664aba:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6703807u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L664ad2;
L664ac5:steps+=3;
r1=LD(u32,4,(24u+r4),6703813u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6703817u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6703823u,6703818u);r4=p;pc=t;goto out;}
L664acf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L664ad2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6703826u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6703830u);
ST(u32,4,(40u+r4),r3,6703838u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6703842u);
if(cf)goto L664af5;
L664ae8:steps+=3;
r2=LD(u32,4,(52u+r4),6703848u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6703852u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6703858u,6703853u);r4=p;pc=t;goto out;}
L664af2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L664af5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6703863u);
ST(u32,4,(0u+X->fs),r1,6703867u);
{u32 x=LD(u32,4,r4,6703874u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6703875u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6703876u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6703877u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6703881u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f664b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6703888u:goto L664b10;
case 6703941u:goto L664b45;
case 6703948u:goto L664b4c;
case 6703963u:goto L664b5b;
case 6703980u:goto L664b6c;
case 6703986u:goto L664b72;
case 6703990u:goto L664b76;
case 6704020u:goto L664b94;
case 6704029u:goto L664b9d;
case 6704042u:goto L664baa;
case 6704070u:goto L664bc6;
case 6704079u:goto L664bcf;
case 6704092u:goto L664bdc;
case 6704128u:goto L664c00;
case 6704139u:goto L664c0b;
case 6704149u:goto L664c15;
case 6704152u:goto L664c18;
case 6704174u:goto L664c2e;
case 6704184u:goto L664c38;
case 6704187u:goto L664c3b;
default:goto out_flags;}
L664b10:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6703888u);r4=p;}
{u32 x=7926891u,p=r4-4;ST(u32,4,p,x,6703890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6703895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703901u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6703905u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6703906u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6703907u);r4=p;}
r0=LD(u32,4,(8474856u),6703908u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703915u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6703920u);
r5=LD(u32,4,(92u+r4),6703926u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6703932u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L664c3b;
L664b45:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6703941u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6703948u,6703943u);r4=p;pc=t;goto out;}
L664b4c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6703951u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6703957u);
if(zf)goto L664b72;
L664b5b:steps+=6;
r1=LD(u32,4,(100u+r4),6703963u);
r2=LD(u32,4,(96u+r4),6703967u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6703971u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6703972u);r4=p;}
r6=r0;
{u32 t=6707520u,p=r4-4;ST(u32,4,p,6703980u,6703975u);r4=p;pc=t;goto out;}
L664b6c:steps+=2;
ST(u32,4,(92u+r4),r0,6703980u);
goto L664b76;
L664b72:steps+=1;
ST(u32,4,(92u+r4),r3,6703986u);
L664b76:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6703990u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6704005u);
ST(u32,4,(68u+r4),r3,6704009u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6704013u);
r2=(1u+r0);
L664b94:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6704020u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6704020u;goto out_flags;}goto L664b94;}
L664b9d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6704031u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6704032u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6704042u,6704037u);r4=p;pc=t;goto out;}
L664baa:steps+=7;
ST(u32,4,(84u+r4),1u,6704042u);
r1=LD(u32,4,(0u+r5),6704050u);
r0=r1;
ST(u32,4,(44u+r4),r6,6704055u);
ST(u32,4,(40u+r4),r3,6704059u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6704063u);
r6=(1u+r0);
L664bc6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6704070u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6704070u;goto out_flags;}goto L664bc6;}
L664bcf:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6704081u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6704082u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6704092u,6704087u);r4=p;pc=t;goto out;}
L664bdc:steps+=11;
ST(u8,1,(84u+r4),2u,6704092u);
r0=LD(u32,4,(92u+r4),6704097u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6704101u);r4=p;}
r0=LD(u32,4,(8547524u),6704102u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6704107u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6704116u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6704121u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6704122u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6704128u,6704123u);r4=p;pc=t;goto out;}
L664c00:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6704133u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L664c18;
L664c0b:steps+=3;
r1=LD(u32,4,(24u+r4),6704139u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6704143u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6704149u,6704144u);r4=p;pc=t;goto out;}
L664c15:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L664c18:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6704152u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6704156u);
ST(u32,4,(40u+r4),r3,6704164u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6704168u);
if(cf)goto L664c3b;
L664c2e:steps+=3;
r2=LD(u32,4,(52u+r4),6704174u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6704178u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6704184u,6704179u);r4=p;pc=t;goto out;}
L664c38:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L664c3b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6704189u);
ST(u32,4,(0u+X->fs),r1,6704193u);
{u32 x=LD(u32,4,r4,6704200u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6704201u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6704202u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6704203u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6704207u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f664c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6704224u:goto L664c60;
case 6704242u:goto L664c72;
default:goto out_flags;}
L664c60:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6704224u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6704228u);
ST(u32,4,(0u+r4),r6,6704234u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6704242u,6704237u);r4=p;pc=t;goto out;}
L664c72:steps+=9;
r0=LD(u32,4,(8u+r4),6704242u);
r1=LD(u32,4,(12u+r4),6704246u);
ST(u32,4,(8u+r6),r0,6704250u);
ST(u32,4,(0u+r6),8136456u,6704253u);
ST(u32,4,(12u+r6),r1,6704259u);
ST(u32,4,(16u+r6),0u,6704262u);
r0=r6;
{u32 x=LD(u32,4,r4,6704271u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6704272u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f664ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6704288u:goto L664ca0;
case 6704311u:goto L664cb7;
default:goto out_flags;}
L664ca0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6704288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6704294u);
r1=LD(u32,4,(8u+r1),6704297u);
r2=LD(u32,4,(8u+r5),6704300u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6704303u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6704304u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6704305u);r4=p;}
{u32 t=6710320u,p=r4-4;ST(u32,4,p,6704311u,6704306u);r4=p;pc=t;goto out;}
L664cb7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6704316u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6704317u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f664cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6704320u:goto L664cc0;
case 6704338u:goto L664cd2;
default:goto out_flags;}
L664cc0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6704320u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6704324u);
ST(u32,4,(0u+r4),r6,6704330u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6704338u,6704333u);r4=p;pc=t;goto out;}
L664cd2:steps+=9;
r0=LD(u32,4,(8u+r4),6704338u);
r1=LD(u32,4,(12u+r4),6704342u);
ST(u32,4,(8u+r6),r0,6704346u);
ST(u32,4,(0u+r6),8136468u,6704349u);
ST(u32,4,(12u+r6),r1,6704355u);
ST(u32,4,(16u+r6),0u,6704358u);
r0=r6;
{u32 x=LD(u32,4,r4,6704367u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6704368u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f664d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6704384u:goto L664d00;
case 6704399u:goto L664d0f;
default:goto out_flags;}
L664d00:steps+=6;
r0=LD(u32,4,(8u+r1),6704384u);
r1=LD(u32,4,(12u+r1),6704387u);
r2=LD(u32,4,(4u+r4),6704390u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6704394u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6704399u,6704397u);r4=p;pc=t;goto out;}
L664d0f:steps+=12;
r1=LD(u32,4,(8547524u),6704399u);
r1=LD(u32,4,(120u+r1),6704405u);
r6=LD(u32,4,(8u+r1),6704408u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,6704418u);
r0=1u;
ST(u32,4,(8u+r6),r2,6704429u);
{u32 x=LD(u32,4,(8u+r1),6704432u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6704432u);}
{u32 x=LD(u32,4,r4,6704436u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6704437u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f664d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6704448u:goto L664d40;
case 6704466u:goto L664d52;
default:goto out_flags;}
L664d40:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6704448u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6704452u);
ST(u32,4,(0u+r4),r6,6704458u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6704466u,6704461u);r4=p;pc=t;goto out;}
L664d52:steps+=9;
r0=LD(u32,4,(8u+r4),6704466u);
r1=LD(u32,4,(12u+r4),6704470u);
ST(u32,4,(8u+r6),r0,6704474u);
ST(u32,4,(0u+r6),8136480u,6704477u);
ST(u32,4,(12u+r6),r1,6704483u);
ST(u32,4,(16u+r6),0u,6704486u);
r0=r6;
{u32 x=LD(u32,4,r4,6704495u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6704496u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f664d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6704512u:goto L664d80;
case 6704535u:goto L664d97;
default:goto out_flags;}
L664d80:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6704512u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6704518u);
r1=LD(u32,4,(8u+r1),6704521u);
r2=LD(u32,4,(8u+r5),6704524u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6704527u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6704528u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6704529u);r4=p;}
{u32 t=6710784u,p=r4-4;ST(u32,4,p,6704535u,6704530u);r4=p;pc=t;goto out;}
L664d97:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6704540u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6704541u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f664da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6704544u:goto L664da0;
case 6704562u:goto L664db2;
default:goto out_flags;}
L664da0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6704544u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6704548u);
ST(u32,4,(0u+r4),r6,6704554u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6704562u,6704557u);r4=p;pc=t;goto out;}
L664db2:steps+=9;
r0=LD(u32,4,(8u+r4),6704562u);
r1=LD(u32,4,(12u+r4),6704566u);
ST(u32,4,(8u+r6),r0,6704570u);
ST(u32,4,(0u+r6),8136492u,6704573u);
ST(u32,4,(12u+r6),r1,6704579u);
ST(u32,4,(16u+r6),0u,6704582u);
r0=r6;
{u32 x=LD(u32,4,r4,6704591u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6704592u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f664de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6704608u:goto L664de0;
case 6704631u:goto L664df7;
default:goto out_flags;}
L664de0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6704608u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6704614u);
r1=LD(u32,4,(8u+r1),6704617u);
r2=LD(u32,4,(8u+r5),6704620u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6704623u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6704624u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6704625u);r4=p;}
{u32 t=6711088u,p=r4-4;ST(u32,4,p,6704631u,6704626u);r4=p;pc=t;goto out;}
L664df7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6704636u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6704637u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f664e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6704640u:goto L664e00;
case 6704658u:goto L664e12;
default:goto out_flags;}
L664e00:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6704640u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6704644u);
ST(u32,4,(0u+r4),r6,6704650u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6704658u,6704653u);r4=p;pc=t;goto out;}
L664e12:steps+=9;
r0=LD(u32,4,(8u+r4),6704658u);
r1=LD(u32,4,(12u+r4),6704662u);
ST(u32,4,(8u+r6),r0,6704666u);
ST(u32,4,(0u+r6),8136504u,6704669u);
ST(u32,4,(12u+r6),r1,6704675u);
ST(u32,4,(16u+r6),0u,6704678u);
r0=r6;
{u32 x=LD(u32,4,r4,6704687u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6704688u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f664e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6704704u:goto L664e40;
case 6704727u:goto L664e57;
default:goto out_flags;}
L664e40:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6704704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6704710u);
r1=LD(u32,4,(8u+r1),6704713u);
r2=LD(u32,4,(8u+r5),6704716u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6704719u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6704720u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6704721u);r4=p;}
{u32 t=6711360u,p=r4-4;ST(u32,4,p,6704727u,6704722u);r4=p;pc=t;goto out;}
L664e57:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6704732u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6704733u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f664e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6704736u:goto L664e60;
case 6704754u:goto L664e72;
default:goto out_flags;}
L664e60:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6704736u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6704740u);
ST(u32,4,(0u+r4),r6,6704746u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6704754u,6704749u);r4=p;pc=t;goto out;}
L664e72:steps+=9;
r0=LD(u32,4,(8u+r4),6704754u);
r1=LD(u32,4,(12u+r4),6704758u);
ST(u32,4,(8u+r6),r0,6704762u);
ST(u32,4,(0u+r6),8136516u,6704765u);
ST(u32,4,(12u+r6),r1,6704771u);
ST(u32,4,(16u+r6),0u,6704774u);
r0=r6;
{u32 x=LD(u32,4,r4,6704783u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6704784u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f664ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6704800u:goto L664ea0;
case 6704814u:goto L664eae;
default:goto out_flags;}
L664ea0:steps+=5;
r0=LD(u32,4,(8u+r1),6704800u);
r1=LD(u32,4,(12u+r1),6704803u);
r2=LD(u32,4,(4u+r4),6704806u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6704814u,6704812u);r4=p;pc=t;goto out;}
L664eae:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6704816u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f664ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6704832u:goto L664ec0;
case 6704850u:goto L664ed2;
default:goto out_flags;}
L664ec0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6704832u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6704836u);
ST(u32,4,(0u+r4),r6,6704842u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6704850u,6704845u);r4=p;pc=t;goto out;}
L664ed2:steps+=9;
r0=LD(u32,4,(8u+r4),6704850u);
r1=LD(u32,4,(12u+r4),6704854u);
ST(u32,4,(8u+r6),r0,6704858u);
ST(u32,4,(0u+r6),8136528u,6704861u);
ST(u32,4,(12u+r6),r1,6704867u);
ST(u32,4,(16u+r6),0u,6704870u);
r0=r6;
{u32 x=LD(u32,4,r4,6704879u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6704880u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f664f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6704896u:goto L664f00;
case 6704926u:goto L664f1e;
case 6704940u:goto L664f2c;
case 6704945u:goto L664f31;
case 6704957u:goto L664f3d;
default:goto out_flags;}
L664f00:steps+=11;
r0=LD(u32,4,(8547524u),6704896u);
r0=LD(u32,4,(120u+r0),6704901u);
r2=LD(u32,4,(8u+r1),6704904u);
r1=LD(u32,4,(12u+r1),6704907u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6704910u);r4=p;}
r6=LD(u32,4,(8u+r0),6704911u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),6704914u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6704923u);r4+=4;r6=x;}
if(!(sf^of))goto L664f31;
L664f1e:steps+=5;
r0=7982216u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6704931u);r4=p;}
r0=LD(u32,4,(8u+r4),6704932u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6704940u,6704938u);r4=p;pc=t;goto out;}
L664f2c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6704942u);r4+=8;goto out;}
L664f31:steps+=5;
r0=LD(u32,4,(12u+r0),6704945u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6704948u);r4=p;}
r0=LD(u32,4,(8u+r4),6704949u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6704957u,6704955u);r4=p;pc=t;goto out;}
L664f3d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6704959u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f664f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6704976u:goto L664f50;
case 6704994u:goto L664f62;
default:goto out_flags;}
L664f50:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6704976u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6704980u);
ST(u32,4,(0u+r4),r6,6704986u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6704994u,6704989u);r4=p;pc=t;goto out;}
L664f62:steps+=9;
r0=LD(u32,4,(8u+r4),6704994u);
r1=LD(u32,4,(12u+r4),6704998u);
ST(u32,4,(8u+r6),r0,6705002u);
ST(u32,4,(0u+r6),8136540u,6705005u);
ST(u32,4,(12u+r6),r1,6705011u);
ST(u32,4,(16u+r6),0u,6705014u);
r0=r6;
{u32 x=LD(u32,4,r4,6705023u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6705024u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f664f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6705040u:goto L664f90;
case 6705063u:goto L664fa7;
default:goto out_flags;}
L664f90:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6705040u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6705046u);
r1=LD(u32,4,(8u+r1),6705049u);
r2=LD(u32,4,(8u+r5),6705052u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6705055u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6705056u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6705057u);r4=p;}
{u32 t=6711568u,p=r4-4;ST(u32,4,p,6705063u,6705058u);r4=p;pc=t;goto out;}
L664fa7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6705068u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6705069u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f664fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6705072u:goto L664fb0;
case 6705090u:goto L664fc2;
default:goto out_flags;}
L664fb0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6705072u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6705076u);
ST(u32,4,(0u+r4),r6,6705082u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6705090u,6705085u);r4=p;pc=t;goto out;}
L664fc2:steps+=9;
r0=LD(u32,4,(8u+r4),6705090u);
r1=LD(u32,4,(12u+r4),6705094u);
ST(u32,4,(8u+r6),r0,6705098u);
ST(u32,4,(0u+r6),8136552u,6705101u);
ST(u32,4,(12u+r6),r1,6705107u);
ST(u32,4,(16u+r6),0u,6705110u);
r0=r6;
{u32 x=LD(u32,4,r4,6705119u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6705120u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f664ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6705136u:goto L664ff0;
case 6705159u:goto L665007;
default:goto out_flags;}
L664ff0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6705136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6705142u);
r1=LD(u32,4,(8u+r1),6705145u);
r2=LD(u32,4,(8u+r5),6705148u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6705151u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6705152u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6705153u);r4=p;}
{u32 t=6711712u,p=r4-4;ST(u32,4,p,6705159u,6705154u);r4=p;pc=t;goto out;}
L665007:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6705164u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6705165u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6705168u:goto L665010;
case 6705186u:goto L665022;
default:goto out_flags;}
L665010:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6705168u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6705172u);
ST(u32,4,(0u+r4),r6,6705178u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6705186u,6705181u);r4=p;pc=t;goto out;}
L665022:steps+=9;
r0=LD(u32,4,(8u+r4),6705186u);
r1=LD(u32,4,(12u+r4),6705190u);
ST(u32,4,(8u+r6),r0,6705194u);
ST(u32,4,(0u+r6),8136564u,6705197u);
ST(u32,4,(12u+r6),r1,6705203u);
ST(u32,4,(16u+r6),0u,6705206u);
r0=r6;
{u32 x=LD(u32,4,r4,6705215u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6705216u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6705232u:goto L665050;
case 6705255u:goto L665067;
default:goto out_flags;}
L665050:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6705232u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6705238u);
r1=LD(u32,4,(8u+r1),6705241u);
r2=LD(u32,4,(8u+r5),6705244u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6705247u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6705248u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6705249u);r4=p;}
{u32 t=6711888u,p=r4-4;ST(u32,4,p,6705255u,6705250u);r4=p;pc=t;goto out;}
L665067:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6705260u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6705261u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6705264u:goto L665070;
case 6705282u:goto L665082;
default:goto out_flags;}
L665070:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6705264u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6705268u);
ST(u32,4,(0u+r4),r6,6705274u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6705282u,6705277u);r4=p;pc=t;goto out;}
L665082:steps+=9;
r0=LD(u32,4,(8u+r4),6705282u);
r1=LD(u32,4,(12u+r4),6705286u);
ST(u32,4,(8u+r6),r0,6705290u);
ST(u32,4,(0u+r6),8136576u,6705293u);
ST(u32,4,(12u+r6),r1,6705299u);
ST(u32,4,(16u+r6),0u,6705302u);
r0=r6;
{u32 x=LD(u32,4,r4,6705311u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6705312u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6650b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6705328u:goto L6650b0;
case 6705351u:goto L6650c7;
default:goto out_flags;}
L6650b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6705328u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6705334u);
r1=LD(u32,4,(8u+r1),6705337u);
r2=LD(u32,4,(8u+r5),6705340u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6705343u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6705344u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6705345u);r4=p;}
{u32 t=6712016u,p=r4-4;ST(u32,4,p,6705351u,6705346u);r4=p;pc=t;goto out;}
L6650c7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6705356u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6705357u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6650d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6705360u:goto L6650d0;
case 6705378u:goto L6650e2;
default:goto out_flags;}
L6650d0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6705360u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6705364u);
ST(u32,4,(0u+r4),r6,6705370u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6705378u,6705373u);r4=p;pc=t;goto out;}
L6650e2:steps+=9;
r0=LD(u32,4,(8u+r4),6705378u);
r1=LD(u32,4,(12u+r4),6705382u);
ST(u32,4,(8u+r6),r0,6705386u);
ST(u32,4,(0u+r6),8136588u,6705389u);
ST(u32,4,(12u+r6),r1,6705395u);
ST(u32,4,(16u+r6),0u,6705398u);
r0=r6;
{u32 x=LD(u32,4,r4,6705407u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6705408u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6705424u:goto L665110;
case 6705453u:goto L66512d;
case 6705469u:goto L66513d;
default:goto out_flags;}
L665110:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6705424u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6705433u);r4=p;}
r6=LD(u32,4,(8u+r1),6705434u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6705437u);r4=p;}
r7=LD(u32,4,(12u+r1),6705438u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6705445u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6705446u);r4=p;}
{u32 t=6717376u,p=r4-4;ST(u32,4,p,6705453u,6705448u);r4=p;pc=t;goto out;}
L66512d:steps+=6;
r1=LD(u32,4,(20u+r4),6705453u);
r2=LD(u32,4,(8u+r5),6705457u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6705463u);r4=p;}
r1=(0u+r7+(r2<<0));
{u32 t=r6,p=r4-4;ST(u32,4,p,6705469u,6705467u);r4=p;pc=t;goto out;}
L66513d:steps+=6;
{u32 x=LD(u32,4,r4,6705469u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6705472u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6705475u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6705476u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6705488u:goto L665150;
case 6705506u:goto L665162;
default:goto out_flags;}
L665150:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6705488u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6705492u);
ST(u32,4,(0u+r4),r6,6705498u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6705506u,6705501u);r4=p;pc=t;goto out;}
L665162:steps+=9;
r0=LD(u32,4,(8u+r4),6705506u);
r1=LD(u32,4,(12u+r4),6705510u);
ST(u32,4,(8u+r6),r0,6705514u);
ST(u32,4,(0u+r6),8136600u,6705517u);
ST(u32,4,(12u+r6),r1,6705523u);
ST(u32,4,(16u+r6),0u,6705526u);
r0=r6;
{u32 x=LD(u32,4,r4,6705535u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6705536u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6705552u:goto L665190;
case 6705571u:goto L6651a3;
default:goto out_flags;}
L665190:steps+=7;
r0=LD(u32,4,(8u+r1),6705552u);
r1=LD(u32,4,(12u+r1),6705555u);
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6705562u);r4=p;}
r2=LD(u32,4,(8u+r4),6705563u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6705571u,6705569u);r4=p;pc=t;goto out;}
L6651a3:steps+=2;
r0=LD(u32,4,(0u+r0),6705571u);
{pc=LD(u32,4,r4,6705573u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6651b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6705584u:goto L6651b0;
case 6705602u:goto L6651c2;
default:goto out_flags;}
L6651b0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6705584u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6705588u);
ST(u32,4,(0u+r4),r6,6705594u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6705602u,6705597u);r4=p;pc=t;goto out;}
L6651c2:steps+=9;
r0=LD(u32,4,(8u+r4),6705602u);
r1=LD(u32,4,(12u+r4),6705606u);
ST(u32,4,(8u+r6),r0,6705610u);
ST(u32,4,(0u+r6),8136612u,6705613u);
ST(u32,4,(12u+r6),r1,6705619u);
ST(u32,4,(16u+r6),0u,6705622u);
r0=r6;
{u32 x=LD(u32,4,r4,6705631u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6705632u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6651f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6705648u:goto L6651f0;
case 6705671u:goto L665207;
default:goto out_flags;}
L6651f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6705648u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6705654u);
r1=LD(u32,4,(8u+r1),6705657u);
r2=LD(u32,4,(8u+r5),6705660u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6705663u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6705664u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6705665u);r4=p;}
{u32 t=6712256u,p=r4-4;ST(u32,4,p,6705671u,6705666u);r4=p;pc=t;goto out;}
L665207:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6705676u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6705677u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6705680u:goto L665210;
case 6705698u:goto L665222;
default:goto out_flags;}
L665210:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6705680u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6705684u);
ST(u32,4,(0u+r4),r6,6705690u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6705698u,6705693u);r4=p;pc=t;goto out;}
L665222:steps+=9;
r0=LD(u32,4,(8u+r4),6705698u);
r1=LD(u32,4,(12u+r4),6705702u);
ST(u32,4,(8u+r6),r0,6705706u);
ST(u32,4,(0u+r6),8136624u,6705709u);
ST(u32,4,(12u+r6),r1,6705715u);
ST(u32,4,(16u+r6),0u,6705718u);
r0=r6;
{u32 x=LD(u32,4,r4,6705727u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6705728u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6705744u:goto L665250;
case 6705767u:goto L665267;
default:goto out_flags;}
L665250:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6705744u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6705750u);
r1=LD(u32,4,(8u+r1),6705753u);
r2=LD(u32,4,(8u+r5),6705756u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6705759u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6705760u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6705761u);r4=p;}
{u32 t=6712416u,p=r4-4;ST(u32,4,p,6705767u,6705762u);r4=p;pc=t;goto out;}
L665267:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6705772u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6705773u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6705776u:goto L665270;
case 6705794u:goto L665282;
default:goto out_flags;}
L665270:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6705776u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6705780u);
ST(u32,4,(0u+r4),r6,6705786u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6705794u,6705789u);r4=p;pc=t;goto out;}
L665282:steps+=9;
r0=LD(u32,4,(8u+r4),6705794u);
r1=LD(u32,4,(12u+r4),6705798u);
ST(u32,4,(8u+r6),r0,6705802u);
ST(u32,4,(0u+r6),8136636u,6705805u);
ST(u32,4,(12u+r6),r1,6705811u);
ST(u32,4,(16u+r6),0u,6705814u);
r0=r6;
{u32 x=LD(u32,4,r4,6705823u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6705824u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6652b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6705840u:goto L6652b0;
case 6705863u:goto L6652c7;
default:goto out_flags;}
L6652b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6705840u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6705846u);
r1=LD(u32,4,(8u+r1),6705849u);
r2=LD(u32,4,(8u+r5),6705852u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6705855u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6705856u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6705857u);r4=p;}
{u32 t=6712576u,p=r4-4;ST(u32,4,p,6705863u,6705858u);r4=p;pc=t;goto out;}
L6652c7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6705868u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6705869u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6652d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6705872u:goto L6652d0;
case 6705890u:goto L6652e2;
default:goto out_flags;}
L6652d0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6705872u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6705876u);
ST(u32,4,(0u+r4),r6,6705882u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6705890u,6705885u);r4=p;pc=t;goto out;}
L6652e2:steps+=9;
r0=LD(u32,4,(8u+r4),6705890u);
r1=LD(u32,4,(12u+r4),6705894u);
ST(u32,4,(8u+r6),r0,6705898u);
ST(u32,4,(0u+r6),8136648u,6705901u);
ST(u32,4,(12u+r6),r1,6705907u);
ST(u32,4,(16u+r6),0u,6705910u);
r0=r6;
{u32 x=LD(u32,4,r4,6705919u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6705920u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6705936u:goto L665310;
case 6705959u:goto L665327;
default:goto out_flags;}
L665310:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6705936u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6705942u);
r1=LD(u32,4,(8u+r1),6705945u);
r2=LD(u32,4,(8u+r5),6705948u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6705951u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6705952u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6705953u);r4=p;}
{u32 t=6712736u,p=r4-4;ST(u32,4,p,6705959u,6705954u);r4=p;pc=t;goto out;}
L665327:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6705964u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6705965u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6705968u:goto L665330;
case 6705986u:goto L665342;
default:goto out_flags;}
L665330:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6705968u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6705972u);
ST(u32,4,(0u+r4),r6,6705978u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6705986u,6705981u);r4=p;pc=t;goto out;}
L665342:steps+=9;
r0=LD(u32,4,(8u+r4),6705986u);
r1=LD(u32,4,(12u+r4),6705990u);
ST(u32,4,(8u+r6),r0,6705994u);
ST(u32,4,(0u+r6),8136660u,6705997u);
ST(u32,4,(12u+r6),r1,6706003u);
ST(u32,4,(16u+r6),0u,6706006u);
r0=r6;
{u32 x=LD(u32,4,r4,6706015u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6706016u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6706032u:goto L665370;
case 6706055u:goto L665387;
default:goto out_flags;}
L665370:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6706032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6706038u);
r1=LD(u32,4,(8u+r1),6706041u);
r2=LD(u32,4,(8u+r5),6706044u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6706047u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6706048u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6706049u);r4=p;}
{u32 t=6712864u,p=r4-4;ST(u32,4,p,6706055u,6706050u);r4=p;pc=t;goto out;}
L665387:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6706060u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6706061u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6706064u:goto L665390;
case 6706082u:goto L6653a2;
default:goto out_flags;}
L665390:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6706064u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6706068u);
ST(u32,4,(0u+r4),r6,6706074u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6706082u,6706077u);r4=p;pc=t;goto out;}
L6653a2:steps+=9;
r0=LD(u32,4,(8u+r4),6706082u);
r1=LD(u32,4,(12u+r4),6706086u);
ST(u32,4,(8u+r6),r0,6706090u);
ST(u32,4,(0u+r6),8136672u,6706093u);
ST(u32,4,(12u+r6),r1,6706099u);
ST(u32,4,(16u+r6),0u,6706102u);
r0=r6;
{u32 x=LD(u32,4,r4,6706111u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6706112u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6653d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6706128u:goto L6653d0;
case 6706155u:goto L6653eb;
default:goto out_flags;}
L6653d0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6706128u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r1),6706134u);
r0=LD(u32,4,(16u+r1),6706137u);
r1=LD(u32,4,(8u+r1),6706140u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6706143u);r4=p;}
r2=LD(u32,4,(8u+r5),6706144u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6706147u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6706148u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6706149u);r4=p;}
{u32 t=6713024u,p=r4-4;ST(u32,4,p,6706155u,6706150u);r4=p;pc=t;goto out;}
L6653eb:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6706160u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6706161u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6706176u:goto L665400;
case 6706194u:goto L665412;
default:goto out_flags;}
L665400:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6706176u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6706180u);
ST(u32,4,(0u+r4),r6,6706186u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6706194u,6706189u);r4=p;pc=t;goto out;}
L665412:steps+=9;
r0=LD(u32,4,(8u+r4),6706194u);
r1=LD(u32,4,(12u+r4),6706198u);
ST(u32,4,(8u+r6),r0,6706202u);
ST(u32,4,(0u+r6),8136684u,6706205u);
ST(u32,4,(12u+r6),r1,6706211u);
ST(u32,4,(16u+r6),0u,6706214u);
r0=r6;
{u32 x=LD(u32,4,r4,6706223u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6706224u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6706240u:goto L665440;
case 6706267u:goto L66545b;
default:goto out_flags;}
L665440:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6706240u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r1),6706246u);
r0=LD(u32,4,(16u+r1),6706249u);
r1=LD(u32,4,(8u+r1),6706252u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6706255u);r4=p;}
r2=LD(u32,4,(8u+r5),6706256u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6706259u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6706260u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6706261u);r4=p;}
{u32 t=6713232u,p=r4-4;ST(u32,4,p,6706267u,6706262u);r4=p;pc=t;goto out;}
L66545b:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6706272u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6706273u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6706288u:goto L665470;
case 6706306u:goto L665482;
default:goto out_flags;}
L665470:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6706288u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6706292u);
ST(u32,4,(0u+r4),r6,6706298u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6706306u,6706301u);r4=p;pc=t;goto out;}
L665482:steps+=9;
r0=LD(u32,4,(8u+r4),6706306u);
r1=LD(u32,4,(12u+r4),6706310u);
ST(u32,4,(8u+r6),r0,6706314u);
ST(u32,4,(0u+r6),8136696u,6706317u);
ST(u32,4,(12u+r6),r1,6706323u);
ST(u32,4,(16u+r6),0u,6706326u);
r0=r6;
{u32 x=LD(u32,4,r4,6706335u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6706336u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6654b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6706352u:goto L6654b0;
case 6706379u:goto L6654cb;
default:goto out_flags;}
L6654b0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6706352u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r1),6706358u);
r0=LD(u32,4,(16u+r1),6706361u);
r1=LD(u32,4,(8u+r1),6706364u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6706367u);r4=p;}
r2=LD(u32,4,(8u+r5),6706368u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6706371u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6706372u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6706373u);r4=p;}
{u32 t=6713968u,p=r4-4;ST(u32,4,p,6706379u,6706374u);r4=p;pc=t;goto out;}
L6654cb:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6706384u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6706385u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6654e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6706400u:goto L6654e0;
case 6706418u:goto L6654f2;
default:goto out_flags;}
L6654e0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6706400u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6706404u);
ST(u32,4,(0u+r4),r6,6706410u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6706418u,6706413u);r4=p;pc=t;goto out;}
L6654f2:steps+=9;
r0=LD(u32,4,(8u+r4),6706418u);
r1=LD(u32,4,(12u+r4),6706422u);
ST(u32,4,(8u+r6),r0,6706426u);
ST(u32,4,(0u+r6),8136708u,6706429u);
ST(u32,4,(12u+r6),r1,6706435u);
ST(u32,4,(16u+r6),0u,6706438u);
r0=r6;
{u32 x=LD(u32,4,r4,6706447u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6706448u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6706464u:goto L665520;
case 6706491u:goto L66553b;
default:goto out_flags;}
L665520:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6706464u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r1),6706470u);
r0=LD(u32,4,(16u+r1),6706473u);
r1=LD(u32,4,(8u+r1),6706476u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6706479u);r4=p;}
r2=LD(u32,4,(8u+r5),6706480u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6706483u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6706484u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6706485u);r4=p;}
{u32 t=6714176u,p=r4-4;ST(u32,4,p,6706491u,6706486u);r4=p;pc=t;goto out;}
L66553b:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6706496u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6706497u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6706512u:goto L665550;
case 6706530u:goto L665562;
default:goto out_flags;}
L665550:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6706512u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6706516u);
ST(u32,4,(0u+r4),r6,6706522u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6706530u,6706525u);r4=p;pc=t;goto out;}
L665562:steps+=9;
r0=LD(u32,4,(8u+r4),6706530u);
r1=LD(u32,4,(12u+r4),6706534u);
ST(u32,4,(8u+r6),r0,6706538u);
ST(u32,4,(0u+r6),8136720u,6706541u);
ST(u32,4,(12u+r6),r1,6706547u);
ST(u32,4,(16u+r6),0u,6706550u);
r0=r6;
{u32 x=LD(u32,4,r4,6706559u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6706560u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6706576u:goto L665590;
case 6706603u:goto L6655ab;
default:goto out_flags;}
L665590:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6706576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r1),6706582u);
r0=LD(u32,4,(16u+r1),6706585u);
r1=LD(u32,4,(8u+r1),6706588u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6706591u);r4=p;}
r2=LD(u32,4,(8u+r5),6706592u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6706595u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6706596u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6706597u);r4=p;}
{u32 t=6714384u,p=r4-4;ST(u32,4,p,6706603u,6706598u);r4=p;pc=t;goto out;}
L6655ab:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6706608u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6706609u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6655c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6706624u:goto L6655c0;
case 6706642u:goto L6655d2;
default:goto out_flags;}
L6655c0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6706624u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6706628u);
ST(u32,4,(0u+r4),r6,6706634u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6706642u,6706637u);r4=p;pc=t;goto out;}
L6655d2:steps+=9;
r0=LD(u32,4,(8u+r4),6706642u);
r1=LD(u32,4,(12u+r4),6706646u);
ST(u32,4,(8u+r6),r0,6706650u);
ST(u32,4,(0u+r6),8136732u,6706653u);
ST(u32,4,(12u+r6),r1,6706659u);
ST(u32,4,(16u+r6),0u,6706662u);
r0=r6;
{u32 x=LD(u32,4,r4,6706671u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6706672u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6706688u:goto L665600;
case 6706715u:goto L66561b;
default:goto out_flags;}
L665600:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6706688u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r1),6706694u);
r0=LD(u32,4,(16u+r1),6706697u);
r1=LD(u32,4,(8u+r1),6706700u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6706703u);r4=p;}
r2=LD(u32,4,(8u+r5),6706704u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6706707u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6706708u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6706709u);r4=p;}
{u32 t=6714608u,p=r4-4;ST(u32,4,p,6706715u,6706710u);r4=p;pc=t;goto out;}
L66561b:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6706720u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6706721u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6706736u:goto L665630;
case 6706754u:goto L665642;
default:goto out_flags;}
L665630:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6706736u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6706740u);
ST(u32,4,(0u+r4),r6,6706746u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6706754u,6706749u);r4=p;pc=t;goto out;}
L665642:steps+=9;
r0=LD(u32,4,(8u+r4),6706754u);
r1=LD(u32,4,(12u+r4),6706758u);
ST(u32,4,(8u+r6),r0,6706762u);
ST(u32,4,(0u+r6),8136744u,6706765u);
ST(u32,4,(12u+r6),r1,6706771u);
ST(u32,4,(16u+r6),0u,6706774u);
r0=r6;
{u32 x=LD(u32,4,r4,6706783u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6706784u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6706800u:goto L665670;
case 6706824u:goto L665688;
case 6706828u:goto L66568c;
case 6706841u:goto L665699;
case 6706848u:goto L6656a0;
case 6706857u:goto L6656a9;
default:goto out_flags;}
L665670:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6706800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6706806u);r4=p;}
r0=LD(u32,4,(8u+r1),6706807u);
r2=LD(u32,4,(12u+r1),6706810u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6706813u);r4=p;}
r6=LD(u32,4,(16u+r1),6706814u);
r1=LD(u32,4,(8u+r5),6706817u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6706824u,6706822u);r4=p;pc=t;goto out;}
L665688:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6656a0;
L66568c:steps+=3;
r2=(136u+r0);
r1=r6;
{u32 t=6716752u,p=r4-4;ST(u32,4,p,6706841u,6706836u);r4=p;pc=t;goto out;}
L665699:steps+=4;
{u32 x=LD(u32,4,r4,6706841u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6706844u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6706845u);r4+=8;goto out;}
L6656a0:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 t=6716752u,p=r4-4;ST(u32,4,p,6706857u,6706852u);r4=p;pc=t;goto out;}
L6656a9:steps+=4;
{u32 x=LD(u32,4,r4,6706857u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6706860u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6706861u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6656b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6706864u:goto L6656b0;
case 6706882u:goto L6656c2;
default:goto out_flags;}
L6656b0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6706864u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6706868u);
ST(u32,4,(0u+r4),r6,6706874u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6706882u,6706877u);r4=p;pc=t;goto out;}
L6656c2:steps+=9;
r0=LD(u32,4,(8u+r4),6706882u);
r1=LD(u32,4,(12u+r4),6706886u);
ST(u32,4,(8u+r6),r0,6706890u);
ST(u32,4,(0u+r6),8136756u,6706893u);
ST(u32,4,(12u+r6),r1,6706899u);
ST(u32,4,(16u+r6),0u,6706902u);
r0=r6;
{u32 x=LD(u32,4,r4,6706911u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6706912u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6656f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6706928u:goto L6656f0;
case 6706955u:goto L66570b;
default:goto out_flags;}
L6656f0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6706928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r1),6706934u);
r0=LD(u32,4,(16u+r1),6706937u);
r1=LD(u32,4,(8u+r1),6706940u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6706943u);r4=p;}
r2=LD(u32,4,(8u+r5),6706944u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6706947u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6706948u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6706949u);r4=p;}
{u32 t=6714912u,p=r4-4;ST(u32,4,p,6706955u,6706950u);r4=p;pc=t;goto out;}
L66570b:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6706960u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6706961u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6706976u:goto L665720;
case 6706994u:goto L665732;
default:goto out_flags;}
L665720:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6706976u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6706980u);
ST(u32,4,(0u+r4),r6,6706986u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6706994u,6706989u);r4=p;pc=t;goto out;}
L665732:steps+=9;
r0=LD(u32,4,(8u+r4),6706994u);
r1=LD(u32,4,(12u+r4),6706998u);
ST(u32,4,(8u+r6),r0,6707002u);
ST(u32,4,(0u+r6),8136768u,6707005u);
ST(u32,4,(12u+r6),r1,6707011u);
ST(u32,4,(16u+r6),0u,6707014u);
r0=r6;
{u32 x=LD(u32,4,r4,6707023u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6707024u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6707040u:goto L665760;
case 6707064u:goto L665778;
case 6707068u:goto L66577c;
case 6707081u:goto L665789;
case 6707088u:goto L665790;
case 6707097u:goto L665799;
default:goto out_flags;}
L665760:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6707040u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6707046u);r4=p;}
r0=LD(u32,4,(8u+r1),6707047u);
r2=LD(u32,4,(12u+r1),6707050u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707053u);r4=p;}
r6=LD(u32,4,(16u+r1),6707054u);
r1=LD(u32,4,(8u+r5),6707057u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6707064u,6707062u);r4=p;pc=t;goto out;}
L665778:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665790;
L66577c:steps+=3;
r2=(136u+r0);
r1=r6;
{u32 t=6717136u,p=r4-4;ST(u32,4,p,6707081u,6707076u);r4=p;pc=t;goto out;}
L665789:steps+=4;
{u32 x=LD(u32,4,r4,6707081u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6707084u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6707085u);r4+=8;goto out;}
L665790:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 t=6717136u,p=r4-4;ST(u32,4,p,6707097u,6707092u);r4=p;pc=t;goto out;}
L665799:steps+=4;
{u32 x=LD(u32,4,r4,6707097u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6707100u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6707101u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6657a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6707104u:goto L6657a0;
case 6707122u:goto L6657b2;
default:goto out_flags;}
L6657a0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6707104u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6707108u);
ST(u32,4,(0u+r4),r6,6707114u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6707122u,6707117u);r4=p;pc=t;goto out;}
L6657b2:steps+=9;
r0=LD(u32,4,(8u+r4),6707122u);
r1=LD(u32,4,(12u+r4),6707126u);
ST(u32,4,(8u+r6),r0,6707130u);
ST(u32,4,(0u+r6),8136780u,6707133u);
ST(u32,4,(12u+r6),r1,6707139u);
ST(u32,4,(16u+r6),0u,6707142u);
r0=r6;
{u32 x=LD(u32,4,r4,6707151u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6707152u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6657e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6707168u:goto L6657e0;
case 6707191u:goto L6657f7;
default:goto out_flags;}
L6657e0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6707168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6707174u);
r1=LD(u32,4,(8u+r1),6707177u);
r2=LD(u32,4,(8u+r5),6707180u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6707183u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6707184u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6707185u);r4=p;}
{u32 t=6715168u,p=r4-4;ST(u32,4,p,6707191u,6707186u);r4=p;pc=t;goto out;}
L6657f7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6707196u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6707197u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6707200u:goto L665800;
case 6707218u:goto L665812;
default:goto out_flags;}
L665800:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6707200u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6707204u);
ST(u32,4,(0u+r4),r6,6707210u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6707218u,6707213u);r4=p;pc=t;goto out;}
L665812:steps+=9;
r0=LD(u32,4,(8u+r4),6707218u);
r1=LD(u32,4,(12u+r4),6707222u);
ST(u32,4,(8u+r6),r0,6707226u);
ST(u32,4,(0u+r6),8136792u,6707229u);
ST(u32,4,(12u+r6),r1,6707235u);
ST(u32,4,(16u+r6),0u,6707238u);
r0=r6;
{u32 x=LD(u32,4,r4,6707247u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6707248u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6707264u:goto L665840;
case 6707278u:goto L66584e;
default:goto out_flags;}
L665840:steps+=5;
r0=LD(u32,4,(8u+r1),6707264u);
r1=LD(u32,4,(12u+r1),6707267u);
r2=LD(u32,4,(4u+r4),6707270u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6707278u,6707276u);r4=p;pc=t;goto out;}
L66584e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6707280u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6707296u:goto L665860;
case 6707314u:goto L665872;
default:goto out_flags;}
L665860:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6707296u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6707300u);
ST(u32,4,(0u+r4),r6,6707306u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6707314u,6707309u);r4=p;pc=t;goto out;}
L665872:steps+=9;
r0=LD(u32,4,(8u+r4),6707314u);
r1=LD(u32,4,(12u+r4),6707318u);
ST(u32,4,(8u+r6),r0,6707322u);
ST(u32,4,(0u+r6),8136804u,6707325u);
ST(u32,4,(12u+r6),r1,6707331u);
ST(u32,4,(16u+r6),0u,6707334u);
r0=r6;
{u32 x=LD(u32,4,r4,6707343u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6707344u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6658a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6707360u:goto L6658a0;
case 6707375u:goto L6658af;
default:goto out_flags;}
L6658a0:steps+=6;
r0=LD(u32,4,(8u+r1),6707360u);
r1=LD(u32,4,(12u+r1),6707363u);
r2=LD(u32,4,(4u+r4),6707366u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707370u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6707375u,6707373u);r4=p;pc=t;goto out;}
L6658af:steps+=12;
r1=LD(u32,4,(8547524u),6707375u);
r1=LD(u32,4,(120u+r1),6707381u);
r6=LD(u32,4,(8u+r1),6707384u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,6707394u);
r0=1u;
ST(u32,4,(8u+r6),r2,6707405u);
{u32 x=LD(u32,4,(8u+r1),6707408u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6707408u);}
{u32 x=LD(u32,4,r4,6707412u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6707413u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6658e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6707424u:goto L6658e0;
case 6707442u:goto L6658f2;
default:goto out_flags;}
L6658e0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6707424u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6707428u);
ST(u32,4,(0u+r4),r6,6707434u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6707442u,6707437u);r4=p;pc=t;goto out;}
L6658f2:steps+=9;
r0=LD(u32,4,(8u+r4),6707442u);
r1=LD(u32,4,(12u+r4),6707446u);
ST(u32,4,(8u+r6),r0,6707450u);
ST(u32,4,(0u+r6),8136816u,6707453u);
ST(u32,4,(12u+r6),r1,6707459u);
ST(u32,4,(16u+r6),0u,6707462u);
r0=r6;
{u32 x=LD(u32,4,r4,6707471u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6707472u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6707488u:goto L665920;
case 6707511u:goto L665937;
default:goto out_flags;}
L665920:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6707488u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6707494u);
r1=LD(u32,4,(8u+r1),6707497u);
r2=LD(u32,4,(8u+r5),6707500u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6707503u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6707504u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6707505u);r4=p;}
{u32 t=6715376u,p=r4-4;ST(u32,4,p,6707511u,6707506u);r4=p;pc=t;goto out;}
L665937:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6707516u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6707517u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6707520u:goto L665940;
case 6707538u:goto L665952;
default:goto out_flags;}
L665940:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6707520u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6707524u);
ST(u32,4,(0u+r4),r6,6707530u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6707538u,6707533u);r4=p;pc=t;goto out;}
L665952:steps+=9;
r0=LD(u32,4,(8u+r4),6707538u);
r1=LD(u32,4,(12u+r4),6707542u);
ST(u32,4,(8u+r6),r0,6707546u);
ST(u32,4,(0u+r6),8136828u,6707549u);
ST(u32,4,(12u+r6),r1,6707555u);
ST(u32,4,(16u+r6),0u,6707558u);
r0=r6;
{u32 x=LD(u32,4,r4,6707567u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6707568u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6707584u:goto L665980;
case 6707598u:goto L66598e;
default:goto out_flags;}
L665980:steps+=5;
r0=LD(u32,4,(8u+r1),6707584u);
r1=LD(u32,4,(12u+r1),6707587u);
r2=LD(u32,4,(4u+r4),6707590u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6707598u,6707596u);r4=p;pc=t;goto out;}
L66598e:steps+=8;
r1=LD(u32,4,(8547524u),6707598u);
r1=LD(u32,4,(120u+r1),6707604u);
r2=LD(u32,4,(8u+r1),6707607u);
ST(u32,4,(8u+r2),r0,6707610u);
ST(u32,4,(0u+r2),4u,6707613u);
{u32 x=LD(u32,4,(8u+r1),6707619u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6707619u);}
r0=1u;
{pc=LD(u32,4,r4,6707628u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6659b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6707632u:goto L6659b0;
case 6707648u:goto L6659c0;
case 6707654u:goto L6659c6;
case 6707657u:goto L6659c9;
default:goto out_flags;}
L6659b0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6707632u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707637u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6707640u);
if(zf)goto L6659c9;
L6659c0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707648u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6707654u,6707649u);r4=p;pc=t;goto out;}
L6659c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6659c9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6707659u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6707660u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6659d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6707664u:goto L6659d0;
case 6707680u:goto L6659e0;
case 6707686u:goto L6659e6;
case 6707689u:goto L6659e9;
default:goto out_flags;}
L6659d0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6707664u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707669u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6707672u);
if(zf)goto L6659e9;
L6659e0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707680u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6707686u,6707681u);r4=p;pc=t;goto out;}
L6659e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6659e9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6707691u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6707692u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6659f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6707696u:goto L6659f0;
case 6707712u:goto L665a00;
case 6707718u:goto L665a06;
case 6707721u:goto L665a09;
default:goto out_flags;}
L6659f0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6707696u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707701u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6707704u);
if(zf)goto L665a09;
L665a00:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707712u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6707718u,6707713u);r4=p;pc=t;goto out;}
L665a06:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665a09:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6707723u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6707724u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6707728u:goto L665a10;
case 6707744u:goto L665a20;
case 6707750u:goto L665a26;
case 6707753u:goto L665a29;
default:goto out_flags;}
L665a10:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6707728u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707733u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6707736u);
if(zf)goto L665a29;
L665a20:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707744u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6707750u,6707745u);r4=p;pc=t;goto out;}
L665a26:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665a29:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6707755u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6707756u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6707760u:goto L665a30;
case 6707776u:goto L665a40;
case 6707782u:goto L665a46;
case 6707785u:goto L665a49;
default:goto out_flags;}
L665a30:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6707760u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707765u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6707768u);
if(zf)goto L665a49;
L665a40:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707776u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6707782u,6707777u);r4=p;pc=t;goto out;}
L665a46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665a49:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6707787u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6707788u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6707792u:goto L665a50;
case 6707808u:goto L665a60;
case 6707814u:goto L665a66;
case 6707817u:goto L665a69;
default:goto out_flags;}
L665a50:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6707792u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707797u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6707800u);
if(zf)goto L665a69;
L665a60:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707808u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6707814u,6707809u);r4=p;pc=t;goto out;}
L665a66:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665a69:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6707819u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6707820u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6707824u:goto L665a70;
case 6707840u:goto L665a80;
case 6707846u:goto L665a86;
case 6707849u:goto L665a89;
default:goto out_flags;}
L665a70:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6707824u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707829u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6707832u);
if(zf)goto L665a89;
L665a80:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707840u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6707846u,6707841u);r4=p;pc=t;goto out;}
L665a86:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665a89:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6707851u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6707852u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6707856u:goto L665a90;
case 6707872u:goto L665aa0;
case 6707878u:goto L665aa6;
case 6707881u:goto L665aa9;
default:goto out_flags;}
L665a90:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6707856u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707861u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6707864u);
if(zf)goto L665aa9;
L665aa0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707872u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6707878u,6707873u);r4=p;pc=t;goto out;}
L665aa6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665aa9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6707883u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6707884u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6707888u:goto L665ab0;
case 6707904u:goto L665ac0;
case 6707910u:goto L665ac6;
case 6707913u:goto L665ac9;
default:goto out_flags;}
L665ab0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6707888u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707893u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6707896u);
if(zf)goto L665ac9;
L665ac0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707904u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6707910u,6707905u);r4=p;pc=t;goto out;}
L665ac6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665ac9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6707915u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6707916u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6707920u:goto L665ad0;
case 6707936u:goto L665ae0;
case 6707942u:goto L665ae6;
case 6707945u:goto L665ae9;
default:goto out_flags;}
L665ad0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6707920u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707925u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6707928u);
if(zf)goto L665ae9;
L665ae0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707936u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6707942u,6707937u);r4=p;pc=t;goto out;}
L665ae6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665ae9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6707947u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6707948u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6707952u:goto L665af0;
case 6707968u:goto L665b00;
case 6707974u:goto L665b06;
case 6707977u:goto L665b09;
default:goto out_flags;}
L665af0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6707952u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707957u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6707960u);
if(zf)goto L665b09;
L665b00:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707968u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6707974u,6707969u);r4=p;pc=t;goto out;}
L665b06:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665b09:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6707979u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6707980u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6707984u:goto L665b10;
case 6708000u:goto L665b20;
case 6708006u:goto L665b26;
case 6708009u:goto L665b29;
default:goto out_flags;}
L665b10:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6707984u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707989u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6707992u);
if(zf)goto L665b29;
L665b20:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708000u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6708006u,6708001u);r4=p;pc=t;goto out;}
L665b26:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665b29:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6708011u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6708012u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708016u:goto L665b30;
case 6708032u:goto L665b40;
case 6708038u:goto L665b46;
case 6708041u:goto L665b49;
default:goto out_flags;}
L665b30:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6708016u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708021u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6708024u);
if(zf)goto L665b49;
L665b40:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708032u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6708038u,6708033u);r4=p;pc=t;goto out;}
L665b46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665b49:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6708043u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6708044u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708048u:goto L665b50;
case 6708064u:goto L665b60;
case 6708070u:goto L665b66;
case 6708073u:goto L665b69;
default:goto out_flags;}
L665b50:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6708048u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708053u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6708056u);
if(zf)goto L665b69;
L665b60:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708064u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6708070u,6708065u);r4=p;pc=t;goto out;}
L665b66:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665b69:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6708075u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6708076u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708080u:goto L665b70;
case 6708096u:goto L665b80;
case 6708102u:goto L665b86;
case 6708105u:goto L665b89;
default:goto out_flags;}
L665b70:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6708080u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708085u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6708088u);
if(zf)goto L665b89;
L665b80:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708096u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6708102u,6708097u);r4=p;pc=t;goto out;}
L665b86:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665b89:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6708107u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6708108u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708112u:goto L665b90;
case 6708128u:goto L665ba0;
case 6708134u:goto L665ba6;
case 6708137u:goto L665ba9;
default:goto out_flags;}
L665b90:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6708112u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708117u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6708120u);
if(zf)goto L665ba9;
L665ba0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708128u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6708134u,6708129u);r4=p;pc=t;goto out;}
L665ba6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665ba9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6708139u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6708140u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708144u:goto L665bb0;
case 6708160u:goto L665bc0;
case 6708166u:goto L665bc6;
case 6708169u:goto L665bc9;
default:goto out_flags;}
L665bb0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6708144u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708149u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6708152u);
if(zf)goto L665bc9;
L665bc0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708160u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6708166u,6708161u);r4=p;pc=t;goto out;}
L665bc6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665bc9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6708171u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6708172u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708176u:goto L665bd0;
case 6708192u:goto L665be0;
case 6708198u:goto L665be6;
case 6708201u:goto L665be9;
default:goto out_flags;}
L665bd0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6708176u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708181u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6708184u);
if(zf)goto L665be9;
L665be0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708192u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6708198u,6708193u);r4=p;pc=t;goto out;}
L665be6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665be9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6708203u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6708204u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708208u:goto L665bf0;
case 6708224u:goto L665c00;
case 6708230u:goto L665c06;
case 6708233u:goto L665c09;
default:goto out_flags;}
L665bf0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6708208u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708213u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6708216u);
if(zf)goto L665c09;
L665c00:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708224u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6708230u,6708225u);r4=p;pc=t;goto out;}
L665c06:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665c09:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6708235u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6708236u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708240u:goto L665c10;
case 6708256u:goto L665c20;
case 6708262u:goto L665c26;
case 6708265u:goto L665c29;
default:goto out_flags;}
L665c10:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6708240u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708245u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6708248u);
if(zf)goto L665c29;
L665c20:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708256u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6708262u,6708257u);r4=p;pc=t;goto out;}
L665c26:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665c29:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6708267u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6708268u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708272u:goto L665c30;
case 6708288u:goto L665c40;
case 6708294u:goto L665c46;
case 6708297u:goto L665c49;
default:goto out_flags;}
L665c30:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6708272u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708277u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6708280u);
if(zf)goto L665c49;
L665c40:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708288u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6708294u,6708289u);r4=p;pc=t;goto out;}
L665c46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665c49:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6708299u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6708300u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708304u:goto L665c50;
case 6708320u:goto L665c60;
case 6708326u:goto L665c66;
case 6708329u:goto L665c69;
default:goto out_flags;}
L665c50:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6708304u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708309u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6708312u);
if(zf)goto L665c69;
L665c60:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708320u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6708326u,6708321u);r4=p;pc=t;goto out;}
L665c66:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665c69:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6708331u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6708332u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708336u:goto L665c70;
case 6708352u:goto L665c80;
case 6708358u:goto L665c86;
case 6708361u:goto L665c89;
default:goto out_flags;}
L665c70:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6708336u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708341u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6708344u);
if(zf)goto L665c89;
L665c80:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708352u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6708358u,6708353u);r4=p;pc=t;goto out;}
L665c86:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665c89:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6708363u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6708364u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708368u:goto L665c90;
case 6708384u:goto L665ca0;
case 6708390u:goto L665ca6;
case 6708393u:goto L665ca9;
default:goto out_flags;}
L665c90:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6708368u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708373u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6708376u);
if(zf)goto L665ca9;
L665ca0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708384u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6708390u,6708385u);r4=p;pc=t;goto out;}
L665ca6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665ca9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6708395u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6708396u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708400u:goto L665cb0;
case 6708416u:goto L665cc0;
case 6708422u:goto L665cc6;
case 6708425u:goto L665cc9;
default:goto out_flags;}
L665cb0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6708400u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708405u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6708408u);
if(zf)goto L665cc9;
L665cc0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708416u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6708422u,6708417u);r4=p;pc=t;goto out;}
L665cc6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665cc9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6708427u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6708428u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708432u:goto L665cd0;
case 6708448u:goto L665ce0;
case 6708454u:goto L665ce6;
case 6708457u:goto L665ce9;
default:goto out_flags;}
L665cd0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6708432u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708437u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6708440u);
if(zf)goto L665ce9;
L665ce0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708448u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6708454u,6708449u);r4=p;pc=t;goto out;}
L665ce6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665ce9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6708459u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6708460u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708464u:goto L665cf0;
case 6708480u:goto L665d00;
case 6708486u:goto L665d06;
case 6708489u:goto L665d09;
default:goto out_flags;}
L665cf0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6708464u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708469u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6708472u);
if(zf)goto L665d09;
L665d00:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708480u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6708486u,6708481u);r4=p;pc=t;goto out;}
L665d06:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665d09:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6708491u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6708492u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708496u:goto L665d10;
case 6708512u:goto L665d20;
case 6708518u:goto L665d26;
case 6708521u:goto L665d29;
default:goto out_flags;}
L665d10:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6708496u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708501u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6708504u);
if(zf)goto L665d29;
L665d20:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708512u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6708518u,6708513u);r4=p;pc=t;goto out;}
L665d26:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665d29:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6708523u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6708524u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708528u:goto L665d30;
case 6708544u:goto L665d40;
case 6708550u:goto L665d46;
case 6708553u:goto L665d49;
default:goto out_flags;}
L665d30:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6708528u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708533u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6708536u);
if(zf)goto L665d49;
L665d40:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708544u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6708550u,6708545u);r4=p;pc=t;goto out;}
L665d46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665d49:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6708555u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6708556u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708560u:goto L665d50;
case 6708576u:goto L665d60;
case 6708582u:goto L665d66;
case 6708585u:goto L665d69;
default:goto out_flags;}
L665d50:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6708560u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708565u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6708568u);
if(zf)goto L665d69;
L665d60:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708576u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6708582u,6708577u);r4=p;pc=t;goto out;}
L665d66:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665d69:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6708587u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6708588u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708592u:goto L665d70;
case 6708608u:goto L665d80;
case 6708614u:goto L665d86;
case 6708617u:goto L665d89;
default:goto out_flags;}
L665d70:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6708592u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708597u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6708600u);
if(zf)goto L665d89;
L665d80:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708608u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6708614u,6708609u);r4=p;pc=t;goto out;}
L665d86:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665d89:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6708619u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6708620u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708624u:goto L665d90;
case 6708640u:goto L665da0;
case 6708646u:goto L665da6;
case 6708649u:goto L665da9;
default:goto out_flags;}
L665d90:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6708624u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708629u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6708632u);
if(zf)goto L665da9;
L665da0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708640u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6708646u,6708641u);r4=p;pc=t;goto out;}
L665da6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665da9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6708651u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6708652u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708656u:goto L665db0;
default:goto out_flags;}
L665db0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6708656u);
{pc=LD(u32,4,r4,6708662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708672u:goto L665dc0;
default:goto out_flags;}
L665dc0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6708672u);
{pc=LD(u32,4,r4,6708678u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708688u:goto L665dd0;
default:goto out_flags;}
L665dd0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6708688u);
{pc=LD(u32,4,r4,6708694u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708704u:goto L665de0;
default:goto out_flags;}
L665de0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6708704u);
{pc=LD(u32,4,r4,6708710u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708720u:goto L665df0;
default:goto out_flags;}
L665df0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6708720u);
{pc=LD(u32,4,r4,6708726u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708736u:goto L665e00;
default:goto out_flags;}
L665e00:steps+=2;
ST(u32,4,(0u+r0),8039068u,6708736u);
{pc=LD(u32,4,r4,6708742u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708752u:goto L665e10;
default:goto out_flags;}
L665e10:steps+=2;
ST(u32,4,(0u+r0),8039068u,6708752u);
{pc=LD(u32,4,r4,6708758u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708768u:goto L665e20;
default:goto out_flags;}
L665e20:steps+=2;
ST(u32,4,(0u+r0),8039068u,6708768u);
{pc=LD(u32,4,r4,6708774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708784u:goto L665e30;
default:goto out_flags;}
L665e30:steps+=2;
ST(u32,4,(0u+r0),8039068u,6708784u);
{pc=LD(u32,4,r4,6708790u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708800u:goto L665e40;
default:goto out_flags;}
L665e40:steps+=2;
ST(u32,4,(0u+r0),8039068u,6708800u);
{pc=LD(u32,4,r4,6708806u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708816u:goto L665e50;
default:goto out_flags;}
L665e50:steps+=2;
ST(u32,4,(0u+r0),8039068u,6708816u);
{pc=LD(u32,4,r4,6708822u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708832u:goto L665e60;
default:goto out_flags;}
L665e60:steps+=2;
ST(u32,4,(0u+r0),8039068u,6708832u);
{pc=LD(u32,4,r4,6708838u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708848u:goto L665e70;
default:goto out_flags;}
L665e70:steps+=2;
ST(u32,4,(0u+r0),8039068u,6708848u);
{pc=LD(u32,4,r4,6708854u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708864u:goto L665e80;
default:goto out_flags;}
L665e80:steps+=2;
ST(u32,4,(0u+r0),8039068u,6708864u);
{pc=LD(u32,4,r4,6708870u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708880u:goto L665e90;
default:goto out_flags;}
L665e90:steps+=2;
ST(u32,4,(0u+r0),8039068u,6708880u);
{pc=LD(u32,4,r4,6708886u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708896u:goto L665ea0;
default:goto out_flags;}
L665ea0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6708896u);
{pc=LD(u32,4,r4,6708902u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708912u:goto L665eb0;
default:goto out_flags;}
L665eb0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6708912u);
{pc=LD(u32,4,r4,6708918u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708928u:goto L665ec0;
default:goto out_flags;}
L665ec0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6708928u);
{pc=LD(u32,4,r4,6708934u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708944u:goto L665ed0;
default:goto out_flags;}
L665ed0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6708944u);
{pc=LD(u32,4,r4,6708950u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708960u:goto L665ee0;
default:goto out_flags;}
L665ee0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6708960u);
{pc=LD(u32,4,r4,6708966u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708976u:goto L665ef0;
default:goto out_flags;}
L665ef0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6708976u);
{pc=LD(u32,4,r4,6708982u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708992u:goto L665f00;
default:goto out_flags;}
L665f00:steps+=2;
ST(u32,4,(0u+r0),8039068u,6708992u);
{pc=LD(u32,4,r4,6708998u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6709008u:goto L665f10;
default:goto out_flags;}
L665f10:steps+=2;
ST(u32,4,(0u+r0),8039068u,6709008u);
{pc=LD(u32,4,r4,6709014u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6709024u:goto L665f20;
default:goto out_flags;}
L665f20:steps+=2;
ST(u32,4,(0u+r0),8039068u,6709024u);
{pc=LD(u32,4,r4,6709030u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6709040u:goto L665f30;
default:goto out_flags;}
L665f30:steps+=2;
ST(u32,4,(0u+r0),8039068u,6709040u);
{pc=LD(u32,4,r4,6709046u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6709056u:goto L665f40;
default:goto out_flags;}
L665f40:steps+=2;
ST(u32,4,(0u+r0),8039068u,6709056u);
{pc=LD(u32,4,r4,6709062u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6709072u:goto L665f50;
default:goto out_flags;}
L665f50:steps+=2;
ST(u32,4,(0u+r0),8039068u,6709072u);
{pc=LD(u32,4,r4,6709078u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6709088u:goto L665f60;
default:goto out_flags;}
L665f60:steps+=2;
ST(u32,4,(0u+r0),8039068u,6709088u);
{pc=LD(u32,4,r4,6709094u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6709104u:goto L665f70;
default:goto out_flags;}
L665f70:steps+=2;
ST(u32,4,(0u+r0),8039068u,6709104u);
{pc=LD(u32,4,r4,6709110u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6709120u:goto L665f80;
default:goto out_flags;}
L665f80:steps+=2;
ST(u32,4,(0u+r0),8039068u,6709120u);
{pc=LD(u32,4,r4,6709126u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6709136u:goto L665f90;
default:goto out_flags;}
L665f90:steps+=2;
ST(u32,4,(0u+r0),8039068u,6709136u);
{pc=LD(u32,4,r4,6709142u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6709152u:goto L665fa0;
default:goto out_flags;}
L665fa0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6709152u);
{pc=LD(u32,4,r4,6709158u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f665fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6709168u:goto L665fb0;
case 6709185u:goto L665fc1;
default:goto out_flags;}
L665fb0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6709168u);r4=p;}
r0=LD(u32,4,(12u+r4),6709169u);
r1=LD(u32,4,(8u+r4),6709173u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6709177u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6709178u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6709179u);r4=p;}
{u32 t=6710320u,p=r4-4;ST(u32,4,p,6709185u,6709180u);r4=p;pc=t;goto out;}
L665fc1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6709188u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6709189u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f666010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6709264u:goto L666010;
case 6709281u:goto L666021;
default:goto out_flags;}
L666010:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6709264u);r4=p;}
r0=LD(u32,4,(12u+r4),6709265u);
r1=LD(u32,4,(8u+r4),6709269u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6709273u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6709274u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6709275u);r4=p;}
{u32 t=6710784u,p=r4-4;ST(u32,4,p,6709281u,6709276u);r4=p;pc=t;goto out;}
L666021:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6709284u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6709285u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f666030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6709296u:goto L666030;
case 6709313u:goto L666041;
default:goto out_flags;}
L666030:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6709296u);r4=p;}
r0=LD(u32,4,(12u+r4),6709297u);
r1=LD(u32,4,(8u+r4),6709301u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6709305u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6709306u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6709307u);r4=p;}
{u32 t=6711088u,p=r4-4;ST(u32,4,p,6709313u,6709308u);r4=p;pc=t;goto out;}
L666041:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6709316u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6709317u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f666050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6709328u:goto L666050;
case 6709345u:goto L666061;
case 6709418u:goto L6660aa;
case 6709433u:goto L6660b9;
default:goto out_flags;}
L666050:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6709328u);r4=p;}
r0=LD(u32,4,(12u+r4),6709329u);
r1=LD(u32,4,(8u+r4),6709333u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6709337u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6709338u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6709339u);r4=p;}
{u32 t=6711360u,p=r4-4;ST(u32,4,p,6709345u,6709340u);r4=p;pc=t;goto out;}
L666061:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6709348u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6709349u);r4+=4;goto out;}
L6660aa:steps+=5;
r0=LD(u32,4,(12u+r0),6709418u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6709421u);r4=p;}
r0=LD(u32,4,(12u+r4),6709422u);
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(8u+r4),6709429u),p=r4-4;ST(u32,4,p,6709433u,6709429u);r4=p;pc=t;goto out;}
L6660b9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6709435u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6660c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6709440u:goto L6660c0;
case 6709457u:goto L6660d1;
default:goto out_flags;}
L6660c0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6709440u);r4=p;}
r0=LD(u32,4,(12u+r4),6709441u);
r1=LD(u32,4,(8u+r4),6709445u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6709449u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6709450u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6709451u);r4=p;}
{u32 t=6711568u,p=r4-4;ST(u32,4,p,6709457u,6709452u);r4=p;pc=t;goto out;}
L6660d1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6709460u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6709461u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6660e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6709472u:goto L6660e0;
case 6709489u:goto L6660f1;
default:goto out_flags;}
L6660e0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6709472u);r4=p;}
r0=LD(u32,4,(12u+r4),6709473u);
r1=LD(u32,4,(8u+r4),6709477u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6709481u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6709482u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6709483u);r4=p;}
{u32 t=6711712u,p=r4-4;ST(u32,4,p,6709489u,6709484u);r4=p;pc=t;goto out;}
L6660f1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6709492u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6709493u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f666100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6709504u:goto L666100;
case 6709521u:goto L666111;
default:goto out_flags;}
L666100:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6709504u);r4=p;}
r0=LD(u32,4,(12u+r4),6709505u);
r1=LD(u32,4,(8u+r4),6709509u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6709513u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6709514u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6709515u);r4=p;}
{u32 t=6711888u,p=r4-4;ST(u32,4,p,6709521u,6709516u);r4=p;pc=t;goto out;}
L666111:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6709524u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6709525u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f666120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6709536u:goto L666120;
case 6709553u:goto L666131;
default:goto out_flags;}
L666120:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6709536u);r4=p;}
r0=LD(u32,4,(12u+r4),6709537u);
r1=LD(u32,4,(8u+r4),6709541u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6709545u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6709546u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6709547u);r4=p;}
{u32 t=6712016u,p=r4-4;ST(u32,4,p,6709553u,6709548u);r4=p;pc=t;goto out;}
L666131:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6709556u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6709557u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f666140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6709568u:goto L666140;
case 6709583u:goto L66614f;
case 6709606u:goto L666166;
default:goto out_flags;}
L666140:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6709575u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6709576u);r4=p;}
{u32 t=6717376u,p=r4-4;ST(u32,4,p,6709583u,6709578u);r4=p;pc=t;goto out;}
L66614f:steps+=7;
r1=LD(u32,4,(12u+r4),6709583u);
r2=LD(u32,4,(20u+r4),6709587u);
r0=LD(u32,4,(28u+r4),6709591u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6709598u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(20u+r4),6709602u),p=r4-4;ST(u32,4,p,6709606u,6709602u);r4=p;pc=t;goto out;}
L666166:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6709611u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f666190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6709648u:goto L666190;
case 6709665u:goto L6661a1;
default:goto out_flags;}
L666190:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6709648u);r4=p;}
r0=LD(u32,4,(12u+r4),6709649u);
r1=LD(u32,4,(8u+r4),6709653u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6709657u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6709658u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6709659u);r4=p;}
{u32 t=6712256u,p=r4-4;ST(u32,4,p,6709665u,6709660u);r4=p;pc=t;goto out;}
L6661a1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6709668u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6709669u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6661b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6709680u:goto L6661b0;
case 6709697u:goto L6661c1;
default:goto out_flags;}
L6661b0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6709680u);r4=p;}
r0=LD(u32,4,(12u+r4),6709681u);
r1=LD(u32,4,(8u+r4),6709685u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6709689u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6709690u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6709691u);r4=p;}
{u32 t=6712416u,p=r4-4;ST(u32,4,p,6709697u,6709692u);r4=p;pc=t;goto out;}
L6661c1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6709700u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6709701u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6661d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6709712u:goto L6661d0;
case 6709729u:goto L6661e1;
default:goto out_flags;}
L6661d0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6709712u);r4=p;}
r0=LD(u32,4,(12u+r4),6709713u);
r1=LD(u32,4,(8u+r4),6709717u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6709721u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6709722u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6709723u);r4=p;}
{u32 t=6712576u,p=r4-4;ST(u32,4,p,6709729u,6709724u);r4=p;pc=t;goto out;}
L6661e1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6709732u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6709733u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6661f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6709744u:goto L6661f0;
case 6709761u:goto L666201;
default:goto out_flags;}
L6661f0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6709744u);r4=p;}
r0=LD(u32,4,(12u+r4),6709745u);
r1=LD(u32,4,(8u+r4),6709749u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6709753u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6709754u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6709755u);r4=p;}
{u32 t=6712736u,p=r4-4;ST(u32,4,p,6709761u,6709756u);r4=p;pc=t;goto out;}
L666201:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6709764u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6709765u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f666210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6709776u:goto L666210;
case 6709793u:goto L666221;
case 6710029u:goto L66630d;
case 6710109u:goto L66635d;
default:goto out_flags;}
L666210:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6709776u);r4=p;}
r0=LD(u32,4,(12u+r4),6709777u);
r1=LD(u32,4,(8u+r4),6709781u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6709785u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6709786u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6709787u);r4=p;}
{u32 t=6712864u,p=r4-4;ST(u32,4,p,6709793u,6709788u);r4=p;pc=t;goto out;}
L666221:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6709796u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6709797u);r4+=4;goto out;}
L66630d:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r4),6710031u);
{pc=6716752u;goto out_flags;}
L66635d:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r4),6710111u);
{pc=6717136u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f666370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6710128u:goto L666370;
case 6710145u:goto L666381;
default:goto out_flags;}
L666370:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6710128u);r4=p;}
r0=LD(u32,4,(12u+r4),6710129u);
r1=LD(u32,4,(8u+r4),6710133u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6710137u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6710138u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6710139u);r4=p;}
{u32 t=6715168u,p=r4-4;ST(u32,4,p,6710145u,6710140u);r4=p;pc=t;goto out;}
L666381:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6710148u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6710149u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6663e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6710240u:goto L6663e0;
case 6710257u:goto L6663f1;
default:goto out_flags;}
L6663e0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6710240u);r4=p;}
r0=LD(u32,4,(12u+r4),6710241u);
r1=LD(u32,4,(8u+r4),6710245u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6710249u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6710250u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6710251u);r4=p;}
{u32 t=6715376u,p=r4-4;ST(u32,4,p,6710257u,6710252u);r4=p;pc=t;goto out;}
L6663f1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6710260u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6710261u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f666430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6710320u:goto L666430;
case 6710348u:goto L66644c;
case 6710352u:goto L666450;
case 6710357u:goto L666455;
case 6710366u:goto L66645e;
case 6710370u:goto L666462;
case 6710381u:goto L66646d;
case 6710389u:goto L666475;
case 6710393u:goto L666479;
case 6710398u:goto L66647e;
case 6710407u:goto L666487;
case 6710411u:goto L66648b;
case 6710426u:goto L66649a;
case 6710436u:goto L6664a4;
case 6710456u:goto L6664b8;
case 6710460u:goto L6664bc;
case 6710465u:goto L6664c1;
case 6710474u:goto L6664ca;
case 6710478u:goto L6664ce;
case 6710489u:goto L6664d9;
case 6710500u:goto L6664e4;
case 6710504u:goto L6664e8;
case 6710509u:goto L6664ed;
case 6710518u:goto L6664f6;
case 6710522u:goto L6664fa;
case 6710536u:goto L666508;
case 6710546u:goto L666512;
case 6710566u:goto L666526;
case 6710570u:goto L66652a;
case 6710575u:goto L66652f;
case 6710584u:goto L666538;
case 6710588u:goto L66653c;
case 6710595u:goto L666543;
case 6710606u:goto L66654e;
case 6710610u:goto L666552;
case 6710615u:goto L666557;
case 6710624u:goto L666560;
case 6710628u:goto L666564;
case 6710643u:goto L666573;
case 6710647u:goto L666577;
case 6710670u:goto L66658e;
default:goto out_flags;}
L666430:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6710320u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6710326u);
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6710334u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6710335u);r4=p;}
r6=LD(u32,4,(120u+r0),6710336u);
r0=LD(u32,4,(12u+r6),6710339u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6710342u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6710345u);r4=p;}
if(!cf)goto L66649a;
L66644c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66649a;
L666450:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6710352u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666462;
L666455:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6710366u,6710361u);r4=p;pc=t;goto out;}
L66645e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66649a;
L666462:steps+=4;
r0=LD(u32,4,(8u+r0),6710370u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6710375u);
if(!zf)goto L6664a4;
L66646d:steps+=3;
r0=LD(u32,4,(12u+r6),6710381u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6710384u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66648b;
L666475:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66648b;
L666479:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6710393u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6664a4;
L66647e:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6710407u,6710402u);r4=p;pc=t;goto out;}
L666487:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6664a4;
L66648b:steps+=5;
r1=LD(u32,4,(7980672u),6710411u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6710417u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6710418u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6710420u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6710426u,6710421u);r4=p;pc=t;goto out;}
L66649a:steps+=2;
ST(u32,4,(20u+r4),0u,6710426u);
{if(steps>=X->end){pc=6710381u;goto out_flags;}goto L66646d;}
L6664a4:steps+=6;
r2=LD(u32,4,(8547524u),6710436u);
r6=LD(u32,4,(120u+r2),6710442u);
r0=LD(u32,4,(12u+r6),6710445u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6710451u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L666508;
L6664b8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666508;
L6664bc:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6710460u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6664ce;
L6664c1:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6710474u,6710469u);r4=p;pc=t;goto out;}
L6664ca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666508;
L6664ce:steps+=4;
r0=LD(u32,4,(8u+r0),6710478u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6710483u);
if(!zf)goto L666512;
L6664d9:steps+=4;
r0=LD(u32,4,(12u+r6),6710489u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6710495u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6664fa;
L6664e4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6664fa;
L6664e8:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6710504u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666512;
L6664ed:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6710518u,6710513u);r4=p;pc=t;goto out;}
L6664f6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666512;
L6664fa:steps+=5;
r0=LD(u32,4,(7980672u),6710522u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6710527u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6710528u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6710530u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6710536u,6710531u);r4=p;pc=t;goto out;}
L666508:steps+=2;
ST(u32,4,(16u+r4),0u,6710536u);
{if(steps>=X->end){pc=6710489u;goto out_flags;}goto L6664d9;}
L666512:steps+=6;
r1=LD(u32,4,(8547524u),6710546u);
r3=LD(u32,4,(120u+r1),6710552u);
r0=LD(u32,4,(12u+r3),6710555u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6710561u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L666573;
L666526:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666573;
L66652a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6710570u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66653c;
L66652f:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6710584u,6710579u);r4=p;pc=t;goto out;}
L666538:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666573;
L66653c:steps+=3;
r6=LD(u32,4,(8u+r0),6710588u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666577;
L666543:steps+=4;
r0=LD(u32,4,(12u+r3),6710595u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6710601u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L666564;
L66654e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666564;
L666552:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6710610u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666577;
L666557:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6710624u,6710619u);r4=p;pc=t;goto out;}
L666560:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666577;
L666564:steps+=5;
r2=LD(u32,4,(7980672u),6710628u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6710634u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6710635u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6710637u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6710643u,6710638u);r4=p;pc=t;goto out;}
L666573:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6710595u;goto out_flags;}goto L666543;}
L666577:steps+=9;
r0=LD(u32,4,(16u+r4),6710647u);
r1=LD(u32,4,(20u+r4),6710651u);
r2=LD(u32,4,(16u+r5),6710655u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6710658u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6710659u);r4=p;}
r0=LD(u32,4,(8u+r5),6710660u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6710663u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6710667u),p=r4-4;ST(u32,4,p,6710670u,6710667u);r4=p;pc=t;goto out;}
L66658e:steps+=13;
r1=LD(u32,4,(8547524u),6710670u);
r1=LD(u32,4,(120u+r1),6710676u);
r2=LD(u32,4,(8u+r1),6710679u);
{u32 x=LD(u32,4,r4,6710682u);r4+=4;r7=x;}
ST(u32,4,(8u+r2),r0,6710683u);
{u32 x=LD(u32,4,r4,6710686u);r4+=4;r6=x;}
ST(u32,4,(0u+r2),4u,6710687u);
{u32 x=LD(u32,4,(8u+r1),6710693u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6710693u);}
r0=1u;
{u32 x=LD(u32,4,r4,6710702u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6710705u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6710706u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f666600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6710784u:goto L666600;
case 6710860u:goto L66664c;
case 6710863u:goto L66664f;
case 6710868u:goto L666654;
case 6710876u:goto L66665c;
case 6710880u:goto L666660;
case 6710885u:goto L666665;
case 6710893u:goto L66666d;
case 6710898u:goto L666672;
case 6710902u:goto L666676;
case 6710910u:goto L66667e;
case 6710912u:goto L666680;
case 6710923u:goto L66668b;
case 6710930u:goto L666692;
case 6710932u:goto L666694;
case 6710934u:goto L666696;
case 6710938u:goto L66669a;
case 6710953u:goto L6666a9;
case 6710960u:goto L6666b0;
case 6710969u:goto L6666b9;
case 6710982u:goto L6666c6;
case 6710988u:goto L6666cc;
case 6710997u:goto L6666d5;
case 6711039u:goto L6666ff;
case 6711049u:goto L666709;
case 6711052u:goto L66670c;
case 6711084u:goto L66672c;
default:goto out_flags;}
L666600:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6710784u);r4=p;}
{u32 x=7942424u,p=r4-4;ST(u32,4,p,x,6710786u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6710791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6710797u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6710801u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6710808u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6710812u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6710813u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6710814u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6710815u);r4=p;}
r0=LD(u32,4,(8474856u),6710816u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6710823u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,6710828u);
r5=LD(u32,4,(68u+r4),6710834u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),15u,6710840u);
ST(u32,4,(40u+r4),r3,6710848u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6710852u);
ST(u32,4,(60u+r4),r3,6710856u);
L66664c:steps+=2;
r0=LD(u32,4,(8547524u),6710860u);
r7=LD(u32,4,(120u+r0),6710865u);
goto L666654;
L66664f:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6710863u),y=(139u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6710863u);}
if(sf)goto L6666cc;
L666654:steps+=3;
r6=LD(u32,4,(12u+r7),6710868u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6710871u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66669a;
L66665c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66669a;
L666660:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6710880u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66666d;
L666665:steps+=3;
r1=LD(u32,4,(8u+r6),6710885u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L666696;
L66666d:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6710898u,6710893u);r4=p;pc=t;goto out;}
L666672:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66667e;
L666676:steps+=3;
r6=LD(u32,4,(8u+r6),6710902u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L666680;
L66667e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L666680:steps+=4;
r0=LD(u32,4,(16u+r7),6710912u);
r1=LD(u32,4,(60u+r0),6710915u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6710918u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L666694;
L66668b:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6710930u,6710925u);r4=p;pc=t;goto out;}
L666692:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L666694:steps+=1;
r1=r6;
L666696:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6666a9;
L66669a:steps+=5;
r2=LD(u32,4,(7980676u),6710938u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6710944u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6710945u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6710947u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6710953u,6710948u);r4=p;pc=t;goto out;}
L6666a9:steps+=3;
r0=r1;
r6=(1u+r0);
r7=r7;
L6666b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6710960u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6710960u;goto out_flags;}goto L6666b0;}
L6666b9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6710971u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6710972u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6710982u,6710977u);r4=p;pc=t;goto out;}
L6666c6:steps+=5;
r1=LD(u32,4,(76u+r4),6710982u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6710990u);r4=p;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(76u+r4),6710993u),p=r4-4;ST(u32,4,p,6710997u,6710993u);r4=p;pc=t;goto out;}
L6666cc:steps+=4;
{u32 x=((r0>>0)&255u),y=(20u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6710990u);r4=p;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(76u+r4),6710993u),p=r4-4;ST(u32,4,p,6710997u,6710993u);r4=p;pc=t;goto out;}
L6666d5:steps+=12;
r2=LD(u32,4,(8547524u),6710997u);
r1=LD(u32,4,(120u+r2),6711003u);
r6=LD(u32,4,(8u+r1),6711006u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=16u;
ST(u32,4,(0u+r6),1u,6711021u);
ST(u32,4,(8u+r6),r2,6711027u);
{u32 x=LD(u32,4,(8u+r1),6711030u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6711030u);}
{u32 x=LD(u32,4,(44u+r4),6711033u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66670c;
L6666ff:steps+=3;
r0=LD(u32,4,(24u+r4),6711039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6711043u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6711049u,6711044u);r4=p;pc=t;goto out;}
L666709:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66670c:steps+=11;
r0=1u;
r1=LD(u32,4,(52u+r4),6711057u);
ST(u32,4,(0u+X->fs),r1,6711061u);
{u32 x=LD(u32,4,r4,6711068u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6711069u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6711070u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6711071u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6711072u);r4+=4;r3=x;}
r1=LD(u32,4,(28u+r4),6711073u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6711084u,6711079u);r4=p;pc=t;goto out;}
L66672c:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6711087u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f666730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6711088u:goto L666730;
case 6711180u:goto L66678c;
case 6711184u:goto L666790;
case 6711189u:goto L666795;
case 6711197u:goto L66679d;
case 6711202u:goto L6667a2;
case 6711206u:goto L6667a6;
case 6711214u:goto L6667ae;
case 6711216u:goto L6667b0;
case 6711227u:goto L6667bb;
case 6711234u:goto L6667c2;
case 6711236u:goto L6667c4;
case 6711240u:goto L6667c8;
case 6711255u:goto L6667d7;
case 6711264u:goto L6667e0;
case 6711273u:goto L6667e9;
case 6711286u:goto L6667f6;
case 6711301u:goto L666805;
case 6711308u:goto L66680c;
case 6711318u:goto L666816;
case 6711321u:goto L666819;
case 6711350u:goto L666836;
default:goto out_flags;}
L666730:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6711088u);r4=p;}
{u32 x=7942376u,p=r4-4;ST(u32,4,p,x,6711090u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6711095u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6711101u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6711105u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6711112u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6711116u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6711117u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6711118u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6711119u);r4=p;}
r0=LD(u32,4,(8474856u),6711120u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6711127u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,6711132u);
r5=LD(u32,4,(68u+r4),6711138u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),15u,6711144u);
ST(u32,4,(40u+r4),r3,6711152u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6711156u);
ST(u32,4,(60u+r4),r3,6711160u);
r0=LD(u32,4,(8547524u),6711164u);
r7=LD(u32,4,(120u+r0),6711169u);
r6=LD(u32,4,(12u+r7),6711172u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6711175u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6667c8;
L66678c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6667c8;
L666790:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6711184u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66679d;
L666795:steps+=3;
r6=LD(u32,4,(8u+r6),6711189u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6667c4;
L66679d:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6711202u,6711197u);r4=p;pc=t;goto out;}
L6667a2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6667ae;
L6667a6:steps+=3;
r6=LD(u32,4,(8u+r6),6711206u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6667b0;
L6667ae:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6667b0:steps+=4;
r0=LD(u32,4,(16u+r7),6711216u);
r1=LD(u32,4,(60u+r0),6711219u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6711222u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6667c4;
L6667bb:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6711234u,6711229u);r4=p;pc=t;goto out;}
L6667c2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6667c4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6667d7;
L6667c8:steps+=5;
r2=LD(u32,4,(7980676u),6711240u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6711246u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6711247u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6711249u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6711255u,6711250u);r4=p;pc=t;goto out;}
L6667d7:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L6667e0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6711264u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6711264u;goto out_flags;}goto L6667e0;}
L6667e9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6711275u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6711276u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6711286u,6711281u);r4=p;pc=t;goto out;}
L6667f6:steps+=5;
r1=LD(u32,4,(76u+r4),6711286u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6711294u);r4=p;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(76u+r4),6711297u),p=r4-4;ST(u32,4,p,6711301u,6711297u);r4=p;pc=t;goto out;}
L666805:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6711301u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L666819;
L66680c:steps+=3;
r2=LD(u32,4,(24u+r4),6711308u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6711312u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6711318u,6711313u);r4=p;pc=t;goto out;}
L666816:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L666819:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6711323u);
ST(u32,4,(0u+X->fs),r1,6711327u);
{u32 x=LD(u32,4,r4,6711334u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6711335u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6711336u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6711337u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6711338u);r4+=4;r3=x;}
r1=LD(u32,4,(28u+r4),6711339u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6711350u,6711345u);r4=p;pc=t;goto out;}
L666836:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6711353u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f666840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6711360u:goto L666840;
case 6711388u:goto L66685c;
case 6711392u:goto L666860;
case 6711397u:goto L666865;
case 6711406u:goto L66686e;
case 6711410u:goto L666872;
case 6711417u:goto L666879;
case 6711425u:goto L666881;
case 6711429u:goto L666885;
case 6711434u:goto L66688a;
case 6711443u:goto L666893;
case 6711447u:goto L666897;
case 6711462u:goto L6668a6;
case 6711466u:goto L6668aa;
case 6711479u:goto L6668b7;
case 6711546u:goto L6668fa;
case 6711561u:goto L666909;
default:goto out_flags;}
L666840:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6711360u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6711366u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6711374u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6711375u);r4=p;}
r6=LD(u32,4,(120u+r0),6711376u);
r0=LD(u32,4,(12u+r6),6711379u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6711382u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6711385u);r4=p;}
if(!cf)goto L6668a6;
L66685c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6668a6;
L666860:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6711392u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666872;
L666865:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6711406u,6711401u);r4=p;pc=t;goto out;}
L66686e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6668a6;
L666872:steps+=3;
r3=LD(u32,4,(8u+r0),6711410u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6668aa;
L666879:steps+=3;
r0=LD(u32,4,(12u+r6),6711417u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6711420u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L666897;
L666881:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666897;
L666885:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6711429u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6668aa;
L66688a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6711443u,6711438u);r4=p;pc=t;goto out;}
L666893:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6668aa;
L666897:steps+=5;
r1=LD(u32,4,(7980672u),6711447u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6711453u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6711454u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6711456u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6711462u,6711457u);r4=p;pc=t;goto out;}
L6668a6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6711417u;goto out_flags;}goto L666879;}
L6668aa:steps+=5;
r2=LD(u32,4,(8u+r5),6711466u);
r0=LD(u32,4,(16u+r5),6711469u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6711472u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6711476u),p=r4-4;ST(u32,4,p,6711479u,6711476u);r4=p;pc=t;goto out;}
L6668b7:steps+=7;
{u32 x=LD(u32,4,r4,6711479u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6711480u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6711483u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6711486u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6711487u);r4+=4;goto out;}
L6668fa:steps+=5;
r0=LD(u32,4,(12u+r0),6711546u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6711549u);r4=p;}
r0=LD(u32,4,(12u+r4),6711550u);
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(8u+r4),6711557u),p=r4-4;ST(u32,4,p,6711561u,6711557u);r4=p;pc=t;goto out;}
L666909:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6711563u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f666910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6711568u:goto L666910;
case 6711596u:goto L66692c;
case 6711600u:goto L666930;
case 6711605u:goto L666935;
case 6711614u:goto L66693e;
case 6711618u:goto L666942;
case 6711625u:goto L666949;
case 6711633u:goto L666951;
case 6711637u:goto L666955;
case 6711642u:goto L66695a;
case 6711651u:goto L666963;
case 6711655u:goto L666967;
case 6711670u:goto L666976;
case 6711674u:goto L66697a;
case 6711691u:goto L66698b;
default:goto out_flags;}
L666910:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6711568u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6711574u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6711582u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6711583u);r4=p;}
r6=LD(u32,4,(120u+r0),6711584u);
r0=LD(u32,4,(12u+r6),6711587u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6711590u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6711593u);r4=p;}
if(!cf)goto L666976;
L66692c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666976;
L666930:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6711600u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666942;
L666935:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6711614u,6711609u);r4=p;pc=t;goto out;}
L66693e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666976;
L666942:steps+=3;
r3=LD(u32,4,(8u+r0),6711618u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66697a;
L666949:steps+=3;
r0=LD(u32,4,(12u+r6),6711625u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6711628u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L666967;
L666951:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666967;
L666955:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6711637u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66697a;
L66695a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6711651u,6711646u);r4=p;pc=t;goto out;}
L666963:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66697a;
L666967:steps+=5;
r1=LD(u32,4,(7980672u),6711655u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6711661u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6711662u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6711664u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6711670u,6711665u);r4=p;pc=t;goto out;}
L666976:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6711625u;goto out_flags;}goto L666949;}
L66697a:steps+=7;
r0=LD(u32,4,(8u+r5),6711674u);
r1=LD(u32,4,(16u+r5),6711677u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6711680u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6711685u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),6711688u),p=r4-4;ST(u32,4,p,6711691u,6711688u);r4=p;pc=t;goto out;}
L66698b:steps+=7;
r0=LD(u32,4,(0u+r0),6711691u);
{u32 x=LD(u32,4,r4,6711693u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6711694u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6711695u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6711698u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6711699u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6669a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6711712u:goto L6669a0;
case 6711740u:goto L6669bc;
case 6711744u:goto L6669c0;
case 6711749u:goto L6669c5;
case 6711758u:goto L6669ce;
case 6711762u:goto L6669d2;
case 6711769u:goto L6669d9;
case 6711777u:goto L6669e1;
case 6711781u:goto L6669e5;
case 6711786u:goto L6669ea;
case 6711795u:goto L6669f3;
case 6711799u:goto L6669f7;
case 6711814u:goto L666a06;
case 6711818u:goto L666a0a;
case 6711831u:goto L666a17;
default:goto out_flags;}
L6669a0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6711712u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6711718u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6711726u);r4=p;}
r3=LD(u32,4,(120u+r0),6711727u);
r0=LD(u32,4,(12u+r3),6711730u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),6711733u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6711736u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6711737u);r4=p;}
if(!cf)goto L666a06;
L6669bc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666a06;
L6669c0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6711744u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6669d2;
L6669c5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6711758u,6711753u);r4=p;pc=t;goto out;}
L6669ce:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666a06;
L6669d2:steps+=3;
r6=LD(u32,4,(8u+r0),6711762u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666a0a;
L6669d9:steps+=3;
r0=LD(u32,4,(12u+r3),6711769u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),6711772u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6669f7;
L6669e1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6669f7;
L6669e5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6711781u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666a0a;
L6669ea:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6711795u,6711790u);r4=p;pc=t;goto out;}
L6669f3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666a0a;
L6669f7:steps+=5;
r1=LD(u32,4,(7980672u),6711799u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6711805u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6711806u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6711808u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6711814u,6711809u);r4=p;pc=t;goto out;}
L666a06:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6711769u;goto out_flags;}goto L6669d9;}
L666a0a:steps+=5;
r2=LD(u32,4,(8u+r5),6711818u);
r0=LD(u32,4,(16u+r5),6711821u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6711824u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6711828u),p=r4-4;ST(u32,4,p,6711831u,6711828u);r4=p;pc=t;goto out;}
L666a17:steps+=16;
r1=LD(u32,4,(8547524u),6711831u);
r1=LD(u32,4,(120u+r1),6711837u);
r6=LD(u32,4,(8u+r1),6711840u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6711850u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),1u,6711851u);
r0=1u;
ST(u32,4,(8u+r6),r2,6711862u);
{u32 x=LD(u32,4,(8u+r1),6711865u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6711865u);}
{u32 x=LD(u32,4,r4,6711869u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6711870u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6711873u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6711874u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f666a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6711888u:goto L666a50;
case 6711908u:goto L666a64;
case 6711912u:goto L666a68;
case 6711917u:goto L666a6d;
case 6711925u:goto L666a75;
case 6711930u:goto L666a7a;
case 6711934u:goto L666a7e;
case 6711942u:goto L666a86;
case 6711944u:goto L666a88;
case 6711955u:goto L666a93;
case 6711962u:goto L666a9a;
case 6711966u:goto L666a9e;
case 6711981u:goto L666aad;
case 6712001u:goto L666ac1;
default:goto out_flags;}
L666a50:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6711888u);r4=p;}
r0=LD(u32,4,(8547524u),6711889u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6711894u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6711895u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6711896u);r4=p;}
r7=LD(u32,4,(120u+r0),6711897u);
r6=LD(u32,4,(12u+r7),6711900u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6711903u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L666a9e;
L666a64:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666a9e;
L666a68:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6711912u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666a75;
L666a6d:steps+=3;
r6=LD(u32,4,(8u+r6),6711917u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L666a9a;
L666a75:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6711930u,6711925u);r4=p;pc=t;goto out;}
L666a7a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666a86;
L666a7e:steps+=3;
r6=LD(u32,4,(8u+r6),6711934u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L666a88;
L666a86:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L666a88:steps+=4;
r0=LD(u32,4,(16u+r7),6711944u);
r1=LD(u32,4,(60u+r0),6711947u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6711950u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L666a9a;
L666a93:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6711962u,6711957u);r4=p;pc=t;goto out;}
L666a9a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666aad;
L666a9e:steps+=5;
r2=LD(u32,4,(7980676u),6711966u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6711972u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6711973u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6711975u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6711981u,6711976u);r4=p;pc=t;goto out;}
L666aad:steps+=7;
r2=LD(u32,4,(20u+r4),6711981u);
r1=LD(u32,4,(28u+r4),6711985u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6711989u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6711994u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(32u+r4),6711997u),p=r4-4;ST(u32,4,p,6712001u,6711997u);r4=p;pc=t;goto out;}
L666ac1:steps+=6;
r0=LD(u32,4,(0u+r0),6712001u);
{u32 x=LD(u32,4,r4,6712003u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6712004u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6712005u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6712006u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6712007u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f666ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6712016u:goto L666ad0;
case 6712040u:goto L666ae8;
case 6712063u:goto L666aff;
case 6712067u:goto L666b03;
case 6712072u:goto L666b08;
case 6712081u:goto L666b11;
case 6712085u:goto L666b15;
case 6712092u:goto L666b1c;
case 6712103u:goto L666b27;
case 6712107u:goto L666b2b;
case 6712112u:goto L666b30;
case 6712121u:goto L666b39;
case 6712125u:goto L666b3d;
case 6712140u:goto L666b4c;
case 6712144u:goto L666b50;
case 6712161u:goto L666b61;
default:goto out_flags;}
L666ad0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6712016u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6712025u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6712026u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6712027u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6712032u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6712033u);r4=p;}
{u32 t=6717376u,p=r4-4;ST(u32,4,p,6712040u,6712035u);r4=p;pc=t;goto out;}
L666ae8:steps+=7;
r1=LD(u32,4,(8547524u),6712040u);
r6=LD(u32,4,(120u+r1),6712046u);
r0=LD(u32,4,(12u+r6),6712049u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6712058u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L666b4c;
L666aff:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666b4c;
L666b03:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6712067u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666b15;
L666b08:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6712081u,6712076u);r4=p;pc=t;goto out;}
L666b11:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666b4c;
L666b15:steps+=3;
r3=LD(u32,4,(8u+r0),6712085u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666b50;
L666b1c:steps+=4;
r0=LD(u32,4,(12u+r6),6712092u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6712098u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L666b3d;
L666b27:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666b3d;
L666b2b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6712107u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666b50;
L666b30:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6712121u,6712116u);r4=p;pc=t;goto out;}
L666b39:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666b50;
L666b3d:steps+=5;
r2=LD(u32,4,(7980672u),6712125u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6712131u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6712132u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6712134u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6712140u,6712135u);r4=p;pc=t;goto out;}
L666b4c:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6712092u;goto out_flags;}goto L666b1c;}
L666b50:steps+=7;
r0=LD(u32,4,(12u+r4),6712144u);
r2=LD(u32,4,(8u+r5),6712148u);
r1=LD(u32,4,(16u+r5),6712151u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6712154u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6712155u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),6712158u),p=r4-4;ST(u32,4,p,6712161u,6712158u);r4=p;pc=t;goto out;}
L666b61:steps+=7;
{u32 x=LD(u32,4,r4,6712161u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6712162u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6712165u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6712168u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6712169u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f666b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6712176u:goto L666b70;
case 6712191u:goto L666b7f;
case 6712214u:goto L666b96;
default:goto out_flags;}
L666b70:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6712183u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6712184u);r4=p;}
{u32 t=6717376u,p=r4-4;ST(u32,4,p,6712191u,6712186u);r4=p;pc=t;goto out;}
L666b7f:steps+=7;
r1=LD(u32,4,(12u+r4),6712191u);
r2=LD(u32,4,(20u+r4),6712195u);
r0=LD(u32,4,(28u+r4),6712199u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6712206u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(20u+r4),6712210u),p=r4-4;ST(u32,4,p,6712214u,6712210u);r4=p;pc=t;goto out;}
L666b96:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6712219u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f666bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6712256u:goto L666bc0;
case 6712276u:goto L666bd4;
case 6712280u:goto L666bd8;
case 6712285u:goto L666bdd;
case 6712293u:goto L666be5;
case 6712298u:goto L666bea;
case 6712302u:goto L666bee;
case 6712310u:goto L666bf6;
case 6712312u:goto L666bf8;
case 6712323u:goto L666c03;
case 6712330u:goto L666c0a;
case 6712334u:goto L666c0e;
case 6712349u:goto L666c1d;
case 6712357u:goto L666c25;
case 6712371u:goto L666c33;
case 6712378u:goto L666c3a;
case 6712384u:goto L666c40;
case 6712405u:goto L666c55;
default:goto out_flags;}
L666bc0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6712256u);r4=p;}
r0=LD(u32,4,(8547524u),6712257u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6712262u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6712263u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6712264u);r4=p;}
r7=LD(u32,4,(120u+r0),6712265u);
r6=LD(u32,4,(12u+r7),6712268u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6712271u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L666c0e;
L666bd4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666c0e;
L666bd8:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6712280u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666be5;
L666bdd:steps+=3;
r6=LD(u32,4,(8u+r6),6712285u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L666c0a;
L666be5:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6712298u,6712293u);r4=p;pc=t;goto out;}
L666bea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666bf6;
L666bee:steps+=3;
r6=LD(u32,4,(8u+r6),6712302u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L666bf8;
L666bf6:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L666bf8:steps+=4;
r0=LD(u32,4,(16u+r7),6712312u);
r1=LD(u32,4,(60u+r0),6712315u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6712318u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L666c0a;
L666c03:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6712330u,6712325u);r4=p;pc=t;goto out;}
L666c0a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666c1d;
L666c0e:steps+=5;
r2=LD(u32,4,(7980676u),6712334u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6712340u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6712341u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6712343u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6712349u,6712344u);r4=p;pc=t;goto out;}
L666c1d:steps+=2;
r0=LD(u32,4,(8547524u),6712349u);
r0=LD(u32,4,(120u+r0),6712354u);
L666c25:steps+=5;
r1=LD(u32,4,(8u+r0),6712357u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6712360u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L666c3a;
L666c33:steps+=2;
r0=7982216u;
goto L666c40;
L666c3a:steps+=2;
r0=LD(u32,4,(12u+r0),6712378u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L666c40:steps+=8;
r1=LD(u32,4,(20u+r4),6712384u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6712388u);r4=p;}
r0=LD(u32,4,(32u+r4),6712389u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6712393u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6712398u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(36u+r4),6712401u),p=r4-4;ST(u32,4,p,6712405u,6712401u);r4=p;pc=t;goto out;}
L666c55:steps+=6;
r0=LD(u32,4,(0u+r0),6712405u);
{u32 x=LD(u32,4,r4,6712407u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6712408u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6712409u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6712410u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6712411u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f666c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6712416u:goto L666c60;
case 6712436u:goto L666c74;
case 6712440u:goto L666c78;
case 6712445u:goto L666c7d;
case 6712453u:goto L666c85;
case 6712458u:goto L666c8a;
case 6712462u:goto L666c8e;
case 6712470u:goto L666c96;
case 6712472u:goto L666c98;
case 6712483u:goto L666ca3;
case 6712490u:goto L666caa;
case 6712494u:goto L666cae;
case 6712509u:goto L666cbd;
case 6712531u:goto L666cd3;
case 6712538u:goto L666cda;
case 6712544u:goto L666ce0;
case 6712561u:goto L666cf1;
default:goto out_flags;}
L666c60:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6712416u);r4=p;}
r0=LD(u32,4,(8547524u),6712417u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6712422u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6712423u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6712424u);r4=p;}
r7=LD(u32,4,(120u+r0),6712425u);
r6=LD(u32,4,(12u+r7),6712428u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6712431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L666cae;
L666c74:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666cae;
L666c78:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6712440u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666c85;
L666c7d:steps+=3;
r6=LD(u32,4,(8u+r6),6712445u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L666caa;
L666c85:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6712458u,6712453u);r4=p;pc=t;goto out;}
L666c8a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666c96;
L666c8e:steps+=3;
r6=LD(u32,4,(8u+r6),6712462u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L666c98;
L666c96:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L666c98:steps+=4;
r0=LD(u32,4,(16u+r7),6712472u);
r1=LD(u32,4,(60u+r0),6712475u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6712478u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L666caa;
L666ca3:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6712490u,6712485u);r4=p;pc=t;goto out;}
L666caa:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666cbd;
L666cae:steps+=5;
r2=LD(u32,4,(7980676u),6712494u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6712500u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6712501u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6712503u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6712509u,6712504u);r4=p;pc=t;goto out;}
L666cbd:steps+=7;
r0=LD(u32,4,(8547524u),6712509u);
r0=LD(u32,4,(120u+r0),6712514u);
r1=LD(u32,4,(8u+r0),6712517u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6712520u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L666cda;
L666cd3:steps+=2;
r0=7982216u;
goto L666ce0;
L666cda:steps+=2;
r0=LD(u32,4,(12u+r0),6712538u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L666ce0:steps+=6;
r2=LD(u32,4,(28u+r4),6712544u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6712548u);r4=p;}
r0=LD(u32,4,(24u+r4),6712549u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6712553u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(32u+r4),6712557u),p=r4-4;ST(u32,4,p,6712561u,6712557u);r4=p;pc=t;goto out;}
L666cf1:steps+=6;
{u32 x=LD(u32,4,r4,6712561u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6712562u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6712565u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6712566u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6712567u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f666d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6712576u:goto L666d00;
case 6712596u:goto L666d14;
case 6712600u:goto L666d18;
case 6712605u:goto L666d1d;
case 6712613u:goto L666d25;
case 6712618u:goto L666d2a;
case 6712622u:goto L666d2e;
case 6712630u:goto L666d36;
case 6712632u:goto L666d38;
case 6712643u:goto L666d43;
case 6712650u:goto L666d4a;
case 6712652u:goto L666d4c;
case 6712656u:goto L666d50;
case 6712671u:goto L666d5f;
case 6712686u:goto L666d6e;
default:goto out_flags;}
L666d00:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6712576u);r4=p;}
r0=LD(u32,4,(8547524u),6712577u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6712582u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6712583u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6712584u);r4=p;}
r7=LD(u32,4,(120u+r0),6712585u);
r6=LD(u32,4,(12u+r7),6712588u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6712591u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L666d50;
L666d14:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666d50;
L666d18:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6712600u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666d25;
L666d1d:steps+=3;
r0=LD(u32,4,(8u+r6),6712605u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L666d4c;
L666d25:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6712618u,6712613u);r4=p;pc=t;goto out;}
L666d2a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666d36;
L666d2e:steps+=3;
r6=LD(u32,4,(8u+r6),6712622u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L666d38;
L666d36:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L666d38:steps+=4;
r0=LD(u32,4,(16u+r7),6712632u);
r1=LD(u32,4,(60u+r0),6712635u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6712638u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L666d4a;
L666d43:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6712650u,6712645u);r4=p;pc=t;goto out;}
L666d4a:steps+=1;
r0=r6;
L666d4c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666d5f;
L666d50:steps+=5;
r2=LD(u32,4,(7980676u),6712656u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6712662u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6712663u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6712665u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6712671u,6712666u);r4=p;pc=t;goto out;}
L666d5f:steps+=5;
r1=LD(u32,4,(28u+r4),6712671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6712675u);r4=p;}
r0=LD(u32,4,(24u+r4),6712676u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(28u+r4),6712682u),p=r4-4;ST(u32,4,p,6712686u,6712682u);r4=p;pc=t;goto out;}
L666d6e:steps+=12;
r2=LD(u32,4,(8547524u),6712686u);
r1=LD(u32,4,(120u+r2),6712692u);
r2=LD(u32,4,(8u+r1),6712695u);
{u32 x=LD(u32,4,r4,6712698u);r4+=4;r7=x;}
ST(u32,4,(8u+r2),r0,6712699u);
{u32 x=LD(u32,4,r4,6712702u);r4+=4;r6=x;}
ST(u32,4,(0u+r2),4u,6712703u);
{u32 x=LD(u32,4,(8u+r1),6712709u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6712709u);}
r0=1u;
{u32 x=LD(u32,4,r4,6712718u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6712719u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6712720u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f666da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6712736u:goto L666da0;
case 6712764u:goto L666dbc;
case 6712768u:goto L666dc0;
case 6712773u:goto L666dc5;
case 6712782u:goto L666dce;
case 6712786u:goto L666dd2;
case 6712793u:goto L666dd9;
case 6712801u:goto L666de1;
case 6712805u:goto L666de5;
case 6712810u:goto L666dea;
case 6712819u:goto L666df3;
case 6712823u:goto L666df7;
case 6712838u:goto L666e06;
case 6712842u:goto L666e0a;
case 6712855u:goto L666e17;
default:goto out_flags;}
L666da0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6712736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6712742u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6712750u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6712751u);r4=p;}
r6=LD(u32,4,(120u+r0),6712752u);
r0=LD(u32,4,(12u+r6),6712755u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6712758u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6712761u);r4=p;}
if(!cf)goto L666e06;
L666dbc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666e06;
L666dc0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6712768u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666dd2;
L666dc5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6712782u,6712777u);r4=p;pc=t;goto out;}
L666dce:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666e06;
L666dd2:steps+=3;
r3=LD(u32,4,(8u+r0),6712786u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666e0a;
L666dd9:steps+=3;
r0=LD(u32,4,(12u+r6),6712793u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6712796u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L666df7;
L666de1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666df7;
L666de5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6712805u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666e0a;
L666dea:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6712819u,6712814u);r4=p;pc=t;goto out;}
L666df3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666e0a;
L666df7:steps+=5;
r1=LD(u32,4,(7980672u),6712823u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6712829u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6712830u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6712832u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6712838u,6712833u);r4=p;pc=t;goto out;}
L666e06:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6712793u;goto out_flags;}goto L666dd9;}
L666e0a:steps+=5;
r2=LD(u32,4,(8u+r5),6712842u);
r0=LD(u32,4,(16u+r5),6712845u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6712848u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6712852u),p=r4-4;ST(u32,4,p,6712855u,6712852u);r4=p;pc=t;goto out;}
L666e17:steps+=7;
{u32 x=LD(u32,4,r4,6712855u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6712856u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6712859u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6712862u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6712863u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f666e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6712864u:goto L666e20;
case 6712892u:goto L666e3c;
case 6712896u:goto L666e40;
case 6712901u:goto L666e45;
case 6712910u:goto L666e4e;
case 6712914u:goto L666e52;
case 6712921u:goto L666e59;
case 6712929u:goto L666e61;
case 6712933u:goto L666e65;
case 6712938u:goto L666e6a;
case 6712947u:goto L666e73;
case 6712951u:goto L666e77;
case 6712966u:goto L666e86;
case 6712970u:goto L666e8a;
case 6712985u:goto L666e99;
case 6713005u:goto L666ead;
default:goto out_flags;}
L666e20:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6712864u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6712870u);
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6712878u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6712879u);r4=p;}
r6=LD(u32,4,(120u+r0),6712880u);
r0=LD(u32,4,(12u+r6),6712883u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6712886u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6712889u);r4=p;}
if(!cf)goto L666e86;
L666e3c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666e86;
L666e40:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6712896u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666e52;
L666e45:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6712910u,6712905u);r4=p;pc=t;goto out;}
L666e4e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666e86;
L666e52:steps+=3;
r3=LD(u32,4,(8u+r0),6712914u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666e8a;
L666e59:steps+=3;
r0=LD(u32,4,(12u+r6),6712921u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6712924u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L666e77;
L666e61:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666e77;
L666e65:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6712933u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666e8a;
L666e6a:steps+=2;
r7=(48u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6712947u,6712942u);r4=p;pc=t;goto out;}
L666e73:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666e8a;
L666e77:steps+=5;
r1=LD(u32,4,(7980672u),6712951u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6712957u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6712958u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6712960u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6712966u,6712961u);r4=p;pc=t;goto out;}
L666e86:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6712921u;goto out_flags;}goto L666e59;}
L666e8a:steps+=4;
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6712974u);r4=p;}
r7=2u;
{u32 t=7124496u,p=r4-4;ST(u32,4,p,6712985u,6712980u);r4=p;pc=t;goto out;}
L666e99:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6712985u;if(X->exec(X->cpu,4,67216238182436ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6712985u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r5),6712989u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6712992u);r4=p;}
r1=LD(u32,4,(8u+r5),6712993u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6712996u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6712996u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6712999u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),6713002u),p=r4-4;ST(u32,4,p,6713005u,6713002u);r4=p;pc=t;goto out;}
L666ead:steps+=7;
{u32 x=LD(u32,4,r4,6713005u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6713006u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6713009u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6713012u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6713013u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f666ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6713024u:goto L666ec0;
case 6713052u:goto L666edc;
case 6713056u:goto L666ee0;
case 6713061u:goto L666ee5;
case 6713070u:goto L666eee;
case 6713074u:goto L666ef2;
case 6713081u:goto L666ef9;
case 6713089u:goto L666f01;
case 6713093u:goto L666f05;
case 6713098u:goto L666f0a;
case 6713107u:goto L666f13;
case 6713111u:goto L666f17;
case 6713120u:goto L666f20;
case 6713126u:goto L666f26;
case 6713130u:goto L666f2a;
case 6713153u:goto L666f41;
case 6713160u:goto L666f48;
case 6713166u:goto L666f4e;
case 6713180u:goto L666f5c;
case 6713184u:goto L666f60;
case 6713198u:goto L666f6e;
case 6713205u:goto L666f75;
case 6713215u:goto L666f7f;
default:goto out_flags;}
L666ec0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6713024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6713030u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6713038u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6713039u);r4=p;}
r6=LD(u32,4,(120u+r0),6713040u);
r0=LD(u32,4,(12u+r6),6713043u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6713046u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6713049u);r4=p;}
if(!cf)goto L666f26;
L666edc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666f26;
L666ee0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6713056u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666ef2;
L666ee5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6713070u,6713065u);r4=p;pc=t;goto out;}
L666eee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666f26;
L666ef2:steps+=3;
r3=LD(u32,4,(8u+r0),6713074u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666f2a;
L666ef9:steps+=3;
r0=LD(u32,4,(12u+r6),6713081u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6713084u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L666f17;
L666f01:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666f17;
L666f05:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6713093u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666f2a;
L666f0a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6713107u,6713102u);r4=p;pc=t;goto out;}
L666f13:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666f2a;
L666f17:steps+=3;
r1=LD(u32,4,(7980672u),6713111u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6713117u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6713118u);r4=p;}
L666f20:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6713120u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6713126u,6713121u);r4=p;pc=t;goto out;}
L666f26:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6713081u;goto out_flags;}goto L666ef9;}
L666f2a:steps+=7;
r2=LD(u32,4,(8547524u),6713130u);
r0=LD(u32,4,(120u+r2),6713136u);
r1=LD(u32,4,(8u+r0),6713139u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6713142u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L666f48;
L666f41:steps+=2;
r0=7982216u;
goto L666f4e;
L666f48:steps+=2;
r0=LD(u32,4,(12u+r0),6713160u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L666f4e:steps+=6;
r2=LD(u32,4,(20u+r5),6713166u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6713169u);r4=p;}
r0=LD(u32,4,(8u+r5),6713170u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6713173u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(16u+r5),6713177u),p=r4-4;ST(u32,4,p,6713180u,6713177u);r4=p;pc=t;goto out;}
L666f5c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666f75;
L666f60:steps+=3;
r1=LD(u32,4,(12u+r5),6713184u);
r2=(288u+r0);
{u32 t=6715600u,p=r4-4;ST(u32,4,p,6713198u,6713193u);r4=p;pc=t;goto out;}
L666f6e:steps+=6;
{u32 x=LD(u32,4,r4,6713198u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6713199u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6713200u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6713203u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6713204u);r4+=4;goto out;}
L666f75:steps+=3;
r1=LD(u32,4,(12u+r5),6713205u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=6715600u,p=r4-4;ST(u32,4,p,6713215u,6713210u);r4=p;pc=t;goto out;}
L666f7f:steps+=6;
{u32 x=LD(u32,4,r4,6713215u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6713216u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6713217u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6713220u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6713221u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f666f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6713232u:goto L666f90;
case 6713256u:goto L666fa8;
case 6713268u:goto L666fb4;
case 6713291u:goto L666fcb;
case 6713295u:goto L666fcf;
case 6713300u:goto L666fd4;
case 6713309u:goto L666fdd;
case 6713313u:goto L666fe1;
case 6713324u:goto L666fec;
case 6713335u:goto L666ff7;
case 6713339u:goto L666ffb;
case 6713344u:goto L667000;
case 6713353u:goto L667009;
case 6713357u:goto L66700d;
case 6713371u:goto L66701b;
case 6713381u:goto L667025;
case 6713401u:goto L667039;
case 6713405u:goto L66703d;
case 6713410u:goto L667042;
case 6713425u:goto L667051;
case 6713436u:goto L66705c;
case 6713440u:goto L667060;
case 6713446u:goto L667066;
case 6713451u:goto L66706b;
case 6713457u:goto L667071;
case 6713464u:goto L667078;
case 6713466u:goto L66707a;
case 6713486u:goto L66708e;
case 6713490u:goto L667092;
case 6713495u:goto L667097;
case 6713507u:goto L6670a3;
case 6713512u:goto L6670a8;
case 6713516u:goto L6670ac;
case 6713524u:goto L6670b4;
case 6713526u:goto L6670b6;
case 6713537u:goto L6670c1;
case 6713544u:goto L6670c8;
case 6713548u:goto L6670cc;
case 6713552u:goto L6670d0;
case 6713567u:goto L6670df;
case 6713586u:goto L6670f2;
case 6713590u:goto L6670f6;
case 6713595u:goto L6670fb;
case 6713603u:goto L667103;
case 6713608u:goto L667108;
case 6713612u:goto L66710c;
case 6713620u:goto L667114;
case 6713622u:goto L667116;
case 6713633u:goto L667121;
case 6713640u:goto L667128;
case 6713648u:goto L667130;
case 6713663u:goto L66713f;
case 6713682u:goto L667152;
case 6713686u:goto L667156;
case 6713691u:goto L66715b;
case 6713699u:goto L667163;
case 6713704u:goto L667168;
case 6713708u:goto L66716c;
case 6713716u:goto L667174;
case 6713718u:goto L667176;
case 6713729u:goto L667181;
case 6713736u:goto L667188;
case 6713738u:goto L66718a;
case 6713742u:goto L66718e;
case 6713757u:goto L66719d;
case 6713780u:goto L6671b4;
case 6713784u:goto L6671b8;
case 6713789u:goto L6671bd;
case 6713798u:goto L6671c6;
case 6713806u:goto L6671ce;
case 6713813u:goto L6671d5;
case 6713824u:goto L6671e0;
case 6713828u:goto L6671e4;
case 6713833u:goto L6671e9;
case 6713842u:goto L6671f2;
case 6713846u:goto L6671f6;
case 6713850u:goto L6671fa;
case 6713865u:goto L667209;
case 6713869u:goto L66720d;
case 6713912u:goto L667238;
case 6713916u:goto L66723c;
case 6713930u:goto L66724a;
case 6713937u:goto L667251;
case 6713947u:goto L66725b;
default:goto out_flags;}
L666f90:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6713232u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6713241u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6713242u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6713243u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6713248u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6713249u);r4=p;}
{u32 t=6717376u,p=r4-4;ST(u32,4,p,6713256u,6713251u);r4=p;pc=t;goto out;}
L666fa8:steps+=4;
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6713260u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6713261u);r4=p;}
{u32 t=6717376u,p=r4-4;ST(u32,4,p,6713268u,6713263u);r4=p;pc=t;goto out;}
L666fb4:steps+=7;
r2=LD(u32,4,(8547524u),6713268u);
r6=LD(u32,4,(120u+r2),6713274u);
r0=LD(u32,4,(12u+r6),6713277u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6713286u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66701b;
L666fcb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66701b;
L666fcf:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6713295u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666fe1;
L666fd4:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6713309u,6713304u);r4=p;pc=t;goto out;}
L666fdd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66701b;
L666fe1:steps+=4;
r0=LD(u32,4,(8u+r0),6713313u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6713318u);
if(!zf)goto L667025;
L666fec:steps+=4;
r0=LD(u32,4,(12u+r6),6713324u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6713330u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66700d;
L666ff7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66700d;
L666ffb:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6713339u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667025;
L667000:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6713353u,6713348u);r4=p;pc=t;goto out;}
L667009:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L667025;
L66700d:steps+=5;
r0=LD(u32,4,(7980672u),6713357u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6713362u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6713363u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6713365u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6713371u,6713366u);r4=p;pc=t;goto out;}
L66701b:steps+=2;
ST(u32,4,(24u+r4),0u,6713371u);
{if(steps>=X->end){pc=6713324u;goto out_flags;}goto L666fec;}
L667025:steps+=6;
r1=LD(u32,4,(8547524u),6713381u);
r7=LD(u32,4,(120u+r1),6713387u);
r0=LD(u32,4,(12u+r7),6713390u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r7),6713396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L667042;
L667039:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667042;
L66703d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6713405u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667051;
L667042:steps+=5;
r2=LD(u32,4,(7980660u),6713410u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6713416u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6713417u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6713419u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6713425u,6713420u);r4=p;pc=t;goto out;}
L667051:steps+=4;
r0=LD(u32,4,(12u+r7),6713425u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r7),6713431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L667078;
L66705c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667078;
L667060:steps+=3;
r1=LD(u32,4,(0u+r0),6713440u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667078;
L667066:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L667071;
L66706b:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6713451u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667078;
L667071:steps+=2;
r0=1u;
goto L66707a;
L667078:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66707a:steps+=7;
r6=LD(u32,4,(12u+r7),6713466u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6713477u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(28u+r4),((r0>>0)&255u),6713480u);
if(!cf)goto L6670d0;
L66708e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6670d0;
L667092:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6713490u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6670a3;
L667097:steps+=4;
r6=LD(u32,4,(8u+r6),6713495u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,6713501u);
goto L6670cc;
L6670a3:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6713512u,6713507u);r4=p;pc=t;goto out;}
L6670a8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6670b4;
L6670ac:steps+=3;
r6=LD(u32,4,(8u+r6),6713516u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6670b6;
L6670b4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6670b6:steps+=4;
r0=LD(u32,4,(16u+r7),6713526u);
r1=LD(u32,4,(60u+r0),6713529u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6713532u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6670c8;
L6670c1:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6713544u,6713539u);r4=p;pc=t;goto out;}
L6670c8:steps+=1;
ST(u32,4,(20u+r4),r6,6713544u);
L6670cc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6670df;
L6670d0:steps+=5;
r2=LD(u32,4,(7980676u),6713552u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6713558u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6713559u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6713561u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6713567u,6713562u);r4=p;pc=t;goto out;}
L6670df:steps+=6;
r0=LD(u32,4,(8547524u),6713567u);
r7=LD(u32,4,(120u+r0),6713572u);
r6=LD(u32,4,(12u+r7),6713575u);
{u32 x=r6,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6713581u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L667130;
L6670f2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667130;
L6670f6:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6713590u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L667103;
L6670fb:steps+=3;
r6=LD(u32,4,(8u+r6),6713595u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L667128;
L667103:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6713608u,6713603u);r4=p;pc=t;goto out;}
L667108:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667114;
L66710c:steps+=3;
r6=LD(u32,4,(8u+r6),6713612u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L667116;
L667114:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L667116:steps+=4;
r0=LD(u32,4,(16u+r7),6713622u);
r1=LD(u32,4,(60u+r0),6713625u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6713628u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L667128;
L667121:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6713640u,6713635u);r4=p;pc=t;goto out;}
L667128:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,6713642u);
if(!zf)goto L66713f;
L667130:steps+=5;
r2=LD(u32,4,(7980676u),6713648u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6713654u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6713655u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6713657u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6713663u,6713658u);r4=p;pc=t;goto out;}
L66713f:steps+=6;
r0=LD(u32,4,(8547524u),6713663u);
r7=LD(u32,4,(120u+r0),6713668u);
r6=LD(u32,4,(12u+r7),6713671u);
{u32 x=r6,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6713677u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66718e;
L667152:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66718e;
L667156:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6713686u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L667163;
L66715b:steps+=3;
r3=LD(u32,4,(8u+r6),6713691u);
{u32 x=r3,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L66718a;
L667163:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6713704u,6713699u);r4=p;pc=t;goto out;}
L667168:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667174;
L66716c:steps+=3;
r6=LD(u32,4,(8u+r6),6713708u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L667176;
L667174:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L667176:steps+=4;
r0=LD(u32,4,(16u+r7),6713718u);
r1=LD(u32,4,(60u+r0),6713721u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6713724u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L667188;
L667181:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6713736u,6713731u);r4=p;pc=t;goto out;}
L667188:steps+=1;
r3=r6;
L66718a:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66719d;
L66718e:steps+=5;
r2=LD(u32,4,(7980676u),6713742u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6713748u);r4=p;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6713749u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6713751u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6713757u,6713752u);r4=p;pc=t;goto out;}
L66719d:steps+=7;
r0=LD(u32,4,(8547524u),6713757u);
r1=LD(u32,4,(120u+r0),6713762u);
r0=LD(u32,4,(12u+r1),6713765u);
{u32 x=r0,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6713771u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,6713774u);
if(!cf)goto L667209;
L6671b4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667209;
L6671b8:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6713784u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6671ce;
L6671bd:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6713798u,6713793u);r4=p;pc=t;goto out;}
L6671c6:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r4),6713800u);
if(zf)goto L667209;
L6671ce:steps+=3;
r6=LD(u32,4,(8u+r0),6713806u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66720d;
L6671d5:steps+=4;
r0=LD(u32,4,(12u+r1),6713813u);
{u32 x=r0,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6713819u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6671fa;
L6671e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6671fa;
L6671e4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6713828u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66720d;
L6671e9:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6713842u,6713837u);r4=p;pc=t;goto out;}
L6671f2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66720d;
L6671f6:steps+=1;
r1=LD(u32,4,(12u+r4),6713846u);
L6671fa:steps+=5;
r2=LD(u32,4,(7980672u),6713850u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6713856u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6713857u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6713859u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6713865u,6713860u);r4=p;pc=t;goto out;}
L667209:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6713813u;goto out_flags;}goto L6671d5;}
L66720d:steps+=18;
r0=LD(u32,4,(16u+r4),6713869u);
r1=LD(u32,4,(20u+r4),6713873u);
r2=LD(u32,4,(28u+r4),6713877u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6713881u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6713882u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6713883u);r4=p;}
r0=LD(u32,4,(36u+r4),6713884u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6713888u);r4=p;}
r1=LD(u32,4,(48u+r4),6713889u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6713893u);r4=p;}
r2=LD(u32,4,(56u+r4),6713894u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6713898u);r4=p;}
r0=LD(u32,4,(8u+r5),6713899u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6713902u);r4=p;}
r1=LD(u32,4,(20u+r5),6713903u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6713906u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(16u+r5),6713909u),p=r4-4;ST(u32,4,p,6713912u,6713909u);r4=p;pc=t;goto out;}
L667238:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667251;
L66723c:steps+=3;
r1=LD(u32,4,(12u+r5),6713916u);
r2=(336u+r0);
{u32 t=6715792u,p=r4-4;ST(u32,4,p,6713930u,6713925u);r4=p;pc=t;goto out;}
L66724a:steps+=6;
{u32 x=LD(u32,4,r4,6713930u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6713931u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6713932u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6713935u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6713936u);r4+=4;goto out;}
L667251:steps+=3;
r1=LD(u32,4,(12u+r5),6713937u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=6715792u,p=r4-4;ST(u32,4,p,6713947u,6713942u);r4=p;pc=t;goto out;}
L66725b:steps+=6;
{u32 x=LD(u32,4,r4,6713947u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6713948u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6713949u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6713952u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6713953u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f667270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6713968u:goto L667270;
case 6713996u:goto L66728c;
case 6714000u:goto L667290;
case 6714005u:goto L667295;
case 6714014u:goto L66729e;
case 6714018u:goto L6672a2;
case 6714025u:goto L6672a9;
case 6714033u:goto L6672b1;
case 6714037u:goto L6672b5;
case 6714042u:goto L6672ba;
case 6714051u:goto L6672c3;
case 6714055u:goto L6672c7;
case 6714070u:goto L6672d6;
case 6714074u:goto L6672da;
case 6714097u:goto L6672f1;
case 6714104u:goto L6672f8;
case 6714110u:goto L6672fe;
case 6714124u:goto L66730c;
case 6714128u:goto L667310;
case 6714142u:goto L66731e;
case 6714149u:goto L667325;
case 6714159u:goto L66732f;
default:goto out_flags;}
L667270:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6713968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6713974u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6713982u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6713983u);r4=p;}
r6=LD(u32,4,(120u+r0),6713984u);
r0=LD(u32,4,(12u+r6),6713987u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6713990u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6713993u);r4=p;}
if(!cf)goto L6672d6;
L66728c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6672d6;
L667290:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6714000u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6672a2;
L667295:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6714014u,6714009u);r4=p;pc=t;goto out;}
L66729e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6672d6;
L6672a2:steps+=3;
r3=LD(u32,4,(8u+r0),6714018u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6672da;
L6672a9:steps+=3;
r0=LD(u32,4,(12u+r6),6714025u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6714028u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6672c7;
L6672b1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6672c7;
L6672b5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6714037u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6672da;
L6672ba:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6714051u,6714046u);r4=p;pc=t;goto out;}
L6672c3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6672da;
L6672c7:steps+=5;
r1=LD(u32,4,(7980672u),6714055u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6714061u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6714062u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6714064u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6714070u,6714065u);r4=p;pc=t;goto out;}
L6672d6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6714025u;goto out_flags;}goto L6672a9;}
L6672da:steps+=7;
r2=LD(u32,4,(8547524u),6714074u);
r0=LD(u32,4,(120u+r2),6714080u);
r1=LD(u32,4,(8u+r0),6714083u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6714086u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6672f8;
L6672f1:steps+=2;
r0=7982216u;
goto L6672fe;
L6672f8:steps+=2;
r0=LD(u32,4,(12u+r0),6714104u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6672fe:steps+=6;
r2=LD(u32,4,(20u+r5),6714110u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6714113u);r4=p;}
r0=LD(u32,4,(8u+r5),6714114u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6714117u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(16u+r5),6714121u),p=r4-4;ST(u32,4,p,6714124u,6714121u);r4=p;pc=t;goto out;}
L66730c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667325;
L667310:steps+=3;
r1=LD(u32,4,(12u+r5),6714128u);
r2=(224u+r0);
{u32 t=6715984u,p=r4-4;ST(u32,4,p,6714142u,6714137u);r4=p;pc=t;goto out;}
L66731e:steps+=6;
{u32 x=LD(u32,4,r4,6714142u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6714143u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6714144u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6714147u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6714148u);r4+=4;goto out;}
L667325:steps+=3;
r1=LD(u32,4,(12u+r5),6714149u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=6715984u,p=r4-4;ST(u32,4,p,6714159u,6714154u);r4=p;pc=t;goto out;}
L66732f:steps+=6;
{u32 x=LD(u32,4,r4,6714159u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6714160u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6714161u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6714164u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6714165u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f667340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6714176u:goto L667340;
case 6714204u:goto L66735c;
case 6714208u:goto L667360;
case 6714213u:goto L667365;
case 6714222u:goto L66736e;
case 6714226u:goto L667372;
case 6714233u:goto L667379;
case 6714241u:goto L667381;
case 6714245u:goto L667385;
case 6714250u:goto L66738a;
case 6714259u:goto L667393;
case 6714263u:goto L667397;
case 6714278u:goto L6673a6;
case 6714282u:goto L6673aa;
case 6714305u:goto L6673c1;
case 6714312u:goto L6673c8;
case 6714318u:goto L6673ce;
case 6714332u:goto L6673dc;
case 6714336u:goto L6673e0;
case 6714350u:goto L6673ee;
case 6714357u:goto L6673f5;
case 6714367u:goto L6673ff;
default:goto out_flags;}
L667340:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6714176u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6714182u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6714190u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6714191u);r4=p;}
r6=LD(u32,4,(120u+r0),6714192u);
r0=LD(u32,4,(12u+r6),6714195u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6714198u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6714201u);r4=p;}
if(!cf)goto L6673a6;
L66735c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6673a6;
L667360:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6714208u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667372;
L667365:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6714222u,6714217u);r4=p;pc=t;goto out;}
L66736e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6673a6;
L667372:steps+=3;
r3=LD(u32,4,(8u+r0),6714226u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6673aa;
L667379:steps+=3;
r0=LD(u32,4,(12u+r6),6714233u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6714236u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L667397;
L667381:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667397;
L667385:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6714245u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6673aa;
L66738a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6714259u,6714254u);r4=p;pc=t;goto out;}
L667393:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6673aa;
L667397:steps+=5;
r1=LD(u32,4,(7980672u),6714263u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6714269u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6714270u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6714272u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6714278u,6714273u);r4=p;pc=t;goto out;}
L6673a6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6714233u;goto out_flags;}goto L667379;}
L6673aa:steps+=7;
r2=LD(u32,4,(8547524u),6714282u);
r0=LD(u32,4,(120u+r2),6714288u);
r1=LD(u32,4,(8u+r0),6714291u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6714294u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6673c8;
L6673c1:steps+=2;
r0=7982216u;
goto L6673ce;
L6673c8:steps+=2;
r0=LD(u32,4,(12u+r0),6714312u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6673ce:steps+=6;
r2=LD(u32,4,(20u+r5),6714318u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6714321u);r4=p;}
r0=LD(u32,4,(8u+r5),6714322u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6714325u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(16u+r5),6714329u),p=r4-4;ST(u32,4,p,6714332u,6714329u);r4=p;pc=t;goto out;}
L6673dc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6673f5;
L6673e0:steps+=3;
r1=LD(u32,4,(12u+r5),6714336u);
r2=(292u+r0);
{u32 t=6716176u,p=r4-4;ST(u32,4,p,6714350u,6714345u);r4=p;pc=t;goto out;}
L6673ee:steps+=6;
{u32 x=LD(u32,4,r4,6714350u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6714351u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6714352u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6714355u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6714356u);r4+=4;goto out;}
L6673f5:steps+=3;
r1=LD(u32,4,(12u+r5),6714357u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=6716176u,p=r4-4;ST(u32,4,p,6714367u,6714362u);r4=p;pc=t;goto out;}
L6673ff:steps+=6;
{u32 x=LD(u32,4,r4,6714367u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6714368u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6714369u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6714372u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6714373u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f667410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6714384u:goto L667410;
case 6714412u:goto L66742c;
case 6714416u:goto L667430;
case 6714421u:goto L667435;
case 6714430u:goto L66743e;
case 6714434u:goto L667442;
case 6714441u:goto L667449;
case 6714449u:goto L667451;
case 6714453u:goto L667455;
case 6714458u:goto L66745a;
case 6714467u:goto L667463;
case 6714471u:goto L667467;
case 6714486u:goto L667476;
case 6714490u:goto L66747a;
case 6714502u:goto L667486;
case 6714527u:goto L66749f;
case 6714534u:goto L6674a6;
case 6714540u:goto L6674ac;
case 6714558u:goto L6674be;
case 6714562u:goto L6674c2;
case 6714576u:goto L6674d0;
case 6714583u:goto L6674d7;
case 6714593u:goto L6674e1;
default:goto out_flags;}
L667410:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6714384u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6714390u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6714398u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6714399u);r4=p;}
r6=LD(u32,4,(120u+r0),6714400u);
r0=LD(u32,4,(12u+r6),6714403u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6714406u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6714409u);r4=p;}
if(!cf)goto L667476;
L66742c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667476;
L667430:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6714416u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667442;
L667435:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6714430u,6714425u);r4=p;pc=t;goto out;}
L66743e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667476;
L667442:steps+=3;
r3=LD(u32,4,(8u+r0),6714434u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66747a;
L667449:steps+=3;
r0=LD(u32,4,(12u+r6),6714441u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6714444u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L667467;
L667451:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667467;
L667455:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6714453u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66747a;
L66745a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6714467u,6714462u);r4=p;pc=t;goto out;}
L667463:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66747a;
L667467:steps+=5;
r1=LD(u32,4,(7980672u),6714471u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6714477u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6714478u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6714480u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6714486u,6714481u);r4=p;pc=t;goto out;}
L667476:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6714441u;goto out_flags;}goto L667449;}
L66747a:steps+=4;
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6714494u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6714495u);r4=p;}
{u32 t=4238592u,p=r4-4;ST(u32,4,p,6714502u,6714497u);r4=p;pc=t;goto out;}
L667486:steps+=8;
r0=LD(u32,4,(8547524u),6714502u);
r0=LD(u32,4,(120u+r0),6714507u);
r1=LD(u32,4,(8u+r0),6714510u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6714513u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6674a6;
L66749f:steps+=2;
r0=7982216u;
goto L6674ac;
L6674a6:steps+=2;
r0=LD(u32,4,(12u+r0),6714534u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6674ac:steps+=8;
r2=LD(u32,4,(12u+r4),6714540u);
r1=LD(u32,4,(8u+r5),6714544u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6714547u);r4=p;}
r0=LD(u32,4,(20u+r5),6714548u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6714551u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6714552u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(16u+r5),6714555u),p=r4-4;ST(u32,4,p,6714558u,6714555u);r4=p;pc=t;goto out;}
L6674be:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6674d7;
L6674c2:steps+=3;
r1=LD(u32,4,(12u+r5),6714562u);
r2=(248u+r0);
{u32 t=6716368u,p=r4-4;ST(u32,4,p,6714576u,6714571u);r4=p;pc=t;goto out;}
L6674d0:steps+=6;
{u32 x=LD(u32,4,r4,6714576u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6714577u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6714578u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6714581u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6714582u);r4+=4;goto out;}
L6674d7:steps+=3;
r1=LD(u32,4,(12u+r5),6714583u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=6716368u,p=r4-4;ST(u32,4,p,6714593u,6714588u);r4=p;pc=t;goto out;}
L6674e1:steps+=6;
{u32 x=LD(u32,4,r4,6714593u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6714594u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6714595u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6714598u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6714599u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
