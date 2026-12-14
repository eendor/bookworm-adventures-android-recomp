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
u32 a2_f422130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4333872u:goto L422130;
case 4333878u:goto L422136;
case 4333888u:goto L422140;
case 4333903u:goto L42214f;
case 4333907u:goto L422153;
case 4333922u:goto L422162;
case 4333927u:goto L422167;
case 4333957u:goto L422185;
case 4333962u:goto L42218a;
case 4333988u:goto L4221a4;
default:goto out_flags;}
L422130:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4333872u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4333873u);r4=p;}
r6=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L422136:steps+=3;
r1=LD(u32,4,(240u+r6),4333878u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42218a;
L422140:steps+=5;
r0=LD(u32,4,(244u+r6),4333888u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42218a;
L42214f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L422162;
L422153:steps+=5;
r0=LD(u32,4,(244u+r6),4333907u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L422167;
L422162:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4333927u,4333922u);r4=p;pc=t;goto out;}
L422167:steps+=9;
r0=LD(u32,4,(204u+r6),4333927u);
r1=LD(u32,4,(800u+r0),4333933u);
r0=LD(u32,4,(240u+r6),4333939u);
r2=LD(u32,4,(0u+r1),4333945u);
r0=LD(u32,4,(0u+r0+(r7<<2)),4333947u);
r2=LD(u32,4,(56u+r2),4333950u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4333953u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4333954u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4333957u,4333955u);r4=p;pc=t;goto out;}
L422185:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4333878u;goto out_flags;}goto L422136;}
L42218a:steps+=7;
r6=LD(u32,4,(204u+r6),4333962u);
r1=LD(u32,4,(800u+r6),4333968u);
r0=LD(u32,4,(0u+r1),4333974u);
r2=LD(u32,4,(2464u+r6),4333976u);
r0=LD(u32,4,(44u+r0),4333982u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4333985u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4333988u,4333986u);r4=p;pc=t;goto out;}
L4221a4:steps+=3;
{u32 x=LD(u32,4,r4,4333988u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4333989u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4333990u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4221b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4334000u:goto L4221b0;
case 4334057u:goto L4221e9;
case 4334064u:goto L4221f0;
case 4334074u:goto L4221fa;
case 4334077u:goto L4221fd;
default:goto out_flags;}
L4221b0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4334000u);r4=p;}
{u32 x=7120520u,p=r4-4;ST(u32,4,p,x,4334002u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4334007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4334013u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4334014u);r4=p;}
r0=LD(u32,4,(7721152u),4334015u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4334022u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4334027u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4334037u);r4=p;}
r6=(220u+r1);
ST(u32,4,(20u+r4),0u,4334044u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4334057u,4334052u);r4=p;pc=t;goto out;}
L4221e9:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4334057u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4221fd;
L4221f0:steps+=3;
r1=LD(u32,4,(28u+r4),4334064u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4334068u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4334074u,4334069u);r4=p;pc=t;goto out;}
L4221fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4221fd:steps+=6;
r1=LD(u32,4,(8u+r4),4334077u);
ST(u32,4,(0u+X->fs),r1,4334081u);
{u32 x=LD(u32,4,r4,4334088u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4334089u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4334093u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f422210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4334096u:goto L422210;
case 4334160u:goto L422250;
case 4334174u:goto L42225e;
case 4334209u:goto L422281;
case 4334219u:goto L42228b;
case 4334250u:goto L4222aa;
case 4334255u:goto L4222af;
case 4334274u:goto L4222c2;
case 4334278u:goto L4222c6;
case 4334295u:goto L4222d7;
case 4334299u:goto L4222db;
case 4334310u:goto L4222e6;
case 4334324u:goto L4222f4;
case 4334329u:goto L4222f9;
case 4334349u:goto L42230d;
case 4334357u:goto L422315;
case 4334362u:goto L42231a;
case 4334375u:goto L422327;
case 4334384u:goto L422330;
case 4334397u:goto L42233d;
case 4334404u:goto L422344;
case 4334423u:goto L422357;
case 4334440u:goto L422368;
case 4334447u:goto L42236f;
case 4334454u:goto L422376;
case 4334459u:goto L42237b;
case 4334464u:goto L422380;
case 4334467u:goto L422383;
default:goto out_flags;}
L422210:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4334096u);r4=p;}
{u32 x=7106520u,p=r4-4;ST(u32,4,p,x,4334098u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4334103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4334109u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4334113u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4334114u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4334115u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4334116u);r4=p;}
r0=LD(u32,4,(7721152u),4334117u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4334124u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,4334129u);
r3=r1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(36u+r4),0u,4334139u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L422250;
L422250:steps+=3;
r0=LD(u32,4,(224u+r3),4334160u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42236f;
L42225e:steps+=11;
r1=LD(u32,4,(228u+r3),4334174u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4334187u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4334187u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42236f;
L422281:steps+=3;
r0=LD(u32,4,(224u+r3),4334209u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4222aa;
L42228b:steps+=11;
r1=LD(u32,4,(228u+r3),4334219u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4334232u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4334232u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4222af;
L4222aa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4334255u,4334250u);r4=p;pc=t;goto out;}
L4222af:steps+=5;
r1=LD(u32,4,(224u+r3),4334255u);
r0=LD(u32,4,(48u+r4),4334261u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(68u+r4),4334267u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4222c6;
L4222c2:steps+=1;
r0=(48u+r4);
L4222c6:steps+=7;
r2=LD(u32,4,(64u+r4),4334278u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4334282u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4334283u);r4=p;}
r0=LD(u32,4,(20u+r1),4334284u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4334287u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4334288u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4334295u,4334290u);r4=p;pc=t;goto out;}
L4222d7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4222e6;
L4222db:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4334160u;goto out_flags;}goto L422250;}
L4222e6:steps+=3;
r7=LD(u32,4,(224u+r3),4334310u);
{u32 x=r7,y=(LD(u32,4,(228u+r3),4334316u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4222f9;
L4222f4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4334329u,4334324u);r4=p;pc=t;goto out;}
L4222f9:steps+=5;
r1=(0u+(r6<<3));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=(0u+r7+(r1<<2));
{u32 x=r5,y=(LD(u32,4,(228u+r3),4334341u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L422315;
L42230d:steps+=2;
{u32 x=r5,y=(LD(u32,4,(224u+r3),4334349u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42231a;
L422315:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4334362u,4334357u);r4=p;pc=t;goto out;}
L42231a:steps+=4;
r7=LD(u32,4,(228u+r3),4334362u);
r6=(28u+r5);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L422344;
L422327:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=(0u+r4);
L422330:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4334384u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4334386u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4334388u);r4=p;}
r1=(0u+r6+(r5<<0));
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4334397u,4334392u);r4=p;pc=t;goto out;}
L42233d:steps+=3;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4334384u;goto out_flags;}goto L422330;}
L422344:steps+=5;
r7=LD(u32,4,(228u+r3),4334404u);
r2=LD(u32,4,(24u+r4),4334410u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4334414u);r4=p;}
r0=(4294967268u+r7);
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4334423u,4334418u);r4=p;pc=t;goto out;}
L422357:steps+=4;
{u32 x=LD(u32,4,(228u+r3),4334423u),y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(228u+r3),z,4334423u);}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(68u+r4),4334433u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L422383;
L422368:steps+=3;
r0=LD(u32,4,(48u+r4),4334440u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4334444u);r4=p;}
goto L42237b;
L42236f:steps+=2;
{u32 x=LD(u32,4,(68u+r4),4334447u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L422383;
L422376:steps+=2;
r1=LD(u32,4,(48u+r4),4334454u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4334458u);r4=p;}
L42237b:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4334464u,4334459u);r4=p;pc=t;goto out;}
L422380:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L422383:steps+=9;
r1=LD(u32,4,(28u+r4),4334467u);
ST(u32,4,(0u+X->fs),r1,4334471u);
{u32 x=LD(u32,4,r4,4334478u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4334479u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4334480u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4334481u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4334482u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4334486u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4223a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4334496u:goto L4223a0;
case 4334518u:goto L4223b6;
default:goto out_flags;}
L4223a0:steps+=7;
r0=r1;
r1=LD(u32,4,(204u+r0),4334498u);
r1=LD(u32,4,(800u+r1),4334504u);
r2=LD(u32,4,(0u+r1),4334510u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4334512u);r4=p;}
r0=LD(u32,4,(32u+r2),4334513u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4334518u,4334516u);r4=p;pc=t;goto out;}
L4223b6:steps+=1;
{pc=LD(u32,4,r4,4334518u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4223c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4334528u:goto L4223c0;
case 4334551u:goto L4223d7;
case 4334560u:goto L4223e0;
case 4334565u:goto L4223e5;
case 4334570u:goto L4223ea;
case 4334574u:goto L4223ee;
case 4334580u:goto L4223f4;
case 4334589u:goto L4223fd;
case 4334596u:goto L422404;
case 4334627u:goto L422423;
case 4334632u:goto L422428;
case 4334636u:goto L42242c;
case 4334641u:goto L422431;
case 4334646u:goto L422436;
case 4334651u:goto L42243b;
default:goto out_flags;}
L4223c0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4334528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(4u+r0),4334534u);
r1=LD(u32,4,(4u+r2),4334537u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r1),4334543u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4334547u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4334548u);r4=p;}
if(!zf)goto L4223f4;
L4223d7:steps+=2;
r6=LD(u32,4,(0u+r3),4334551u);
r4=(0u+r4);
L4223e0:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4334560u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4223ea;
L4223e5:steps+=2;
r1=LD(u32,4,(8u+r1),4334565u);
goto L4223ee;
L4223ea:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),4334572u);
L4223ee:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4334574u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4334560u;goto out_flags;}goto L4223e0;}
L4223f4:steps+=4;
{u32 x=r2,y=(LD(u32,4,(4u+r0),4334580u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
r6=r0;
if(zf)goto L422404;
L4223fd:steps+=3;
r1=LD(u32,4,(0u+r3),4334589u);
{u32 x=r1,y=(LD(u32,4,(12u+r2),4334591u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L422428;
L422404:steps+=10;
r2=LD(u32,4,(0u+r3),4334596u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4334598u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4334599u);r4=p;}
r1=(16u+r4);
ST(u32,4,(16u+r4),r2,4334604u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4334608u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4334613u);r4=p;}
ST(u32,4,(28u+r4),0u,4334614u);
{u32 t=4335024u,p=r4-4;ST(u32,4,p,4334627u,4334622u);r4=p;pc=t;goto out;}
L422423:steps+=2;
r6=LD(u32,4,(0u+r0),4334627u);
r7=LD(u32,4,(4u+r0),4334629u);
L422428:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422431;
L42242c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4334641u,4334636u);r4=p;pc=t;goto out;}
L422431:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4334641u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42243b;
L422436:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4334651u,4334646u);r4=p;pc=t;goto out;}
L42243b:steps+=6;
r0=(16u+r7);
{u32 x=LD(u32,4,r4,4334654u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4334655u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4334658u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4334659u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f422450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4334672u:goto L422450;
case 4334689u:goto L422461;
case 4334693u:goto L422465;
case 4334701u:goto L42246d;
case 4334705u:goto L422471;
case 4334717u:goto L42247d;
case 4334735u:goto L42248f;
case 4334742u:goto L422496;
case 4334747u:goto L42249b;
case 4334762u:goto L4224aa;
default:goto out_flags;}
L422450:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4334672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(4u+r6),4334678u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4334686u);r4=p;}
if(!zf)goto L422465;
L422461:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L42246d;
L422465:steps+=3;
r2=LD(u32,4,(8u+r6),4334693u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L42246d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42248f;
L422471:steps+=5;
r0=LD(u32,4,(12u+r6),4334705u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42248f;
L42247d:steps+=9;
r0=LD(u32,4,(8u+r6),4334717u);
r1=LD(u32,4,(0u+r3),4334720u);
ST(u32,4,(0u+r0),r1,4334722u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4334727u);
{u32 x=LD(u32,4,r4,4334730u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4334733u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4334734u);r4+=4;goto out;}
L42248f:steps+=3;
r7=LD(u32,4,(8u+r6),4334735u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42249b;
L422496:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4334747u,4334742u);r4=p;pc=t;goto out;}
L42249b:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4334747u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4334748u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4334749u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4334754u);r4=p;}
r0=r6;
{u32 t=4335536u,p=r4-4;ST(u32,4,p,4334762u,4334757u);r4=p;pc=t;goto out;}
L4224aa:steps+=4;
{u32 x=LD(u32,4,r4,4334762u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4334765u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4334766u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4224b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4334768u:goto L4224b0;
case 4334815u:goto L4224df;
case 4334826u:goto L4224ea;
case 4334850u:goto L422502;
case 4334859u:goto L42250b;
case 4334876u:goto L42251c;
case 4334912u:goto L422540;
case 4334940u:goto L42255c;
case 4334947u:goto L422563;
case 4334957u:goto L42256d;
case 4334960u:goto L422570;
case 4334983u:goto L422587;
case 4334993u:goto L422591;
case 4334996u:goto L422594;
default:goto out_flags;}
L4224b0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4334768u);r4=p;}
{u32 x=7165488u,p=r4-4;ST(u32,4,p,x,4334770u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4334775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4334781u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4334785u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4334786u);r4=p;}
r0=LD(u32,4,(7721152u),4334787u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4334794u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,4334799u);
r5=LD(u32,4,(84u+r4),4334805u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4334809u);r4=p;}
{u32 t=4335680u,p=r4-4;ST(u32,4,p,4334815u,4334810u);r4=p;pc=t;goto out;}
L4224df:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4334817u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422594;
L4224ea:steps+=5;
r0=7302980u;
ST(u32,4,(64u+r4),15u,4334831u);
ST(u32,4,(60u+r4),r3,4334839u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4334843u);
r2=(1u+r0);
L422502:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4334850u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4334850u;goto out_flags;}goto L422502;}
L42250b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4334861u);r4=p;}
{u32 x=7302980u,p=r4-4;ST(u32,4,p,x,4334862u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4334876u,4334871u);r4=p;pc=t;goto out;}
L42251c:steps+=8;
ST(u32,4,(76u+r4),r3,4334876u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4334880u);r4=p;}
{u32 x=7309732u,p=r4-4;ST(u32,4,p,x,4334882u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4334891u);
ST(u32,4,(40u+r4),r3,4334899u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4334903u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4334912u,4334907u);r4=p;pc=t;goto out;}
L422540:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4334912u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4334917u);r4=p;}
r1=(20u+r4);
ST(u8,1,(84u+r4),1u,4334922u);
r2=LD(u32,4,(7893980u),4334927u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4334933u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4334934u);r4=p;}
{u32 t=6563872u,p=r4-4;ST(u32,4,p,4334940u,4334935u);r4=p;pc=t;goto out;}
L42255c:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4334940u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L422570;
L422563:steps+=3;
r0=LD(u32,4,(16u+r4),4334947u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4334951u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4334957u,4334952u);r4=p;pc=t;goto out;}
L42256d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L422570:steps+=5;
{u32 x=LD(u32,4,(64u+r4),4334960u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,4334965u);
ST(u32,4,(32u+r4),r3,4334973u);
ST(u8,1,(16u+r4),((r3>>0)&255u),4334977u);
if(cf)goto L422594;
L422587:steps+=3;
r1=LD(u32,4,(44u+r4),4334983u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4334987u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4334993u,4334988u);r4=p;pc=t;goto out;}
L422591:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L422594:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),4334998u);
ST(u32,4,(0u+X->fs),r1,4335002u);
{u32 x=LD(u32,4,r4,4335009u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4335010u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4335011u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4335015u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4225b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4335024u:goto L4225b0;
case 4335043u:goto L4225c3;
case 4335062u:goto L4225d6;
case 4335074u:goto L4225e2;
case 4335091u:goto L4225f3;
case 4335095u:goto L4225f7;
case 4335100u:goto L4225fc;
case 4335110u:goto L422606;
case 4335125u:goto L422615;
case 4335137u:goto L422621;
case 4335149u:goto L42262d;
case 4335160u:goto L422638;
case 4335164u:goto L42263c;
case 4335169u:goto L422641;
case 4335173u:goto L422645;
case 4335179u:goto L42264b;
case 4335196u:goto L42265c;
case 4335210u:goto L42266a;
case 4335222u:goto L422676;
case 4335229u:goto L42267d;
case 4335246u:goto L42268e;
case 4335261u:goto L42269d;
case 4335273u:goto L4226a9;
case 4335286u:goto L4226b6;
case 4335298u:goto L4226c2;
case 4335305u:goto L4226c9;
case 4335307u:goto L4226cb;
case 4335335u:goto L4226e7;
case 4335348u:goto L4226f4;
case 4335356u:goto L4226fc;
case 4335367u:goto L422707;
case 4335382u:goto L422716;
case 4335387u:goto L42271b;
case 4335396u:goto L422724;
case 4335408u:goto L422730;
case 4335422u:goto L42273e;
case 4335434u:goto L42274a;
case 4335438u:goto L42274e;
case 4335449u:goto L422759;
default:goto out_flags;}
L4225b0:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4335027u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4335028u);r4=p;}
r5=LD(u32,4,(40u+r4),4335029u);
r3=r0;
{u32 x=LD(u32,4,(8u+r3),4335035u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4335039u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4335040u);r4=p;}
if(!zf)goto L4225e2;
L4225c3:steps+=8;
r0=LD(u32,4,(52u+r4),4335043u);
r1=LD(u32,4,(4u+r3),4335047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4335050u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4335051u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4335052u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4335054u);r4=p;}
r7=r3;
{u32 t=4336448u,p=r4-4;ST(u32,4,p,4335062u,4335057u);r4=p;pc=t;goto out;}
L4225d6:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4335064u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4335065u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4335066u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4335067u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4335071u);r4+=20;goto out;}
L4225e2:steps+=6;
r2=LD(u32,4,(4u+r3),4335074u);
r7=LD(u32,4,(56u+r4),4335077u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r2),4335083u);
ST(u32,4,(32u+r4),r0,4335085u);
if(zf)goto L4225f7;
L4225f3:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4225fc;
L4225f7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4335100u,4335095u);r4=p;pc=t;goto out;}
L4225fc:steps+=3;
r6=LD(u32,4,(60u+r4),4335100u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),4335104u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42262d;
L422606:steps+=4;
r0=LD(u32,4,(52u+r4),4335110u);
r1=LD(u32,4,(0u+r0),4335114u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),4335116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L42274e;
L422615:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4335125u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4335126u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4335127u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4335129u);r4=p;}
r7=r3;
{u32 t=4336448u,p=r4-4;ST(u32,4,p,4335137u,4335132u);r4=p;pc=t;goto out;}
L422621:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4335139u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4335140u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4335141u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4335142u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4335146u);r4+=20;goto out;}
L42262d:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),4335151u);
ST(u32,4,(32u+r4),r2,4335154u);
if(zf)goto L42263c;
L422638:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L422641;
L42263c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4335169u,4335164u);r4=p;pc=t;goto out;}
L422641:steps+=1;
{u32 x=r6,y=(LD(u32,4,(32u+r4),4335169u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L422645:steps+=2;
r2=LD(u32,4,(52u+r4),4335173u);
if(!zf)goto L422676;
L42264b:steps+=5;
r0=LD(u32,4,(4u+r3),4335179u);
r0=LD(u32,4,(8u+r0),4335182u);
r1=LD(u32,4,(12u+r0),4335185u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4335188u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L42274a;
L42265c:steps+=7;
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4335198u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4335199u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4335200u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4335202u);r4=p;}
r7=r3;
{u32 t=4336448u,p=r4-4;ST(u32,4,p,4335210u,4335205u);r4=p;pc=t;goto out;}
L42266a:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4335212u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4335213u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4335214u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4335215u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4335219u);r4+=20;goto out;}
L422676:steps+=3;
r0=LD(u32,4,(0u+r2),4335222u);
{u32 x=LD(u32,4,(12u+r6),4335224u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4226c9;
L42267d:steps+=4;
ST(u32,4,(24u+r4),r6,4335229u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,4335237u);
{u32 t=5644416u,p=r4-4;ST(u32,4,p,4335246u,4335241u);r4=p;pc=t;goto out;}
L42268e:steps+=5;
r2=LD(u32,4,(52u+r4),4335246u);
r0=LD(u32,4,(0u+r2),4335250u);
r1=LD(u32,4,(24u+r4),4335252u);
{u32 x=LD(u32,4,(12u+r1),4335256u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4226c2;
L42269d:steps+=5;
r0=LD(u32,4,(8u+r1),4335261u);
{u32 x=LD(u8,1,(21u+r0),4335264u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4335268u);r4=p;}
r7=r3;
if(!zf)goto L42271b;
L4226a9:steps+=5;
r1=LD(u32,4,(64u+r4),4335273u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4335277u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4335278u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4335280u);r4=p;}
{u32 t=4336448u,p=r4-4;ST(u32,4,p,4335286u,4335281u);r4=p;pc=t;goto out;}
L4226b6:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4335288u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4335289u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4335290u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4335291u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4335295u);r4+=20;goto out;}
L4226c2:steps+=2;
r6=LD(u32,4,(60u+r4),4335298u);
{u32 x=LD(u32,4,(12u+r6),4335302u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4226c9:steps+=1;
if(!(sf^of))goto L42274a;
L4226cb:steps+=7;
r2=LD(u32,4,(4u+r3),4335307u);
ST(u32,4,(24u+r4),r6,4335310u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,4335318u);
ST(u32,4,(32u+r4),r2,4335322u);
ST(u32,4,(28u+r4),r3,4335326u);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,4335335u,4335330u);r4=p;pc=t;goto out;}
L4226e7:steps+=3;
r6=(28u+r4);
r7=(20u+r4);
{u32 t=5504320u,p=r4-4;ST(u32,4,p,4335348u,4335343u);r4=p;pc=t;goto out;}
L4226f4:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4335350u);
if(!zf)goto L422707;
L4226fc:steps+=4;
r1=LD(u32,4,(52u+r4),4335356u);
r2=LD(u32,4,(0u+r1),4335360u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),4335362u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L42274a;
L422707:steps+=5;
r1=LD(u32,4,(60u+r4),4335367u);
r2=LD(u32,4,(8u+r1),4335371u);
{u32 x=LD(u8,1,(21u+r2),4335374u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L422730;
L422716:steps+=2;
r0=LD(u32,4,(52u+r4),4335382u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4335386u);r4=p;}
L42271b:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4335387u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4335388u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4335390u);r4=p;}
{u32 t=4336448u,p=r4-4;ST(u32,4,p,4335396u,4335391u);r4=p;pc=t;goto out;}
L422724:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4335398u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4335399u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4335400u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4335401u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4335405u);r4+=20;goto out;}
L422730:steps+=6;
r1=LD(u32,4,(52u+r4),4335408u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4335412u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4335413u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4335414u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4335416u);r4=p;}
{u32 t=4336448u,p=r4-4;ST(u32,4,p,4335422u,4335417u);r4=p;pc=t;goto out;}
L42273e:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4335424u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4335425u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4335426u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4335427u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4335431u);r4+=20;goto out;}
L42274a:steps+=1;
r0=LD(u32,4,(52u+r4),4335434u);
L42274e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4335438u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4335443u);r4=p;}
{u32 t=4336016u,p=r4-4;ST(u32,4,p,4335449u,4335444u);r4=p;pc=t;goto out;}
L422759:steps+=11;
r1=LD(u32,4,(0u+r0),4335449u);
{u32 x=LD(u32,4,r4,4335451u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r1,4335452u);
r2=LD(u32,4,(4u+r0),4335455u);
{u32 x=LD(u32,4,r4,4335458u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r2,4335459u);
r0=r5;
{u32 x=LD(u32,4,r4,4335464u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4335465u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4335469u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f422770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4335472u:goto L422770;
case 4335503u:goto L42278f;
case 4335512u:goto L422798;
default:goto out_flags;}
L422770:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4335472u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4335481u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4335484u);
r1=LD(u32,4,(0u+r0),4335487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4335489u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4335490u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4335491u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4335492u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4335497u);r4=p;}
{u32 t=4336240u,p=r4-4;ST(u32,4,p,4335503u,4335498u);r4=p;pc=t;goto out;}
L42278f:steps+=3;
r1=LD(u32,4,(4u+r7),4335503u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4335506u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4335512u,4335507u);r4=p;pc=t;goto out;}
L422798:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4335517u);
ST(u32,4,(8u+r7),r0,4335520u);
{u32 x=LD(u32,4,r4,4335523u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4335526u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4335527u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4227b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4335536u:goto L4227b0;
case 4335554u:goto L4227c2;
case 4335566u:goto L4227ce;
case 4335570u:goto L4227d2;
case 4335574u:goto L4227d6;
case 4335579u:goto L4227db;
case 4335583u:goto L4227df;
case 4335587u:goto L4227e3;
case 4335592u:goto L4227e8;
case 4335601u:goto L4227f1;
case 4335618u:goto L422802;
case 4335626u:goto L42280a;
case 4335631u:goto L42280f;
case 4335643u:goto L42281b;
case 4335648u:goto L422820;
case 4335653u:goto L422825;
default:goto out_flags;}
L4227b0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4335536u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4335537u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4335538u);r4=p;}
r5=LD(u32,4,(24u+r4),4335539u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4335543u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4335546u);r4=p;}
r7=LD(u32,4,(4u+r6),4335547u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4227ce;
L4227c2:steps+=5;
r0=LD(u32,4,(8u+r6),4335554u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L4227d2;
L4227ce:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4227f1;
L4227d2:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4227db;
L4227d6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4335579u,4335574u);r4=p;pc=t;goto out;}
L4227db:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4227e3;
L4227df:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4227e8;
L4227e3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4335592u,4335587u);r4=p;pc=t;goto out;}
L4227e8:steps+=3;
r3=LD(u32,4,(36u+r4),4335592u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L4227f1:steps+=6;
r2=LD(u32,4,(36u+r4),4335601u);
r0=LD(u32,4,(28u+r4),4335605u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4335609u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4335610u);r4=p;}
r1=r6;
{u32 t=4336944u,p=r4-4;ST(u32,4,p,4335618u,4335613u);r4=p;pc=t;goto out;}
L422802:steps+=3;
r7=LD(u32,4,(4u+r6),4335618u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4335621u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42280f;
L42280a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4335631u,4335626u);r4=p;pc=t;goto out;}
L42280f:steps+=4;
ST(u32,4,(36u+r4),r7,4335631u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4335638u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L422820;
L42281b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4335643u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L422825;
L422820:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4335653u,4335648u);r4=p;pc=t;goto out;}
L422825:steps+=9;
r0=LD(u32,4,(24u+r4),4335653u);
ST(u32,4,(4u+r0),r7,4335657u);
{u32 x=LD(u32,4,r4,4335660u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4335661u);
{u32 x=LD(u32,4,r4,4335663u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4335664u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4335665u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4335666u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4335667u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f422840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4335680u:goto L422840;
case 4335760u:goto L422890;
case 4335769u:goto L422899;
case 4335786u:goto L4228aa;
case 4335822u:goto L4228ce;
case 4335832u:goto L4228d8;
case 4335836u:goto L4228dc;
case 4335841u:goto L4228e1;
case 4335873u:goto L422901;
case 4335883u:goto L42290b;
case 4335886u:goto L42290e;
case 4335891u:goto L422913;
case 4335920u:goto L422930;
case 4335929u:goto L422939;
case 4335942u:goto L422946;
case 4335964u:goto L42295c;
case 4335970u:goto L422962;
case 4335980u:goto L42296c;
case 4335983u:goto L42296f;
default:goto out_flags;}
L422840:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4335680u);r4=p;}
{u32 x=7159056u,p=r4-4;ST(u32,4,p,x,4335682u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4335687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4335693u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4335697u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4335698u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4335699u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4335700u);r4=p;}
r0=LD(u32,4,(7721152u),4335701u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4335708u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4335713u);
r0=LD(u32,4,(108u+r4),4335719u);
ST(u32,4,(0u+r0),7309732u,4335723u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7309732u;
ST(u32,4,(56u+r4),15u,4335736u);
ST(u32,4,(52u+r4),r3,4335744u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4335748u);
r1=(1u+r0);
goto L422890;
L422890:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4335760u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4335760u;goto out_flags;}goto L422890;}
L422899:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4335771u);r4=p;}
{u32 x=7309732u,p=r4-4;ST(u32,4,p,x,4335772u);r4=p;}
r1=(40u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4335786u,4335781u);r4=p;pc=t;goto out;}
L4228aa:steps+=8;
ST(u32,4,(100u+r4),r3,4335786u);
r7=LD(u32,4,(7893980u),4335790u);
r5=LD(u32,4,(472u+r7),4335796u);
r1=(24u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4335812u);r4=p;}
r3=(36u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,4335822u,4335817u);r4=p;pc=t;goto out;}
L4228ce:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r6),4335824u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4228dc;
L4228d8:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4228e1;
L4228dc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4335841u,4335836u);r4=p;pc=t;goto out;}
L4228e1:steps+=8;
{u32 x=LD(u32,4,(4u+r6),4335841u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),4335844u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,4335856u);
{u32 x=LD(u32,4,(56u+r4),4335864u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),4335868u);
if(cf)goto L42290e;
L422901:steps+=3;
r0=LD(u32,4,(36u+r4),4335873u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4335877u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4335883u,4335878u);r4=p;pc=t;goto out;}
L42290b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42290e:steps+=2;
{u32 x=LD(u8,1,(4u+r6),4335886u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42296f;
L422913:steps+=7;
r1=LD(u32,4,(0u+r6),4335891u);
r0=r1;
ST(u32,4,(84u+r4),15u,4335895u);
ST(u32,4,(80u+r4),r3,4335903u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4335907u);
r7=(1u+r0);
r3=(0u+r3);
L422930:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4335920u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4335920u;goto out_flags;}goto L422930;}
L422939:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4335931u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4335932u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4335942u,4335937u);r4=p;pc=t;goto out;}
L422946:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,4335942u);r4=p;}
r1=(64u+r4);
ST(u32,4,(104u+r4),1u,4335951u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,4335964u,4335959u);r4=p;pc=t;goto out;}
L42295c:steps+=2;
{u32 x=LD(u32,4,(84u+r4),4335964u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42296f;
L422962:steps+=3;
r1=LD(u32,4,(64u+r4),4335970u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4335974u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4335980u,4335975u);r4=p;pc=t;goto out;}
L42296c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42296f:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),4335985u);
ST(u32,4,(0u+X->fs),r1,4335989u);
{u32 x=LD(u32,4,r4,4335996u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4335997u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4335998u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4335999u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4336000u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4336004u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f422990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4336016u:goto L422990;
case 4336048u:goto L4229b0;
case 4336050u:goto L4229b2;
case 4336066u:goto L4229c2;
case 4336070u:goto L4229c6;
case 4336073u:goto L4229c9;
case 4336079u:goto L4229cf;
case 4336093u:goto L4229dd;
case 4336100u:goto L4229e4;
case 4336116u:goto L4229f4;
case 4336142u:goto L422a0e;
case 4336151u:goto L422a17;
case 4336159u:goto L422a1f;
case 4336166u:goto L422a26;
case 4336185u:goto L422a39;
case 4336211u:goto L422a53;
default:goto out_flags;}
L422990:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4336019u);r4=p;}
r5=LD(u32,4,(24u+r4),4336020u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4336024u);r4=p;}
r6=LD(u32,4,(32u+r4),4336025u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4336029u);r4=p;}
r7=LD(u32,4,(4u+r3),4336030u);
r0=LD(u32,4,(4u+r7),4336033u);
{u32 x=LD(u8,1,(21u+r0),4336036u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),4336042u);
if(!zf)goto L4229cf;
L4229b0:steps+=1;
r2=LD(u32,4,(0u+r6),4336048u);
L4229b2:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),4336050u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),4336060u);
if(zf)goto L4229c6;
L4229c2:steps+=2;
r0=LD(u32,4,(0u+r0),4336066u);
goto L4229c9;
L4229c6:steps+=1;
r0=LD(u32,4,(8u+r0),4336070u);
L4229c9:steps+=2;
{u32 x=LD(u8,1,(21u+r0),4336073u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4336050u;goto out_flags;}goto L4229b2;}
L4229cf:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,4336083u);
ST(u32,4,(16u+r4),r3,4336087u);
if(zf)goto L422a1f;
L4229dd:steps+=3;
r0=LD(u32,4,(4u+r3),4336093u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),4336096u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422a0e;
L4229e4:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4336100u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4336101u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4336102u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4336108u);r4=p;}
r7=r3;
{u32 t=4336448u,p=r4-4;ST(u32,4,p,4336116u,4336111u);r4=p;pc=t;goto out;}
L4229f4:steps+=11;
r2=LD(u32,4,(0u+r0),4336116u);
r0=LD(u32,4,(4u+r0),4336118u);
ST(u32,4,(4u+r5),r0,4336121u);
ST(u32,4,(0u+r5),r2,4336124u);
ST(u8,1,(8u+r5),1u,4336127u);
r0=r5;
{u32 x=LD(u32,4,r4,4336133u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4336134u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4336135u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4336139u);r4+=12;goto out;}
L422a0e:steps+=2;
r6=(16u+r4);
{u32 t=5644416u,p=r4-4;ST(u32,4,p,4336151u,4336146u);r4=p;pc=t;goto out;}
L422a17:steps+=2;
r0=LD(u32,4,(20u+r4),4336151u);
r6=LD(u32,4,(36u+r4),4336155u);
L422a1f:steps+=3;
r1=LD(u32,4,(12u+r0),4336159u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),4336162u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L422a53;
L422a26:steps+=8;
r2=LD(u32,4,(32u+r4),4336166u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4336170u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4336171u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4336172u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4336177u);r4=p;}
r7=r3;
{u32 t=4336448u,p=r4-4;ST(u32,4,p,4336185u,4336180u);r4=p;pc=t;goto out;}
L422a39:steps+=11;
r1=LD(u32,4,(0u+r0),4336185u);
r2=LD(u32,4,(4u+r0),4336187u);
ST(u32,4,(0u+r5),r1,4336190u);
ST(u32,4,(4u+r5),r2,4336193u);
ST(u8,1,(8u+r5),1u,4336196u);
r0=r5;
{u32 x=LD(u32,4,r4,4336202u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4336203u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4336204u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4336208u);r4+=12;goto out;}
L422a53:steps+=10;
r1=LD(u32,4,(16u+r4),4336211u);
{u32 x=LD(u32,4,r4,4336215u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,4336216u);
{u32 x=LD(u32,4,r4,4336219u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,4336220u);
ST(u8,1,(8u+r5),0u,4336223u);
r0=r5;
{u32 x=LD(u32,4,r4,4336229u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4336233u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f422a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4336240u:goto L422a70;
case 4336259u:goto L422a83;
case 4336263u:goto L422a87;
case 4336268u:goto L422a8c;
case 4336276u:goto L422a94;
case 4336287u:goto L422a9f;
case 4336291u:goto L422aa3;
case 4336296u:goto L422aa8;
case 4336302u:goto L422aae;
case 4336316u:goto L422abc;
case 4336368u:goto L422af0;
case 4336372u:goto L422af4;
case 4336378u:goto L422afa;
case 4336383u:goto L422aff;
case 4336389u:goto L422b05;
case 4336398u:goto L422b0e;
case 4336411u:goto L422b1b;
case 4336421u:goto L422b25;
default:goto out_flags;}
L422a70:steps+=9;
r0=LD(u32,4,(4u+r7),4336240u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4336246u);r4=p;}
r3=LD(u32,4,(24u+r4),4336247u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4336253u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4336254u);r4=p;}
r6=LD(u32,4,(0u+r0),4336255u);
if(zf)goto L422a87;
L422a83:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L422a8c;
L422a87:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4336268u,4336263u);r4=p;pc=t;goto out;}
L422a8c:steps+=3;
r5=LD(u32,4,(36u+r4),4336268u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422af0;
L422a94:steps+=4;
r0=LD(u32,4,(40u+r4),4336276u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4336282u);
if(zf)goto L422aa3;
L422a9f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L422aa8;
L422aa3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4336296u,4336291u);r4=p;pc=t;goto out;}
L422aa8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4336296u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422af0;
L422aae:steps+=5;
r1=LD(u32,4,(4u+r7),4336302u);
r2=LD(u32,4,(4u+r1),4336305u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4336308u);r4=p;}
r1=r7;
{u32 t=5248384u,p=r4-4;ST(u32,4,p,4336316u,4336311u);r4=p;pc=t;goto out;}
L422abc:steps+=17;
r0=LD(u32,4,(4u+r7),4336316u);
ST(u32,4,(4u+r0),r0,4336319u);
r0=LD(u32,4,(4u+r7),4336322u);
ST(u32,4,(8u+r7),0u,4336325u);
ST(u32,4,(0u+r0),r0,4336332u);
r0=LD(u32,4,(4u+r7),4336334u);
ST(u32,4,(8u+r0),r0,4336337u);
r0=LD(u32,4,(4u+r7),4336340u);
r1=LD(u32,4,(0u+r0),4336343u);
r0=LD(u32,4,(28u+r4),4336345u);
ST(u32,4,(4u+r0),r1,4336349u);
ST(u32,4,(0u+r0),r7,4336352u);
{u32 x=LD(u32,4,r4,4336354u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4336355u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4336356u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4336360u);r4+=24;goto out;}
L422af0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L422afa;
L422af4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4336372u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L422aff;
L422afa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4336383u,4336378u);r4=p;pc=t;goto out;}
L422aff:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4336383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L422b25;
L422b05:steps+=2;
r6=(32u+r4);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,4336398u,4336393u);r4=p;pc=t;goto out;}
L422b0e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4336398u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4336399u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4336404u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4336405u);r4=p;}
{u32 t=4337616u,p=r4-4;ST(u32,4,p,4336411u,4336406u);r4=p;pc=t;goto out;}
L422b1b:steps+=3;
r5=LD(u32,4,(36u+r4),4336411u);
r3=LD(u32,4,(32u+r4),4336415u);
{if(steps>=X->end){pc=4336368u;goto out_flags;}goto L422af0;}
L422b25:steps+=8;
r0=LD(u32,4,(28u+r4),4336421u);
{u32 x=LD(u32,4,r4,4336425u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4336426u);
{u32 x=LD(u32,4,r4,4336429u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4336430u);
{u32 x=LD(u32,4,r4,4336432u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4336436u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f422b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4336448u:goto L422b40;
case 4336499u:goto L422b73;
case 4336534u:goto L422b96;
case 4336552u:goto L422ba8;
case 4336575u:goto L422bbf;
case 4336590u:goto L422bce;
case 4336611u:goto L422be3;
case 4336624u:goto L422bf0;
case 4336631u:goto L422bf7;
case 4336641u:goto L422c01;
case 4336645u:goto L422c05;
case 4336656u:goto L422c10;
case 4336659u:goto L422c13;
case 4336675u:goto L422c23;
case 4336684u:goto L422c2c;
case 4336693u:goto L422c35;
case 4336718u:goto L422c4e;
case 4336723u:goto L422c53;
case 4336731u:goto L422c5b;
case 4336759u:goto L422c77;
case 4336761u:goto L422c79;
case 4336769u:goto L422c81;
case 4336791u:goto L422c97;
case 4336795u:goto L422c9b;
case 4336803u:goto L422ca3;
case 4336841u:goto L422cc9;
case 4336844u:goto L422ccc;
case 4336858u:goto L422cda;
case 4336863u:goto L422cdf;
case 4336870u:goto L422ce6;
case 4336874u:goto L422cea;
case 4336877u:goto L422ced;
case 4336882u:goto L422cf2;
case 4336898u:goto L422d02;
case 4336902u:goto L422d06;
default:goto out_flags;}
L422b40:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4336448u);r4=p;}
{u32 x=7106472u,p=r4-4;ST(u32,4,p,x,4336450u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4336455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4336461u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4336465u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4336466u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4336467u);r4=p;}
r0=LD(u32,4,(7721152u),4336468u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4336475u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4336480u);
r5=LD(u32,4,(112u+r4),4336486u);
{u32 x=LD(u32,4,(8u+r7),4336490u),y=(536870910u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L422bbf;
L422b73:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4336499u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,4336503u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4336512u);
ST(u32,4,(48u+r4),r6,4336520u);
ST(u8,1,(32u+r4),0u,4336524u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4336534u,4336529u);r4=p;pc=t;goto out;}
L422b96:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4336538u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4336543u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4336552u,4336547u);r4=p;pc=t;goto out;}
L422ba8:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4336552u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4336561u);r4=p;}
ST(u32,4,(56u+r4),7231132u,4336562u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4336575u,4336570u);r4=p;pc=t;goto out;}
L422bbf:steps+=6;
r0=LD(u32,4,(4u+r7),4336575u);
r6=LD(u32,4,(116u+r4),4336578u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4336582u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4336583u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4336584u);r4=p;}
{u32 t=4338320u,p=r4-4;ST(u32,4,p,4336590u,4336585u);r4=p;pc=t;goto out;}
L422bce:steps+=7;
r6=r0;
r0=LD(u32,4,(4u+r7),4336592u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),4336600u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4336600u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,4336605u);
if(!zf)goto L422bf0;
L422be3:steps+=5;
ST(u32,4,(4u+r0),r6,4336611u);
r2=LD(u32,4,(4u+r7),4336614u);
ST(u32,4,(0u+r2),r6,4336617u);
r0=LD(u32,4,(4u+r7),4336619u);
goto L422c10;
L422bf0:steps+=2;
{u32 x=LD(u8,1,(108u+r4),4336624u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L422c05;
L422bf7:steps+=4;
ST(u32,4,(0u+r5),r6,4336631u);
r0=LD(u32,4,(4u+r7),4336634u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),4336637u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422c13;
L422c01:steps+=2;
ST(u32,4,(0u+r0),r6,4336641u);
goto L422c13;
L422c05:steps+=4;
ST(u32,4,(8u+r5),r6,4336645u);
r0=LD(u32,4,(4u+r7),4336648u);
{u32 x=r5,y=(LD(u32,4,(8u+r0),4336651u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422c13;
L422c10:steps+=1;
ST(u32,4,(8u+r0),r6,4336656u);
L422c13:steps+=4;
r1=LD(u32,4,(4u+r6),4336659u);
{u32 x=LD(u8,1,(20u+r1),4336662u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(!zf)goto L422d06;
L422c23:steps+=4;
r1=LD(u32,4,(0u+r0),4336675u);
r2=LD(u32,4,(4u+r1),4336677u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4336680u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422c79;
L422c2c:steps+=3;
r2=LD(u32,4,(8u+r2),4336684u);
{u32 x=LD(u8,1,(20u+r2),4336687u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422c4e;
L422c35:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),4336693u);
ST(u8,1,(20u+r2),((r3>>0)&255u),4336696u);
r2=LD(u32,4,(0u+r0),4336699u);
r1=LD(u32,4,(4u+r2),4336701u);
ST(u8,1,(20u+r1),0u,4336704u);
r2=LD(u32,4,(0u+r0),4336708u);
r6=LD(u32,4,(4u+r2),4336710u);
goto L422cf2;
L422c4e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),4336718u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422c5b;
L422c53:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4336723u);r4=p;}
r6=r1;
{u32 t=5513360u,p=r4-4;ST(u32,4,p,4336731u,4336726u);r4=p;pc=t;goto out;}
L422c5b:steps+=9;
r0=LD(u32,4,(4u+r6),4336731u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4336734u);
r1=LD(u32,4,(4u+r6),4336737u);
r2=LD(u32,4,(4u+r1),4336740u);
ST(u8,1,(20u+r2),0u,4336743u);
r0=LD(u32,4,(4u+r6),4336747u);
r1=LD(u32,4,(4u+r0),4336750u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4336753u);r4=p;}
{u32 t=4875168u,p=r4-4;ST(u32,4,p,4336759u,4336754u);r4=p;pc=t;goto out;}
L422c77:steps+=1;
goto L422cf2;
L422c79:steps+=3;
r2=LD(u32,4,(0u+r2),4336761u);
{u32 x=LD(u8,1,(20u+r2),4336763u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422c97;
L422c81:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),4336769u);
ST(u8,1,(20u+r2),((r3>>0)&255u),4336772u);
r2=LD(u32,4,(0u+r0),4336775u);
r1=LD(u32,4,(4u+r2),4336777u);
ST(u8,1,(20u+r1),0u,4336780u);
r2=LD(u32,4,(0u+r0),4336784u);
r6=LD(u32,4,(4u+r2),4336786u);
goto L422cf2;
L422c97:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),4336791u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422ca3;
L422c9b:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4336795u);r4=p;}
r6=r1;
{u32 t=4875168u,p=r4-4;ST(u32,4,p,4336803u,4336798u);r4=p;pc=t;goto out;}
L422ca3:steps+=13;
r0=LD(u32,4,(4u+r6),4336803u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4336806u);
r1=LD(u32,4,(4u+r6),4336809u);
r2=LD(u32,4,(4u+r1),4336812u);
ST(u8,1,(20u+r2),0u,4336815u);
r0=LD(u32,4,(4u+r6),4336819u);
r0=LD(u32,4,(4u+r0),4336822u);
r1=LD(u32,4,(8u+r0),4336825u);
r2=LD(u32,4,(0u+r1),4336828u);
ST(u32,4,(8u+r0),r2,4336830u);
r2=LD(u32,4,(0u+r1),4336833u);
{u32 x=LD(u8,1,(21u+r2),4336835u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422ccc;
L422cc9:steps+=1;
ST(u32,4,(4u+r2),r0,4336841u);
L422ccc:steps+=5;
r2=LD(u32,4,(4u+r0),4336844u);
ST(u32,4,(4u+r1),r2,4336847u);
r2=LD(u32,4,(4u+r7),4336850u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),4336853u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422cdf;
L422cda:steps+=2;
ST(u32,4,(4u+r2),r1,4336858u);
goto L422ced;
L422cdf:steps+=3;
r2=LD(u32,4,(4u+r0),4336863u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),4336866u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422cea;
L422ce6:steps+=2;
ST(u32,4,(0u+r2),r1,4336870u);
goto L422ced;
L422cea:steps+=1;
ST(u32,4,(8u+r2),r1,4336874u);
L422ced:steps+=2;
ST(u32,4,(0u+r1),r0,4336877u);
ST(u32,4,(4u+r0),r1,4336879u);
L422cf2:steps+=4;
r1=LD(u32,4,(4u+r6),4336882u);
{u32 x=LD(u8,1,(20u+r1),4336885u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=4336675u;goto out_flags;}goto L422c23;}
L422d02:steps+=1;
r6=LD(u32,4,(112u+r4),4336898u);
L422d06:steps+=14;
r2=LD(u32,4,(4u+r7),4336902u);
r0=LD(u32,4,(4u+r2),4336905u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4336908u);
r0=LD(u32,4,(104u+r4),4336911u);
ST(u32,4,(4u+r0),r6,4336915u);
ST(u32,4,(0u+r0),r7,4336918u);
r1=LD(u32,4,(88u+r4),4336920u);
ST(u32,4,(0u+X->fs),r1,4336924u);
{u32 x=LD(u32,4,r4,4336931u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4336932u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4336933u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4336934u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4336938u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f422d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4336944u:goto L422d30;
case 4336966u:goto L422d46;
case 4336970u:goto L422d4a;
case 4336980u:goto L422d54;
case 4336984u:goto L422d58;
case 4336988u:goto L422d5c;
case 4336996u:goto L422d64;
case 4337008u:goto L422d70;
case 4337013u:goto L422d75;
case 4337017u:goto L422d79;
case 4337021u:goto L422d7d;
case 4337029u:goto L422d85;
case 4337040u:goto L422d90;
case 4337055u:goto L422d9f;
case 4337069u:goto L422dad;
case 4337075u:goto L422db3;
case 4337079u:goto L422db7;
case 4337083u:goto L422dbb;
case 4337091u:goto L422dc3;
case 4337098u:goto L422dca;
case 4337102u:goto L422dce;
case 4337106u:goto L422dd2;
case 4337114u:goto L422dda;
case 4337123u:goto L422de3;
case 4337127u:goto L422de7;
case 4337134u:goto L422dee;
case 4337145u:goto L422df9;
case 4337152u:goto L422e00;
case 4337158u:goto L422e06;
case 4337184u:goto L422e20;
case 4337193u:goto L422e29;
case 4337196u:goto L422e2c;
case 4337210u:goto L422e3a;
case 4337220u:goto L422e44;
case 4337233u:goto L422e51;
case 4337236u:goto L422e54;
case 4337243u:goto L422e5b;
case 4337247u:goto L422e5f;
case 4337255u:goto L422e67;
case 4337259u:goto L422e6b;
case 4337265u:goto L422e71;
case 4337268u:goto L422e74;
case 4337302u:goto L422e96;
case 4337323u:goto L422eab;
case 4337333u:goto L422eb5;
case 4337359u:goto L422ecf;
case 4337375u:goto L422edf;
case 4337376u:goto L422ee0;
case 4337389u:goto L422eed;
case 4337399u:goto L422ef7;
case 4337411u:goto L422f03;
case 4337423u:goto L422f0f;
case 4337441u:goto L422f21;
case 4337444u:goto L422f24;
case 4337451u:goto L422f2b;
case 4337456u:goto L422f30;
case 4337470u:goto L422f3e;
default:goto out_flags;}
L422d30:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4336947u);r4=p;}
r3=r1;
r1=LD(u32,4,(0u+r0),4336950u);
r0=LD(u32,4,(4u+r3),4336952u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4336957u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4336958u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4336959u);r4=p;}
ST(u32,4,(20u+r4),r1,4336960u);
if(!zf)goto L422d4a;
L422d46:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L422d54;
L422d4a:steps+=4;
r1=LD(u32,4,(12u+r3),4336970u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L422d54:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422d5c;
L422d58:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L422d64;
L422d5c:steps+=3;
r1=LD(u32,4,(8u+r3),4336988u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L422d64:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L422d75;
L422d70:steps+=1;
{u32 t=4337488u,p=r4-4;ST(u32,4,p,4337013u,4337008u);r4=p;pc=t;goto out;}
L422d75:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422d7d;
L422d79:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L422d85;
L422d7d:steps+=3;
r1=LD(u32,4,(8u+r3),4337021u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L422d85:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L422e96;
L422d90:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L422dad;
L422d9f:steps+=3;
ST(u32,4,(16u+r4),0u,4337055u);
r2=LD(u32,4,(16u+r4),4337063u);
goto L422db3;
L422dad:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,4337071u);
L422db3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422dbb;
L422db7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L422dc3;
L422dbb:steps+=3;
r1=LD(u32,4,(8u+r3),4337083u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L422dc3:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L422de3;
L422dca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422dd2;
L422dce:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L422dda;
L422dd2:steps+=3;
r1=LD(u32,4,(8u+r3),4337106u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L422dda:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,4337117u);
r2=r1;
L422de3:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L422df9;
L422de7:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4337127u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4337134u,4337129u);r4=p;pc=t;goto out;}
L422dee:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r2,4337139u);
goto L422e06;
L422df9:steps+=2;
r1=r2;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,4337152u,4337147u);r4=p;pc=t;goto out;}
L422e00:steps+=2;
ST(u32,4,(24u+r4),r0,4337152u);
r2=r0;
L422e06:steps+=8;
r5=LD(u32,4,(36u+r4),4337158u);
r1=LD(u32,4,(4u+r3),4337162u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L422e2c;
L422e20:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4337184u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4337185u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4337186u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4337187u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4337193u,4337188u);r4=p;pc=t;goto out;}
L422e29:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L422e2c:steps+=3;
r2=(20u+r4);
r6=1u;
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4337210u,4337205u);r4=p;pc=t;goto out;}
L422e3a:steps+=4;
r1=LD(u32,4,(8u+r3),4337210u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L422e54;
L422e44:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4337224u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4337225u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4337226u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4337227u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4337233u,4337228u);r4=p;pc=t;goto out;}
L422e51:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L422e54:steps+=3;
r0=LD(u32,4,(4u+r3),4337236u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L422e5f;
L422e5b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L422e67;
L422e5f:steps+=3;
r6=LD(u32,4,(8u+r3),4337247u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L422e67:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L422e74;
L422e6b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4337259u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4337265u,4337260u);r4=p;pc=t;goto out;}
L422e71:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L422e74:steps+=13;
r0=LD(u32,4,(24u+r4),4337268u);
r2=LD(u32,4,(16u+r4),4337272u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r3),r1,4337283u);
ST(u32,4,(8u+r3),r2,4337286u);
ST(u32,4,(4u+r3),r0,4337289u);
{u32 x=LD(u32,4,r4,4337292u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4337293u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4337294u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4337295u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4337299u);r4+=12;goto out;}
L422e96:steps+=8;
r6=LD(u32,4,(8u+r3),4337302u);
r5=LD(u32,4,(36u+r4),4337305u);
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!cf)goto L422ef7;
L422eab:steps+=3;
r1=(4u+r5);
r2=r5;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4337333u,4337328u);r4=p;pc=t;goto out;}
L422eb5:steps+=8;
r7=LD(u32,4,(8u+r3),4337333u);
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(20u+r4);
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4337359u,4337354u);r4=p;pc=t;goto out;}
L422ecf:steps+=6;
{u32 x=LD(u32,4,(8u+r3),4337359u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4337359u);}
r3=LD(u32,4,(8u+r3),4337363u);
r1=(4294967292u+r3);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(zf)goto L422f3e;
L422edf:steps+=1;

L422ee0:steps+=5;
r2=LD(u32,4,(20u+r4),4337376u);
ST(u32,4,(0u+r0),r2,4337380u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4337376u;goto out_flags;}goto L422ee0;}
L422eed:steps+=6;
{u32 x=LD(u32,4,r4,4337389u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4337390u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4337391u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4337392u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4337396u);r4+=12;goto out;}
L422ef7:steps+=4;
r7=(4294967292u+r6);
r1=r6;
r2=r7;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4337411u,4337406u);r4=p;pc=t;goto out;}
L422f03:steps+=5;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r0,4337418u);
if(((sf^of)|zf))goto L422f24;
L422f0f:steps+=7;
r0=(0u+(r7<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4337430u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4337431u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4337432u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4337435u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4337441u,4337436u);r4=p;pc=t;goto out;}
L422f21:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L422f24:steps+=3;
r0=(4u+r5);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L422f3e;
L422f2b:steps+=1;
goto L422f30;
L422f30:steps+=5;
r1=LD(u32,4,(20u+r4),4337456u);
ST(u32,4,(0u+r5),r1,4337460u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4337456u;goto out_flags;}goto L422f30;}
L422f3e:steps+=6;
{u32 x=LD(u32,4,r4,4337470u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4337471u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4337472u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4337473u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4337477u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f422f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4337488u:goto L422f50;
case 4337566u:goto L422f9e;
case 4337588u:goto L422fb4;
case 4337611u:goto L422fcb;
default:goto out_flags;}
L422f50:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4337488u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4337494u);r4=p;}
{u32 x=7106424u,p=r4-4;ST(u32,4,p,x,4337496u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4337501u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4337507u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4337511u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4337518u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4337523u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4337529u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4337531u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4337540u);
ST(u32,4,(36u+r4),0u,4337548u);
ST(u8,1,(20u+r4),0u,4337556u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4337566u,4337561u);r4=p;pc=t;goto out;}
L422f9e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4337570u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4337575u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4337588u,4337583u);r4=p;pc=t;goto out;}
L422fb4:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4337588u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4337597u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4337598u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4337611u,4337606u);r4=p;pc=t;goto out;}
L422fcb:steps+=1;
X->fpc=4337611u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f422fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4337616u:goto L422fd0;
case 4337669u:goto L423005;
case 4337704u:goto L423028;
case 4337722u:goto L42303a;
case 4337745u:goto L423051;
case 4337760u:goto L423060;
case 4337768u:goto L423068;
case 4337773u:goto L42306d;
case 4337782u:goto L423076;
case 4337786u:goto L42307a;
case 4337797u:goto L423085;
case 4337806u:goto L42308e;
case 4337809u:goto L423091;
case 4337817u:goto L423099;
case 4337822u:goto L42309e;
case 4337826u:goto L4230a2;
case 4337830u:goto L4230a6;
case 4337833u:goto L4230a9;
case 4337840u:goto L4230b0;
case 4337846u:goto L4230b6;
case 4337850u:goto L4230ba;
case 4337860u:goto L4230c4;
case 4337870u:goto L4230ce;
case 4337872u:goto L4230d0;
case 4337884u:goto L4230dc;
case 4337890u:goto L4230e2;
case 4337897u:goto L4230e9;
case 4337904u:goto L4230f0;
case 4337909u:goto L4230f5;
case 4337921u:goto L423101;
case 4337925u:goto L423105;
case 4337934u:goto L42310e;
case 4337937u:goto L423111;
case 4337951u:goto L42311f;
case 4337959u:goto L423127;
case 4337964u:goto L42312c;
case 4337971u:goto L423133;
case 4337975u:goto L423137;
case 4337978u:goto L42313a;
case 4337996u:goto L42314c;
case 4338011u:goto L42315b;
case 4338023u:goto L423167;
case 4338032u:goto L423170;
case 4338038u:goto L423176;
case 4338047u:goto L42317f;
case 4338062u:goto L42318e;
case 4338065u:goto L423191;
case 4338071u:goto L423197;
case 4338078u:goto L42319e;
case 4338086u:goto L4231a6;
case 4338094u:goto L4231ae;
case 4338109u:goto L4231bd;
case 4338112u:goto L4231c0;
case 4338135u:goto L4231d7;
case 4338137u:goto L4231d9;
case 4338143u:goto L4231df;
case 4338158u:goto L4231ee;
case 4338160u:goto L4231f0;
case 4338166u:goto L4231f6;
case 4338174u:goto L4231fe;
case 4338181u:goto L423205;
case 4338185u:goto L423209;
case 4338202u:goto L42321a;
case 4338204u:goto L42321c;
case 4338211u:goto L423223;
case 4338227u:goto L423233;
case 4338229u:goto L423235;
case 4338251u:goto L42324b;
case 4338254u:goto L42324e;
case 4338264u:goto L423258;
case 4338274u:goto L423262;
case 4338280u:goto L423268;
default:goto out_flags;}
L422fd0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4337616u);r4=p;}
{u32 x=7106376u,p=r4-4;ST(u32,4,p,x,4337618u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4337623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4337629u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4337633u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4337634u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4337635u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4337636u);r4=p;}
r0=LD(u32,4,(7721152u),4337637u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4337644u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4337649u);
r5=LD(u32,4,(104u+r4),4337655u);
r0=LD(u32,4,(116u+r4),4337659u);
{u32 x=LD(u8,1,(21u+r0),4337663u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423051;
L423005:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4337669u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,4337673u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4337682u);
ST(u32,4,(48u+r4),r6,4337690u);
ST(u8,1,(32u+r4),0u,4337694u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4337704u,4337699u);r4=p;pc=t;goto out;}
L423028:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4337708u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4337713u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4337722u,4337717u);r4=p;pc=t;goto out;}
L42303a:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,4337722u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4337731u);r4=p;}
ST(u32,4,(56u+r4),7231144u,4337732u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4337745u,4337740u);r4=p;pc=t;goto out;}
L423051:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,4337751u);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,4337760u,4337755u);r4=p;pc=t;goto out;}
L423060:steps+=3;
r0=LD(u32,4,(0u+r3),4337760u);
{u32 x=LD(u8,1,(21u+r0),4337762u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42306d;
L423068:steps+=2;
r7=LD(u32,4,(8u+r3),4337768u);
goto L423085;
L42306d:steps+=3;
r2=LD(u32,4,(8u+r3),4337773u);
{u32 x=LD(u8,1,(21u+r2),4337776u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42307a;
L423076:steps+=2;
r7=r0;
goto L423085;
L42307a:steps+=4;
r1=LD(u32,4,(116u+r4),4337786u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4337792u);
if(!zf)goto L4230f5;
L423085:steps+=3;
{u32 x=LD(u8,1,(21u+r7),4337797u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),4337801u);
if(!zf)goto L423091;
L42308e:steps+=1;
ST(u32,4,(4u+r7),r6,4337806u);
L423091:steps+=3;
r0=LD(u32,4,(4u+r5),4337809u);
{u32 x=LD(u32,4,(4u+r0),4337812u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42309e;
L423099:steps+=2;
ST(u32,4,(4u+r0),r7,4337817u);
goto L4230a9;
L42309e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4337822u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4230a6;
L4230a2:steps+=2;
ST(u32,4,(0u+r6),r7,4337826u);
goto L4230a9;
L4230a6:steps+=1;
ST(u32,4,(8u+r6),r7,4337830u);
L4230a9:steps+=3;
r2=LD(u32,4,(4u+r5),4337833u);
{u32 x=LD(u32,4,(0u+r2),4337836u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4230d0;
L4230b0:steps+=2;
{u32 x=LD(u8,1,(21u+r7),4337840u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4230ba;
L4230b6:steps+=2;
r1=r6;
goto L4230ce;
L4230ba:steps+=4;
r0=LD(u32,4,(0u+r7),4337850u);
{u32 x=LD(u8,1,(21u+r0),4337852u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L4230ce;
L4230c4:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4337862u);
{u32 x=LD(u8,1,(21u+r0),4337864u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4337860u;goto out_flags;}goto L4230c4;}
L4230ce:steps+=1;
ST(u32,4,(0u+r2),r1,4337870u);
L4230d0:steps+=4;
r3=LD(u32,4,(4u+r5),4337872u);
r0=LD(u32,4,(104u+r4),4337875u);
{u32 x=LD(u32,4,(8u+r3),4337879u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42314c;
L4230dc:steps+=2;
{u32 x=LD(u8,1,(21u+r7),4337884u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4230e9;
L4230e2:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4337892u);
goto L42314c;
L4230e9:steps+=2;
r0=r7;
{u32 t=4315968u,p=r4-4;ST(u32,4,p,4337904u,4337899u);r4=p;pc=t;goto out;}
L4230f0:steps+=2;
ST(u32,4,(8u+r3),r0,4337904u);
goto L42314c;
L4230f5:steps+=5;
ST(u32,4,(4u+r0),r1,4337909u);
r2=LD(u32,4,(0u+r3),4337912u);
ST(u32,4,(0u+r1),r2,4337914u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),4337916u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423105;
L423101:steps+=2;
r6=r1;
goto L42311f;
L423105:steps+=3;
{u32 x=LD(u8,1,(21u+r7),4337925u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4337929u);
if(!zf)goto L423111;
L42310e:steps+=1;
ST(u32,4,(4u+r7),r6,4337934u);
L423111:steps+=5;
ST(u32,4,(0u+r6),r7,4337937u);
r0=LD(u32,4,(8u+r3),4337939u);
ST(u32,4,(8u+r1),r0,4337942u);
r2=LD(u32,4,(8u+r3),4337945u);
ST(u32,4,(4u+r2),r1,4337948u);
L42311f:steps+=3;
r0=LD(u32,4,(4u+r5),4337951u);
{u32 x=LD(u32,4,(4u+r0),4337954u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42312c;
L423127:steps+=2;
ST(u32,4,(4u+r0),r1,4337959u);
goto L42313a;
L42312c:steps+=3;
r0=LD(u32,4,(4u+r3),4337964u);
{u32 x=LD(u32,4,(0u+r0),4337967u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423137;
L423133:steps+=2;
ST(u32,4,(0u+r0),r1,4337971u);
goto L42313a;
L423137:steps+=1;
ST(u32,4,(8u+r0),r1,4337975u);
L42313a:steps+=6;
r0=LD(u32,4,(4u+r3),4337978u);
ST(u32,4,(4u+r1),r0,4337981u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r3),4337984u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(20u+r1),4337987u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),4337990u);
ST(u8,1,(20u+r3),((r0>>0)&255u),4337993u);
L42314c:steps+=4;
r0=LD(u32,4,(104u+r4),4337996u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(20u+r0),4338002u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42324e;
L42315b:steps+=3;
r1=LD(u32,4,(4u+r5),4338011u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),4338014u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42324b;
L423167:steps+=2;
{u32 x=LD(u8,1,(20u+r7),4338023u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42324b;
L423170:steps+=3;
r1=LD(u32,4,(0u+r6),4338032u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4231d9;
L423176:steps+=3;
r1=LD(u32,4,(8u+r6),4338038u);
{u32 x=LD(u8,1,(20u+r1),4338041u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423191;
L42317f:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),4338047u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4338050u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,4338053u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,4338062u,4338057u);r4=p;pc=t;goto out;}
L42318e:steps+=1;
r1=LD(u32,4,(8u+r6),4338062u);
L423191:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4338065u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423209;
L423197:steps+=3;
r2=LD(u32,4,(0u+r1),4338071u);
{u32 x=LD(u8,1,(20u+r2),4338073u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4231a6;
L42319e:steps+=3;
r0=LD(u32,4,(8u+r1),4338078u);
{u32 x=LD(u8,1,(20u+r0),4338081u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423205;
L4231a6:steps+=3;
r2=LD(u32,4,(8u+r1),4338086u);
{u32 x=LD(u8,1,(20u+r2),4338089u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4231c0;
L4231ae:steps+=5;
r0=LD(u32,4,(0u+r1),4338094u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4338096u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4338099u);r4=p;}
ST(u8,1,(20u+r1),0u,4338100u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,4338109u,4338104u);r4=p;pc=t;goto out;}
L4231bd:steps+=1;
r1=LD(u32,4,(8u+r6),4338109u);
L4231c0:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),4338112u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),4338115u);
ST(u8,1,(20u+r6),((r3>>0)&255u),4338118u);
r0=LD(u32,4,(8u+r1),4338121u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4338124u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),4338127u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,4338135u,4338130u);r4=p;pc=t;goto out;}
L4231d7:steps+=1;
goto L42324b;
L4231d9:steps+=2;
{u32 x=LD(u8,1,(20u+r1),4338137u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4231f0;
L4231df:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),4338143u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4338146u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,4338149u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,4338158u,4338153u);r4=p;pc=t;goto out;}
L4231ee:steps+=1;
r1=LD(u32,4,(0u+r6),4338158u);
L4231f0:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4338160u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423209;
L4231f6:steps+=3;
r2=LD(u32,4,(8u+r1),4338166u);
{u32 x=LD(u8,1,(20u+r2),4338169u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42321c;
L4231fe:steps+=3;
r0=LD(u32,4,(0u+r1),4338174u);
{u32 x=LD(u8,1,(20u+r0),4338176u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42321c;
L423205:steps+=1;
ST(u8,1,(20u+r1),0u,4338181u);
L423209:steps+=5;
r1=LD(u32,4,(4u+r5),4338185u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),4338190u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4338193u);
if(!zf){if(steps>=X->end){pc=4338023u;goto out_flags;}goto L423167;}
L42321a:steps+=1;
goto L42324b;
L42321c:steps+=3;
r2=LD(u32,4,(0u+r1),4338204u);
{u32 x=LD(u8,1,(20u+r2),4338206u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423235;
L423223:steps+=5;
r0=LD(u32,4,(8u+r1),4338211u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4338214u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4338217u);r4=p;}
ST(u8,1,(20u+r1),0u,4338218u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,4338227u,4338222u);r4=p;pc=t;goto out;}
L423233:steps+=1;
r1=LD(u32,4,(0u+r6),4338227u);
L423235:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),4338229u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),4338232u);
ST(u8,1,(20u+r6),((r3>>0)&255u),4338235u);
r0=LD(u32,4,(0u+r1),4338238u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4338240u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),4338243u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,4338251u,4338246u);r4=p;pc=t;goto out;}
L42324b:steps+=1;
ST(u8,1,(20u+r7),((r3>>0)&255u),4338251u);
L42324e:steps+=3;
r1=LD(u32,4,(104u+r4),4338254u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4338258u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4338264u,4338259u);r4=p;pc=t;goto out;}
L423258:steps+=4;
r0=LD(u32,4,(8u+r5),4338264u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L423268;
L423262:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,4338277u);
L423268:steps+=14;
r0=LD(u32,4,(108u+r4),4338280u);
r2=LD(u32,4,(112u+r4),4338284u);
r1=LD(u32,4,(116u+r4),4338288u);
ST(u32,4,(0u+r0),r2,4338292u);
ST(u32,4,(4u+r0),r1,4338294u);
r1=LD(u32,4,(88u+r4),4338297u);
ST(u32,4,(0u+X->fs),r1,4338301u);
{u32 x=LD(u32,4,r4,4338308u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4338309u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4338310u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4338311u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4338312u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4338316u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f423290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4338320u:goto L423290;
case 4338330u:goto L42329a;
case 4338336u:goto L4232a0;
case 4338373u:goto L4232c5;
default:goto out_flags;}
L423290:steps+=2;
r1=1u;
{u32 t=5649856u,p=r4-4;ST(u32,4,p,4338330u,4338325u);r4=p;pc=t;goto out;}
L42329a:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4232c5;
L4232a0:steps+=12;
r2=LD(u32,4,(4u+r4),4338336u);
ST(u32,4,(0u+r0),r2,4338340u);
r2=LD(u32,4,(8u+r4),4338342u);
ST(u32,4,(4u+r0),r2,4338346u);
r2=LD(u32,4,(12u+r4),4338349u);
ST(u32,4,(8u+r0),r2,4338353u);
r2=LD(u32,4,(0u+r6),4338356u);
ST(u32,4,(12u+r0),r2,4338358u);
r2=LD(u32,4,(4u+r6),4338361u);
ST(u32,4,(16u+r0),r2,4338364u);
ST(u8,1,(20u+r0),((r1>>0)&255u),4338367u);
ST(u8,1,(21u+r0),((r1>>0)&255u),4338370u);
L4232c5:steps+=1;
{pc=LD(u32,4,r4,4338373u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4232d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4338384u:goto L4232d0;
case 4338389u:goto L4232d5;
case 4338394u:goto L4232da;
case 4338403u:goto L4232e3;
case 4338408u:goto L4232e8;
case 4338417u:goto L4232f1;
case 4338425u:goto L4232f9;
case 4338432u:goto L423300;
case 4338442u:goto L42330a;
case 4338446u:goto L42330e;
case 4338455u:goto L423317;
case 4338463u:goto L42331f;
case 4338477u:goto L42332d;
default:goto out_flags;}
L4232d0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4338384u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4232da;
L4232d5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4338394u,4338389u);r4=p;pc=t;goto out;}
L4232da:steps+=3;
r0=LD(u32,4,(4u+r6),4338394u);
{u32 x=LD(u8,1,(21u+r0),4338397u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4232e8;
L4232e3:steps+=1;
{pc=6897735u;goto out_flags;}
L4232e8:steps+=3;
r1=LD(u32,4,(8u+r0),4338408u);
{u32 x=LD(u8,1,(21u+r1),4338411u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42330e;
L4232f1:steps+=3;
r0=LD(u32,4,(0u+r1),4338417u);
{u32 x=LD(u8,1,(21u+r0),4338419u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42330a;
L4232f9:steps+=1;
r4=(0u+r4);
L423300:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4338434u);
{u32 x=LD(u8,1,(21u+r0),4338436u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4338432u;goto out_flags;}goto L423300;}
L42330a:steps+=2;
ST(u32,4,(4u+r6),r1,4338442u);
{pc=LD(u32,4,r4,4338445u);r4+=4;goto out;}
L42330e:steps+=3;
r0=LD(u32,4,(4u+r0),4338446u);
{u32 x=LD(u8,1,(21u+r0),4338449u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42332d;
L423317:steps+=3;
r1=LD(u32,4,(4u+r6),4338455u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4338458u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42332d;
L42331f:steps+=5;
ST(u32,4,(4u+r6),r0,4338463u);
r2=r0;
r0=LD(u32,4,(4u+r2),4338468u);
{u32 x=LD(u8,1,(21u+r0),4338471u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4338455u;goto out_flags;}goto L423317;}
L42332d:steps+=2;
ST(u32,4,(4u+r6),r0,4338477u);
{pc=LD(u32,4,r4,4338480u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f423340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4338496u:goto L423340;
case 4338549u:goto L423375;
case 4338556u:goto L42337c;
case 4338573u:goto L42338d;
case 4338592u:goto L4233a0;
case 4338617u:goto L4233b9;
case 4338619u:goto L4233bb;
case 4338656u:goto L4233e0;
case 4338665u:goto L4233e9;
case 4338682u:goto L4233fa;
case 4338720u:goto L423420;
case 4338729u:goto L423429;
case 4338742u:goto L423436;
case 4338775u:goto L423457;
case 4338786u:goto L423462;
case 4338796u:goto L42346c;
case 4338799u:goto L42346f;
case 4338821u:goto L423485;
case 4338831u:goto L42348f;
case 4338834u:goto L423492;
case 4338859u:goto L4234ab;
default:goto out_flags;}
L423340:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4338496u);r4=p;}
{u32 x=7201611u,p=r4-4;ST(u32,4,p,x,4338498u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4338503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4338509u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4338513u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4338514u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4338515u);r4=p;}
r0=LD(u32,4,(7721152u),4338516u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4338523u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4338528u);
r7=LD(u32,4,(100u+r4),4338534u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4338540u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4234ab;
L423375:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4338549u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4338556u,4338551u);r4=p;pc=t;goto out;}
L42337c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4338561u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4338567u);
if(zf)goto L4233b9;
L42338d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4338577u);
ST(u32,4,(20u+r4),r6,4338583u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4338592u,4338587u);r4=p;pc=t;goto out;}
L4233a0:steps+=7;
r0=LD(u32,4,(104u+r4),4338592u);
r1=LD(u32,4,(108u+r4),4338596u);
ST(u32,4,(0u+r6),7310680u,4338600u);
ST(u32,4,(8u+r6),r0,4338606u);
ST(u32,4,(12u+r6),r1,4338609u);
ST(u32,4,(16u+r6),r3,4338612u);
goto L4233bb;
L4233b9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4233bb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4338619u);
r0=7309744u;
ST(u32,4,(80u+r4),15u,4338632u);
ST(u32,4,(76u+r4),r3,4338640u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4338644u);
r2=(1u+r0);
goto L4233e0;
L4233e0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4338656u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4338656u;goto out_flags;}goto L4233e0;}
L4233e9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4338667u);r4=p;}
{u32 x=7309744u,p=r4-4;ST(u32,4,p,x,4338668u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4338682u,4338677u);r4=p;pc=t;goto out;}
L4233fa:steps+=8;
ST(u32,4,(92u+r4),1u,4338682u);
r1=LD(u32,4,(0u+r7),4338690u);
r0=r1;
ST(u32,4,(52u+r4),15u,4338694u);
ST(u32,4,(48u+r4),r3,4338702u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4338706u);
r7=(1u+r0);
r4=(0u+r4);
L423420:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4338720u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4338720u;goto out_flags;}goto L423420;}
L423429:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4338731u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4338732u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4338742u,4338737u);r4=p;pc=t;goto out;}
L423436:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4338742u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4338743u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4338752u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4338757u);
r1=LD(u32,4,(7893980u),4338762u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4338768u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4338769u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4338775u,4338770u);r4=p;pc=t;goto out;}
L423457:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4338780u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42346f;
L423462:steps+=3;
r2=LD(u32,4,(32u+r4),4338786u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4338790u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4338796u,4338791u);r4=p;pc=t;goto out;}
L42346c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42346f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4338799u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4338803u);
ST(u32,4,(48u+r4),r3,4338811u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4338815u);
if(cf)goto L423492;
L423485:steps+=3;
r0=LD(u32,4,(60u+r4),4338821u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4338825u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4338831u,4338826u);r4=p;pc=t;goto out;}
L42348f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L423492:steps+=9;
r0=LD(u32,4,(100u+r4),4338834u);
r1=LD(u32,4,(84u+r4),4338838u);
ST(u32,4,(0u+X->fs),r1,4338842u);
{u32 x=LD(u32,4,r4,4338849u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4338850u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4338851u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4338852u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4338856u);r4+=16;goto out;}
L4234ab:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4338861u);
ST(u32,4,(0u+X->fs),r1,4338865u);
{u32 x=LD(u32,4,r4,4338872u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4338873u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4338874u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4338875u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4338879u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4234d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4338896u:goto L4234d0;
case 4338949u:goto L423505;
case 4338956u:goto L42350c;
case 4338973u:goto L42351d;
case 4338992u:goto L423530;
case 4339017u:goto L423549;
case 4339019u:goto L42354b;
case 4339056u:goto L423570;
case 4339065u:goto L423579;
case 4339082u:goto L42358a;
case 4339120u:goto L4235b0;
case 4339129u:goto L4235b9;
case 4339142u:goto L4235c6;
case 4339175u:goto L4235e7;
case 4339186u:goto L4235f2;
case 4339196u:goto L4235fc;
case 4339199u:goto L4235ff;
case 4339221u:goto L423615;
case 4339231u:goto L42361f;
case 4339234u:goto L423622;
case 4339259u:goto L42363b;
default:goto out_flags;}
L4234d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4338896u);r4=p;}
{u32 x=7201547u,p=r4-4;ST(u32,4,p,x,4338898u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4338903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4338909u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4338913u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4338914u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4338915u);r4=p;}
r0=LD(u32,4,(7721152u),4338916u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4338923u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4338928u);
r7=LD(u32,4,(100u+r4),4338934u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4338940u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42363b;
L423505:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4338949u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4338956u,4338951u);r4=p;pc=t;goto out;}
L42350c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4338961u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4338967u);
if(zf)goto L423549;
L42351d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4338977u);
ST(u32,4,(20u+r4),r6,4338983u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4338992u,4338987u);r4=p;pc=t;goto out;}
L423530:steps+=7;
r0=LD(u32,4,(104u+r4),4338992u);
r1=LD(u32,4,(108u+r4),4338996u);
ST(u32,4,(0u+r6),7310692u,4339000u);
ST(u32,4,(8u+r6),r0,4339006u);
ST(u32,4,(12u+r6),r1,4339009u);
ST(u32,4,(16u+r6),r3,4339012u);
goto L42354b;
L423549:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L42354b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4339019u);
r0=7309760u;
ST(u32,4,(80u+r4),15u,4339032u);
ST(u32,4,(76u+r4),r3,4339040u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4339044u);
r2=(1u+r0);
goto L423570;
L423570:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4339056u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4339056u;goto out_flags;}goto L423570;}
L423579:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4339067u);r4=p;}
{u32 x=7309760u,p=r4-4;ST(u32,4,p,x,4339068u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4339082u,4339077u);r4=p;pc=t;goto out;}
L42358a:steps+=8;
ST(u32,4,(92u+r4),1u,4339082u);
r1=LD(u32,4,(0u+r7),4339090u);
r0=r1;
ST(u32,4,(52u+r4),15u,4339094u);
ST(u32,4,(48u+r4),r3,4339102u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4339106u);
r7=(1u+r0);
r4=(0u+r4);
L4235b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4339120u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4339120u;goto out_flags;}goto L4235b0;}
L4235b9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4339131u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4339132u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4339142u,4339137u);r4=p;pc=t;goto out;}
L4235c6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4339142u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4339143u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4339152u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4339157u);
r1=LD(u32,4,(7893980u),4339162u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4339168u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4339169u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4339175u,4339170u);r4=p;pc=t;goto out;}
L4235e7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4339180u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4235ff;
L4235f2:steps+=3;
r2=LD(u32,4,(32u+r4),4339186u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4339190u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4339196u,4339191u);r4=p;pc=t;goto out;}
L4235fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4235ff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4339199u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4339203u);
ST(u32,4,(48u+r4),r3,4339211u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4339215u);
if(cf)goto L423622;
L423615:steps+=3;
r0=LD(u32,4,(60u+r4),4339221u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4339225u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4339231u,4339226u);r4=p;pc=t;goto out;}
L42361f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L423622:steps+=9;
r0=LD(u32,4,(100u+r4),4339234u);
r1=LD(u32,4,(84u+r4),4339238u);
ST(u32,4,(0u+X->fs),r1,4339242u);
{u32 x=LD(u32,4,r4,4339249u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4339250u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4339251u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4339252u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4339256u);r4+=16;goto out;}
L42363b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4339261u);
ST(u32,4,(0u+X->fs),r1,4339265u);
{u32 x=LD(u32,4,r4,4339272u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4339273u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4339274u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4339275u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4339279u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f423660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4339296u:goto L423660;
case 4339351u:goto L423697;
case 4339358u:goto L42369e;
case 4339375u:goto L4236af;
case 4339394u:goto L4236c2;
case 4339419u:goto L4236db;
case 4339421u:goto L4236dd;
case 4339456u:goto L423700;
case 4339465u:goto L423709;
case 4339478u:goto L423716;
case 4339520u:goto L423740;
case 4339529u:goto L423749;
case 4339542u:goto L423756;
case 4339575u:goto L423777;
case 4339586u:goto L423782;
case 4339596u:goto L42378c;
case 4339599u:goto L42378f;
case 4339621u:goto L4237a5;
case 4339631u:goto L4237af;
case 4339634u:goto L4237b2;
case 4339638u:goto L4237b6;
default:goto out_flags;}
L423660:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4339296u);r4=p;}
{u32 x=7201483u,p=r4-4;ST(u32,4,p,x,4339298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4339303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4339309u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4339313u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4339314u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4339315u);r4=p;}
r0=LD(u32,4,(7721152u),4339316u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4339323u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4339328u);
r7=r1;
r0=LD(u32,4,(100u+r4),4339336u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4339342u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4237b6;
L423697:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4339351u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4339358u,4339353u);r4=p;pc=t;goto out;}
L42369e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4339363u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4339369u);
if(zf)goto L4236db;
L4236af:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4339379u);
ST(u32,4,(20u+r4),r6,4339385u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4339394u,4339389u);r4=p;pc=t;goto out;}
L4236c2:steps+=7;
r0=LD(u32,4,(104u+r4),4339394u);
r1=LD(u32,4,(108u+r4),4339398u);
ST(u32,4,(0u+r6),7310704u,4339402u);
ST(u32,4,(8u+r6),r0,4339408u);
ST(u32,4,(12u+r6),r1,4339411u);
ST(u32,4,(16u+r6),r3,4339414u);
goto L4236dd;
L4236db:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4236dd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4339421u);
r0=r7;
ST(u32,4,(80u+r4),15u,4339431u);
ST(u32,4,(76u+r4),r3,4339439u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4339443u);
r2=(1u+r0);
r3=(0u+r3);
L423700:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4339456u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4339456u;goto out_flags;}goto L423700;}
L423709:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4339467u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4339468u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4339478u,4339473u);r4=p;pc=t;goto out;}
L423716:steps+=9;
r2=LD(u32,4,(100u+r4),4339478u);
ST(u32,4,(92u+r4),1u,4339482u);
r1=LD(u32,4,(0u+r2),4339490u);
r0=r1;
ST(u32,4,(52u+r4),15u,4339494u);
ST(u32,4,(48u+r4),r3,4339502u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4339506u);
r7=(1u+r0);
r4=(0u+r4);
L423740:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4339520u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4339520u;goto out_flags;}goto L423740;}
L423749:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4339531u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4339532u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4339542u,4339537u);r4=p;pc=t;goto out;}
L423756:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4339542u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4339543u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4339552u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4339557u);
r2=LD(u32,4,(7893980u),4339562u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4339568u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4339569u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4339575u,4339570u);r4=p;pc=t;goto out;}
L423777:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4339580u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42378f;
L423782:steps+=3;
r0=LD(u32,4,(32u+r4),4339586u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4339590u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4339596u,4339591u);r4=p;pc=t;goto out;}
L42378c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42378f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4339599u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4339603u);
ST(u32,4,(48u+r4),r3,4339611u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4339615u);
if(cf)goto L4237b2;
L4237a5:steps+=3;
r1=LD(u32,4,(60u+r4),4339621u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4339625u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4339631u,4339626u);r4=p;pc=t;goto out;}
L4237af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4237b2:steps+=1;
r0=LD(u32,4,(100u+r4),4339634u);
L4237b6:steps+=8;
r1=LD(u32,4,(84u+r4),4339638u);
ST(u32,4,(0u+X->fs),r1,4339642u);
{u32 x=LD(u32,4,r4,4339649u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4339650u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4339651u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4339652u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4339656u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4237d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4339664u:goto L4237d0;
case 4339719u:goto L423807;
case 4339726u:goto L42380e;
case 4339743u:goto L42381f;
case 4339762u:goto L423832;
case 4339787u:goto L42384b;
case 4339789u:goto L42384d;
case 4339824u:goto L423870;
case 4339833u:goto L423879;
case 4339846u:goto L423886;
case 4339888u:goto L4238b0;
case 4339897u:goto L4238b9;
case 4339910u:goto L4238c6;
case 4339943u:goto L4238e7;
case 4339954u:goto L4238f2;
case 4339964u:goto L4238fc;
case 4339967u:goto L4238ff;
case 4339989u:goto L423915;
case 4339999u:goto L42391f;
case 4340002u:goto L423922;
case 4340006u:goto L423926;
default:goto out_flags;}
L4237d0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4339664u);r4=p;}
{u32 x=7201419u,p=r4-4;ST(u32,4,p,x,4339666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4339671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4339677u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4339681u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4339682u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4339683u);r4=p;}
r0=LD(u32,4,(7721152u),4339684u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4339691u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4339696u);
r7=r1;
r0=LD(u32,4,(100u+r4),4339704u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4339710u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423926;
L423807:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4339719u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4339726u,4339721u);r4=p;pc=t;goto out;}
L42380e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4339731u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4339737u);
if(zf)goto L42384b;
L42381f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4339747u);
ST(u32,4,(20u+r4),r6,4339753u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4339762u,4339757u);r4=p;pc=t;goto out;}
L423832:steps+=7;
r0=LD(u32,4,(104u+r4),4339762u);
r1=LD(u32,4,(108u+r4),4339766u);
ST(u32,4,(0u+r6),7310716u,4339770u);
ST(u32,4,(8u+r6),r0,4339776u);
ST(u32,4,(12u+r6),r1,4339779u);
ST(u32,4,(16u+r6),r3,4339782u);
goto L42384d;
L42384b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L42384d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4339789u);
r0=r7;
ST(u32,4,(80u+r4),15u,4339799u);
ST(u32,4,(76u+r4),r3,4339807u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4339811u);
r2=(1u+r0);
r3=(0u+r3);
L423870:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4339824u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4339824u;goto out_flags;}goto L423870;}
L423879:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4339835u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4339836u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4339846u,4339841u);r4=p;pc=t;goto out;}
L423886:steps+=9;
r2=LD(u32,4,(100u+r4),4339846u);
ST(u32,4,(92u+r4),1u,4339850u);
r1=LD(u32,4,(0u+r2),4339858u);
r0=r1;
ST(u32,4,(52u+r4),15u,4339862u);
ST(u32,4,(48u+r4),r3,4339870u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4339874u);
r7=(1u+r0);
r4=(0u+r4);
L4238b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4339888u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4339888u;goto out_flags;}goto L4238b0;}
L4238b9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4339899u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4339900u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4339910u,4339905u);r4=p;pc=t;goto out;}
L4238c6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4339910u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4339911u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4339920u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4339925u);
r2=LD(u32,4,(7893980u),4339930u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4339936u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4339937u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4339943u,4339938u);r4=p;pc=t;goto out;}
L4238e7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4339948u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4238ff;
L4238f2:steps+=3;
r0=LD(u32,4,(32u+r4),4339954u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4339958u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4339964u,4339959u);r4=p;pc=t;goto out;}
L4238fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4238ff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4339967u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4339971u);
ST(u32,4,(48u+r4),r3,4339979u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4339983u);
if(cf)goto L423922;
L423915:steps+=3;
r1=LD(u32,4,(60u+r4),4339989u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4339993u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4339999u,4339994u);r4=p;pc=t;goto out;}
L42391f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L423922:steps+=1;
r0=LD(u32,4,(100u+r4),4340002u);
L423926:steps+=8;
r1=LD(u32,4,(84u+r4),4340006u);
ST(u32,4,(0u+X->fs),r1,4340010u);
{u32 x=LD(u32,4,r4,4340017u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4340018u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4340019u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4340020u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4340024u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f423940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4340032u:goto L423940;
case 4340087u:goto L423977;
case 4340094u:goto L42397e;
case 4340111u:goto L42398f;
case 4340130u:goto L4239a2;
case 4340155u:goto L4239bb;
case 4340157u:goto L4239bd;
case 4340192u:goto L4239e0;
case 4340201u:goto L4239e9;
case 4340214u:goto L4239f6;
case 4340256u:goto L423a20;
case 4340265u:goto L423a29;
case 4340278u:goto L423a36;
case 4340311u:goto L423a57;
case 4340322u:goto L423a62;
case 4340332u:goto L423a6c;
case 4340335u:goto L423a6f;
case 4340357u:goto L423a85;
case 4340367u:goto L423a8f;
case 4340370u:goto L423a92;
case 4340374u:goto L423a96;
default:goto out_flags;}
L423940:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4340032u);r4=p;}
{u32 x=7201355u,p=r4-4;ST(u32,4,p,x,4340034u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4340039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4340045u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4340049u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4340050u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4340051u);r4=p;}
r0=LD(u32,4,(7721152u),4340052u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4340059u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4340064u);
r7=r1;
r0=LD(u32,4,(100u+r4),4340072u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4340078u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423a96;
L423977:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4340087u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4340094u,4340089u);r4=p;pc=t;goto out;}
L42397e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4340099u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4340105u);
if(zf)goto L4239bb;
L42398f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4340115u);
ST(u32,4,(20u+r4),r6,4340121u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4340130u,4340125u);r4=p;pc=t;goto out;}
L4239a2:steps+=7;
r0=LD(u32,4,(104u+r4),4340130u);
r1=LD(u32,4,(108u+r4),4340134u);
ST(u32,4,(0u+r6),7310728u,4340138u);
ST(u32,4,(8u+r6),r0,4340144u);
ST(u32,4,(12u+r6),r1,4340147u);
ST(u32,4,(16u+r6),r3,4340150u);
goto L4239bd;
L4239bb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4239bd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4340157u);
r0=r7;
ST(u32,4,(80u+r4),15u,4340167u);
ST(u32,4,(76u+r4),r3,4340175u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4340179u);
r2=(1u+r0);
r3=(0u+r3);
L4239e0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4340192u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4340192u;goto out_flags;}goto L4239e0;}
L4239e9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4340203u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4340204u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4340214u,4340209u);r4=p;pc=t;goto out;}
L4239f6:steps+=9;
r2=LD(u32,4,(100u+r4),4340214u);
ST(u32,4,(92u+r4),1u,4340218u);
r1=LD(u32,4,(0u+r2),4340226u);
r0=r1;
ST(u32,4,(52u+r4),15u,4340230u);
ST(u32,4,(48u+r4),r3,4340238u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4340242u);
r7=(1u+r0);
r4=(0u+r4);
L423a20:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4340256u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4340256u;goto out_flags;}goto L423a20;}
L423a29:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4340267u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4340268u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4340278u,4340273u);r4=p;pc=t;goto out;}
L423a36:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4340278u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4340279u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4340288u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4340293u);
r2=LD(u32,4,(7893980u),4340298u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4340304u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4340305u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4340311u,4340306u);r4=p;pc=t;goto out;}
L423a57:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4340316u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L423a6f;
L423a62:steps+=3;
r0=LD(u32,4,(32u+r4),4340322u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4340326u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4340332u,4340327u);r4=p;pc=t;goto out;}
L423a6c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L423a6f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4340335u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4340339u);
ST(u32,4,(48u+r4),r3,4340347u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4340351u);
if(cf)goto L423a92;
L423a85:steps+=3;
r1=LD(u32,4,(60u+r4),4340357u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4340361u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4340367u,4340362u);r4=p;pc=t;goto out;}
L423a8f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L423a92:steps+=1;
r0=LD(u32,4,(100u+r4),4340370u);
L423a96:steps+=8;
r1=LD(u32,4,(84u+r4),4340374u);
ST(u32,4,(0u+X->fs),r1,4340378u);
{u32 x=LD(u32,4,r4,4340385u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4340386u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4340387u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4340388u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4340392u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f423ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4340400u:goto L423ab0;
case 4340455u:goto L423ae7;
case 4340462u:goto L423aee;
case 4340479u:goto L423aff;
case 4340498u:goto L423b12;
case 4340523u:goto L423b2b;
case 4340525u:goto L423b2d;
case 4340560u:goto L423b50;
case 4340569u:goto L423b59;
case 4340582u:goto L423b66;
case 4340624u:goto L423b90;
case 4340633u:goto L423b99;
case 4340646u:goto L423ba6;
case 4340679u:goto L423bc7;
case 4340690u:goto L423bd2;
case 4340700u:goto L423bdc;
case 4340703u:goto L423bdf;
case 4340725u:goto L423bf5;
case 4340735u:goto L423bff;
case 4340738u:goto L423c02;
case 4340742u:goto L423c06;
default:goto out_flags;}
L423ab0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4340400u);r4=p;}
{u32 x=7201291u,p=r4-4;ST(u32,4,p,x,4340402u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4340407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4340413u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4340417u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4340418u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4340419u);r4=p;}
r0=LD(u32,4,(7721152u),4340420u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4340427u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4340432u);
r7=r1;
r0=LD(u32,4,(100u+r4),4340440u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4340446u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423c06;
L423ae7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4340455u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4340462u,4340457u);r4=p;pc=t;goto out;}
L423aee:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4340467u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4340473u);
if(zf)goto L423b2b;
L423aff:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4340483u);
ST(u32,4,(20u+r4),r6,4340489u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4340498u,4340493u);r4=p;pc=t;goto out;}
L423b12:steps+=7;
r0=LD(u32,4,(104u+r4),4340498u);
r1=LD(u32,4,(108u+r4),4340502u);
ST(u32,4,(0u+r6),7310740u,4340506u);
ST(u32,4,(8u+r6),r0,4340512u);
ST(u32,4,(12u+r6),r1,4340515u);
ST(u32,4,(16u+r6),r3,4340518u);
goto L423b2d;
L423b2b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L423b2d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4340525u);
r0=r7;
ST(u32,4,(80u+r4),15u,4340535u);
ST(u32,4,(76u+r4),r3,4340543u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4340547u);
r2=(1u+r0);
r3=(0u+r3);
L423b50:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4340560u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4340560u;goto out_flags;}goto L423b50;}
L423b59:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4340571u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4340572u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4340582u,4340577u);r4=p;pc=t;goto out;}
L423b66:steps+=9;
r2=LD(u32,4,(100u+r4),4340582u);
ST(u32,4,(92u+r4),1u,4340586u);
r1=LD(u32,4,(0u+r2),4340594u);
r0=r1;
ST(u32,4,(52u+r4),15u,4340598u);
ST(u32,4,(48u+r4),r3,4340606u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4340610u);
r7=(1u+r0);
r4=(0u+r4);
L423b90:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4340624u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4340624u;goto out_flags;}goto L423b90;}
L423b99:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4340635u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4340636u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4340646u,4340641u);r4=p;pc=t;goto out;}
L423ba6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4340646u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4340647u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4340656u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4340661u);
r2=LD(u32,4,(7893980u),4340666u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4340672u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4340673u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4340679u,4340674u);r4=p;pc=t;goto out;}
L423bc7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4340684u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L423bdf;
L423bd2:steps+=3;
r0=LD(u32,4,(32u+r4),4340690u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4340694u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4340700u,4340695u);r4=p;pc=t;goto out;}
L423bdc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L423bdf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4340703u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4340707u);
ST(u32,4,(48u+r4),r3,4340715u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4340719u);
if(cf)goto L423c02;
L423bf5:steps+=3;
r1=LD(u32,4,(60u+r4),4340725u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4340729u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4340735u,4340730u);r4=p;pc=t;goto out;}
L423bff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L423c02:steps+=1;
r0=LD(u32,4,(100u+r4),4340738u);
L423c06:steps+=8;
r1=LD(u32,4,(84u+r4),4340742u);
ST(u32,4,(0u+X->fs),r1,4340746u);
{u32 x=LD(u32,4,r4,4340753u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4340754u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4340755u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4340756u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4340760u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f423c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4340768u:goto L423c20;
case 4340821u:goto L423c55;
case 4340828u:goto L423c5c;
case 4340845u:goto L423c6d;
case 4340864u:goto L423c80;
case 4340889u:goto L423c99;
case 4340891u:goto L423c9b;
case 4340928u:goto L423cc0;
case 4340937u:goto L423cc9;
case 4340954u:goto L423cda;
case 4340992u:goto L423d00;
case 4341001u:goto L423d09;
case 4341014u:goto L423d16;
case 4341047u:goto L423d37;
case 4341058u:goto L423d42;
case 4341068u:goto L423d4c;
case 4341071u:goto L423d4f;
case 4341093u:goto L423d65;
case 4341103u:goto L423d6f;
case 4341106u:goto L423d72;
case 4341131u:goto L423d8b;
default:goto out_flags;}
L423c20:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4340768u);r4=p;}
{u32 x=7201227u,p=r4-4;ST(u32,4,p,x,4340770u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4340775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4340781u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4340785u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4340786u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4340787u);r4=p;}
r0=LD(u32,4,(7721152u),4340788u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4340795u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4340800u);
r7=LD(u32,4,(100u+r4),4340806u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4340812u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423d8b;
L423c55:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4340821u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4340828u,4340823u);r4=p;pc=t;goto out;}
L423c5c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4340833u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4340839u);
if(zf)goto L423c99;
L423c6d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4340849u);
ST(u32,4,(20u+r4),r6,4340855u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4340864u,4340859u);r4=p;pc=t;goto out;}
L423c80:steps+=7;
r0=LD(u32,4,(104u+r4),4340864u);
r1=LD(u32,4,(108u+r4),4340868u);
ST(u32,4,(0u+r6),7310752u,4340872u);
ST(u32,4,(8u+r6),r0,4340878u);
ST(u32,4,(12u+r6),r1,4340881u);
ST(u32,4,(16u+r6),r3,4340884u);
goto L423c9b;
L423c99:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L423c9b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4340891u);
r0=7305976u;
ST(u32,4,(80u+r4),15u,4340904u);
ST(u32,4,(76u+r4),r3,4340912u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4340916u);
r2=(1u+r0);
goto L423cc0;
L423cc0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4340928u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4340928u;goto out_flags;}goto L423cc0;}
L423cc9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4340939u);r4=p;}
{u32 x=7305976u,p=r4-4;ST(u32,4,p,x,4340940u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4340954u,4340949u);r4=p;pc=t;goto out;}
L423cda:steps+=8;
ST(u32,4,(92u+r4),1u,4340954u);
r1=LD(u32,4,(0u+r7),4340962u);
r0=r1;
ST(u32,4,(52u+r4),15u,4340966u);
ST(u32,4,(48u+r4),r3,4340974u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4340978u);
r7=(1u+r0);
r4=(0u+r4);
L423d00:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4340992u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4340992u;goto out_flags;}goto L423d00;}
L423d09:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4341003u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4341004u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4341014u,4341009u);r4=p;pc=t;goto out;}
L423d16:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4341014u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4341015u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4341024u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4341029u);
r1=LD(u32,4,(7893980u),4341034u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4341040u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4341041u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4341047u,4341042u);r4=p;pc=t;goto out;}
L423d37:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4341052u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L423d4f;
L423d42:steps+=3;
r2=LD(u32,4,(32u+r4),4341058u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4341062u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4341068u,4341063u);r4=p;pc=t;goto out;}
L423d4c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L423d4f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4341071u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4341075u);
ST(u32,4,(48u+r4),r3,4341083u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4341087u);
if(cf)goto L423d72;
L423d65:steps+=3;
r0=LD(u32,4,(60u+r4),4341093u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4341097u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4341103u,4341098u);r4=p;pc=t;goto out;}
L423d6f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L423d72:steps+=9;
r0=LD(u32,4,(100u+r4),4341106u);
r1=LD(u32,4,(84u+r4),4341110u);
ST(u32,4,(0u+X->fs),r1,4341114u);
{u32 x=LD(u32,4,r4,4341121u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4341122u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4341123u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4341124u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4341128u);r4+=16;goto out;}
L423d8b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4341133u);
ST(u32,4,(0u+X->fs),r1,4341137u);
{u32 x=LD(u32,4,r4,4341144u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4341145u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4341146u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4341147u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4341151u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f423db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4341168u:goto L423db0;
case 4341191u:goto L423dc7;
default:goto out_flags;}
L423db0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4341168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4341174u);
r1=LD(u32,4,(8u+r1),4341177u);
r2=LD(u32,4,(8u+r5),4341180u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4341183u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4341184u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4341185u);r4=p;}
{u32 t=4341232u,p=r4-4;ST(u32,4,p,4341191u,4341186u);r4=p;pc=t;goto out;}
L423dc7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4341196u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4341197u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f423dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4341200u:goto L423dd0;
case 4341223u:goto L423de7;
default:goto out_flags;}
L423dd0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4341200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4341206u);
r1=LD(u32,4,(8u+r1),4341209u);
r2=LD(u32,4,(8u+r5),4341212u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4341215u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4341216u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4341217u);r4=p;}
{u32 t=4341552u,p=r4-4;ST(u32,4,p,4341223u,4341218u);r4=p;pc=t;goto out;}
L423de7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4341228u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4341229u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f423df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4341232u:goto L423df0;
case 4341260u:goto L423e0c;
case 4341264u:goto L423e10;
case 4341269u:goto L423e15;
case 4341278u:goto L423e1e;
case 4341282u:goto L423e22;
case 4341289u:goto L423e29;
case 4341297u:goto L423e31;
case 4341301u:goto L423e35;
case 4341306u:goto L423e3a;
case 4341315u:goto L423e43;
case 4341319u:goto L423e47;
case 4341334u:goto L423e56;
case 4341338u:goto L423e5a;
case 4341358u:goto L423e6e;
case 4341362u:goto L423e72;
case 4341369u:goto L423e79;
case 4341383u:goto L423e87;
case 4341394u:goto L423e92;
case 4341398u:goto L423e96;
case 4341404u:goto L423e9c;
case 4341409u:goto L423ea1;
case 4341415u:goto L423ea7;
case 4341422u:goto L423eae;
case 4341424u:goto L423eb0;
case 4341444u:goto L423ec4;
case 4341448u:goto L423ec8;
case 4341453u:goto L423ecd;
case 4341467u:goto L423edb;
case 4341478u:goto L423ee6;
case 4341482u:goto L423eea;
case 4341488u:goto L423ef0;
case 4341493u:goto L423ef5;
case 4341499u:goto L423efb;
case 4341506u:goto L423f02;
case 4341508u:goto L423f04;
case 4341531u:goto L423f1b;
default:goto out_flags;}
L423df0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4341232u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),4341238u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4341246u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4341247u);r4=p;}
r6=LD(u32,4,(120u+r0),4341248u);
r0=LD(u32,4,(12u+r6),4341251u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4341254u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4341257u);r4=p;}
if(!cf)goto L423e56;
L423e0c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423e56;
L423e10:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4341264u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423e22;
L423e15:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4341278u,4341273u);r4=p;pc=t;goto out;}
L423e1e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423e56;
L423e22:steps+=3;
r3=LD(u32,4,(8u+r0),4341282u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423e5a;
L423e29:steps+=3;
r0=LD(u32,4,(12u+r6),4341289u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4341292u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L423e47;
L423e31:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423e47;
L423e35:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4341301u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423e5a;
L423e3a:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4341315u,4341310u);r4=p;pc=t;goto out;}
L423e43:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423e5a;
L423e47:steps+=5;
r1=LD(u32,4,(7244576u),4341319u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4341325u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4341326u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4341328u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4341334u,4341329u);r4=p;pc=t;goto out;}
L423e56:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4341289u;goto out_flags;}goto L423e29;}
L423e5a:steps+=6;
r2=LD(u32,4,(7893980u),4341338u);
r1=LD(u32,4,(120u+r2),4341344u);
r0=LD(u32,4,(12u+r1),4341347u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4341353u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L423e79;
L423e6e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423e79;
L423e72:steps+=3;
r0=LD(u32,4,(0u+r0),4341362u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423e87;
L423e79:steps+=5;
r0=LD(u32,4,(7244564u),4341369u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4341374u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4341375u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4341377u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4341383u,4341378u);r4=p;pc=t;goto out;}
L423e87:steps+=4;
r0=LD(u32,4,(12u+r1),4341383u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4341389u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L423eae;
L423e92:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423eae;
L423e96:steps+=3;
r2=LD(u32,4,(0u+r0),4341398u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423eae;
L423e9c:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423ea7;
L423ea1:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4341409u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423eae;
L423ea7:steps+=2;
r0=1u;
goto L423eb0;
L423eae:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L423eb0:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(12u+r1),4341426u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4341435u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),((r2>>0)&255u),4341438u);
if(!cf)goto L423ecd;
L423ec4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423ecd;
L423ec8:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4341448u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423edb;
L423ecd:steps+=5;
r0=LD(u32,4,(7244564u),4341453u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4341458u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4341459u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4341461u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4341467u,4341462u);r4=p;pc=t;goto out;}
L423edb:steps+=4;
r0=LD(u32,4,(12u+r1),4341467u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4341473u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L423f02;
L423ee6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423f02;
L423eea:steps+=3;
r1=LD(u32,4,(0u+r0),4341482u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423f02;
L423ef0:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423efb;
L423ef5:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4341493u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423f02;
L423efb:steps+=2;
r0=1u;
goto L423f04;
L423f02:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L423f04:steps+=10;
r2=LD(u32,4,(12u+r4),4341508u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r5),4341514u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4341520u);r4=p;}
r1=LD(u32,4,(8u+r5),4341521u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4341524u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4341525u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),4341528u),p=r4-4;ST(u32,4,p,4341531u,4341528u);r4=p;pc=t;goto out;}
L423f1b:steps+=7;
{u32 x=LD(u32,4,r4,4341531u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4341532u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4341535u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4341538u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4341539u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f423f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4341552u:goto L423f30;
case 4341644u:goto L423f8c;
case 4341648u:goto L423f90;
case 4341653u:goto L423f95;
case 4341661u:goto L423f9d;
case 4341666u:goto L423fa2;
case 4341670u:goto L423fa6;
case 4341678u:goto L423fae;
case 4341680u:goto L423fb0;
case 4341691u:goto L423fbb;
case 4341698u:goto L423fc2;
case 4341700u:goto L423fc4;
case 4341704u:goto L423fc8;
case 4341719u:goto L423fd7;
case 4341728u:goto L423fe0;
case 4341737u:goto L423fe9;
case 4341750u:goto L423ff6;
case 4341785u:goto L424019;
case 4341795u:goto L424023;
case 4341802u:goto L42402a;
case 4341812u:goto L424034;
case 4341815u:goto L424037;
case 4341844u:goto L424054;
default:goto out_flags;}
L423f30:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4341552u);r4=p;}
{u32 x=7213368u,p=r4-4;ST(u32,4,p,x,4341554u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4341559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4341565u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4341569u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,4341576u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4341580u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4341581u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4341582u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4341583u);r4=p;}
r0=LD(u32,4,(7721152u),4341584u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4341591u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4341596u);
r5=LD(u32,4,(76u+r4),4341602u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),15u,4341608u);
ST(u32,4,(48u+r4),r3,4341616u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4341620u);
ST(u32,4,(68u+r4),r3,4341624u);
r0=LD(u32,4,(7893980u),4341628u);
r7=LD(u32,4,(120u+r0),4341633u);
r6=LD(u32,4,(12u+r7),4341636u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4341639u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L423fc8;
L423f8c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423fc8;
L423f90:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4341648u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423f9d;
L423f95:steps+=3;
r6=LD(u32,4,(8u+r6),4341653u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L423fc4;
L423f9d:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4341666u,4341661u);r4=p;pc=t;goto out;}
L423fa2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423fae;
L423fa6:steps+=3;
r6=LD(u32,4,(8u+r6),4341670u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L423fb0;
L423fae:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L423fb0:steps+=4;
r0=LD(u32,4,(16u+r7),4341680u);
r1=LD(u32,4,(60u+r0),4341683u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4341686u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L423fc4;
L423fbb:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4341698u,4341693u);r4=p;pc=t;goto out;}
L423fc2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L423fc4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423fd7;
L423fc8:steps+=5;
r2=LD(u32,4,(7244580u),4341704u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4341710u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4341711u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4341713u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4341719u,4341714u);r4=p;pc=t;goto out;}
L423fd7:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L423fe0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4341728u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4341728u;goto out_flags;}goto L423fe0;}
L423fe9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4341739u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4341740u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4341750u,4341745u);r4=p;pc=t;goto out;}
L423ff6:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4341755u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4341759u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4341761u);r4=p;}
r0=(64u+r4);
ST(u32,4,(24u+r1),15u,4341766u);
ST(u32,4,(20u+r1),r3,4341773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4341776u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4341777u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4341785u,4341780u);r4=p;pc=t;goto out;}
L424019:steps+=3;
r1=LD(u32,4,(112u+r4),4341785u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(108u+r4),4341791u),p=r4-4;ST(u32,4,p,4341795u,4341791u);r4=p;pc=t;goto out;}
L424023:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4341795u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L424037;
L42402a:steps+=3;
r2=LD(u32,4,(32u+r4),4341802u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4341806u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4341812u,4341807u);r4=p;pc=t;goto out;}
L424034:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L424037:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r4),4341817u);
ST(u32,4,(0u+X->fs),r1,4341821u);
{u32 x=LD(u32,4,r4,4341828u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4341829u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4341830u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4341831u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4341832u);r4+=4;r3=x;}
r1=LD(u32,4,(36u+r4),4341833u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4341844u,4341839u);r4=p;pc=t;goto out;}
L424054:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4341847u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f424060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4341856u:goto L424060;
default:goto out_flags;}
L424060:steps+=2;
{u32 x=r1,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=4329600u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f424070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4341872u:goto L424070;
default:goto out_flags;}
L424070:steps+=2;
r0=7310760u;
{pc=LD(u32,4,r4,4341877u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f424080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4341888u:goto L424080;
case 4341937u:goto L4240b1;
case 4342176u:goto L4241a0;
case 4342186u:goto L4241aa;
case 4342200u:goto L4241b8;
case 4342214u:goto L4241c6;
case 4342241u:goto L4241e1;
case 4342258u:goto L4241f2;
case 4342271u:goto L4241ff;
case 4342278u:goto L424206;
case 4342313u:goto L424229;
case 4342315u:goto L42422b;
case 4342334u:goto L42423e;
case 4342349u:goto L42424d;
case 4342356u:goto L424254;
case 4342363u:goto L42425b;
case 4342392u:goto L424278;
case 4342446u:goto L4242ae;
case 4342453u:goto L4242b5;
case 4342462u:goto L4242be;
case 4342497u:goto L4242e1;
case 4342499u:goto L4242e3;
case 4342518u:goto L4242f6;
case 4342533u:goto L424305;
case 4342540u:goto L42430c;
case 4342547u:goto L424313;
case 4342576u:goto L424330;
case 4342578u:goto L424332;
case 4342626u:goto L424362;
case 4342633u:goto L424369;
case 4342642u:goto L424372;
case 4342677u:goto L424395;
case 4342679u:goto L424397;
case 4342698u:goto L4243aa;
case 4342713u:goto L4243b9;
case 4342720u:goto L4243c0;
case 4342727u:goto L4243c7;
case 4342756u:goto L4243e4;
case 4342758u:goto L4243e6;
case 4342805u:goto L424415;
case 4342856u:goto L424448;
case 4342873u:goto L424459;
case 4342877u:goto L42445d;
case 4342907u:goto L42447b;
case 4342927u:goto L42448f;
case 4342929u:goto L424491;
case 4342931u:goto L424493;
default:goto out_flags;}
L424080:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4341888u);r4=p;}
{u32 x=7207886u,p=r4-4;ST(u32,4,p,x,4341890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4341895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4341901u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4341905u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4341906u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4341907u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4341908u);r4=p;}
r0=LD(u32,4,(7721152u),4341909u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4341916u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,4341921u);
r7=LD(u32,4,(48u+r4),4341927u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4341931u);r4=p;}
{u32 t=4225888u,p=r4-4;ST(u32,4,p,4341937u,4341932u);r4=p;pc=t;goto out;}
L4240b1:steps+=42;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(40u+r4),r3,4341939u);
ST(u32,4,(204u+r7),7311448u,4341943u);
ST(u32,4,(208u+r7),7311460u,4341953u);
r6=(216u+r7);
ST(u32,4,(0u+r7),7311476u,4341969u);
ST(u32,4,(136u+r7),7311876u,4341975u);
ST(u32,4,(176u+r7),7311916u,4341985u);
ST(u32,4,(180u+r7),7311956u,4341995u);
ST(u32,4,(184u+r7),7311976u,4342005u);
ST(u32,4,(188u+r7),7311984u,4342015u);
ST(u32,4,(192u+r7),7311992u,4342025u);
ST(u32,4,(204u+r7),7312008u,4342035u);
ST(u32,4,(208u+r7),7312020u,4342045u);
r0=15u;
ST(u32,4,(24u+r6),r0,4342060u);
ST(u32,4,(20u+r6),r3,4342063u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4342066u);
r5=(244u+r7);
ST(u32,4,(24u+r5),r0,4342075u);
ST(u32,4,(20u+r5),r3,4342078u);
ST(u8,1,(4u+r5),((r3>>0)&255u),4342081u);
ST(u32,4,(300u+r7),r0,4342084u);
ST(u32,4,(296u+r7),r3,4342090u);
ST(u8,1,(280u+r7),((r3>>0)&255u),4342096u);
ST(u32,4,(328u+r7),r0,4342102u);
ST(u32,4,(324u+r7),r3,4342108u);
ST(u8,1,(308u+r7),((r3>>0)&255u),4342114u);
ST(u32,4,(372u+r7),r3,4342120u);
ST(u32,4,(376u+r7),r3,4342126u);
ST(u32,4,(380u+r7),r3,4342132u);
ST(u8,1,(40u+r4),5u,4342138u);
r0=LD(u32,4,(52u+r4),4342143u);
ST(u32,4,(212u+r7),r0,4342147u);
r1=LD(u32,4,(196u+r0),4342153u);
r2=LD(u32,4,(192u+r0),4342159u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4342165u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4342166u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4342167u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4342168u);r4=p;}
r1=r7;
{u32 t=5263680u,p=r4-4;ST(u32,4,p,4342176u,4342171u);r4=p;pc=t;goto out;}
L4241a0:steps+=3;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4342180u);r4=p;}
{u32 t=4347984u,p=r4-4;ST(u32,4,p,4342186u,4342181u);r4=p;pc=t;goto out;}
L4241aa:steps+=4;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4342186u);r4=p;}
{u32 x=7310780u,p=r4-4;ST(u32,4,p,x,4342188u);r4=p;}
r1=r6;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4342200u,4342195u);r4=p;pc=t;goto out;}
L4241b8:steps+=4;
{u32 x=65u,p=r4-4;ST(u32,4,p,x,4342200u);r4=p;}
{u32 x=7310800u,p=r4-4;ST(u32,4,p,x,4342202u);r4=p;}
r1=r5;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4342214u,4342209u);r4=p;pc=t;goto out;}
L4241c6:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4342214u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4342215u);r4=p;}
r1=(276u+r7);
ST(u32,4,(272u+r7),255u,4342226u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4342241u,4342236u);r4=p;pc=t;goto out;}
L4241e1:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4342241u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4342242u);r4=p;}
r1=(304u+r7);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4342258u,4342253u);r4=p;pc=t;goto out;}
L4241f2:steps+=3;
{u32 x=76u,p=r4-4;ST(u32,4,p,x,4342258u);r4=p;}
ST(u32,4,(332u+r7),r3,4342260u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4342271u,4342266u);r4=p;pc=t;goto out;}
L4241ff:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424229;
L424206:steps+=12;
ST(u32,4,(40u+r0),r3,4342278u);
r1=15u;
ST(u32,4,(44u+r0),r1,4342286u);
ST(u8,1,(24u+r0),((r3>>0)&255u),4342289u);
ST(u32,4,(72u+r0),r1,4342292u);
ST(u32,4,(68u+r0),r3,4342295u);
ST(u8,1,(52u+r0),((r3>>0)&255u),4342298u);
ST(u32,4,(0u+r0),r3,4342301u);
ST(u32,4,(4u+r0),r3,4342303u);
ST(u32,4,(8u+r0),r3,4342306u);
r6=r0;
goto L42422b;
L424229:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L42422b:steps+=5;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4342315u);r4=p;}
r1=(20u+r6);
{u32 x=7310868u,p=r4-4;ST(u32,4,p,x,4342320u);r4=p;}
ST(u32,4,(60u+r4),r6,4342325u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4342334u,4342329u);r4=p;pc=t;goto out;}
L42423e:steps+=4;
{u32 x=65u,p=r4-4;ST(u32,4,p,x,4342334u);r4=p;}
r1=(48u+r6);
{u32 x=7310896u,p=r4-4;ST(u32,4,p,x,4342339u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4342349u,4342344u);r4=p;pc=t;goto out;}
L42424d:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4342349u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4342356u,4342351u);r4=p;pc=t;goto out;}
L424254:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424278;
L42425b:steps+=5;
ST(u32,4,(0u+r0),205u,4342363u);
ST(u32,4,(4u+r0),139u,4342369u);
ST(u32,4,(8u+r0),350u,4342376u);
ST(u32,4,(12u+r0),75u,4342383u);
r3=r0;
L424278:steps+=15;
ST(u32,4,(0u+r6),r3,4342392u);
r1=LD(u32,4,(0u+r3),4342394u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r6),r1,4342399u);
r2=LD(u32,4,(0u+r6),4342402u);
r0=LD(u32,4,(4u+r2),4342404u);
{u32 x=r0,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r6),r0,4342410u);
ST(u32,4,(8u+r6),4u,4342413u);
r1=LD(u32,4,(7786012u),4342420u);
ST(u32,4,(4u+r6),r1,4342426u);
r5=(368u+r7);
r3=(52u+r4);
r6=r5;
{u32 t=4347888u,p=r4-4;ST(u32,4,p,4342446u,4342441u);r4=p;pc=t;goto out;}
L4242ae:steps+=2;
{u32 x=76u,p=r4-4;ST(u32,4,p,x,4342446u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4342453u,4342448u);r4=p;pc=t;goto out;}
L4242b5:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4242e1;
L4242be:steps+=12;
ST(u32,4,(40u+r0),r3,4342462u);
r1=15u;
ST(u32,4,(44u+r0),r1,4342470u);
ST(u8,1,(24u+r0),((r3>>0)&255u),4342473u);
ST(u32,4,(72u+r0),r1,4342476u);
ST(u32,4,(68u+r0),r3,4342479u);
ST(u8,1,(52u+r0),((r3>>0)&255u),4342482u);
ST(u32,4,(0u+r0),r3,4342485u);
ST(u32,4,(4u+r0),r3,4342487u);
ST(u32,4,(8u+r0),r3,4342490u);
r6=r0;
goto L4242e3;
L4242e1:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4242e3:steps+=5;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,4342499u);r4=p;}
r1=(20u+r6);
{u32 x=7310964u,p=r4-4;ST(u32,4,p,x,4342504u);r4=p;}
ST(u32,4,(60u+r4),r6,4342509u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4342518u,4342513u);r4=p;pc=t;goto out;}
L4242f6:steps+=4;
{u32 x=73u,p=r4-4;ST(u32,4,p,x,4342518u);r4=p;}
r1=(48u+r6);
{u32 x=7310984u,p=r4-4;ST(u32,4,p,x,4342523u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4342533u,4342528u);r4=p;pc=t;goto out;}
L424305:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4342533u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4342540u,4342535u);r4=p;pc=t;goto out;}
L42430c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424330;
L424313:steps+=5;
ST(u32,4,(0u+r0),218u,4342547u);
ST(u32,4,(4u+r0),221u,4342553u);
ST(u32,4,(8u+r0),340u,4342560u);
ST(u32,4,(12u+r0),72u,4342567u);
goto L424332;
L424330:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L424332:steps+=14;
ST(u32,4,(0u+r6),r0,4342578u);
r2=LD(u32,4,(0u+r0),4342580u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r6),r2,4342585u);
r0=LD(u32,4,(0u+r6),4342588u);
r1=LD(u32,4,(4u+r0),4342590u);
{u32 x=r1,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r6),r1,4342596u);
ST(u32,4,(8u+r6),5u,4342599u);
r2=LD(u32,4,(7787656u),4342606u);
ST(u32,4,(4u+r6),r2,4342612u);
r3=(52u+r4);
r6=r5;
{u32 t=4347888u,p=r4-4;ST(u32,4,p,4342626u,4342621u);r4=p;pc=t;goto out;}
L424362:steps+=2;
{u32 x=76u,p=r4-4;ST(u32,4,p,x,4342626u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4342633u,4342628u);r4=p;pc=t;goto out;}
L424369:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424395;
L424372:steps+=12;
ST(u32,4,(40u+r0),r3,4342642u);
r1=15u;
ST(u32,4,(44u+r0),r1,4342650u);
ST(u8,1,(24u+r0),((r3>>0)&255u),4342653u);
ST(u32,4,(72u+r0),r1,4342656u);
ST(u32,4,(68u+r0),r3,4342659u);
ST(u8,1,(52u+r0),((r3>>0)&255u),4342662u);
ST(u32,4,(0u+r0),r3,4342665u);
ST(u32,4,(4u+r0),r3,4342667u);
ST(u32,4,(8u+r0),r3,4342670u);
r6=r0;
goto L424397;
L424395:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L424397:steps+=5;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4342679u);r4=p;}
r1=(20u+r6);
{u32 x=7311060u,p=r4-4;ST(u32,4,p,x,4342684u);r4=p;}
ST(u32,4,(60u+r4),r6,4342689u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4342698u,4342693u);r4=p;pc=t;goto out;}
L4243aa:steps+=4;
{u32 x=76u,p=r4-4;ST(u32,4,p,x,4342698u);r4=p;}
r1=(48u+r6);
{u32 x=7311080u,p=r4-4;ST(u32,4,p,x,4342703u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4342713u,4342708u);r4=p;pc=t;goto out;}
L4243b9:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4342713u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4342720u,4342715u);r4=p;pc=t;goto out;}
L4243c0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4243e4;
L4243c7:steps+=5;
ST(u32,4,(0u+r0),208u,4342727u);
ST(u32,4,(4u+r0),305u,4342733u);
ST(u32,4,(8u+r0),353u,4342740u);
ST(u32,4,(12u+r0),85u,4342747u);
goto L4243e6;
L4243e4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4243e6:steps+=14;
ST(u32,4,(0u+r6),r0,4342758u);
r0=LD(u32,4,(0u+r0),4342760u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,4342765u);
r1=LD(u32,4,(0u+r6),4342768u);
r2=LD(u32,4,(4u+r1),4342770u);
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r6),r2,4342776u);
ST(u32,4,(8u+r6),6u,4342779u);
r0=LD(u32,4,(7785776u),4342786u);
ST(u32,4,(4u+r6),r0,4342791u);
r3=(52u+r4);
r6=r5;
{u32 t=4347888u,p=r4-4;ST(u32,4,p,4342805u,4342800u);r4=p;pc=t;goto out;}
L424415:steps+=14;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4342805u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(84u+r4),r4,4342814u);
ST(u32,4,(356u+r7),r3,4342818u);
ST(u32,4,(352u+r7),r3,4342824u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4342830u);r4=p;}
r6=15u;
ST(u32,4,(24u+r1),r6,4342837u);
ST(u32,4,(20u+r1),r3,4342840u);
{u32 x=7311160u,p=r4-4;ST(u32,4,p,x,4342843u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4342848u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4342856u,4342851u);r4=p;pc=t;goto out;}
L424448:steps+=3;
r1=LD(u32,4,(212u+r7),4342856u);
r1=LD(u32,4,(2444u+r1),4342862u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4342873u,4342868u);r4=p;pc=t;goto out;}
L424459:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424491;
L42445d:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(80u+r4),r4,4342882u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4342886u);r4=p;}
ST(u32,4,(24u+r1),r6,4342888u);
ST(u32,4,(20u+r1),r3,4342891u);
{u32 x=7311160u,p=r4-4;ST(u32,4,p,x,4342894u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4342899u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4342907u,4342902u);r4=p;pc=t;goto out;}
L42447b:steps+=5;
r2=LD(u32,4,(212u+r7),4342907u);
r0=LD(u32,4,(2444u+r2),4342913u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4342919u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4342927u,4342922u);r4=p;pc=t;goto out;}
L42448f:steps+=1;
goto L424493;
L424491:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L424493:steps+=11;
ST(u8,1,(384u+r7),((r0>>0)&255u),4342931u);
r0=r7;
r1=LD(u32,4,(32u+r4),4342939u);
ST(u32,4,(0u+X->fs),r1,4342943u);
{u32 x=LD(u32,4,r4,4342950u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4342951u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4342952u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4342953u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4342954u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4342958u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4244c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4342976u:goto L4244c0;
case 4342984u:goto L4244c8;
case 4342991u:goto L4244cf;
case 4342997u:goto L4244d5;
case 4343000u:goto L4244d8;
default:goto out_flags;}
L4244c0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4342976u);r4=p;}
r6=r1;
{u32 t=4343008u,p=r4-4;ST(u32,4,p,4342984u,4342979u);r4=p;pc=t;goto out;}
L4244c8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4342984u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4244d8;
L4244cf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4342991u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4342997u,4342992u);r4=p;pc=t;goto out;}
L4244d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4244d8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4343002u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4343003u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4244e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4343008u:goto L4244e0;
case 4343154u:goto L424572;
case 4343166u:goto L42457e;
case 4343172u:goto L424584;
case 4343175u:goto L424587;
case 4343206u:goto L4245a6;
case 4343218u:goto L4245b2;
case 4343221u:goto L4245b5;
case 4343252u:goto L4245d4;
case 4343264u:goto L4245e0;
case 4343267u:goto L4245e3;
case 4343293u:goto L4245fd;
case 4343305u:goto L424609;
case 4343308u:goto L42460c;
case 4343334u:goto L424626;
case 4343346u:goto L424632;
case 4343349u:goto L424635;
case 4343382u:goto L424656;
default:goto out_flags;}
L4244e0:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4343008u);r4=p;}
{u32 x=7165438u,p=r4-4;ST(u32,4,p,x,4343010u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4343015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4343021u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4343022u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4343023u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4343024u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4343025u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4343026u);r4=p;}
r0=LD(u32,4,(7721152u),4343027u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4343034u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4343039u);
r6=r1;
ST(u32,4,(20u+r4),r6,4343047u);
ST(u32,4,(0u+r6),7311476u,4343051u);
ST(u32,4,(136u+r6),7311876u,4343057u);
ST(u32,4,(176u+r6),7311916u,4343067u);
ST(u32,4,(180u+r6),7311956u,4343077u);
ST(u32,4,(184u+r6),7311976u,4343087u);
ST(u32,4,(188u+r6),7311984u,4343097u);
ST(u32,4,(192u+r6),7311992u,4343107u);
ST(u32,4,(204u+r6),7312008u,4343117u);
ST(u32,4,(208u+r6),7312020u,4343127u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4343137u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4343139u);r4=p;}
ST(u32,4,(40u+r4),5u,4343141u);
{u32 t=5252320u,p=r4-4;ST(u32,4,p,4343154u,4343149u);r4=p;pc=t;goto out;}
L424572:steps+=4;
r0=LD(u32,4,(372u+r6),4343154u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424587;
L42457e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4343166u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4343172u,4343167u);r4=p;pc=t;goto out;}
L424584:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L424587:steps+=6;
r5=16u;
ST(u32,4,(372u+r6),r3,4343180u);
ST(u32,4,(376u+r6),r3,4343186u);
ST(u32,4,(380u+r6),r3,4343192u);
{u32 x=LD(u32,4,(328u+r6),4343198u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4245b5;
L4245a6:steps+=3;
r0=LD(u32,4,(308u+r6),4343206u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4343212u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4343218u,4343213u);r4=p;pc=t;goto out;}
L4245b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4245b5:steps+=6;
r7=15u;
ST(u32,4,(328u+r6),r7,4343226u);
ST(u32,4,(324u+r6),r3,4343232u);
ST(u8,1,(308u+r6),((r3>>0)&255u),4343238u);
{u32 x=LD(u32,4,(300u+r6),4343244u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4245e3;
L4245d4:steps+=3;
r0=LD(u32,4,(280u+r6),4343252u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4343258u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4343264u,4343259u);r4=p;pc=t;goto out;}
L4245e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4245e3:steps+=5;
ST(u32,4,(300u+r6),r7,4343267u);
ST(u32,4,(296u+r6),r3,4343273u);
ST(u8,1,(280u+r6),((r3>>0)&255u),4343279u);
{u32 x=LD(u32,4,(268u+r6),4343285u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42460c;
L4245fd:steps+=3;
r0=LD(u32,4,(248u+r6),4343293u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4343299u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4343305u,4343300u);r4=p;pc=t;goto out;}
L424609:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42460c:steps+=5;
ST(u32,4,(268u+r6),r7,4343308u);
ST(u32,4,(264u+r6),r3,4343314u);
ST(u8,1,(248u+r6),((r3>>0)&255u),4343320u);
{u32 x=LD(u32,4,(240u+r6),4343326u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L424635;
L424626:steps+=3;
r0=LD(u32,4,(220u+r6),4343334u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4343340u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4343346u,4343341u);r4=p;pc=t;goto out;}
L424632:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L424635:steps+=6;
ST(u32,4,(240u+r6),r7,4343349u);
ST(u32,4,(236u+r6),r3,4343355u);
r1=r6;
ST(u8,1,(220u+r6),((r3>>0)&255u),4343363u);
ST(u32,4,(32u+r4),4294967295u,4343369u);
{u32 t=4230848u,p=r4-4;ST(u32,4,p,4343382u,4343377u);r4=p;pc=t;goto out;}
L424656:steps+=9;
r1=LD(u32,4,(24u+r4),4343382u);
ST(u32,4,(0u+X->fs),r1,4343386u);
{u32 x=LD(u32,4,r4,4343393u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4343394u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4343395u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4343396u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4343397u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4343401u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f424670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4343408u:goto L424670;
case 4343462u:goto L4246a6;
case 4343472u:goto L4246b0;
case 4343491u:goto L4246c3;
case 4343506u:goto L4246d2;
case 4343508u:goto L4246d4;
case 4343510u:goto L4246d6;
case 4343537u:goto L4246f1;
case 4343553u:goto L424701;
case 4343576u:goto L424718;
case 4343591u:goto L424727;
case 4343601u:goto L424731;
case 4343621u:goto L424745;
case 4343634u:goto L424752;
case 4343636u:goto L424754;
case 4343638u:goto L424756;
case 4343665u:goto L424771;
case 4343681u:goto L424781;
case 4343707u:goto L42479b;
case 4343722u:goto L4247aa;
case 4343732u:goto L4247b4;
case 4343752u:goto L4247c8;
case 4343765u:goto L4247d5;
case 4343767u:goto L4247d7;
case 4343769u:goto L4247d9;
case 4343796u:goto L4247f4;
case 4343812u:goto L424804;
case 4343830u:goto L424816;
case 4343856u:goto L424830;
case 4343871u:goto L42483f;
default:goto out_flags;}
L424670:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4343408u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4343414u);r4=p;}
{u32 x=7207777u,p=r4-4;ST(u32,4,p,x,4343416u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4343421u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4343427u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4343431u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4343432u);r4=p;}
r0=LD(u32,4,(7721152u),4343433u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4343440u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4343445u);
r7=r1;
r0=LD(u32,4,(8u+r5),4343453u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4343456u);r4=p;}
{u32 t=5255168u,p=r4-4;ST(u32,4,p,4343462u,4343457u);r4=p;pc=t;goto out;}
L4246a6:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4343462u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4343472u,4343467u);r4=p;pc=t;goto out;}
L4246b0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4343475u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,4343481u);
if(zf)goto L4246d4;
L4246c3:steps+=5;
r1=LD(u32,4,(212u+r7),4343491u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4343497u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4343498u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4343506u,4343501u);r4=p;pc=t;goto out;}
L4246d2:steps+=1;
goto L4246d6;
L4246d4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4246d6:steps+=5;
ST(u32,4,(32u+r4),4294967295u,4343510u);
ST(u32,4,(340u+r7),r0,4343518u);
r1=LD(u32,4,(7787416u),4343524u);
r6=r0;
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4343537u,4343532u);r4=p;pc=t;goto out;}
L4246f1:steps+=6;
r2=LD(u32,4,(0u+r7),4343537u);
r0=LD(u32,4,(340u+r7),4343539u);
r2=LD(u32,4,(12u+r2),4343545u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4343548u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4343553u,4343551u);r4=p;pc=t;goto out;}
L424701:steps+=6;
r1=LD(u32,4,(340u+r7),4343553u);
r0=LD(u32,4,(0u+r1),4343559u);
r2=LD(u32,4,(164u+r0),4343561u);
{u32 x=489u,p=r4-4;ST(u32,4,p,x,4343567u);r4=p;}
{u32 x=36u,p=r4-4;ST(u32,4,p,x,4343572u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4343576u,4343574u);r4=p;pc=t;goto out;}
L424718:steps+=5;
r1=LD(u32,4,(340u+r7),4343576u);
r0=LD(u32,4,(0u+r1),4343582u);
r2=LD(u32,4,(124u+r0),4343584u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4343587u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4343591u,4343589u);r4=p;pc=t;goto out;}
L424727:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4343591u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4343601u,4343596u);r4=p;pc=t;goto out;}
L424731:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4343604u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=1u;
ST(u32,4,(32u+r4),r1,4343615u);
if(zf)goto L424754;
L424745:steps+=4;
r2=LD(u32,4,(212u+r7),4343621u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4343627u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4343628u);r4=p;}
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4343634u,4343629u);r4=p;pc=t;goto out;}
L424752:steps+=1;
goto L424756;
L424754:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L424756:steps+=5;
ST(u32,4,(32u+r4),4294967295u,4343638u);
ST(u32,4,(344u+r7),r0,4343646u);
r1=LD(u32,4,(7786868u),4343652u);
r6=r0;
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4343665u,4343660u);r4=p;pc=t;goto out;}
L424771:steps+=6;
r1=LD(u32,4,(344u+r7),4343665u);
r0=LD(u32,4,(0u+r7),4343671u);
r2=LD(u32,4,(12u+r0),4343673u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4343676u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4343681u,4343679u);r4=p;pc=t;goto out;}
L424781:steps+=6;
r1=LD(u32,4,(344u+r7),4343681u);
r0=LD(u32,4,(0u+r1),4343687u);
r2=LD(u32,4,(164u+r0),4343689u);
{u32 x=489u,p=r4-4;ST(u32,4,p,x,4343695u);r4=p;}
{u32 x=664u,p=r4-4;ST(u32,4,p,x,4343700u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4343707u,4343705u);r4=p;pc=t;goto out;}
L42479b:steps+=5;
r1=LD(u32,4,(344u+r7),4343707u);
r0=LD(u32,4,(0u+r1),4343713u);
r2=LD(u32,4,(124u+r0),4343715u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4343718u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4343722u,4343720u);r4=p;pc=t;goto out;}
L4247aa:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4343722u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4343732u,4343727u);r4=p;pc=t;goto out;}
L4247b4:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4343735u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=2u;
ST(u32,4,(32u+r4),r1,4343746u);
if(zf)goto L4247d7;
L4247c8:steps+=4;
r2=LD(u32,4,(212u+r7),4343752u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4343758u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4343759u);r4=p;}
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4343765u,4343760u);r4=p;pc=t;goto out;}
L4247d5:steps+=1;
goto L4247d9;
L4247d7:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4247d9:steps+=5;
ST(u32,4,(32u+r4),4294967295u,4343769u);
ST(u32,4,(336u+r7),r0,4343777u);
r1=LD(u32,4,(7786552u),4343783u);
r6=r0;
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4343796u,4343791u);r4=p;pc=t;goto out;}
L4247f4:steps+=6;
r1=LD(u32,4,(336u+r7),4343796u);
r0=LD(u32,4,(0u+r7),4343802u);
r2=LD(u32,4,(12u+r0),4343804u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4343807u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4343812u,4343810u);r4=p;pc=t;goto out;}
L424804:steps+=5;
r1=LD(u32,4,(336u+r7),4343812u);
r0=LD(u32,4,(0u+r1),4343818u);
r2=LD(u32,4,(148u+r0),4343820u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4343826u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4343830u,4343828u);r4=p;pc=t;goto out;}
L424816:steps+=6;
r1=LD(u32,4,(336u+r7),4343830u);
r0=LD(u32,4,(0u+r1),4343836u);
r2=LD(u32,4,(164u+r0),4343838u);
{u32 x=555u,p=r4-4;ST(u32,4,p,x,4343844u);r4=p;}
{u32 x=289u,p=r4-4;ST(u32,4,p,x,4343849u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4343856u,4343854u);r4=p;pc=t;goto out;}
L424830:steps+=5;
r1=LD(u32,4,(336u+r7),4343856u);
r0=LD(u32,4,(0u+r1),4343862u);
r2=LD(u32,4,(124u+r0),4343864u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4343867u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4343871u,4343869u);r4=p;pc=t;goto out;}
L42483f:steps+=8;
r1=LD(u32,4,(24u+r4),4343871u);
ST(u32,4,(0u+X->fs),r1,4343875u);
{u32 x=LD(u32,4,r4,4343882u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4343883u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4343884u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4343887u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4343888u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f424860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4343904u:goto L424860;
case 4343936u:goto L424880;
case 4343959u:goto L424897;
case 4343967u:goto L42489f;
case 4343984u:goto L4248b0;
case 4343994u:goto L4248ba;
case 4344010u:goto L4248ca;
case 4344020u:goto L4248d4;
case 4344034u:goto L4248e2;
case 4344056u:goto L4248f8;
case 4344066u:goto L424902;
case 4344078u:goto L42490e;
case 4344096u:goto L424920;
case 4344111u:goto L42492f;
case 4344131u:goto L424943;
case 4344146u:goto L424952;
case 4344166u:goto L424966;
case 4344184u:goto L424978;
case 4344204u:goto L42498c;
case 4344210u:goto L424992;
case 4344224u:goto L4249a0;
case 4344243u:goto L4249b3;
case 4344247u:goto L4249b7;
case 4344262u:goto L4249c6;
case 4344267u:goto L4249cb;
case 4344295u:goto L4249e7;
case 4344301u:goto L4249ed;
case 4344320u:goto L424a00;
case 4344325u:goto L424a05;
case 4344329u:goto L424a09;
case 4344353u:goto L424a21;
case 4344363u:goto L424a2b;
case 4344378u:goto L424a3a;
case 4344383u:goto L424a3f;
case 4344387u:goto L424a43;
case 4344409u:goto L424a59;
case 4344424u:goto L424a68;
case 4344429u:goto L424a6d;
case 4344433u:goto L424a71;
case 4344455u:goto L424a87;
case 4344470u:goto L424a96;
case 4344475u:goto L424a9b;
case 4344514u:goto L424ac2;
case 4344518u:goto L424ac6;
case 4344528u:goto L424ad0;
case 4344543u:goto L424adf;
case 4344548u:goto L424ae4;
case 4344552u:goto L424ae8;
case 4344582u:goto L424b06;
case 4344586u:goto L424b0a;
case 4344601u:goto L424b19;
case 4344606u:goto L424b1e;
case 4344610u:goto L424b22;
case 4344632u:goto L424b38;
case 4344647u:goto L424b47;
case 4344652u:goto L424b4c;
case 4344656u:goto L424b50;
case 4344678u:goto L424b66;
case 4344693u:goto L424b75;
case 4344698u:goto L424b7a;
case 4344737u:goto L424ba1;
case 4344741u:goto L424ba5;
case 4344756u:goto L424bb4;
case 4344761u:goto L424bb9;
case 4344765u:goto L424bbd;
case 4344787u:goto L424bd3;
case 4344802u:goto L424be2;
case 4344807u:goto L424be7;
case 4344811u:goto L424beb;
case 4344833u:goto L424c01;
case 4344848u:goto L424c10;
case 4344853u:goto L424c15;
case 4344884u:goto L424c34;
case 4344893u:goto L424c3d;
case 4344907u:goto L424c4b;
case 4344910u:goto L424c4e;
case 4344920u:goto L424c58;
case 4344927u:goto L424c5f;
case 4344949u:goto L424c75;
case 4344956u:goto L424c7c;
case 4344969u:goto L424c89;
case 4344994u:goto L424ca2;
case 4345015u:goto L424cb7;
case 4345041u:goto L424cd1;
case 4345048u:goto L424cd8;
case 4345061u:goto L424ce5;
case 4345124u:goto L424d24;
case 4345137u:goto L424d31;
case 4345144u:goto L424d38;
case 4345166u:goto L424d4e;
case 4345173u:goto L424d55;
case 4345186u:goto L424d62;
case 4345211u:goto L424d7b;
case 4345232u:goto L424d90;
case 4345258u:goto L424daa;
case 4345265u:goto L424db1;
case 4345278u:goto L424dbe;
case 4345341u:goto L424dfd;
case 4345348u:goto L424e04;
case 4345366u:goto L424e16;
case 4345370u:goto L424e1a;
case 4345390u:goto L424e2e;
case 4345397u:goto L424e35;
case 4345428u:goto L424e54;
case 4345456u:goto L424e70;
case 4345477u:goto L424e85;
default:goto out_flags;}
L424860:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4343904u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(164u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4343916u);r4=p;}
r3=LD(u32,4,(7787348u),4343917u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4343923u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4343924u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4343925u);r4=p;}
r0=r3;
r6=r1;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4343936u,4343931u);r4=p;pc=t;goto out;}
L424880:steps+=9;
r7=LD(u32,4,(8u+r5),4343936u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=400u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4343951u);r4=p;}
r0=r7;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4343959u,4343954u);r4=p;pc=t;goto out;}
L424897:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4343959u);r4=p;}
r1=r6;
{u32 t=4231088u,p=r4-4;ST(u32,4,p,4343967u,4343962u);r4=p;pc=t;goto out;}
L42489f:steps+=5;
r3=LD(u32,4,(7787612u),4343967u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4343973u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4343975u);r4=p;}
r0=r7;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4343984u,4343979u);r4=p;pc=t;goto out;}
L4248b0:steps+=2;
r0=LD(u32,4,(7787612u),4343984u);
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4343994u,4343989u);r4=p;pc=t;goto out;}
L4248ba:steps+=5;
r3=LD(u32,4,(7786632u),4343994u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4344000u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4344001u);r4=p;}
r0=r7;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4344010u,4344005u);r4=p;pc=t;goto out;}
L4248ca:steps+=2;
r0=LD(u32,4,(7787612u),4344010u);
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4344020u,4344015u);r4=p;pc=t;goto out;}
L4248d4:steps+=4;
r3=LD(u32,4,(7786772u),4344020u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4344026u);r4=p;}
r0=r3;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4344034u,4344029u);r4=p;pc=t;goto out;}
L4248e2:steps+=6;
r2=LD(u32,4,(212u+r6),4344034u);
r1=LD(u32,4,(192u+r2),4344040u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4344048u);r4=p;}
r0=r7;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4344056u,4344051u);r4=p;pc=t;goto out;}
L4248f8:steps+=2;
r0=LD(u32,4,(7786632u),4344056u);
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4344066u,4344061u);r4=p;pc=t;goto out;}
L424902:steps+=3;
r2=r0;
r0=LD(u32,4,(7787612u),4344068u);
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4344078u,4344073u);r4=p;pc=t;goto out;}
L42490e:steps+=6;
r3=LD(u32,4,(7785672u),4344078u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4344086u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4344087u);r4=p;}
r0=r7;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4344096u,4344091u);r4=p;pc=t;goto out;}
L424920:steps+=4;
r3=LD(u32,4,(7786676u),4344096u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4344102u);r4=p;}
r0=r3;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4344111u,4344106u);r4=p;pc=t;goto out;}
L42492f:steps+=8;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=400u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4344123u);r4=p;}
r0=r7;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4344131u,4344126u);r4=p;pc=t;goto out;}
L424943:steps+=4;
r3=LD(u32,4,(7786476u),4344131u);
{u32 x=15u,p=r4-4;ST(u32,4,p,x,4344137u);r4=p;}
r0=r3;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4344146u,4344141u);r4=p;pc=t;goto out;}
L424952:steps+=8;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=400u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4344158u);r4=p;}
r0=r7;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4344166u,4344161u);r4=p;pc=t;goto out;}
L424966:steps+=4;
r3=LD(u32,4,(7786596u),4344166u);
{u32 x=430u,p=r4-4;ST(u32,4,p,x,4344172u);r4=p;}
r0=r3;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4344184u,4344179u);r4=p;pc=t;goto out;}
L424978:steps+=8;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=400u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4344196u);r4=p;}
r0=r7;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4344204u,4344199u);r4=p;pc=t;goto out;}
L42498c:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r3,4344206u);
L424992:steps+=3;
r1=LD(u32,4,(372u+r6),4344210u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424c4b;
L4249a0:steps+=5;
r0=LD(u32,4,(376u+r6),4344224u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L424c4b;
L4249b3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4249c6;
L4249b7:steps+=5;
r0=LD(u32,4,(376u+r6),4344247u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4249cb;
L4249c6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4344267u,4344262u);r4=p;pc=t;goto out;}
L4249cb:steps+=7;
r2=LD(u32,4,(372u+r6),4344267u);
r1=LD(u32,4,(352u+r6),4344273u);
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(0u+r2+(r3<<0)),4344283u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4344286u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L424ac2;
L4249e7:steps+=3;
r0=r2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424a00;
L4249ed:steps+=6;
r1=LD(u32,4,(376u+r6),4344301u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(16u+r4),4344309u);
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L424a09;
L424a00:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4344325u,4344320u);r4=p;pc=t;goto out;}
L424a05:steps+=1;
r0=LD(u32,4,(16u+r4),4344325u);
L424a09:steps+=5;
r2=LD(u32,4,(372u+r6),4344329u);
r1=LD(u32,4,(0u+r3+(r2<<0)),4344335u);
r2=LD(u32,4,(356u+r6),4344338u);
{u32 x=r2,y=(LD(u32,4,(8u+r1),4344344u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424ac6;
L424a21:steps+=3;
r2=LD(u32,4,(372u+r6),4344353u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424a3a;
L424a2b:steps+=5;
r1=LD(u32,4,(376u+r6),4344363u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L424a43;
L424a3a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4344383u,4344378u);r4=p;pc=t;goto out;}
L424a3f:steps+=1;
r0=LD(u32,4,(16u+r4),4344383u);
L424a43:steps+=6;
r1=LD(u32,4,(372u+r6),4344387u);
r2=LD(u32,4,(372u+r6),4344393u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,4344403u);
if(zf)goto L424a68;
L424a59:steps+=5;
r1=LD(u32,4,(376u+r6),4344409u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L424a71;
L424a68:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4344429u,4344424u);r4=p;pc=t;goto out;}
L424a6d:steps+=1;
r0=LD(u32,4,(16u+r4),4344429u);
L424a71:steps+=6;
r1=LD(u32,4,(372u+r6),4344433u);
r2=LD(u32,4,(372u+r6),4344439u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,4344449u);
if(zf)goto L424a96;
L424a87:steps+=5;
r1=LD(u32,4,(376u+r6),4344455u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L424a9b;
L424a96:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4344475u,4344470u);r4=p;pc=t;goto out;}
L424a9b:steps+=12;
r0=LD(u32,4,(20u+r4),4344475u);
r1=LD(u32,4,(0u+r0),4344479u);
r2=LD(u32,4,(16u+r1),4344481u);
r0=LD(u32,4,(24u+r4),4344484u);
r1=LD(u32,4,(0u+r0),4344488u);
r0=LD(u32,4,(372u+r6),4344490u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4344496u);r4=p;}
r2=LD(u32,4,(12u+r1),4344497u);
r1=LD(u32,4,(0u+r3+(r0<<0)),4344500u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4344503u);r4=p;}
r0=1u;
goto L424c34;
L424ac2:steps+=1;
r0=LD(u32,4,(16u+r4),4344514u);
L424ac6:steps+=3;
r2=LD(u32,4,(372u+r6),4344518u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424adf;
L424ad0:steps+=5;
r1=LD(u32,4,(376u+r6),4344528u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L424ae8;
L424adf:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4344548u,4344543u);r4=p;pc=t;goto out;}
L424ae4:steps+=1;
r0=LD(u32,4,(16u+r4),4344548u);
L424ae8:steps+=6;
r2=LD(u32,4,(372u+r6),4344552u);
r1=LD(u32,4,(0u+r3+(r2<<0)),4344558u);
r2=LD(u32,4,(356u+r6),4344561u);
{u32 x=r2,y=(LD(u32,4,(8u+r1),4344567u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(372u+r6),4344570u);
if(!zf)goto L424ba1;
L424b06:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424b19;
L424b0a:steps+=5;
r1=LD(u32,4,(376u+r6),4344586u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L424b22;
L424b19:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4344606u,4344601u);r4=p;pc=t;goto out;}
L424b1e:steps+=1;
r0=LD(u32,4,(16u+r4),4344606u);
L424b22:steps+=6;
r1=LD(u32,4,(372u+r6),4344610u);
r2=LD(u32,4,(372u+r6),4344616u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,4344626u);
if(zf)goto L424b47;
L424b38:steps+=5;
r1=LD(u32,4,(376u+r6),4344632u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L424b50;
L424b47:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4344652u,4344647u);r4=p;pc=t;goto out;}
L424b4c:steps+=1;
r0=LD(u32,4,(16u+r4),4344652u);
L424b50:steps+=6;
r1=LD(u32,4,(372u+r6),4344656u);
r2=LD(u32,4,(372u+r6),4344662u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,4344672u);
if(zf)goto L424b75;
L424b66:steps+=5;
r1=LD(u32,4,(376u+r6),4344678u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L424b7a;
L424b75:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4344698u,4344693u);r4=p;pc=t;goto out;}
L424b7a:steps+=12;
r0=LD(u32,4,(24u+r4),4344698u);
r1=LD(u32,4,(0u+r0),4344702u);
r2=LD(u32,4,(16u+r1),4344704u);
r0=LD(u32,4,(20u+r4),4344707u);
r1=LD(u32,4,(0u+r0),4344711u);
r0=LD(u32,4,(372u+r6),4344713u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4344719u);r4=p;}
r2=LD(u32,4,(12u+r1),4344720u);
r1=LD(u32,4,(0u+r0+(r3<<0)),4344723u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4344726u);r4=p;}
r0=2u;
goto L424c34;
L424ba1:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424bb4;
L424ba5:steps+=5;
r1=LD(u32,4,(376u+r6),4344741u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L424bbd;
L424bb4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4344761u,4344756u);r4=p;pc=t;goto out;}
L424bb9:steps+=1;
r0=LD(u32,4,(16u+r4),4344761u);
L424bbd:steps+=6;
r1=LD(u32,4,(372u+r6),4344765u);
r2=LD(u32,4,(372u+r6),4344771u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,4344781u);
if(zf)goto L424be2;
L424bd3:steps+=5;
r1=LD(u32,4,(376u+r6),4344787u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L424beb;
L424be2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4344807u,4344802u);r4=p;pc=t;goto out;}
L424be7:steps+=1;
r0=LD(u32,4,(16u+r4),4344807u);
L424beb:steps+=6;
r1=LD(u32,4,(372u+r6),4344811u);
r2=LD(u32,4,(372u+r6),4344817u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,4344827u);
if(zf)goto L424c10;
L424c01:steps+=5;
r1=LD(u32,4,(376u+r6),4344833u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L424c15;
L424c10:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4344853u,4344848u);r4=p;pc=t;goto out;}
L424c15:steps+=11;
r2=LD(u32,4,(24u+r4),4344853u);
r0=LD(u32,4,(0u+r2),4344857u);
r1=LD(u32,4,(16u+r0),4344859u);
r2=LD(u32,4,(20u+r4),4344862u);
r0=LD(u32,4,(0u+r2),4344866u);
r2=LD(u32,4,(372u+r6),4344868u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4344874u);r4=p;}
r1=LD(u32,4,(12u+r0),4344875u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4344878u);r4=p;}
r1=LD(u32,4,(0u+r2+(r3<<0)),4344879u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L424c34:steps+=3;
r1=LD(u32,4,(4u+r1),4344884u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4344887u);r4=p;}
{u32 t=5146352u,p=r4-4;ST(u32,4,p,4344893u,4344888u);r4=p;pc=t;goto out;}
L424c3d:steps+=3;
{u32 x=LD(u32,4,(16u+r4),4344893u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4344893u);}
r3=LD(u32,4,(16u+r4),4344898u);
{if(steps>=X->end){pc=4344210u;goto out_flags;}goto L424992;}
L424c4b:steps+=2;
{u32 x=LD(u32,4,(272u+r6),4344907u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L424d24;
goto L424c58;
L424c4e:steps+=3;
{u32 x=LD(u32,4,(0u+r0),4344910u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4344910u);}
{u32 x=LD(u8,1,(0u+r0),4344912u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4344912u);}
if(((sf^of)|zf))goto L424d24;
L424c58:steps+=2;
r1=r7;
{u32 t=5137504u,p=r4-4;ST(u32,4,p,4344927u,4344922u);r4=p;pc=t;goto out;}
L424c5f:steps+=7;
r2=LD(u32,4,(272u+r6),4344927u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4344933u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4344934u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(32u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4344949u,4344944u);r4=p;pc=t;goto out;}
L424c75:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4344956u,4344951u);r4=p;pc=t;goto out;}
L424c7c:steps+=3;
r1=LD(u32,4,(7786784u),4344956u);
r0=r7;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4344969u,4344964u);r4=p;pc=t;goto out;}
L424c89:steps+=7;
r1=LD(u32,4,(7786784u),4344969u);
r0=LD(u32,4,(0u+r1),4344975u);
r2=LD(u32,4,(28u+r0),4344977u);
{u32 x=480u,p=r4-4;ST(u32,4,p,x,4344980u);r4=p;}
r3=(216u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4344991u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4344994u,4344992u);r4=p;pc=t;goto out;}
L424ca2:steps+=9;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=400u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4345006u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4345007u);r4=p;}
r0=r7;
{u32 t=5142416u,p=r4-4;ST(u32,4,p,4345015u,4345010u);r4=p;pc=t;goto out;}
L424cb7:steps+=7;
r2=LD(u32,4,(272u+r6),4345015u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4345021u);r4=p;}
r2=63u;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4345027u);r4=p;}
r1=(32u+r2);
r0=(32u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4345041u,4345036u);r4=p;pc=t;goto out;}
L424cd1:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4345048u,4345043u);r4=p;pc=t;goto out;}
L424cd8:steps+=3;
r1=LD(u32,4,(7786972u),4345048u);
r0=r7;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4345061u,4345056u);r4=p;pc=t;goto out;}
L424ce5:steps+=16;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4345061u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4345063u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4345065u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4345067u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4345069u);r4=p;}
r0=(244u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4345077u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4345082u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
ST(u32,4,(52u+r4),275u,4345087u);
ST(u32,4,(56u+r4),490u,4345095u);
ST(u32,4,(60u+r4),250u,4345103u);
ST(u32,4,(64u+r4),60u,4345111u);
{u32 t=5147728u,p=r4-4;ST(u32,4,p,4345124u,4345119u);r4=p;pc=t;goto out;}
L424d24:steps+=2;
{u32 x=LD(u32,4,(332u+r6),4345124u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L424dfd;
L424d31:steps+=2;
r1=r7;
{u32 t=5137504u,p=r4-4;ST(u32,4,p,4345144u,4345139u);r4=p;pc=t;goto out;}
L424d38:steps+=7;
r2=LD(u32,4,(332u+r6),4345144u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4345150u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4345151u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(32u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4345166u,4345161u);r4=p;pc=t;goto out;}
L424d4e:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4345173u,4345168u);r4=p;pc=t;goto out;}
L424d55:steps+=3;
r1=LD(u32,4,(7786784u),4345173u);
r0=r7;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4345186u,4345181u);r4=p;pc=t;goto out;}
L424d62:steps+=7;
r1=LD(u32,4,(7786784u),4345186u);
r0=LD(u32,4,(0u+r1),4345192u);
r2=LD(u32,4,(28u+r0),4345194u);
{u32 x=480u,p=r4-4;ST(u32,4,p,x,4345197u);r4=p;}
r3=(276u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4345208u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4345211u,4345209u);r4=p;pc=t;goto out;}
L424d7b:steps+=9;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=400u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4345223u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4345224u);r4=p;}
r0=r7;
{u32 t=5142416u,p=r4-4;ST(u32,4,p,4345232u,4345227u);r4=p;pc=t;goto out;}
L424d90:steps+=7;
r2=LD(u32,4,(332u+r6),4345232u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4345238u);r4=p;}
r2=63u;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4345244u);r4=p;}
r1=(32u+r2);
r0=(32u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4345258u,4345253u);r4=p;pc=t;goto out;}
L424daa:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4345265u,4345260u);r4=p;pc=t;goto out;}
L424db1:steps+=3;
r1=LD(u32,4,(7786972u),4345265u);
r0=r7;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4345278u,4345273u);r4=p;pc=t;goto out;}
L424dbe:steps+=16;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4345278u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4345280u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4345282u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4345284u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4345286u);r4=p;}
r0=(304u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4345294u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4345299u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
ST(u32,4,(52u+r4),275u,4345304u);
ST(u32,4,(56u+r4),490u,4345312u);
ST(u32,4,(60u+r4),250u,4345320u);
ST(u32,4,(64u+r4),60u,4345328u);
{u32 t=5147728u,p=r4-4;ST(u32,4,p,4345341u,4345336u);r4=p;pc=t;goto out;}
L424dfd:steps+=2;
r1=r7;
{u32 t=5137648u,p=r4-4;ST(u32,4,p,4345348u,4345343u);r4=p;pc=t;goto out;}
L424e04:steps+=5;
r1=LD(u32,4,(212u+r6),4345348u);
r2=LD(u32,4,(0u+r1),4345354u);
r0=LD(u32,4,(292u+r2),4345356u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4345362u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4345366u,4345364u);r4=p;pc=t;goto out;}
L424e16:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424e54;
L424e1a:steps+=6;
{u32 x=140u,p=r4-4;ST(u32,4,p,x,4345370u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4345375u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(32u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4345390u,4345385u);r4=p;pc=t;goto out;}
L424e2e:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4345397u,4345392u);r4=p;pc=t;goto out;}
L424e35:steps+=9;
r0=LD(u32,4,(212u+r6),4345397u);
r1=LD(u32,4,(196u+r0),4345403u);
r2=LD(u32,4,(192u+r0),4345409u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4345415u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4345416u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4345417u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4345419u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4345428u,4345423u);r4=p;pc=t;goto out;}
L424e54:steps+=6;
ST(u32,4,(28u+r4),r7,4345428u);
r0=7303256u;
r7=(136u+r6);
r6=(24u+r4);
ST(u32,4,(24u+r4),r0,4345447u);
{u32 t=4246944u,p=r4-4;ST(u32,4,p,4345456u,4345451u);r4=p;pc=t;goto out;}
L424e70:steps+=8;
r0=LD(u32,4,(0u+r7),4345456u);
r2=LD(u32,4,(32u+r0),4345458u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4345461u);r4=p;}
{u32 x=7311180u,p=r4-4;ST(u32,4,p,x,4345463u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4345472u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4345477u,4345475u);r4=p;pc=t;goto out;}
L424e85:steps+=6;
{u32 x=LD(u32,4,r4,4345477u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4345478u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4345479u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4345482u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4345483u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f424e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4345488u:goto L424e90;
case 4345523u:goto L424eb3;
case 4345531u:goto L424ebb;
case 4345562u:goto L424eda;
default:goto out_flags;}
L424e90:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4345488u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4345497u);r4=p;}
{u32 x=125u,p=r4-4;ST(u32,4,p,x,4345498u);r4=p;}
r2=150u;
r6=r1;
{u32 x=150u,p=r4-4;ST(u32,4,p,x,4345507u);r4=p;}
r1=r2;
r0=(16u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4345523u,4345518u);r4=p;pc=t;goto out;}
L424eb3:steps+=2;
r1=LD(u32,4,(8u+r5),4345523u);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4345531u,4345526u);r4=p;pc=t;goto out;}
L424ebb:steps+=9;
r0=LD(u32,4,(212u+r6),4345531u);
r2=LD(u32,4,(196u+r0),4345537u);
r0=LD(u32,4,(192u+r0),4345543u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4345549u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4345550u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4345551u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4345553u);r4=p;}
r0=r1;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4345562u,4345557u);r4=p;pc=t;goto out;}
L424eda:steps+=4;
{u32 x=LD(u32,4,r4,4345562u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4345565u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4345566u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f424ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4345584u:goto L424ef0;
case 4345599u:goto L424eff;
case 4345609u:goto L424f09;
case 4345618u:goto L424f12;
case 4345627u:goto L424f1b;
case 4345634u:goto L424f22;
case 4345636u:goto L424f24;
case 4345645u:goto L424f2d;
case 4345678u:goto L424f4e;
default:goto out_flags;}
L424ef0:steps+=3;
r0=LD(u32,4,(212u+r1),4345584u);
{u32 x=LD(u8,1,(1234u+r0),4345590u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424f4e;
L424eff:steps+=3;
r0=LD(u32,4,(2148u+r0),4345599u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424f2d;
L424f09:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4345609u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424f22;
L424f12:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4345618u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424f22;
L424f1b:steps+=2;
r0=1u;
goto L424f24;
L424f22:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L424f24:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L424f4e;
L424f2d:steps+=7;
r0=LD(u32,4,(4u+r4),4345645u);
r2=LD(u32,4,(8u+r4),4345649u);
ST(u32,4,(360u+r1),r0,4345653u);
ST(u32,4,(364u+r1),r2,4345659u);
ST(u32,4,(8u+r4),r2,4345665u);
ST(u32,4,(4u+r4),r0,4345669u);
{pc=4231504u;goto out_flags;}
L424f4e:steps+=1;
{pc=LD(u32,4,r4,4345678u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f424f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4345696u:goto L424f60;
case 4345713u:goto L424f71;
case 4345740u:goto L424f8c;
case 4345744u:goto L424f90;
case 4345758u:goto L424f9e;
case 4345777u:goto L424fb1;
case 4345781u:goto L424fb5;
case 4345796u:goto L424fc4;
case 4345801u:goto L424fc9;
case 4345825u:goto L424fe1;
case 4345847u:goto L424ff7;
case 4345869u:goto L42500d;
case 4345889u:goto L425021;
case 4345904u:goto L425030;
case 4345909u:goto L425035;
case 4345933u:goto L42504d;
case 4345943u:goto L425057;
case 4345958u:goto L425066;
case 4345963u:goto L42506b;
case 4345987u:goto L425083;
case 4345997u:goto L42508d;
case 4346005u:goto L425095;
case 4346027u:goto L4250ab;
case 4346030u:goto L4250ae;
default:goto out_flags;}
L424f60:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4345696u);r4=p;}
r6=r1;
r0=LD(u32,4,(352u+r6),4345699u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4250ae;
L424f71:steps+=9;
r1=LD(u32,4,(336u+r6),4345713u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4345719u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4345720u);r4=p;}
ST(u32,4,(356u+r6),r0,4345721u);
r0=LD(u32,4,(0u+r1),4345727u);
r2=LD(u32,4,(148u+r0),4345729u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4345735u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4345736u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4345740u,4345738u);r4=p;pc=t;goto out;}
L424f8c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=r7;
L424f90:steps+=3;
r1=LD(u32,4,(372u+r6),4345744u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L425095;
L424f9e:steps+=5;
r0=LD(u32,4,(376u+r6),4345758u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L425095;
L424fb1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424fc4;
L424fb5:steps+=5;
r0=LD(u32,4,(376u+r6),4345781u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L424fc9;
L424fc4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4345801u,4345796u);r4=p;pc=t;goto out;}
L424fc9:steps+=5;
r0=LD(u32,4,(372u+r6),4345801u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4345807u);
r2=LD(u32,4,(356u+r6),4345810u);
{u32 x=r2,y=(LD(u32,4,(8u+r1),4345816u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42508d;
L424fe1:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4345825u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4345827u);r4=p;}
r3=(216u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4345835u);r4=p;}
r1=(276u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4345847u,4345842u);r4=p;pc=t;goto out;}
L424ff7:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4345847u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4345849u);r4=p;}
r5=(244u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4345857u);r4=p;}
r1=(304u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4345869u,4345864u);r4=p;pc=t;goto out;}
L42500d:steps+=4;
ST(u32,4,(332u+r6),255u,4345869u);
r1=LD(u32,4,(372u+r6),4345879u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L425030;
L425021:steps+=5;
r0=LD(u32,4,(376u+r6),4345889u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L425035;
L425030:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4345909u,4345904u);r4=p;pc=t;goto out;}
L425035:steps+=8;
r0=LD(u32,4,(372u+r6),4345909u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4345915u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4345918u);r4=p;}
{u32 x=r1,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4345923u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4345925u);r4=p;}
r1=r3;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4345933u,4345928u);r4=p;pc=t;goto out;}
L42504d:steps+=3;
r1=LD(u32,4,(372u+r6),4345933u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L425066;
L425057:steps+=5;
r0=LD(u32,4,(376u+r6),4345943u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42506b;
L425066:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4345963u,4345958u);r4=p;pc=t;goto out;}
L42506b:steps+=8;
r2=LD(u32,4,(372u+r6),4345963u);
r0=LD(u32,4,(0u+r2+(r7<<2)),4345969u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4345972u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4345974u);r4=p;}
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4345979u);r4=p;}
r1=r5;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4345987u,4345982u);r4=p;pc=t;goto out;}
L425083:steps+=1;
ST(u32,4,(272u+r6),0u,4345987u);
L42508d:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4345744u;goto out_flags;}goto L424f90;}
L425095:steps+=6;
r1=LD(u32,4,(212u+r6),4346005u);
r2=LD(u32,4,(0u+r1),4346011u);
r0=LD(u32,4,(7785872u),4346013u);
r2=LD(u32,4,(216u+r2),4346018u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4346024u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4346027u,4346025u);r4=p;pc=t;goto out;}
L4250ab:steps+=3;
{u32 x=LD(u32,4,r4,4346027u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4346028u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4346029u);r4+=4;r3=x;}
L4250ae:steps+=2;
{u32 x=LD(u32,4,r4,4346030u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4346031u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4250c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4346048u:goto L4250c0;
case 4346065u:goto L4250d1;
case 4346074u:goto L4250da;
case 4346083u:goto L4250e3;
case 4346088u:goto L4250e8;
case 4346092u:goto L4250ec;
case 4346101u:goto L4250f5;
case 4346108u:goto L4250fc;
case 4346129u:goto L425111;
default:goto out_flags;}
L4250c0:steps+=4;
r2=r1;
r1=LD(u32,4,(212u+r2),4346050u);
{u32 x=LD(u8,1,(2383u+r1),4346056u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4250da;
L4250d1:steps+=2;
{u32 x=LD(u32,4,(2168u+r1),4346065u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L425111;
L4250da:steps+=2;
{u32 x=LD(u32,4,(2268u+r1),4346074u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L425111;
L4250e3:steps+=1;
{u32 t=4478688u,p=r4-4;ST(u32,4,p,4346088u,4346083u);r4=p;pc=t;goto out;}
L4250e8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L425111;
L4250ec:steps+=2;
{u32 x=LD(u32,4,(356u+r2),4346092u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L425111;
L4250f5:steps+=2;
{u32 x=LD(u32,4,(4u+r4),4346101u),y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L425111;
L4250fc:steps+=5;
r1=LD(u32,4,(212u+r2),4346108u);
r0=LD(u32,4,(0u+r1),4346114u);
r2=LD(u32,4,(8u+r0),4346116u);
ST(u32,4,(4u+r4),2u,4346119u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
L425111:steps+=1;
{pc=LD(u32,4,r4,4346129u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f425120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4346144u:goto L425120;
case 4346227u:goto L425173;
case 4346240u:goto L425180;
case 4346284u:goto L4251ac;
case 4346302u:goto L4251be;
case 4346334u:goto L4251de;
case 4346370u:goto L425202;
case 4346399u:goto L42521f;
case 4346410u:goto L42522a;
case 4346420u:goto L425234;
case 4346423u:goto L425237;
case 4346438u:goto L425246;
case 4346453u:goto L425255;
case 4346463u:goto L42525f;
case 4346466u:goto L425262;
case 4346479u:goto L42526f;
case 4346496u:goto L425280;
case 4346500u:goto L425284;
case 4346515u:goto L425293;
case 4346530u:goto L4252a2;
case 4346545u:goto L4252b1;
case 4346560u:goto L4252c0;
case 4346574u:goto L4252ce;
case 4346593u:goto L4252e1;
case 4346597u:goto L4252e5;
case 4346612u:goto L4252f4;
case 4346617u:goto L4252f9;
case 4346650u:goto L42531a;
case 4346663u:goto L425327;
case 4346674u:goto L425332;
case 4346687u:goto L42533f;
case 4346693u:goto L425345;
case 4346697u:goto L425349;
case 4346712u:goto L425358;
case 4346717u:goto L42535d;
case 4346741u:goto L425375;
case 4346747u:goto L42537b;
case 4346762u:goto L42538a;
case 4346767u:goto L42538f;
case 4346809u:goto L4253b9;
case 4346831u:goto L4253cf;
case 4346853u:goto L4253e5;
case 4346868u:goto L4253f4;
case 4346873u:goto L4253f9;
case 4346897u:goto L425411;
case 4346907u:goto L42541b;
case 4346922u:goto L42542a;
case 4346927u:goto L42542f;
case 4346955u:goto L42544b;
case 4346974u:goto L42545e;
case 4346979u:goto L425463;
case 4346982u:goto L425466;
case 4346997u:goto L425475;
case 4347001u:goto L425479;
case 4347017u:goto L425489;
case 4347022u:goto L42548e;
case 4347032u:goto L425498;
case 4347040u:goto L4254a0;
case 4347051u:goto L4254ab;
case 4347063u:goto L4254b7;
case 4347065u:goto L4254b9;
case 4347078u:goto L4254c6;
case 4347086u:goto L4254ce;
case 4347098u:goto L4254da;
case 4347116u:goto L4254ec;
case 4347120u:goto L4254f0;
case 4347134u:goto L4254fe;
case 4347153u:goto L425511;
case 4347157u:goto L425515;
case 4347172u:goto L425524;
case 4347177u:goto L425529;
case 4347201u:goto L425541;
case 4347225u:goto L425559;
case 4347247u:goto L42556f;
case 4347269u:goto L425585;
case 4347284u:goto L425594;
case 4347289u:goto L425599;
case 4347313u:goto L4255b1;
case 4347323u:goto L4255bb;
case 4347338u:goto L4255ca;
case 4347343u:goto L4255cf;
case 4347371u:goto L4255eb;
case 4347390u:goto L4255fe;
case 4347395u:goto L425603;
case 4347398u:goto L425606;
case 4347413u:goto L425615;
case 4347417u:goto L425619;
case 4347433u:goto L425629;
case 4347441u:goto L425631;
case 4347462u:goto L425646;
case 4347484u:goto L42565c;
case 4347510u:goto L425676;
case 4347524u:goto L425684;
case 4347534u:goto L42568e;
case 4347536u:goto L425690;
case 4347546u:goto L42569a;
case 4347559u:goto L4256a7;
case 4347565u:goto L4256ad;
case 4347578u:goto L4256ba;
case 4347594u:goto L4256ca;
case 4347604u:goto L4256d4;
case 4347613u:goto L4256dd;
default:goto out_flags;}
L425120:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4346144u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4346150u);r4=p;}
{u32 x=7120470u,p=r4-4;ST(u32,4,p,x,4346152u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4346157u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4346163u);r4=p;}
{u32 x=r4,y=(204u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4346170u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4346171u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4346172u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4346173u);r4=p;}
r0=LD(u32,4,(7721152u),4346174u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4346181u);r4=p;}
r0=(224u+r4);
ST(u32,4,(0u+X->fs),r0,4346189u);
r6=r1;
r0=LD(u32,4,(136u+r6),4346197u);
r0=LD(u32,4,(32u+r0),4346203u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4346208u);r4=p;}
r1=(136u+r6);
{u32 x=7303248u,p=r4-4;ST(u32,4,p,x,4346215u);r4=p;}
r2=(92u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4346224u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4346227u,4346225u);r4=p;pc=t;goto out;}
L425173:steps+=2;
{u32 x=LD(u8,1,(384u+r6),4346227u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42526f;
L425180:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4346240u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(112u+r4),r4,4346246u);
ST(u8,1,(384u+r6),0u,4346250u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4346257u);r4=p;}
r3=15u;
ST(u32,4,(24u+r1),r3,4346264u);
ST(u32,4,(20u+r1),r5,4346267u);
{u32 x=7311160u,p=r4-4;ST(u32,4,p,x,4346270u);r4=p;}
ST(u8,1,(4u+r1),0u,4346275u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4346284u,4346279u);r4=p;pc=t;goto out;}
L4251ac:steps+=4;
r1=LD(u32,4,(212u+r6),4346284u);
r2=LD(u32,4,(2444u+r1),4346290u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4346296u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4346302u,4346297u);r4=p;pc=t;goto out;}
L4251be:steps+=7;
{u32 x=162u,p=r4-4;ST(u32,4,p,x,4346302u);r4=p;}
{u32 x=7311200u,p=r4-4;ST(u32,4,p,x,4346307u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),r3,4346316u);
ST(u32,4,(80u+r4),r5,4346320u);
ST(u8,1,(64u+r4),0u,4346324u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4346334u,4346329u);r4=p;pc=t;goto out;}
L4251de:steps+=8;
ST(u32,4,(232u+r4),r5,4346334u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4346341u);r4=p;}
{u32 x=7311364u,p=r4-4;ST(u32,4,p,x,4346343u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r3,4346352u);
ST(u32,4,(52u+r4),r5,4346356u);
ST(u8,1,(36u+r4),0u,4346360u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4346370u,4346365u);r4=p;pc=t;goto out;}
L425202:steps+=7;
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4346374u);r4=p;}
r1=(28u+r4);
ST(u8,1,(236u+r4),1u,4346379u);
r7=LD(u32,4,(212u+r6),4346387u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4346393u);r4=p;}
{u32 t=4427744u,p=r4-4;ST(u32,4,p,4346399u,4346394u);r4=p;pc=t;goto out;}
L42521f:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(48u+r4),4346404u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L425237;
L42522a:steps+=3;
r2=LD(u32,4,(28u+r4),4346410u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4346414u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4346420u,4346415u);r4=p;pc=t;goto out;}
L425234:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425237:steps+=2;
ST(u32,4,(232u+r4),4294967295u,4346423u);
{u32 x=LD(u32,4,(76u+r4),4346434u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L425246:steps+=4;
ST(u32,4,(48u+r4),r3,4346438u);
ST(u32,4,(44u+r4),r5,4346442u);
ST(u8,1,(28u+r4),0u,4346446u);
if(cf)goto L425262;
L425255:steps+=3;
r0=LD(u32,4,(56u+r4),4346453u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4346457u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4346463u,4346458u);r4=p;pc=t;goto out;}
L42525f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425262:steps+=3;
ST(u32,4,(76u+r4),r3,4346466u);
ST(u32,4,(72u+r4),r5,4346470u);
ST(u8,1,(56u+r4),0u,4346474u);
L42526f:steps+=5;
r1=LD(u32,4,(212u+r6),4346479u);
r2=LD(u32,4,(0u+r1),4346485u);
r0=LD(u32,4,(292u+r2),4346487u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4346493u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4346496u,4346494u);r4=p;pc=t;goto out;}
L425280:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4252b1;
L425284:steps+=5;
r1=LD(u32,4,(340u+r6),4346500u);
r2=LD(u32,4,(0u+r1),4346506u);
r0=LD(u32,4,(124u+r2),4346508u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4346511u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4346515u,4346513u);r4=p;pc=t;goto out;}
L425293:steps+=5;
r1=LD(u32,4,(344u+r6),4346515u);
r2=LD(u32,4,(0u+r1),4346521u);
r0=LD(u32,4,(124u+r2),4346523u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4346526u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4346530u,4346528u);r4=p;pc=t;goto out;}
L4252a2:steps+=5;
r1=LD(u32,4,(336u+r6),4346530u);
r2=LD(u32,4,(0u+r1),4346536u);
r0=LD(u32,4,(124u+r2),4346538u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4346541u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4346545u,4346543u);r4=p;pc=t;goto out;}
L4252b1:steps+=3;
ST(u8,1,(23u+r4),0u,4346545u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4252c0;
L4252c0:steps+=3;
r1=LD(u32,4,(372u+r6),4346560u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L425498;
L4252ce:steps+=5;
r0=LD(u32,4,(376u+r6),4346574u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L425498;
L4252e1:steps+=2;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4252f4;
L4252e5:steps+=5;
r0=LD(u32,4,(376u+r6),4346597u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4252f9;
L4252f4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4346617u,4346612u);r4=p;pc=t;goto out;}
L4252f9:steps+=8;
r2=LD(u32,4,(372u+r6),4346617u);
r0=LD(u32,4,(0u+r2+(r7<<2)),4346623u);
r0=LD(u32,4,(0u+r0),4346626u);
r1=LD(u32,4,(360u+r6),4346628u);
r2=LD(u32,4,(0u+r0),4346634u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(364u+r6),4346638u);
if((sf^of))goto L42548e;
L42531a:steps+=4;
r3=LD(u32,4,(8u+r0),4346650u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L42548e;
L425327:steps+=3;
r1=LD(u32,4,(4u+r0),4346663u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L42548e;
L425332:steps+=4;
r2=LD(u32,4,(12u+r0),4346674u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L42548e;
L42533f:steps+=1;
r1=LD(u32,4,(372u+r6),4346687u);
L425345:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L425358;
L425349:steps+=5;
r0=LD(u32,4,(376u+r6),4346697u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42535d;
L425358:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4346717u,4346712u);r4=p;pc=t;goto out;}
L42535d:steps+=5;
r0=LD(u32,4,(372u+r6),4346717u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4346723u);
r2=LD(u32,4,(352u+r6),4346726u);
{u32 x=r2,y=(LD(u32,4,(8u+r1),4346732u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L425489;
L425375:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42538a;
L42537b:steps+=5;
r0=LD(u32,4,(376u+r6),4346747u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42538f;
L42538a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4346767u,4346762u);r4=p;pc=t;goto out;}
L42538f:steps+=11;
r0=LD(u32,4,(372u+r6),4346767u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4346773u);
r2=LD(u32,4,(8u+r1),4346776u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4346779u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4346781u);r4=p;}
r3=(216u+r6);
r5=(276u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4346795u);r4=p;}
r1=r5;
ST(u32,4,(352u+r6),r2,4346798u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4346809u,4346804u);r4=p;pc=t;goto out;}
L4253b9:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4346809u);r4=p;}
r0=(244u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4346817u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4346819u);r4=p;}
r1=(304u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4346831u,4346826u);r4=p;pc=t;goto out;}
L4253cf:steps+=5;
r0=LD(u32,4,(272u+r6),4346831u);
ST(u32,4,(332u+r6),r0,4346837u);
r1=LD(u32,4,(372u+r6),4346843u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4253f4;
L4253e5:steps+=5;
r0=LD(u32,4,(376u+r6),4346853u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4253f9;
L4253f4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4346873u,4346868u);r4=p;pc=t;goto out;}
L4253f9:steps+=8;
r1=LD(u32,4,(372u+r6),4346873u);
r2=LD(u32,4,(0u+r1+(r7<<2)),4346879u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4346882u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4346884u);r4=p;}
{u32 x=r2,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4346889u);r4=p;}
r1=r3;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4346897u,4346892u);r4=p;pc=t;goto out;}
L425411:steps+=3;
r1=LD(u32,4,(372u+r6),4346897u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42542a;
L42541b:steps+=5;
r0=LD(u32,4,(376u+r6),4346907u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42542f;
L42542a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4346927u,4346922u);r4=p;pc=t;goto out;}
L42542f:steps+=8;
r0=LD(u32,4,(372u+r6),4346927u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4346933u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4346936u);r4=p;}
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4346941u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4346943u);r4=p;}
r1=(244u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4346955u,4346950u);r4=p;pc=t;goto out;}
L42544b:steps+=4;
ST(u32,4,(272u+r6),0u,4346955u);
{u32 x=LD(u32,4,(24u+r5),4346965u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r5),4346969u);
if(cf)goto L425463;
L42545e:steps+=2;
r5=LD(u32,4,(4u+r5),4346974u);
goto L425466;
L425463:steps+=1;
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L425466:steps+=7;
r2=LD(u32,4,(20u+r3),4346982u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4346985u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4346986u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4346987u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4346988u);r4=p;}
r1=r3;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4346997u,4346992u);r4=p;pc=t;goto out;}
L425475:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L425489;
L425479:steps+=2;
ST(u32,4,(332u+r6),r0,4347001u);
ST(u32,4,(272u+r6),255u,4347007u);
L425489:steps+=1;
ST(u8,1,(23u+r4),1u,4347017u);
L42548e:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4346560u;goto out_flags;}goto L4252c0;}
L425498:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(23u+r4),4347032u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4254b9;
L4254a0:steps+=3;
r0=LD(u32,4,(336u+r6),4347040u);
{u32 x=LD(u8,1,(89u+r0),4347046u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4254b9;
L4254ab:steps+=3;
r1=LD(u32,4,(212u+r6),4347051u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4347057u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4347063u,4347058u);r4=p;pc=t;goto out;}
L4254b7:steps+=1;
goto L4254ce;
L4254b9:steps+=3;
r1=LD(u32,4,(212u+r6),4347065u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4347071u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4347078u,4347073u);r4=p;pc=t;goto out;}
L4254c6:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L425690;
L4254ce:steps+=2;
{u32 x=LD(u32,4,(352u+r6),4347086u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L425690;
L4254da:steps+=3;
{u32 x=LD(u32,4,(356u+r6),4347098u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(352u+r6),r5,4347104u);
if(((sf^of)|zf))goto L425631;
L4254ec:steps+=1;
r4=(0u+r4);
L4254f0:steps+=3;
r1=LD(u32,4,(372u+r6),4347120u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42568e;
L4254fe:steps+=5;
r0=LD(u32,4,(376u+r6),4347134u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42568e;
L425511:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L425524;
L425515:steps+=5;
r0=LD(u32,4,(376u+r6),4347157u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L425529;
L425524:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4347177u,4347172u);r4=p;pc=t;goto out;}
L425529:steps+=5;
r1=LD(u32,4,(372u+r6),4347177u);
r2=LD(u32,4,(0u+r1+(r5<<2)),4347183u);
r0=LD(u32,4,(356u+r6),4347186u);
{u32 x=r0,y=(LD(u32,4,(8u+r2),4347192u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L425629;
L425541:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4347201u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4347203u);r4=p;}
r3=(216u+r6);
r7=(276u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4347217u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4347225u,4347220u);r4=p;pc=t;goto out;}
L425559:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4347225u);r4=p;}
r0=(244u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4347233u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4347235u);r4=p;}
r1=(304u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4347247u,4347242u);r4=p;pc=t;goto out;}
L42556f:steps+=5;
r1=LD(u32,4,(272u+r6),4347247u);
ST(u32,4,(332u+r6),r1,4347253u);
r1=LD(u32,4,(372u+r6),4347259u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L425594;
L425585:steps+=5;
r0=LD(u32,4,(376u+r6),4347269u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L425599;
L425594:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4347289u,4347284u);r4=p;pc=t;goto out;}
L425599:steps+=8;
r2=LD(u32,4,(372u+r6),4347289u);
r0=LD(u32,4,(0u+r2+(r5<<2)),4347295u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4347298u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4347300u);r4=p;}
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4347305u);r4=p;}
r1=r3;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4347313u,4347308u);r4=p;pc=t;goto out;}
L4255b1:steps+=3;
r1=LD(u32,4,(372u+r6),4347313u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4255ca;
L4255bb:steps+=5;
r0=LD(u32,4,(376u+r6),4347323u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4255cf;
L4255ca:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4347343u,4347338u);r4=p;pc=t;goto out;}
L4255cf:steps+=8;
r1=LD(u32,4,(372u+r6),4347343u);
r2=LD(u32,4,(0u+r1+(r5<<2)),4347349u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4347352u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4347354u);r4=p;}
{u32 x=r2,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4347359u);r4=p;}
r1=(244u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4347371u,4347366u);r4=p;pc=t;goto out;}
L4255eb:steps+=4;
ST(u32,4,(272u+r6),0u,4347371u);
{u32 x=LD(u32,4,(24u+r7),4347381u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r7),4347385u);
if(cf)goto L425603;
L4255fe:steps+=2;
r7=LD(u32,4,(4u+r7),4347390u);
goto L425606;
L425603:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L425606:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4347398u);r4=p;}
r0=LD(u32,4,(20u+r3),4347399u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4347402u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4347403u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4347404u);r4=p;}
r1=r3;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4347413u,4347408u);r4=p;pc=t;goto out;}
L425615:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L425629;
L425619:steps+=2;
ST(u32,4,(332u+r6),r0,4347417u);
ST(u32,4,(272u+r6),255u,4347423u);
L425629:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4347120u;goto out_flags;}goto L4254f0;}
L425631:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4347441u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4347443u);r4=p;}
r7=(216u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4347450u);r4=p;}
r1=(276u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4347462u,4347457u);r4=p;pc=t;goto out;}
L425646:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4347462u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4347464u);r4=p;}
r3=(244u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4347472u);r4=p;}
r1=(304u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4347484u,4347479u);r4=p;pc=t;goto out;}
L42565c:steps+=6;
r1=LD(u32,4,(272u+r6),4347484u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4347490u);r4=p;}
ST(u32,4,(332u+r6),r1,4347492u);
{u32 x=7310780u,p=r4-4;ST(u32,4,p,x,4347498u);r4=p;}
r1=r7;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4347510u,4347505u);r4=p;pc=t;goto out;}
L425676:steps+=4;
{u32 x=65u,p=r4-4;ST(u32,4,p,x,4347510u);r4=p;}
{u32 x=7310800u,p=r4-4;ST(u32,4,p,x,4347512u);r4=p;}
r1=r3;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4347524u,4347519u);r4=p;pc=t;goto out;}
L425684:steps+=1;
ST(u32,4,(272u+r6),0u,4347524u);
L42568e:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L425690:steps+=3;
r0=LD(u32,4,(332u+r6),4347536u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4256ad;
L42569a:steps+=4;
{u32 x=r0,y=(4294967284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(332u+r6),r0,4347551u);
if(!(sf^of))goto L4256ad;
L4256a7:steps+=1;
ST(u32,4,(332u+r6),r5,4347559u);
L4256ad:steps+=3;
r0=LD(u32,4,(272u+r6),4347565u);
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4256d4;
L4256ba:steps+=4;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(272u+r6),r0,4347586u);
if(((sf^of)|zf))goto L4256d4;
L4256ca:steps+=1;
ST(u32,4,(272u+r6),255u,4347594u);
L4256d4:steps+=4;
r2=LD(u32,4,(0u+r6),4347604u);
r0=LD(u32,4,(68u+r2),4347606u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4347613u,4347611u);r4=p;pc=t;goto out;}
L4256dd:steps+=10;
r1=LD(u32,4,(224u+r4),4347613u);
ST(u32,4,(0u+X->fs),r1,4347620u);
{u32 x=LD(u32,4,r4,4347627u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4347628u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4347629u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4347630u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4347631u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4347634u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4347635u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f425700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4347648u:goto L425700;
case 4347670u:goto L425716;
case 4347714u:goto L425742;
case 4347729u:goto L425751;
case 4347761u:goto L425771;
case 4347776u:goto L425780;
case 4347808u:goto L4257a0;
case 4347823u:goto L4257af;
case 4347868u:goto L4257dc;
case 4347877u:goto L4257e5;
default:goto out_flags;}
L425700:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4347648u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4347654u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),4347655u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4347659u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4347660u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4347661u);r4=p;}
r6=r1;
if(!zf)goto L4257e5;
L425716:steps+=13;
r0=LD(u32,4,(180u+r6),4347670u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4347676u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4347682u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4347688u);r4=p;}
r7=15u;
ST(u32,4,(24u+r1),r7,4347695u);
ST(u32,4,(20u+r1),r3,4347698u);
{u32 x=7311380u,p=r4-4;ST(u32,4,p,x,4347701u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4347706u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4347714u,4347709u);r4=p;pc=t;goto out;}
L425742:steps+=4;
r1=LD(u32,4,(36u+r6),4347714u);
r2=LD(u32,4,(2444u+r1),4347717u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4347723u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4347729u,4347724u);r4=p;pc=t;goto out;}
L425751:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4347729u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4347736u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4347740u);r4=p;}
ST(u32,4,(24u+r1),r7,4347742u);
ST(u32,4,(20u+r1),r3,4347745u);
{u32 x=7311400u,p=r4-4;ST(u32,4,p,x,4347748u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4347753u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4347761u,4347756u);r4=p;pc=t;goto out;}
L425771:steps+=4;
r0=LD(u32,4,(36u+r6),4347761u);
r1=LD(u32,4,(2444u+r0),4347764u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4347770u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4347776u,4347771u);r4=p;pc=t;goto out;}
L425780:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4347776u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4347783u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4347787u);r4=p;}
ST(u32,4,(24u+r1),r7,4347789u);
ST(u32,4,(20u+r1),r3,4347792u);
{u32 x=7311424u,p=r4-4;ST(u32,4,p,x,4347795u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4347800u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4347808u,4347803u);r4=p;pc=t;goto out;}
L4257a0:steps+=4;
r2=LD(u32,4,(36u+r6),4347808u);
r0=LD(u32,4,(2444u+r2),4347811u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4347817u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4347823u,4347818u);r4=p;pc=t;goto out;}
L4257af:steps+=13;
r6=LD(u32,4,(36u+r6),4347823u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4347826u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4347827u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4347834u);
ST(u32,4,(2344u+r6),10u,4347838u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4347848u);r4=p;}
ST(u32,4,(24u+r1),r7,4347849u);
ST(u32,4,(20u+r1),r3,4347852u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4347855u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4347860u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4347868u,4347863u);r4=p;pc=t;goto out;}
L4257dc:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4347868u);r4=p;}
r1=r6;
{u32 t=4466112u,p=r4-4;ST(u32,4,p,4347877u,4347872u);r4=p;pc=t;goto out;}
L4257e5:steps+=6;
{u32 x=LD(u32,4,r4,4347877u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4347878u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4347879u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4347882u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4347883u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4257f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4347888u:goto L4257f0;
case 4347899u:goto L4257fb;
case 4347903u:goto L4257ff;
case 4347911u:goto L425807;
case 4347915u:goto L42580b;
case 4347927u:goto L425817;
case 4347945u:goto L425829;
case 4347952u:goto L425830;
case 4347957u:goto L425835;
case 4347972u:goto L425844;
default:goto out_flags;}
L4257f0:steps+=5;
r1=LD(u32,4,(4u+r6),4347888u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4347896u);r4=p;}
if(!zf)goto L4257ff;
L4257fb:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L425807;
L4257ff:steps+=3;
r2=LD(u32,4,(8u+r6),4347903u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L425807:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L425829;
L42580b:steps+=5;
r0=LD(u32,4,(12u+r6),4347915u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L425829;
L425817:steps+=8;
r0=LD(u32,4,(8u+r6),4347927u);
r1=LD(u32,4,(0u+r3),4347930u);
ST(u32,4,(0u+r0),r1,4347932u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4347937u);
{u32 x=LD(u32,4,r4,4347940u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4347944u);r4+=4;goto out;}
L425829:steps+=3;
r7=LD(u32,4,(8u+r6),4347945u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L425835;
L425830:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4347957u,4347952u);r4=p;pc=t;goto out;}
L425835:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4347957u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4347958u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4347959u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4347964u);r4=p;}
r0=r6;
{u32 t=4348240u,p=r4-4;ST(u32,4,p,4347972u,4347967u);r4=p;pc=t;goto out;}
L425844:steps+=3;
{u32 x=LD(u32,4,r4,4347972u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4347976u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f425850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4347984u:goto L425850;
case 4348031u:goto L42587f;
case 4348042u:goto L42588a;
case 4348066u:goto L4258a2;
case 4348075u:goto L4258ab;
case 4348092u:goto L4258bc;
case 4348128u:goto L4258e0;
case 4348156u:goto L4258fc;
case 4348163u:goto L425903;
case 4348173u:goto L42590d;
case 4348176u:goto L425910;
case 4348199u:goto L425927;
case 4348209u:goto L425931;
case 4348212u:goto L425934;
default:goto out_flags;}
L425850:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4347984u);r4=p;}
{u32 x=7165328u,p=r4-4;ST(u32,4,p,x,4347986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4347991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4347997u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4348001u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4348002u);r4=p;}
r0=LD(u32,4,(7721152u),4348003u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4348010u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,4348015u);
r5=LD(u32,4,(84u+r4),4348021u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4348025u);r4=p;}
{u32 t=4348384u,p=r4-4;ST(u32,4,p,4348031u,4348026u);r4=p;pc=t;goto out;}
L42587f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4348033u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L425934;
L42588a:steps+=5;
r0=7302980u;
ST(u32,4,(64u+r4),15u,4348047u);
ST(u32,4,(60u+r4),r3,4348055u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4348059u);
r2=(1u+r0);
L4258a2:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4348066u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4348066u;goto out_flags;}goto L4258a2;}
L4258ab:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4348077u);r4=p;}
{u32 x=7302980u,p=r4-4;ST(u32,4,p,x,4348078u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4348092u,4348087u);r4=p;pc=t;goto out;}
L4258bc:steps+=8;
ST(u32,4,(76u+r4),r3,4348092u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4348096u);r4=p;}
{u32 x=7310760u,p=r4-4;ST(u32,4,p,x,4348098u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4348107u);
ST(u32,4,(40u+r4),r3,4348115u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4348119u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4348128u,4348123u);r4=p;pc=t;goto out;}
L4258e0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4348128u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4348133u);r4=p;}
r1=(20u+r4);
ST(u8,1,(84u+r4),1u,4348138u);
r2=LD(u32,4,(7893980u),4348143u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4348149u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4348150u);r4=p;}
{u32 t=6563872u,p=r4-4;ST(u32,4,p,4348156u,4348151u);r4=p;pc=t;goto out;}
L4258fc:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4348156u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L425910;
L425903:steps+=3;
r0=LD(u32,4,(16u+r4),4348163u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4348167u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4348173u,4348168u);r4=p;pc=t;goto out;}
L42590d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425910:steps+=5;
{u32 x=LD(u32,4,(64u+r4),4348176u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,4348181u);
ST(u32,4,(32u+r4),r3,4348189u);
ST(u8,1,(16u+r4),((r3>>0)&255u),4348193u);
if(cf)goto L425934;
L425927:steps+=3;
r1=LD(u32,4,(44u+r4),4348199u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4348203u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4348209u,4348204u);r4=p;pc=t;goto out;}
L425931:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425934:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),4348214u);
ST(u32,4,(0u+X->fs),r1,4348218u);
{u32 x=LD(u32,4,r4,4348225u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4348226u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4348227u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4348231u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f425950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4348240u:goto L425950;
case 4348258u:goto L425962;
case 4348270u:goto L42596e;
case 4348274u:goto L425972;
case 4348278u:goto L425976;
case 4348283u:goto L42597b;
case 4348287u:goto L42597f;
case 4348291u:goto L425983;
case 4348296u:goto L425988;
case 4348305u:goto L425991;
case 4348322u:goto L4259a2;
case 4348330u:goto L4259aa;
case 4348335u:goto L4259af;
case 4348347u:goto L4259bb;
case 4348352u:goto L4259c0;
case 4348357u:goto L4259c5;
default:goto out_flags;}
L425950:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4348240u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4348241u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4348242u);r4=p;}
r5=LD(u32,4,(24u+r4),4348243u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4348247u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4348250u);r4=p;}
r7=LD(u32,4,(4u+r6),4348251u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42596e;
L425962:steps+=5;
r0=LD(u32,4,(8u+r6),4348258u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L425972;
L42596e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L425991;
L425972:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42597b;
L425976:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4348283u,4348278u);r4=p;pc=t;goto out;}
L42597b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L425983;
L42597f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L425988;
L425983:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4348296u,4348291u);r4=p;pc=t;goto out;}
L425988:steps+=3;
r3=LD(u32,4,(36u+r4),4348296u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L425991:steps+=6;
r2=LD(u32,4,(36u+r4),4348305u);
r0=LD(u32,4,(28u+r4),4348309u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4348313u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4348314u);r4=p;}
r1=r6;
{u32 t=4348720u,p=r4-4;ST(u32,4,p,4348322u,4348317u);r4=p;pc=t;goto out;}
L4259a2:steps+=3;
r7=LD(u32,4,(4u+r6),4348322u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4348325u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4259af;
L4259aa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4348335u,4348330u);r4=p;pc=t;goto out;}
L4259af:steps+=4;
ST(u32,4,(36u+r4),r7,4348335u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4348342u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4259c0;
L4259bb:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4348347u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4259c5;
L4259c0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4348357u,4348352u);r4=p;pc=t;goto out;}
L4259c5:steps+=9;
r0=LD(u32,4,(24u+r4),4348357u);
ST(u32,4,(4u+r0),r7,4348361u);
{u32 x=LD(u32,4,r4,4348364u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4348365u);
{u32 x=LD(u32,4,r4,4348367u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4348368u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4348369u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4348370u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4348371u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4259e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4348384u:goto L4259e0;
case 4348464u:goto L425a30;
case 4348473u:goto L425a39;
case 4348490u:goto L425a4a;
case 4348526u:goto L425a6e;
case 4348536u:goto L425a78;
case 4348540u:goto L425a7c;
case 4348545u:goto L425a81;
case 4348577u:goto L425aa1;
case 4348587u:goto L425aab;
case 4348590u:goto L425aae;
case 4348595u:goto L425ab3;
case 4348624u:goto L425ad0;
case 4348633u:goto L425ad9;
case 4348646u:goto L425ae6;
case 4348668u:goto L425afc;
case 4348674u:goto L425b02;
case 4348684u:goto L425b0c;
case 4348687u:goto L425b0f;
default:goto out_flags;}
L4259e0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4348384u);r4=p;}
{u32 x=7159008u,p=r4-4;ST(u32,4,p,x,4348386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4348391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4348397u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4348401u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4348402u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4348403u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4348404u);r4=p;}
r0=LD(u32,4,(7721152u),4348405u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4348412u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4348417u);
r0=LD(u32,4,(108u+r4),4348423u);
ST(u32,4,(0u+r0),7310760u,4348427u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7310760u;
ST(u32,4,(56u+r4),15u,4348440u);
ST(u32,4,(52u+r4),r3,4348448u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4348452u);
r1=(1u+r0);
goto L425a30;
L425a30:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4348464u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4348464u;goto out_flags;}goto L425a30;}
L425a39:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4348475u);r4=p;}
{u32 x=7310760u,p=r4-4;ST(u32,4,p,x,4348476u);r4=p;}
r1=(40u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4348490u,4348485u);r4=p;pc=t;goto out;}
L425a4a:steps+=8;
ST(u32,4,(100u+r4),r3,4348490u);
r7=LD(u32,4,(7893980u),4348494u);
r5=LD(u32,4,(472u+r7),4348500u);
r1=(24u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4348516u);r4=p;}
r3=(36u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,4348526u,4348521u);r4=p;pc=t;goto out;}
L425a6e:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r6),4348528u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L425a7c;
L425a78:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L425a81;
L425a7c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4348545u,4348540u);r4=p;pc=t;goto out;}
L425a81:steps+=8;
{u32 x=LD(u32,4,(4u+r6),4348545u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),4348548u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,4348560u);
{u32 x=LD(u32,4,(56u+r4),4348568u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),4348572u);
if(cf)goto L425aae;
L425aa1:steps+=3;
r0=LD(u32,4,(36u+r4),4348577u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4348581u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4348587u,4348582u);r4=p;pc=t;goto out;}
L425aab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425aae:steps+=2;
{u32 x=LD(u8,1,(4u+r6),4348590u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L425b0f;
L425ab3:steps+=7;
r1=LD(u32,4,(0u+r6),4348595u);
r0=r1;
ST(u32,4,(84u+r4),15u,4348599u);
ST(u32,4,(80u+r4),r3,4348607u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4348611u);
r7=(1u+r0);
r3=(0u+r3);
L425ad0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4348624u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4348624u;goto out_flags;}goto L425ad0;}
L425ad9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4348635u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4348636u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4348646u,4348641u);r4=p;pc=t;goto out;}
L425ae6:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,4348646u);r4=p;}
r1=(64u+r4);
ST(u32,4,(104u+r4),1u,4348655u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,4348668u,4348663u);r4=p;pc=t;goto out;}
L425afc:steps+=2;
{u32 x=LD(u32,4,(84u+r4),4348668u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L425b0f;
L425b02:steps+=3;
r1=LD(u32,4,(64u+r4),4348674u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4348678u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4348684u,4348679u);r4=p;pc=t;goto out;}
L425b0c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425b0f:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),4348689u);
ST(u32,4,(0u+X->fs),r1,4348693u);
{u32 x=LD(u32,4,r4,4348700u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4348701u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4348702u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4348703u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4348704u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4348708u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f425b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4348720u:goto L425b30;
case 4348742u:goto L425b46;
case 4348746u:goto L425b4a;
case 4348756u:goto L425b54;
case 4348760u:goto L425b58;
case 4348764u:goto L425b5c;
case 4348772u:goto L425b64;
case 4348784u:goto L425b70;
case 4348789u:goto L425b75;
case 4348793u:goto L425b79;
case 4348797u:goto L425b7d;
case 4348805u:goto L425b85;
case 4348816u:goto L425b90;
case 4348831u:goto L425b9f;
case 4348845u:goto L425bad;
case 4348851u:goto L425bb3;
case 4348855u:goto L425bb7;
case 4348859u:goto L425bbb;
case 4348867u:goto L425bc3;
case 4348874u:goto L425bca;
case 4348878u:goto L425bce;
case 4348882u:goto L425bd2;
case 4348890u:goto L425bda;
case 4348899u:goto L425be3;
case 4348903u:goto L425be7;
case 4348910u:goto L425bee;
case 4348921u:goto L425bf9;
case 4348928u:goto L425c00;
case 4348934u:goto L425c06;
case 4348960u:goto L425c20;
case 4348969u:goto L425c29;
case 4348972u:goto L425c2c;
case 4348986u:goto L425c3a;
case 4348996u:goto L425c44;
case 4349009u:goto L425c51;
case 4349012u:goto L425c54;
case 4349019u:goto L425c5b;
case 4349023u:goto L425c5f;
case 4349031u:goto L425c67;
case 4349035u:goto L425c6b;
case 4349041u:goto L425c71;
case 4349044u:goto L425c74;
case 4349078u:goto L425c96;
case 4349099u:goto L425cab;
case 4349109u:goto L425cb5;
case 4349135u:goto L425ccf;
case 4349151u:goto L425cdf;
case 4349152u:goto L425ce0;
case 4349165u:goto L425ced;
case 4349175u:goto L425cf7;
case 4349187u:goto L425d03;
case 4349199u:goto L425d0f;
case 4349217u:goto L425d21;
case 4349220u:goto L425d24;
case 4349227u:goto L425d2b;
case 4349232u:goto L425d30;
case 4349246u:goto L425d3e;
default:goto out_flags;}
L425b30:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4348723u);r4=p;}
r3=r1;
r1=LD(u32,4,(0u+r0),4348726u);
r0=LD(u32,4,(4u+r3),4348728u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4348733u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4348734u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4348735u);r4=p;}
ST(u32,4,(20u+r4),r1,4348736u);
if(!zf)goto L425b4a;
L425b46:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L425b54;
L425b4a:steps+=4;
r1=LD(u32,4,(12u+r3),4348746u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L425b54:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L425b5c;
L425b58:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L425b64;
L425b5c:steps+=3;
r1=LD(u32,4,(8u+r3),4348764u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L425b64:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L425b75;
L425b70:steps+=1;
{u32 t=4349264u,p=r4-4;ST(u32,4,p,4348789u,4348784u);r4=p;pc=t;goto out;}
L425b75:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L425b7d;
L425b79:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L425b85;
L425b7d:steps+=3;
r1=LD(u32,4,(8u+r3),4348797u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L425b85:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L425c96;
L425b90:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L425bad;
L425b9f:steps+=3;
ST(u32,4,(16u+r4),0u,4348831u);
r2=LD(u32,4,(16u+r4),4348839u);
goto L425bb3;
L425bad:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,4348847u);
L425bb3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L425bbb;
L425bb7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L425bc3;
L425bbb:steps+=3;
r1=LD(u32,4,(8u+r3),4348859u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L425bc3:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L425be3;
L425bca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L425bd2;
L425bce:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L425bda;
L425bd2:steps+=3;
r1=LD(u32,4,(8u+r3),4348882u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L425bda:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,4348893u);
r2=r1;
L425be3:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L425bf9;
L425be7:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4348903u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4348910u,4348905u);r4=p;pc=t;goto out;}
L425bee:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r2,4348915u);
goto L425c06;
L425bf9:steps+=2;
r1=r2;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,4348928u,4348923u);r4=p;pc=t;goto out;}
L425c00:steps+=2;
ST(u32,4,(24u+r4),r0,4348928u);
r2=r0;
L425c06:steps+=8;
r5=LD(u32,4,(36u+r4),4348934u);
r1=LD(u32,4,(4u+r3),4348938u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L425c2c;
L425c20:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4348960u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4348961u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4348962u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4348963u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4348969u,4348964u);r4=p;pc=t;goto out;}
L425c29:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425c2c:steps+=3;
r2=(20u+r4);
r6=1u;
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4348986u,4348981u);r4=p;pc=t;goto out;}
L425c3a:steps+=4;
r1=LD(u32,4,(8u+r3),4348986u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L425c54;
L425c44:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4349000u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4349001u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4349002u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349003u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4349009u,4349004u);r4=p;pc=t;goto out;}
L425c51:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425c54:steps+=3;
r0=LD(u32,4,(4u+r3),4349012u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L425c5f;
L425c5b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L425c67;
L425c5f:steps+=3;
r6=LD(u32,4,(8u+r3),4349023u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L425c67:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L425c74;
L425c6b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349035u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4349041u,4349036u);r4=p;pc=t;goto out;}
L425c71:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425c74:steps+=13;
r0=LD(u32,4,(24u+r4),4349044u);
r2=LD(u32,4,(16u+r4),4349048u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r3),r1,4349059u);
ST(u32,4,(8u+r3),r2,4349062u);
ST(u32,4,(4u+r3),r0,4349065u);
{u32 x=LD(u32,4,r4,4349068u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4349069u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4349070u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4349071u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4349075u);r4+=12;goto out;}
L425c96:steps+=8;
r6=LD(u32,4,(8u+r3),4349078u);
r5=LD(u32,4,(36u+r4),4349081u);
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!cf)goto L425cf7;
L425cab:steps+=3;
r1=(4u+r5);
r2=r5;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4349109u,4349104u);r4=p;pc=t;goto out;}
L425cb5:steps+=8;
r7=LD(u32,4,(8u+r3),4349109u);
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(20u+r4);
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4349135u,4349130u);r4=p;pc=t;goto out;}
L425ccf:steps+=6;
{u32 x=LD(u32,4,(8u+r3),4349135u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4349135u);}
r3=LD(u32,4,(8u+r3),4349139u);
r1=(4294967292u+r3);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(zf)goto L425d3e;
L425cdf:steps+=1;

L425ce0:steps+=5;
r2=LD(u32,4,(20u+r4),4349152u);
ST(u32,4,(0u+r0),r2,4349156u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4349152u;goto out_flags;}goto L425ce0;}
L425ced:steps+=6;
{u32 x=LD(u32,4,r4,4349165u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4349166u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4349167u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4349168u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4349172u);r4+=12;goto out;}
L425cf7:steps+=4;
r7=(4294967292u+r6);
r1=r6;
r2=r7;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4349187u,4349182u);r4=p;pc=t;goto out;}
L425d03:steps+=5;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r0,4349194u);
if(((sf^of)|zf))goto L425d24;
L425d0f:steps+=7;
r0=(0u+(r7<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349206u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4349207u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349208u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4349211u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4349217u,4349212u);r4=p;pc=t;goto out;}
L425d21:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425d24:steps+=3;
r0=(4u+r5);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L425d3e;
L425d2b:steps+=1;
goto L425d30;
L425d30:steps+=5;
r1=LD(u32,4,(20u+r4),4349232u);
ST(u32,4,(0u+r5),r1,4349236u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4349232u;goto out_flags;}goto L425d30;}
L425d3e:steps+=6;
{u32 x=LD(u32,4,r4,4349246u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4349247u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4349248u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4349249u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4349253u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f425d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4349264u:goto L425d50;
case 4349336u:goto L425d98;
case 4349358u:goto L425dae;
case 4349381u:goto L425dc5;
default:goto out_flags;}
L425d50:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4349264u);r4=p;}
{u32 x=7106328u,p=r4-4;ST(u32,4,p,x,4349266u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4349271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349277u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4349281u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349288u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4349293u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4349299u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4349301u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4349310u);
ST(u32,4,(32u+r4),0u,4349318u);
ST(u8,1,(16u+r4),0u,4349326u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4349336u,4349331u);r4=p;pc=t;goto out;}
L425d98:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349340u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4349345u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4349358u,4349353u);r4=p;pc=t;goto out;}
L425dae:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4349358u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4349367u);r4=p;}
ST(u32,4,(40u+r4),7231132u,4349368u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4349381u,4349376u);r4=p;pc=t;goto out;}
L425dc5:steps+=1;
X->fpc=4349381u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f425dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4349392u:goto L425dd0;
case 4349410u:goto L425de2;
case 4349419u:goto L425deb;
case 4349422u:goto L425dee;
default:goto out_flags;}
L425dd0:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4349404u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L425dee;
L425de2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349410u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4349411u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349412u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4349413u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4349419u,4349414u);r4=p;pc=t;goto out;}
L425deb:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425dee:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4349424u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4349425u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f425e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4349440u:goto L425e00;
default:goto out_flags;}
L425e00:steps+=2;
{u32 x=r1,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=4342976u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f425e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4349456u:goto L425e10;
case 4349476u:goto L425e24;
case 4349482u:goto L425e2a;
case 4349485u:goto L425e2d;
case 4349513u:goto L425e49;
case 4349530u:goto L425e5a;
case 4349542u:goto L425e66;
case 4349546u:goto L425e6a;
default:goto out_flags;}
L425e10:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4349456u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4349457u);r4=p;}
ST(u32,4,(0u+r6),7314084u,4349458u);
r0=LD(u32,4,(160u+r6),4349464u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L425e2d;
L425e24:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349476u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4349482u,4349477u);r4=p;pc=t;goto out;}
L425e2a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425e2d:steps+=6;
ST(u32,4,(160u+r6),r3,4349485u);
ST(u32,4,(164u+r6),r3,4349491u);
ST(u32,4,(168u+r6),r3,4349497u);
r0=LD(u32,4,(144u+r6),4349503u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L425e6a;
L425e49:steps+=5;
r1=LD(u32,4,(4u+r4),4349513u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4349517u);r4=p;}
r7=LD(u32,4,(148u+r6),4349518u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4349524u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4349530u,4349525u);r4=p;pc=t;goto out;}
L425e5a:steps+=3;
r2=LD(u32,4,(144u+r6),4349530u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4349536u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4349542u,4349537u);r4=p;pc=t;goto out;}
L425e66:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4349545u);r4+=4;r7=x;}
L425e6a:steps+=7;
ST(u32,4,(144u+r6),r3,4349546u);
ST(u32,4,(148u+r6),r3,4349552u);
ST(u32,4,(152u+r6),r3,4349558u);
r1=r6;
{u32 x=LD(u32,4,r4,4349566u);r4+=4;r3=x;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=5262608u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f425e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4349584u:goto L425e90;
case 4349592u:goto L425e98;
case 4349599u:goto L425e9f;
case 4349605u:goto L425ea5;
case 4349608u:goto L425ea8;
default:goto out_flags;}
L425e90:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4349584u);r4=p;}
r6=r1;
{u32 t=4349456u,p=r4-4;ST(u32,4,p,4349592u,4349587u);r4=p;pc=t;goto out;}
L425e98:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4349592u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L425ea8;
L425e9f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4349599u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4349605u,4349600u);r4=p;pc=t;goto out;}
L425ea5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425ea8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4349610u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4349611u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f425eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4349616u:goto L425eb0;
case 4349665u:goto L425ee1;
case 4349754u:goto L425f3a;
case 4349796u:goto L425f64;
case 4349811u:goto L425f73;
case 4349826u:goto L425f82;
case 4349836u:goto L425f8c;
case 4349839u:goto L425f8f;
case 4349872u:goto L425fb0;
case 4349887u:goto L425fbf;
case 4349897u:goto L425fc9;
case 4349907u:goto L425fd3;
case 4349910u:goto L425fd6;
case 4349942u:goto L425ff6;
case 4349957u:goto L426005;
case 4349967u:goto L42600f;
case 4349977u:goto L426019;
case 4349980u:goto L42601c;
case 4350013u:goto L42603d;
case 4350028u:goto L42604c;
case 4350038u:goto L426056;
case 4350048u:goto L426060;
case 4350051u:goto L426063;
case 4350084u:goto L426084;
case 4350099u:goto L426093;
case 4350109u:goto L42609d;
case 4350119u:goto L4260a7;
case 4350122u:goto L4260aa;
case 4350155u:goto L4260cb;
case 4350170u:goto L4260da;
case 4350180u:goto L4260e4;
case 4350190u:goto L4260ee;
case 4350193u:goto L4260f1;
case 4350226u:goto L426112;
case 4350241u:goto L426121;
case 4350251u:goto L42612b;
case 4350261u:goto L426135;
case 4350264u:goto L426138;
case 4350297u:goto L426159;
case 4350312u:goto L426168;
case 4350322u:goto L426172;
case 4350332u:goto L42617c;
case 4350335u:goto L42617f;
case 4350368u:goto L4261a0;
case 4350383u:goto L4261af;
case 4350393u:goto L4261b9;
case 4350403u:goto L4261c3;
case 4350406u:goto L4261c6;
case 4350439u:goto L4261e7;
case 4350454u:goto L4261f6;
case 4350464u:goto L426200;
case 4350474u:goto L42620a;
case 4350477u:goto L42620d;
case 4350510u:goto L42622e;
case 4350525u:goto L42623d;
case 4350535u:goto L426247;
case 4350545u:goto L426251;
case 4350548u:goto L426254;
case 4350581u:goto L426275;
case 4350596u:goto L426284;
case 4350606u:goto L42628e;
case 4350616u:goto L426298;
case 4350619u:goto L42629b;
case 4350652u:goto L4262bc;
case 4350667u:goto L4262cb;
case 4350677u:goto L4262d5;
case 4350687u:goto L4262df;
case 4350690u:goto L4262e2;
case 4350723u:goto L426303;
case 4350738u:goto L426312;
case 4350748u:goto L42631c;
case 4350758u:goto L426326;
case 4350761u:goto L426329;
case 4350794u:goto L42634a;
case 4350809u:goto L426359;
case 4350819u:goto L426363;
case 4350829u:goto L42636d;
case 4350832u:goto L426370;
case 4350864u:goto L426390;
case 4350879u:goto L42639f;
case 4350889u:goto L4263a9;
case 4350899u:goto L4263b3;
case 4350902u:goto L4263b6;
case 4350935u:goto L4263d7;
case 4350950u:goto L4263e6;
case 4350960u:goto L4263f0;
case 4350970u:goto L4263fa;
case 4350973u:goto L4263fd;
case 4351006u:goto L42641e;
case 4351021u:goto L42642d;
case 4351031u:goto L426437;
case 4351041u:goto L426441;
case 4351044u:goto L426444;
case 4351077u:goto L426465;
case 4351092u:goto L426474;
case 4351102u:goto L42647e;
case 4351112u:goto L426488;
case 4351115u:goto L42648b;
case 4351148u:goto L4264ac;
case 4351163u:goto L4264bb;
case 4351173u:goto L4264c5;
case 4351183u:goto L4264cf;
case 4351186u:goto L4264d2;
case 4351219u:goto L4264f3;
case 4351234u:goto L426502;
case 4351244u:goto L42650c;
case 4351254u:goto L426516;
case 4351257u:goto L426519;
case 4351271u:goto L426527;
case 4351286u:goto L426536;
case 4351296u:goto L426540;
case 4351306u:goto L42654a;
case 4351309u:goto L42654d;
case 4351323u:goto L42655b;
case 4351338u:goto L42656a;
case 4351348u:goto L426574;
case 4351358u:goto L42657e;
case 4351361u:goto L426581;
case 4351375u:goto L42658f;
case 4351390u:goto L42659e;
case 4351400u:goto L4265a8;
case 4351410u:goto L4265b2;
case 4351413u:goto L4265b5;
case 4351427u:goto L4265c3;
case 4351442u:goto L4265d2;
case 4351452u:goto L4265dc;
case 4351462u:goto L4265e6;
case 4351465u:goto L4265e9;
case 4351479u:goto L4265f7;
case 4351494u:goto L426606;
case 4351504u:goto L426610;
case 4351514u:goto L42661a;
case 4351517u:goto L42661d;
case 4351531u:goto L42662b;
case 4351546u:goto L42663a;
case 4351556u:goto L426644;
case 4351566u:goto L42664e;
case 4351569u:goto L426651;
case 4351583u:goto L42665f;
case 4351598u:goto L42666e;
case 4351608u:goto L426678;
case 4351618u:goto L426682;
case 4351621u:goto L426685;
case 4351635u:goto L426693;
case 4351650u:goto L4266a2;
case 4351660u:goto L4266ac;
case 4351670u:goto L4266b6;
case 4351673u:goto L4266b9;
case 4351687u:goto L4266c7;
case 4351702u:goto L4266d6;
case 4351712u:goto L4266e0;
case 4351722u:goto L4266ea;
case 4351725u:goto L4266ed;
case 4351739u:goto L4266fb;
case 4351754u:goto L42670a;
case 4351764u:goto L426714;
case 4351774u:goto L42671e;
case 4351777u:goto L426721;
case 4351791u:goto L42672f;
case 4351806u:goto L42673e;
case 4351816u:goto L426748;
case 4351826u:goto L426752;
case 4351829u:goto L426755;
case 4351843u:goto L426763;
case 4351858u:goto L426772;
case 4351868u:goto L42677c;
case 4351878u:goto L426786;
case 4351881u:goto L426789;
case 4351895u:goto L426797;
case 4351910u:goto L4267a6;
case 4351920u:goto L4267b0;
case 4351930u:goto L4267ba;
case 4351933u:goto L4267bd;
case 4351947u:goto L4267cb;
case 4351962u:goto L4267da;
case 4351972u:goto L4267e4;
case 4351982u:goto L4267ee;
case 4351985u:goto L4267f1;
case 4351999u:goto L4267ff;
case 4352014u:goto L42680e;
case 4352024u:goto L426818;
case 4352034u:goto L426822;
case 4352037u:goto L426825;
case 4352051u:goto L426833;
case 4352066u:goto L426842;
case 4352076u:goto L42684c;
case 4352086u:goto L426856;
case 4352089u:goto L426859;
case 4352103u:goto L426867;
case 4352118u:goto L426876;
case 4352128u:goto L426880;
case 4352138u:goto L42688a;
case 4352141u:goto L42688d;
case 4352155u:goto L42689b;
case 4352170u:goto L4268aa;
case 4352180u:goto L4268b4;
case 4352190u:goto L4268be;
case 4352193u:goto L4268c1;
case 4352207u:goto L4268cf;
case 4352222u:goto L4268de;
case 4352232u:goto L4268e8;
case 4352242u:goto L4268f2;
case 4352245u:goto L4268f5;
case 4352259u:goto L426903;
case 4352274u:goto L426912;
case 4352284u:goto L42691c;
case 4352294u:goto L426926;
case 4352297u:goto L426929;
case 4352311u:goto L426937;
case 4352326u:goto L426946;
case 4352336u:goto L426950;
case 4352346u:goto L42695a;
case 4352349u:goto L42695d;
case 4352363u:goto L42696b;
case 4352378u:goto L42697a;
case 4352388u:goto L426984;
case 4352398u:goto L42698e;
case 4352401u:goto L426991;
case 4352415u:goto L42699f;
case 4352430u:goto L4269ae;
case 4352440u:goto L4269b8;
case 4352450u:goto L4269c2;
case 4352453u:goto L4269c5;
case 4352467u:goto L4269d3;
case 4352482u:goto L4269e2;
case 4352492u:goto L4269ec;
case 4352502u:goto L4269f6;
case 4352505u:goto L4269f9;
case 4352519u:goto L426a07;
case 4352534u:goto L426a16;
case 4352544u:goto L426a20;
case 4352554u:goto L426a2a;
case 4352557u:goto L426a2d;
case 4352571u:goto L426a3b;
case 4352586u:goto L426a4a;
case 4352596u:goto L426a54;
case 4352606u:goto L426a5e;
case 4352609u:goto L426a61;
case 4352623u:goto L426a6f;
case 4352638u:goto L426a7e;
case 4352648u:goto L426a88;
case 4352658u:goto L426a92;
case 4352661u:goto L426a95;
case 4352675u:goto L426aa3;
case 4352690u:goto L426ab2;
case 4352700u:goto L426abc;
case 4352710u:goto L426ac6;
case 4352713u:goto L426ac9;
case 4352727u:goto L426ad7;
case 4352742u:goto L426ae6;
case 4352752u:goto L426af0;
case 4352762u:goto L426afa;
case 4352765u:goto L426afd;
case 4352779u:goto L426b0b;
case 4352794u:goto L426b1a;
case 4352804u:goto L426b24;
case 4352814u:goto L426b2e;
case 4352817u:goto L426b31;
case 4352831u:goto L426b3f;
case 4352846u:goto L426b4e;
case 4352856u:goto L426b58;
case 4352866u:goto L426b62;
case 4352869u:goto L426b65;
case 4352883u:goto L426b73;
case 4352898u:goto L426b82;
case 4352908u:goto L426b8c;
case 4352918u:goto L426b96;
case 4352921u:goto L426b99;
case 4352935u:goto L426ba7;
case 4352950u:goto L426bb6;
case 4352960u:goto L426bc0;
case 4352970u:goto L426bca;
case 4352973u:goto L426bcd;
case 4352987u:goto L426bdb;
case 4353002u:goto L426bea;
case 4353012u:goto L426bf4;
case 4353022u:goto L426bfe;
case 4353025u:goto L426c01;
case 4353039u:goto L426c0f;
case 4353054u:goto L426c1e;
case 4353064u:goto L426c28;
case 4353074u:goto L426c32;
case 4353077u:goto L426c35;
case 4353091u:goto L426c43;
case 4353106u:goto L426c52;
case 4353116u:goto L426c5c;
case 4353126u:goto L426c66;
case 4353129u:goto L426c69;
case 4353143u:goto L426c77;
case 4353158u:goto L426c86;
case 4353168u:goto L426c90;
case 4353178u:goto L426c9a;
case 4353181u:goto L426c9d;
case 4353195u:goto L426cab;
case 4353210u:goto L426cba;
case 4353220u:goto L426cc4;
case 4353230u:goto L426cce;
case 4353233u:goto L426cd1;
case 4353247u:goto L426cdf;
case 4353262u:goto L426cee;
case 4353272u:goto L426cf8;
case 4353282u:goto L426d02;
case 4353285u:goto L426d05;
case 4353299u:goto L426d13;
case 4353314u:goto L426d22;
case 4353324u:goto L426d2c;
case 4353334u:goto L426d36;
case 4353337u:goto L426d39;
case 4353351u:goto L426d47;
case 4353366u:goto L426d56;
case 4353376u:goto L426d60;
case 4353386u:goto L426d6a;
case 4353389u:goto L426d6d;
case 4353403u:goto L426d7b;
case 4353418u:goto L426d8a;
case 4353428u:goto L426d94;
case 4353438u:goto L426d9e;
case 4353441u:goto L426da1;
case 4353455u:goto L426daf;
case 4353470u:goto L426dbe;
case 4353480u:goto L426dc8;
case 4353490u:goto L426dd2;
case 4353493u:goto L426dd5;
case 4353507u:goto L426de3;
case 4353522u:goto L426df2;
case 4353532u:goto L426dfc;
case 4353542u:goto L426e06;
case 4353545u:goto L426e09;
case 4353559u:goto L426e17;
case 4353574u:goto L426e26;
case 4353584u:goto L426e30;
case 4353594u:goto L426e3a;
case 4353597u:goto L426e3d;
case 4353611u:goto L426e4b;
case 4353626u:goto L426e5a;
case 4353636u:goto L426e64;
case 4353646u:goto L426e6e;
case 4353649u:goto L426e71;
case 4353663u:goto L426e7f;
case 4353678u:goto L426e8e;
case 4353688u:goto L426e98;
case 4353698u:goto L426ea2;
case 4353701u:goto L426ea5;
case 4353715u:goto L426eb3;
case 4353730u:goto L426ec2;
case 4353740u:goto L426ecc;
case 4353750u:goto L426ed6;
case 4353753u:goto L426ed9;
case 4353767u:goto L426ee7;
case 4353782u:goto L426ef6;
case 4353792u:goto L426f00;
case 4353802u:goto L426f0a;
case 4353805u:goto L426f0d;
case 4353819u:goto L426f1b;
case 4353834u:goto L426f2a;
case 4353844u:goto L426f34;
case 4353854u:goto L426f3e;
case 4353857u:goto L426f41;
case 4353871u:goto L426f4f;
case 4353886u:goto L426f5e;
case 4353896u:goto L426f68;
case 4353906u:goto L426f72;
case 4353909u:goto L426f75;
case 4353923u:goto L426f83;
case 4353938u:goto L426f92;
case 4353948u:goto L426f9c;
case 4353958u:goto L426fa6;
case 4353961u:goto L426fa9;
case 4353975u:goto L426fb7;
case 4353990u:goto L426fc6;
case 4354000u:goto L426fd0;
case 4354010u:goto L426fda;
case 4354013u:goto L426fdd;
case 4354027u:goto L426feb;
case 4354042u:goto L426ffa;
case 4354052u:goto L427004;
case 4354062u:goto L42700e;
case 4354065u:goto L427011;
case 4354079u:goto L42701f;
case 4354094u:goto L42702e;
case 4354104u:goto L427038;
case 4354114u:goto L427042;
case 4354117u:goto L427045;
case 4354131u:goto L427053;
case 4354146u:goto L427062;
case 4354156u:goto L42706c;
case 4354166u:goto L427076;
case 4354169u:goto L427079;
case 4354183u:goto L427087;
case 4354198u:goto L427096;
case 4354208u:goto L4270a0;
case 4354218u:goto L4270aa;
case 4354221u:goto L4270ad;
case 4354235u:goto L4270bb;
case 4354250u:goto L4270ca;
case 4354260u:goto L4270d4;
case 4354270u:goto L4270de;
case 4354273u:goto L4270e1;
case 4354287u:goto L4270ef;
case 4354302u:goto L4270fe;
case 4354312u:goto L427108;
case 4354322u:goto L427112;
case 4354325u:goto L427115;
case 4354339u:goto L427123;
case 4354354u:goto L427132;
case 4354364u:goto L42713c;
case 4354374u:goto L427146;
case 4354377u:goto L427149;
case 4354391u:goto L427157;
case 4354406u:goto L427166;
case 4354416u:goto L427170;
case 4354426u:goto L42717a;
case 4354429u:goto L42717d;
case 4354443u:goto L42718b;
case 4354458u:goto L42719a;
case 4354468u:goto L4271a4;
case 4354478u:goto L4271ae;
case 4354481u:goto L4271b1;
case 4354495u:goto L4271bf;
case 4354510u:goto L4271ce;
case 4354520u:goto L4271d8;
case 4354530u:goto L4271e2;
case 4354533u:goto L4271e5;
case 4354547u:goto L4271f3;
case 4354562u:goto L427202;
case 4354572u:goto L42720c;
case 4354582u:goto L427216;
case 4354585u:goto L427219;
case 4354599u:goto L427227;
case 4354614u:goto L427236;
case 4354624u:goto L427240;
case 4354634u:goto L42724a;
case 4354637u:goto L42724d;
case 4354651u:goto L42725b;
case 4354666u:goto L42726a;
case 4354676u:goto L427274;
case 4354686u:goto L42727e;
case 4354689u:goto L427281;
case 4354703u:goto L42728f;
case 4354718u:goto L42729e;
case 4354728u:goto L4272a8;
case 4354738u:goto L4272b2;
case 4354741u:goto L4272b5;
case 4354748u:goto L4272bc;
case 4354752u:goto L4272c0;
case 4354776u:goto L4272d8;
case 4354791u:goto L4272e7;
case 4354808u:goto L4272f8;
default:goto out_flags;}
L425eb0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4349616u);r4=p;}
{u32 x=7120420u,p=r4-4;ST(u32,4,p,x,4349618u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4349623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349629u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4349633u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4349634u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4349635u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4349636u);r4=p;}
r0=LD(u32,4,(7721152u),4349637u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349644u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4349649u);
r5=LD(u32,4,(64u+r4),4349655u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4349659u);r4=p;}
{u32 t=5262432u,p=r4-4;ST(u32,4,p,4349665u,4349660u);r4=p;pc=t;goto out;}
L425ee1:steps+=20;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(56u+r4),r7,4349667u);
r6=(140u+r5);
ST(u32,4,(0u+r5),7314084u,4349677u);
ST(u32,4,(4u+r6),r7,4349684u);
ST(u32,4,(8u+r6),r7,4349687u);
ST(u32,4,(12u+r6),r7,4349690u);
ST(u32,4,(160u+r5),r7,4349693u);
ST(u32,4,(164u+r5),r7,4349699u);
ST(u32,4,(168u+r5),r7,4349705u);
r0=LD(u32,4,(68u+r4),4349711u);
{u32 x=200u,p=r4-4;ST(u32,4,p,x,4349715u);r4=p;}
{u32 x=350u,p=r4-4;ST(u32,4,p,x,4349720u);r4=p;}
{u32 x=200u,p=r4-4;ST(u32,4,p,x,4349725u);r4=p;}
r3=(r3&4294967040u)|((((u32)(2u))<<0)&255u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4349732u);
{u32 x=225u,p=r4-4;ST(u32,4,p,x,4349736u);r4=p;}
r1=r5;
ST(u32,4,(136u+r5),r0,4349743u);
{u32 t=5263680u,p=r4-4;ST(u32,4,p,4349754u,4349749u);r4=p;pc=t;goto out;}
L425f3a:steps+=11;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(64u+r5),((r0>>0)&255u),4349756u);
ST(u8,1,(90u+r5),((r0>>0)&255u),4349759u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4349762u);r4=p;}
r5=15u;
{u32 x=7312028u,p=r4-4;ST(u32,4,p,x,4349769u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4349778u);
ST(u32,4,(48u+r4),r7,4349782u);
ST(u8,1,(32u+r4),0u,4349786u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4349796u,4349791u);r4=p;pc=t;goto out;}
L425f64:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4349800u);r4=p;}
ST(u8,1,(60u+r4),3u,4349801u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4349811u,4349806u);r4=p;pc=t;goto out;}
L425f73:steps+=4;
r7=16u;
ST(u8,1,(56u+r4),((r3>>0)&255u),4349816u);
{u32 x=LD(u32,4,(44u+r4),4349820u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L425f8f;
L425f82:steps+=3;
r2=LD(u32,4,(24u+r4),4349826u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4349830u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4349836u,4349831u);r4=p;pc=t;goto out;}
L425f8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425f8f:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4349839u);r4=p;}
{u32 x=7312048u,p=r4-4;ST(u32,4,p,x,4349841u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4349850u);
ST(u32,4,(48u+r4),0u,4349854u);
ST(u8,1,(32u+r4),0u,4349862u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4349872u,4349867u);r4=p;pc=t;goto out;}
L425fb0:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349876u);r4=p;}
ST(u8,1,(60u+r4),4u,4349877u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4349887u,4349882u);r4=p;pc=t;goto out;}
L425fbf:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4349887u);
{u32 x=LD(u32,4,(44u+r4),4349891u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L425fd6;
L425fc9:steps+=3;
r1=LD(u32,4,(24u+r4),4349897u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4349901u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4349907u,4349902u);r4=p;pc=t;goto out;}
L425fd3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425fd6:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4349910u);r4=p;}
{u32 x=7312072u,p=r4-4;ST(u32,4,p,x,4349911u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4349920u);
ST(u32,4,(48u+r4),0u,4349924u);
ST(u8,1,(32u+r4),0u,4349932u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4349942u,4349937u);r4=p;pc=t;goto out;}
L425ff6:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4349946u);r4=p;}
ST(u8,1,(60u+r4),5u,4349947u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4349957u,4349952u);r4=p;pc=t;goto out;}
L426005:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4349957u);
{u32 x=LD(u32,4,(44u+r4),4349961u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42601c;
L42600f:steps+=3;
r0=LD(u32,4,(24u+r4),4349967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349971u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4349977u,4349972u);r4=p;pc=t;goto out;}
L426019:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42601c:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4349980u);r4=p;}
{u32 x=7312088u,p=r4-4;ST(u32,4,p,x,4349982u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4349991u);
ST(u32,4,(48u+r4),0u,4349995u);
ST(u8,1,(32u+r4),0u,4350003u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4350013u,4350008u);r4=p;pc=t;goto out;}
L42603d:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4350017u);r4=p;}
ST(u8,1,(60u+r4),6u,4350018u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4350028u,4350023u);r4=p;pc=t;goto out;}
L42604c:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4350028u);
{u32 x=LD(u32,4,(44u+r4),4350032u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426063;
L426056:steps+=3;
r2=LD(u32,4,(24u+r4),4350038u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4350042u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4350048u,4350043u);r4=p;pc=t;goto out;}
L426060:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426063:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4350051u);r4=p;}
{u32 x=7312108u,p=r4-4;ST(u32,4,p,x,4350053u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4350062u);
ST(u32,4,(48u+r4),0u,4350066u);
ST(u8,1,(32u+r4),0u,4350074u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4350084u,4350079u);r4=p;pc=t;goto out;}
L426084:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4350088u);r4=p;}
ST(u8,1,(60u+r4),7u,4350089u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4350099u,4350094u);r4=p;pc=t;goto out;}
L426093:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4350099u);
{u32 x=LD(u32,4,(44u+r4),4350103u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4260aa;
L42609d:steps+=3;
r1=LD(u32,4,(24u+r4),4350109u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4350113u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4350119u,4350114u);r4=p;pc=t;goto out;}
L4260a7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4260aa:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4350122u);r4=p;}
{u32 x=7312128u,p=r4-4;ST(u32,4,p,x,4350124u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4350133u);
ST(u32,4,(48u+r4),0u,4350137u);
ST(u8,1,(32u+r4),0u,4350145u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4350155u,4350150u);r4=p;pc=t;goto out;}
L4260cb:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4350159u);r4=p;}
ST(u8,1,(60u+r4),8u,4350160u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4350170u,4350165u);r4=p;pc=t;goto out;}
L4260da:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4350170u);
{u32 x=LD(u32,4,(44u+r4),4350174u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4260f1;
L4260e4:steps+=3;
r0=LD(u32,4,(24u+r4),4350180u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4350184u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4350190u,4350185u);r4=p;pc=t;goto out;}
L4260ee:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4260f1:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4350193u);r4=p;}
{u32 x=7312152u,p=r4-4;ST(u32,4,p,x,4350195u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4350204u);
ST(u32,4,(48u+r4),0u,4350208u);
ST(u8,1,(32u+r4),0u,4350216u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4350226u,4350221u);r4=p;pc=t;goto out;}
L426112:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4350230u);r4=p;}
ST(u8,1,(60u+r4),9u,4350231u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4350241u,4350236u);r4=p;pc=t;goto out;}
L426121:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4350241u);
{u32 x=LD(u32,4,(44u+r4),4350245u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426138;
L42612b:steps+=3;
r2=LD(u32,4,(24u+r4),4350251u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4350255u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4350261u,4350256u);r4=p;pc=t;goto out;}
L426135:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426138:steps+=7;
{u32 x=35u,p=r4-4;ST(u32,4,p,x,4350264u);r4=p;}
{u32 x=7312176u,p=r4-4;ST(u32,4,p,x,4350266u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4350275u);
ST(u32,4,(48u+r4),0u,4350279u);
ST(u8,1,(32u+r4),0u,4350287u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4350297u,4350292u);r4=p;pc=t;goto out;}
L426159:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4350301u);r4=p;}
ST(u8,1,(60u+r4),10u,4350302u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4350312u,4350307u);r4=p;pc=t;goto out;}
L426168:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4350312u);
{u32 x=LD(u32,4,(44u+r4),4350316u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42617f;
L426172:steps+=3;
r1=LD(u32,4,(24u+r4),4350322u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4350326u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4350332u,4350327u);r4=p;pc=t;goto out;}
L42617c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42617f:steps+=7;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4350335u);r4=p;}
{u32 x=7312212u,p=r4-4;ST(u32,4,p,x,4350337u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4350346u);
ST(u32,4,(48u+r4),0u,4350350u);
ST(u8,1,(32u+r4),0u,4350358u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4350368u,4350363u);r4=p;pc=t;goto out;}
L4261a0:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4350372u);r4=p;}
ST(u8,1,(60u+r4),11u,4350373u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4350383u,4350378u);r4=p;pc=t;goto out;}
L4261af:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4350383u);
{u32 x=LD(u32,4,(44u+r4),4350387u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4261c6;
L4261b9:steps+=3;
r0=LD(u32,4,(24u+r4),4350393u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4350397u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4350403u,4350398u);r4=p;pc=t;goto out;}
L4261c3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4261c6:steps+=7;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4350406u);r4=p;}
{u32 x=7312236u,p=r4-4;ST(u32,4,p,x,4350408u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4350417u);
ST(u32,4,(48u+r4),0u,4350421u);
ST(u8,1,(32u+r4),0u,4350429u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4350439u,4350434u);r4=p;pc=t;goto out;}
L4261e7:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4350443u);r4=p;}
ST(u8,1,(60u+r4),12u,4350444u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4350454u,4350449u);r4=p;pc=t;goto out;}
L4261f6:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4350454u);
{u32 x=LD(u32,4,(44u+r4),4350458u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42620d;
L426200:steps+=3;
r2=LD(u32,4,(24u+r4),4350464u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4350468u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4350474u,4350469u);r4=p;pc=t;goto out;}
L42620a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42620d:steps+=7;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,4350477u);r4=p;}
{u32 x=7312264u,p=r4-4;ST(u32,4,p,x,4350479u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4350488u);
ST(u32,4,(48u+r4),0u,4350492u);
ST(u8,1,(32u+r4),0u,4350500u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4350510u,4350505u);r4=p;pc=t;goto out;}
L42622e:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4350514u);r4=p;}
ST(u8,1,(60u+r4),13u,4350515u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4350525u,4350520u);r4=p;pc=t;goto out;}
L42623d:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4350525u);
{u32 x=LD(u32,4,(44u+r4),4350529u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426254;
L426247:steps+=3;
r1=LD(u32,4,(24u+r4),4350535u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4350539u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4350545u,4350540u);r4=p;pc=t;goto out;}
L426251:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426254:steps+=7;
{u32 x=38u,p=r4-4;ST(u32,4,p,x,4350548u);r4=p;}
{u32 x=7312300u,p=r4-4;ST(u32,4,p,x,4350550u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4350559u);
ST(u32,4,(48u+r4),0u,4350563u);
ST(u8,1,(32u+r4),0u,4350571u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4350581u,4350576u);r4=p;pc=t;goto out;}
L426275:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4350585u);r4=p;}
ST(u8,1,(60u+r4),14u,4350586u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4350596u,4350591u);r4=p;pc=t;goto out;}
L426284:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4350596u);
{u32 x=LD(u32,4,(44u+r4),4350600u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42629b;
L42628e:steps+=3;
r0=LD(u32,4,(24u+r4),4350606u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4350610u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4350616u,4350611u);r4=p;pc=t;goto out;}
L426298:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42629b:steps+=7;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4350619u);r4=p;}
{u32 x=7312340u,p=r4-4;ST(u32,4,p,x,4350621u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4350630u);
ST(u32,4,(48u+r4),0u,4350634u);
ST(u8,1,(32u+r4),0u,4350642u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4350652u,4350647u);r4=p;pc=t;goto out;}
L4262bc:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4350656u);r4=p;}
ST(u8,1,(60u+r4),15u,4350657u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4350667u,4350662u);r4=p;pc=t;goto out;}
L4262cb:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4350667u);
{u32 x=LD(u32,4,(44u+r4),4350671u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4262e2;
L4262d5:steps+=3;
r2=LD(u32,4,(24u+r4),4350677u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4350681u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4350687u,4350682u);r4=p;pc=t;goto out;}
L4262df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4262e2:steps+=7;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4350690u);r4=p;}
{u32 x=7312368u,p=r4-4;ST(u32,4,p,x,4350692u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4350701u);
ST(u32,4,(48u+r4),0u,4350705u);
ST(u8,1,(32u+r4),0u,4350713u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4350723u,4350718u);r4=p;pc=t;goto out;}
L426303:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4350727u);r4=p;}
ST(u8,1,(60u+r4),16u,4350728u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4350738u,4350733u);r4=p;pc=t;goto out;}
L426312:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4350738u);
{u32 x=LD(u32,4,(44u+r4),4350742u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426329;
L42631c:steps+=3;
r1=LD(u32,4,(24u+r4),4350748u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4350752u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4350758u,4350753u);r4=p;pc=t;goto out;}
L426326:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426329:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4350761u);r4=p;}
{u32 x=7312396u,p=r4-4;ST(u32,4,p,x,4350763u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4350772u);
ST(u32,4,(48u+r4),0u,4350776u);
ST(u8,1,(32u+r4),0u,4350784u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4350794u,4350789u);r4=p;pc=t;goto out;}
L42634a:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4350798u);r4=p;}
ST(u8,1,(60u+r4),17u,4350799u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4350809u,4350804u);r4=p;pc=t;goto out;}
L426359:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4350809u);
{u32 x=LD(u32,4,(44u+r4),4350813u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426370;
L426363:steps+=3;
r0=LD(u32,4,(24u+r4),4350819u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4350823u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4350829u,4350824u);r4=p;pc=t;goto out;}
L42636d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426370:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4350832u);r4=p;}
{u32 x=7312416u,p=r4-4;ST(u32,4,p,x,4350833u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4350842u);
ST(u32,4,(48u+r4),0u,4350846u);
ST(u8,1,(32u+r4),0u,4350854u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4350864u,4350859u);r4=p;pc=t;goto out;}
L426390:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4350868u);r4=p;}
ST(u8,1,(60u+r4),18u,4350869u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4350879u,4350874u);r4=p;pc=t;goto out;}
L42639f:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4350879u);
{u32 x=LD(u32,4,(44u+r4),4350883u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4263b6;
L4263a9:steps+=3;
r2=LD(u32,4,(24u+r4),4350889u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4350893u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4350899u,4350894u);r4=p;pc=t;goto out;}
L4263b3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4263b6:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4350902u);r4=p;}
{u32 x=7312436u,p=r4-4;ST(u32,4,p,x,4350904u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4350913u);
ST(u32,4,(48u+r4),0u,4350917u);
ST(u8,1,(32u+r4),0u,4350925u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4350935u,4350930u);r4=p;pc=t;goto out;}
L4263d7:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4350939u);r4=p;}
ST(u8,1,(60u+r4),19u,4350940u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4350950u,4350945u);r4=p;pc=t;goto out;}
L4263e6:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4350950u);
{u32 x=LD(u32,4,(44u+r4),4350954u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4263fd;
L4263f0:steps+=3;
r1=LD(u32,4,(24u+r4),4350960u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4350964u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4350970u,4350965u);r4=p;pc=t;goto out;}
L4263fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4263fd:steps+=7;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4350973u);r4=p;}
{u32 x=7312456u,p=r4-4;ST(u32,4,p,x,4350975u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4350984u);
ST(u32,4,(48u+r4),0u,4350988u);
ST(u8,1,(32u+r4),0u,4350996u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4351006u,4351001u);r4=p;pc=t;goto out;}
L42641e:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4351010u);r4=p;}
ST(u8,1,(60u+r4),20u,4351011u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4351021u,4351016u);r4=p;pc=t;goto out;}
L42642d:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4351021u);
{u32 x=LD(u32,4,(44u+r4),4351025u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426444;
L426437:steps+=3;
r0=LD(u32,4,(24u+r4),4351031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4351035u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4351041u,4351036u);r4=p;pc=t;goto out;}
L426441:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426444:steps+=7;
{u32 x=29u,p=r4-4;ST(u32,4,p,x,4351044u);r4=p;}
{u32 x=7312480u,p=r4-4;ST(u32,4,p,x,4351046u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4351055u);
ST(u32,4,(48u+r4),0u,4351059u);
ST(u8,1,(32u+r4),0u,4351067u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4351077u,4351072u);r4=p;pc=t;goto out;}
L426465:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4351081u);r4=p;}
ST(u8,1,(60u+r4),21u,4351082u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4351092u,4351087u);r4=p;pc=t;goto out;}
L426474:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4351092u);
{u32 x=LD(u32,4,(44u+r4),4351096u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42648b;
L42647e:steps+=3;
r2=LD(u32,4,(24u+r4),4351102u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4351106u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4351112u,4351107u);r4=p;pc=t;goto out;}
L426488:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42648b:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4351115u);r4=p;}
{u32 x=7312512u,p=r4-4;ST(u32,4,p,x,4351117u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4351126u);
ST(u32,4,(48u+r4),0u,4351130u);
ST(u8,1,(32u+r4),0u,4351138u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4351148u,4351143u);r4=p;pc=t;goto out;}
L4264ac:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4351152u);r4=p;}
ST(u8,1,(60u+r4),22u,4351153u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4351163u,4351158u);r4=p;pc=t;goto out;}
L4264bb:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4351163u);
{u32 x=LD(u32,4,(44u+r4),4351167u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4264d2;
L4264c5:steps+=3;
r1=LD(u32,4,(24u+r4),4351173u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4351177u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4351183u,4351178u);r4=p;pc=t;goto out;}
L4264cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4264d2:steps+=7;
{u32 x=35u,p=r4-4;ST(u32,4,p,x,4351186u);r4=p;}
{u32 x=7312532u,p=r4-4;ST(u32,4,p,x,4351188u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4351197u);
ST(u32,4,(48u+r4),0u,4351201u);
ST(u8,1,(32u+r4),0u,4351209u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4351219u,4351214u);r4=p;pc=t;goto out;}
L4264f3:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4351223u);r4=p;}
ST(u8,1,(60u+r4),23u,4351224u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4351234u,4351229u);r4=p;pc=t;goto out;}
L426502:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4351234u);
{u32 x=LD(u32,4,(44u+r4),4351238u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426519;
L42650c:steps+=3;
r0=LD(u32,4,(24u+r4),4351244u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4351248u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4351254u,4351249u);r4=p;pc=t;goto out;}
L426516:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426519:steps+=3;
{u32 x=7312568u,p=r4-4;ST(u32,4,p,x,4351257u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4351271u,4351266u);r4=p;pc=t;goto out;}
L426527:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4351275u);r4=p;}
ST(u8,1,(60u+r4),24u,4351276u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4351286u,4351281u);r4=p;pc=t;goto out;}
L426536:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4351286u);
{u32 x=LD(u32,4,(44u+r4),4351290u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42654d;
L426540:steps+=3;
r2=LD(u32,4,(24u+r4),4351296u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4351300u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4351306u,4351301u);r4=p;pc=t;goto out;}
L42654a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42654d:steps+=3;
{u32 x=7312604u,p=r4-4;ST(u32,4,p,x,4351309u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4351323u,4351318u);r4=p;pc=t;goto out;}
L42655b:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4351327u);r4=p;}
ST(u8,1,(60u+r4),25u,4351328u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4351338u,4351333u);r4=p;pc=t;goto out;}
L42656a:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4351338u);
{u32 x=LD(u32,4,(44u+r4),4351342u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426581;
L426574:steps+=3;
r1=LD(u32,4,(24u+r4),4351348u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4351352u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4351358u,4351353u);r4=p;pc=t;goto out;}
L42657e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426581:steps+=3;
{u32 x=7312628u,p=r4-4;ST(u32,4,p,x,4351361u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4351375u,4351370u);r4=p;pc=t;goto out;}
L42658f:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4351379u);r4=p;}
ST(u8,1,(60u+r4),26u,4351380u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4351390u,4351385u);r4=p;pc=t;goto out;}
L42659e:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4351390u);
{u32 x=LD(u32,4,(44u+r4),4351394u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4265b5;
L4265a8:steps+=3;
r0=LD(u32,4,(24u+r4),4351400u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4351404u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4351410u,4351405u);r4=p;pc=t;goto out;}
L4265b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4265b5:steps+=3;
{u32 x=7312652u,p=r4-4;ST(u32,4,p,x,4351413u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4351427u,4351422u);r4=p;pc=t;goto out;}
L4265c3:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4351431u);r4=p;}
ST(u8,1,(60u+r4),27u,4351432u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4351442u,4351437u);r4=p;pc=t;goto out;}
L4265d2:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4351442u);
{u32 x=LD(u32,4,(44u+r4),4351446u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4265e9;
L4265dc:steps+=3;
r2=LD(u32,4,(24u+r4),4351452u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4351456u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4351462u,4351457u);r4=p;pc=t;goto out;}
L4265e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4265e9:steps+=3;
{u32 x=7312676u,p=r4-4;ST(u32,4,p,x,4351465u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4351479u,4351474u);r4=p;pc=t;goto out;}
L4265f7:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4351483u);r4=p;}
ST(u8,1,(60u+r4),28u,4351484u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4351494u,4351489u);r4=p;pc=t;goto out;}
L426606:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4351494u);
{u32 x=LD(u32,4,(44u+r4),4351498u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42661d;
L426610:steps+=3;
r1=LD(u32,4,(24u+r4),4351504u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4351508u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4351514u,4351509u);r4=p;pc=t;goto out;}
L42661a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42661d:steps+=3;
{u32 x=7312704u,p=r4-4;ST(u32,4,p,x,4351517u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4351531u,4351526u);r4=p;pc=t;goto out;}
L42662b:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4351535u);r4=p;}
ST(u8,1,(60u+r4),29u,4351536u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4351546u,4351541u);r4=p;pc=t;goto out;}
L42663a:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4351546u);
{u32 x=LD(u32,4,(44u+r4),4351550u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426651;
L426644:steps+=3;
r0=LD(u32,4,(24u+r4),4351556u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4351560u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4351566u,4351561u);r4=p;pc=t;goto out;}
L42664e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426651:steps+=3;
{u32 x=7312728u,p=r4-4;ST(u32,4,p,x,4351569u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4351583u,4351578u);r4=p;pc=t;goto out;}
L42665f:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4351587u);r4=p;}
ST(u8,1,(60u+r4),30u,4351588u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4351598u,4351593u);r4=p;pc=t;goto out;}
L42666e:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4351598u);
{u32 x=LD(u32,4,(44u+r4),4351602u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426685;
L426678:steps+=3;
r2=LD(u32,4,(24u+r4),4351608u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4351612u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4351618u,4351613u);r4=p;pc=t;goto out;}
L426682:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426685:steps+=3;
{u32 x=7312748u,p=r4-4;ST(u32,4,p,x,4351621u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4351635u,4351630u);r4=p;pc=t;goto out;}
L426693:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4351639u);r4=p;}
ST(u8,1,(60u+r4),31u,4351640u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4351650u,4351645u);r4=p;pc=t;goto out;}
L4266a2:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4351650u);
{u32 x=LD(u32,4,(44u+r4),4351654u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4266b9;
L4266ac:steps+=3;
r1=LD(u32,4,(24u+r4),4351660u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4351664u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4351670u,4351665u);r4=p;pc=t;goto out;}
L4266b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4266b9:steps+=3;
{u32 x=7312768u,p=r4-4;ST(u32,4,p,x,4351673u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4351687u,4351682u);r4=p;pc=t;goto out;}
L4266c7:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4351691u);r4=p;}
ST(u8,1,(60u+r4),32u,4351692u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4351702u,4351697u);r4=p;pc=t;goto out;}
L4266d6:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4351702u);
{u32 x=LD(u32,4,(44u+r4),4351706u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4266ed;
L4266e0:steps+=3;
r0=LD(u32,4,(24u+r4),4351712u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4351716u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4351722u,4351717u);r4=p;pc=t;goto out;}
L4266ea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4266ed:steps+=3;
{u32 x=7312788u,p=r4-4;ST(u32,4,p,x,4351725u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4351739u,4351734u);r4=p;pc=t;goto out;}
L4266fb:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4351743u);r4=p;}
ST(u8,1,(60u+r4),33u,4351744u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4351754u,4351749u);r4=p;pc=t;goto out;}
L42670a:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4351754u);
{u32 x=LD(u32,4,(44u+r4),4351758u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426721;
L426714:steps+=3;
r2=LD(u32,4,(24u+r4),4351764u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4351768u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4351774u,4351769u);r4=p;pc=t;goto out;}
L42671e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426721:steps+=3;
{u32 x=7312812u,p=r4-4;ST(u32,4,p,x,4351777u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4351791u,4351786u);r4=p;pc=t;goto out;}
L42672f:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4351795u);r4=p;}
ST(u8,1,(60u+r4),34u,4351796u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4351806u,4351801u);r4=p;pc=t;goto out;}
L42673e:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4351806u);
{u32 x=LD(u32,4,(44u+r4),4351810u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426755;
L426748:steps+=3;
r1=LD(u32,4,(24u+r4),4351816u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4351820u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4351826u,4351821u);r4=p;pc=t;goto out;}
L426752:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426755:steps+=3;
{u32 x=7312828u,p=r4-4;ST(u32,4,p,x,4351829u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4351843u,4351838u);r4=p;pc=t;goto out;}
L426763:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4351847u);r4=p;}
ST(u8,1,(60u+r4),35u,4351848u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4351858u,4351853u);r4=p;pc=t;goto out;}
L426772:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4351858u);
{u32 x=LD(u32,4,(44u+r4),4351862u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426789;
L42677c:steps+=3;
r0=LD(u32,4,(24u+r4),4351868u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4351872u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4351878u,4351873u);r4=p;pc=t;goto out;}
L426786:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426789:steps+=3;
{u32 x=7312856u,p=r4-4;ST(u32,4,p,x,4351881u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4351895u,4351890u);r4=p;pc=t;goto out;}
L426797:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4351899u);r4=p;}
ST(u8,1,(60u+r4),36u,4351900u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4351910u,4351905u);r4=p;pc=t;goto out;}
L4267a6:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4351910u);
{u32 x=LD(u32,4,(44u+r4),4351914u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4267bd;
L4267b0:steps+=3;
r2=LD(u32,4,(24u+r4),4351920u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4351924u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4351930u,4351925u);r4=p;pc=t;goto out;}
L4267ba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4267bd:steps+=3;
{u32 x=7312876u,p=r4-4;ST(u32,4,p,x,4351933u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4351947u,4351942u);r4=p;pc=t;goto out;}
L4267cb:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4351951u);r4=p;}
ST(u8,1,(60u+r4),37u,4351952u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4351962u,4351957u);r4=p;pc=t;goto out;}
L4267da:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4351962u);
{u32 x=LD(u32,4,(44u+r4),4351966u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4267f1;
L4267e4:steps+=3;
r1=LD(u32,4,(24u+r4),4351972u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4351976u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4351982u,4351977u);r4=p;pc=t;goto out;}
L4267ee:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4267f1:steps+=3;
{u32 x=7312896u,p=r4-4;ST(u32,4,p,x,4351985u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4351999u,4351994u);r4=p;pc=t;goto out;}
L4267ff:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4352003u);r4=p;}
ST(u8,1,(60u+r4),38u,4352004u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4352014u,4352009u);r4=p;pc=t;goto out;}
L42680e:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4352014u);
{u32 x=LD(u32,4,(44u+r4),4352018u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426825;
L426818:steps+=3;
r0=LD(u32,4,(24u+r4),4352024u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4352028u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4352034u,4352029u);r4=p;pc=t;goto out;}
L426822:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426825:steps+=3;
{u32 x=7312916u,p=r4-4;ST(u32,4,p,x,4352037u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4352051u,4352046u);r4=p;pc=t;goto out;}
L426833:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4352055u);r4=p;}
ST(u8,1,(60u+r4),39u,4352056u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4352066u,4352061u);r4=p;pc=t;goto out;}
L426842:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4352066u);
{u32 x=LD(u32,4,(44u+r4),4352070u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426859;
L42684c:steps+=3;
r2=LD(u32,4,(24u+r4),4352076u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4352080u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4352086u,4352081u);r4=p;pc=t;goto out;}
L426856:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426859:steps+=3;
{u32 x=7312936u,p=r4-4;ST(u32,4,p,x,4352089u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4352103u,4352098u);r4=p;pc=t;goto out;}
L426867:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4352107u);r4=p;}
ST(u8,1,(60u+r4),40u,4352108u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4352118u,4352113u);r4=p;pc=t;goto out;}
L426876:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4352118u);
{u32 x=LD(u32,4,(44u+r4),4352122u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42688d;
L426880:steps+=3;
r1=LD(u32,4,(24u+r4),4352128u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4352132u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4352138u,4352133u);r4=p;pc=t;goto out;}
L42688a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42688d:steps+=3;
{u32 x=7312956u,p=r4-4;ST(u32,4,p,x,4352141u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4352155u,4352150u);r4=p;pc=t;goto out;}
L42689b:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4352159u);r4=p;}
ST(u8,1,(60u+r4),41u,4352160u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4352170u,4352165u);r4=p;pc=t;goto out;}
L4268aa:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4352170u);
{u32 x=LD(u32,4,(44u+r4),4352174u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4268c1;
L4268b4:steps+=3;
r0=LD(u32,4,(24u+r4),4352180u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4352184u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4352190u,4352185u);r4=p;pc=t;goto out;}
L4268be:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4268c1:steps+=3;
{u32 x=7312980u,p=r4-4;ST(u32,4,p,x,4352193u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4352207u,4352202u);r4=p;pc=t;goto out;}
L4268cf:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4352211u);r4=p;}
ST(u8,1,(60u+r4),42u,4352212u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4352222u,4352217u);r4=p;pc=t;goto out;}
L4268de:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4352222u);
{u32 x=LD(u32,4,(44u+r4),4352226u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4268f5;
L4268e8:steps+=3;
r2=LD(u32,4,(24u+r4),4352232u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4352236u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4352242u,4352237u);r4=p;pc=t;goto out;}
L4268f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4268f5:steps+=3;
{u32 x=7312996u,p=r4-4;ST(u32,4,p,x,4352245u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4352259u,4352254u);r4=p;pc=t;goto out;}
L426903:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4352263u);r4=p;}
ST(u8,1,(60u+r4),43u,4352264u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4352274u,4352269u);r4=p;pc=t;goto out;}
L426912:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4352274u);
{u32 x=LD(u32,4,(44u+r4),4352278u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426929;
L42691c:steps+=3;
r1=LD(u32,4,(24u+r4),4352284u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4352288u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4352294u,4352289u);r4=p;pc=t;goto out;}
L426926:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426929:steps+=3;
{u32 x=7313016u,p=r4-4;ST(u32,4,p,x,4352297u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4352311u,4352306u);r4=p;pc=t;goto out;}
L426937:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4352315u);r4=p;}
ST(u8,1,(60u+r4),44u,4352316u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4352326u,4352321u);r4=p;pc=t;goto out;}
L426946:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4352326u);
{u32 x=LD(u32,4,(44u+r4),4352330u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42695d;
L426950:steps+=3;
r0=LD(u32,4,(24u+r4),4352336u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4352340u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4352346u,4352341u);r4=p;pc=t;goto out;}
L42695a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42695d:steps+=3;
{u32 x=7313040u,p=r4-4;ST(u32,4,p,x,4352349u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4352363u,4352358u);r4=p;pc=t;goto out;}
L42696b:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4352367u);r4=p;}
ST(u8,1,(60u+r4),45u,4352368u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4352378u,4352373u);r4=p;pc=t;goto out;}
L42697a:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4352378u);
{u32 x=LD(u32,4,(44u+r4),4352382u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426991;
L426984:steps+=3;
r2=LD(u32,4,(24u+r4),4352388u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4352392u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4352398u,4352393u);r4=p;pc=t;goto out;}
L42698e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426991:steps+=3;
{u32 x=7313060u,p=r4-4;ST(u32,4,p,x,4352401u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4352415u,4352410u);r4=p;pc=t;goto out;}
L42699f:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4352419u);r4=p;}
ST(u8,1,(60u+r4),46u,4352420u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4352430u,4352425u);r4=p;pc=t;goto out;}
L4269ae:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4352430u);
{u32 x=LD(u32,4,(44u+r4),4352434u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4269c5;
L4269b8:steps+=3;
r1=LD(u32,4,(24u+r4),4352440u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4352444u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4352450u,4352445u);r4=p;pc=t;goto out;}
L4269c2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4269c5:steps+=3;
{u32 x=7313092u,p=r4-4;ST(u32,4,p,x,4352453u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4352467u,4352462u);r4=p;pc=t;goto out;}
L4269d3:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4352471u);r4=p;}
ST(u8,1,(60u+r4),47u,4352472u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4352482u,4352477u);r4=p;pc=t;goto out;}
L4269e2:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4352482u);
{u32 x=LD(u32,4,(44u+r4),4352486u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4269f9;
L4269ec:steps+=3;
r0=LD(u32,4,(24u+r4),4352492u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4352496u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4352502u,4352497u);r4=p;pc=t;goto out;}
L4269f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4269f9:steps+=3;
{u32 x=7313116u,p=r4-4;ST(u32,4,p,x,4352505u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4352519u,4352514u);r4=p;pc=t;goto out;}
L426a07:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4352523u);r4=p;}
ST(u8,1,(60u+r4),48u,4352524u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4352534u,4352529u);r4=p;pc=t;goto out;}
L426a16:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4352534u);
{u32 x=LD(u32,4,(44u+r4),4352538u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426a2d;
L426a20:steps+=3;
r2=LD(u32,4,(24u+r4),4352544u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4352548u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4352554u,4352549u);r4=p;pc=t;goto out;}
L426a2a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426a2d:steps+=3;
{u32 x=7313136u,p=r4-4;ST(u32,4,p,x,4352557u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4352571u,4352566u);r4=p;pc=t;goto out;}
L426a3b:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4352575u);r4=p;}
ST(u8,1,(60u+r4),49u,4352576u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4352586u,4352581u);r4=p;pc=t;goto out;}
L426a4a:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4352586u);
{u32 x=LD(u32,4,(44u+r4),4352590u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426a61;
L426a54:steps+=3;
r1=LD(u32,4,(24u+r4),4352596u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4352600u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4352606u,4352601u);r4=p;pc=t;goto out;}
L426a5e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426a61:steps+=3;
{u32 x=7313156u,p=r4-4;ST(u32,4,p,x,4352609u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4352623u,4352618u);r4=p;pc=t;goto out;}
L426a6f:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4352627u);r4=p;}
ST(u8,1,(60u+r4),50u,4352628u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4352638u,4352633u);r4=p;pc=t;goto out;}
L426a7e:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4352638u);
{u32 x=LD(u32,4,(44u+r4),4352642u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426a95;
L426a88:steps+=3;
r0=LD(u32,4,(24u+r4),4352648u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4352652u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4352658u,4352653u);r4=p;pc=t;goto out;}
L426a92:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426a95:steps+=3;
{u32 x=7313176u,p=r4-4;ST(u32,4,p,x,4352661u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4352675u,4352670u);r4=p;pc=t;goto out;}
L426aa3:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4352679u);r4=p;}
ST(u8,1,(60u+r4),51u,4352680u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4352690u,4352685u);r4=p;pc=t;goto out;}
L426ab2:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4352690u);
{u32 x=LD(u32,4,(44u+r4),4352694u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426ac9;
L426abc:steps+=3;
r2=LD(u32,4,(24u+r4),4352700u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4352704u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4352710u,4352705u);r4=p;pc=t;goto out;}
L426ac6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426ac9:steps+=3;
{u32 x=7313200u,p=r4-4;ST(u32,4,p,x,4352713u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4352727u,4352722u);r4=p;pc=t;goto out;}
L426ad7:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4352731u);r4=p;}
ST(u8,1,(60u+r4),52u,4352732u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4352742u,4352737u);r4=p;pc=t;goto out;}
L426ae6:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4352742u);
{u32 x=LD(u32,4,(44u+r4),4352746u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426afd;
L426af0:steps+=3;
r1=LD(u32,4,(24u+r4),4352752u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4352756u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4352762u,4352757u);r4=p;pc=t;goto out;}
L426afa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426afd:steps+=3;
{u32 x=7313224u,p=r4-4;ST(u32,4,p,x,4352765u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4352779u,4352774u);r4=p;pc=t;goto out;}
L426b0b:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4352783u);r4=p;}
ST(u8,1,(60u+r4),53u,4352784u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4352794u,4352789u);r4=p;pc=t;goto out;}
L426b1a:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4352794u);
{u32 x=LD(u32,4,(44u+r4),4352798u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426b31;
L426b24:steps+=3;
r0=LD(u32,4,(24u+r4),4352804u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4352808u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4352814u,4352809u);r4=p;pc=t;goto out;}
L426b2e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426b31:steps+=3;
{u32 x=7313248u,p=r4-4;ST(u32,4,p,x,4352817u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4352831u,4352826u);r4=p;pc=t;goto out;}
L426b3f:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4352835u);r4=p;}
ST(u8,1,(60u+r4),54u,4352836u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4352846u,4352841u);r4=p;pc=t;goto out;}
L426b4e:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4352846u);
{u32 x=LD(u32,4,(44u+r4),4352850u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426b65;
L426b58:steps+=3;
r2=LD(u32,4,(24u+r4),4352856u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4352860u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4352866u,4352861u);r4=p;pc=t;goto out;}
L426b62:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426b65:steps+=3;
{u32 x=7313268u,p=r4-4;ST(u32,4,p,x,4352869u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4352883u,4352878u);r4=p;pc=t;goto out;}
L426b73:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4352887u);r4=p;}
ST(u8,1,(60u+r4),55u,4352888u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4352898u,4352893u);r4=p;pc=t;goto out;}
L426b82:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4352898u);
{u32 x=LD(u32,4,(44u+r4),4352902u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426b99;
L426b8c:steps+=3;
r1=LD(u32,4,(24u+r4),4352908u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4352912u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4352918u,4352913u);r4=p;pc=t;goto out;}
L426b96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426b99:steps+=3;
{u32 x=7313296u,p=r4-4;ST(u32,4,p,x,4352921u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4352935u,4352930u);r4=p;pc=t;goto out;}
L426ba7:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4352939u);r4=p;}
ST(u8,1,(60u+r4),56u,4352940u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4352950u,4352945u);r4=p;pc=t;goto out;}
L426bb6:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4352950u);
{u32 x=LD(u32,4,(44u+r4),4352954u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426bcd;
L426bc0:steps+=3;
r0=LD(u32,4,(24u+r4),4352960u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4352964u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4352970u,4352965u);r4=p;pc=t;goto out;}
L426bca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426bcd:steps+=3;
{u32 x=7313320u,p=r4-4;ST(u32,4,p,x,4352973u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4352987u,4352982u);r4=p;pc=t;goto out;}
L426bdb:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4352991u);r4=p;}
ST(u8,1,(60u+r4),57u,4352992u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4353002u,4352997u);r4=p;pc=t;goto out;}
L426bea:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4353002u);
{u32 x=LD(u32,4,(44u+r4),4353006u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426c01;
L426bf4:steps+=3;
r2=LD(u32,4,(24u+r4),4353012u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4353016u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4353022u,4353017u);r4=p;pc=t;goto out;}
L426bfe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426c01:steps+=3;
{u32 x=7313340u,p=r4-4;ST(u32,4,p,x,4353025u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4353039u,4353034u);r4=p;pc=t;goto out;}
L426c0f:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4353043u);r4=p;}
ST(u8,1,(60u+r4),58u,4353044u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4353054u,4353049u);r4=p;pc=t;goto out;}
L426c1e:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4353054u);
{u32 x=LD(u32,4,(44u+r4),4353058u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426c35;
L426c28:steps+=3;
r1=LD(u32,4,(24u+r4),4353064u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4353068u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4353074u,4353069u);r4=p;pc=t;goto out;}
L426c32:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426c35:steps+=3;
{u32 x=7313360u,p=r4-4;ST(u32,4,p,x,4353077u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4353091u,4353086u);r4=p;pc=t;goto out;}
L426c43:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4353095u);r4=p;}
ST(u8,1,(60u+r4),59u,4353096u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4353106u,4353101u);r4=p;pc=t;goto out;}
L426c52:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4353106u);
{u32 x=LD(u32,4,(44u+r4),4353110u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426c69;
L426c5c:steps+=3;
r0=LD(u32,4,(24u+r4),4353116u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4353120u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4353126u,4353121u);r4=p;pc=t;goto out;}
L426c66:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426c69:steps+=3;
{u32 x=7313380u,p=r4-4;ST(u32,4,p,x,4353129u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4353143u,4353138u);r4=p;pc=t;goto out;}
L426c77:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4353147u);r4=p;}
ST(u8,1,(60u+r4),60u,4353148u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4353158u,4353153u);r4=p;pc=t;goto out;}
L426c86:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4353158u);
{u32 x=LD(u32,4,(44u+r4),4353162u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426c9d;
L426c90:steps+=3;
r2=LD(u32,4,(24u+r4),4353168u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4353172u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4353178u,4353173u);r4=p;pc=t;goto out;}
L426c9a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426c9d:steps+=3;
{u32 x=7313408u,p=r4-4;ST(u32,4,p,x,4353181u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4353195u,4353190u);r4=p;pc=t;goto out;}
L426cab:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4353199u);r4=p;}
ST(u8,1,(60u+r4),61u,4353200u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4353210u,4353205u);r4=p;pc=t;goto out;}
L426cba:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4353210u);
{u32 x=LD(u32,4,(44u+r4),4353214u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426cd1;
L426cc4:steps+=3;
r1=LD(u32,4,(24u+r4),4353220u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4353224u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4353230u,4353225u);r4=p;pc=t;goto out;}
L426cce:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426cd1:steps+=3;
{u32 x=7313432u,p=r4-4;ST(u32,4,p,x,4353233u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4353247u,4353242u);r4=p;pc=t;goto out;}
L426cdf:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4353251u);r4=p;}
ST(u8,1,(60u+r4),62u,4353252u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4353262u,4353257u);r4=p;pc=t;goto out;}
L426cee:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4353262u);
{u32 x=LD(u32,4,(44u+r4),4353266u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426d05;
L426cf8:steps+=3;
r0=LD(u32,4,(24u+r4),4353272u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4353276u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4353282u,4353277u);r4=p;pc=t;goto out;}
L426d02:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426d05:steps+=3;
{u32 x=7313460u,p=r4-4;ST(u32,4,p,x,4353285u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4353299u,4353294u);r4=p;pc=t;goto out;}
L426d13:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4353303u);r4=p;}
ST(u8,1,(60u+r4),63u,4353304u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4353314u,4353309u);r4=p;pc=t;goto out;}
L426d22:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4353314u);
{u32 x=LD(u32,4,(44u+r4),4353318u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426d39;
L426d2c:steps+=3;
r2=LD(u32,4,(24u+r4),4353324u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4353328u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4353334u,4353329u);r4=p;pc=t;goto out;}
L426d36:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426d39:steps+=3;
{u32 x=7313480u,p=r4-4;ST(u32,4,p,x,4353337u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4353351u,4353346u);r4=p;pc=t;goto out;}
L426d47:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4353355u);r4=p;}
ST(u8,1,(60u+r4),64u,4353356u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4353366u,4353361u);r4=p;pc=t;goto out;}
L426d56:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4353366u);
{u32 x=LD(u32,4,(44u+r4),4353370u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426d6d;
L426d60:steps+=3;
r1=LD(u32,4,(24u+r4),4353376u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4353380u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4353386u,4353381u);r4=p;pc=t;goto out;}
L426d6a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426d6d:steps+=3;
{u32 x=7313496u,p=r4-4;ST(u32,4,p,x,4353389u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4353403u,4353398u);r4=p;pc=t;goto out;}
L426d7b:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4353407u);r4=p;}
ST(u8,1,(60u+r4),65u,4353408u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4353418u,4353413u);r4=p;pc=t;goto out;}
L426d8a:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4353418u);
{u32 x=LD(u32,4,(44u+r4),4353422u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426da1;
L426d94:steps+=3;
r0=LD(u32,4,(24u+r4),4353428u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4353432u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4353438u,4353433u);r4=p;pc=t;goto out;}
L426d9e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426da1:steps+=3;
{u32 x=7313520u,p=r4-4;ST(u32,4,p,x,4353441u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4353455u,4353450u);r4=p;pc=t;goto out;}
L426daf:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4353459u);r4=p;}
ST(u8,1,(60u+r4),66u,4353460u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4353470u,4353465u);r4=p;pc=t;goto out;}
L426dbe:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4353470u);
{u32 x=LD(u32,4,(44u+r4),4353474u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426dd5;
L426dc8:steps+=3;
r2=LD(u32,4,(24u+r4),4353480u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4353484u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4353490u,4353485u);r4=p;pc=t;goto out;}
L426dd2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426dd5:steps+=3;
{u32 x=7313552u,p=r4-4;ST(u32,4,p,x,4353493u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4353507u,4353502u);r4=p;pc=t;goto out;}
L426de3:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4353511u);r4=p;}
ST(u8,1,(60u+r4),67u,4353512u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4353522u,4353517u);r4=p;pc=t;goto out;}
L426df2:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4353522u);
{u32 x=LD(u32,4,(44u+r4),4353526u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426e09;
L426dfc:steps+=3;
r1=LD(u32,4,(24u+r4),4353532u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4353536u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4353542u,4353537u);r4=p;pc=t;goto out;}
L426e06:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426e09:steps+=3;
{u32 x=7313572u,p=r4-4;ST(u32,4,p,x,4353545u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4353559u,4353554u);r4=p;pc=t;goto out;}
L426e17:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4353563u);r4=p;}
ST(u8,1,(60u+r4),68u,4353564u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4353574u,4353569u);r4=p;pc=t;goto out;}
L426e26:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4353574u);
{u32 x=LD(u32,4,(44u+r4),4353578u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426e3d;
L426e30:steps+=3;
r0=LD(u32,4,(24u+r4),4353584u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4353588u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4353594u,4353589u);r4=p;pc=t;goto out;}
L426e3a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426e3d:steps+=3;
{u32 x=7313592u,p=r4-4;ST(u32,4,p,x,4353597u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4353611u,4353606u);r4=p;pc=t;goto out;}
L426e4b:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4353615u);r4=p;}
ST(u8,1,(60u+r4),69u,4353616u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4353626u,4353621u);r4=p;pc=t;goto out;}
L426e5a:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4353626u);
{u32 x=LD(u32,4,(44u+r4),4353630u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426e71;
L426e64:steps+=3;
r2=LD(u32,4,(24u+r4),4353636u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4353640u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4353646u,4353641u);r4=p;pc=t;goto out;}
L426e6e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426e71:steps+=3;
{u32 x=7313616u,p=r4-4;ST(u32,4,p,x,4353649u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4353663u,4353658u);r4=p;pc=t;goto out;}
L426e7f:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4353667u);r4=p;}
ST(u8,1,(60u+r4),70u,4353668u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4353678u,4353673u);r4=p;pc=t;goto out;}
L426e8e:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4353678u);
{u32 x=LD(u32,4,(44u+r4),4353682u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426ea5;
L426e98:steps+=3;
r1=LD(u32,4,(24u+r4),4353688u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4353692u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4353698u,4353693u);r4=p;pc=t;goto out;}
L426ea2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426ea5:steps+=3;
{u32 x=7313644u,p=r4-4;ST(u32,4,p,x,4353701u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4353715u,4353710u);r4=p;pc=t;goto out;}
L426eb3:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4353719u);r4=p;}
ST(u8,1,(60u+r4),71u,4353720u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4353730u,4353725u);r4=p;pc=t;goto out;}
L426ec2:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4353730u);
{u32 x=LD(u32,4,(44u+r4),4353734u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426ed9;
L426ecc:steps+=3;
r0=LD(u32,4,(24u+r4),4353740u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4353744u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4353750u,4353745u);r4=p;pc=t;goto out;}
L426ed6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426ed9:steps+=3;
{u32 x=7313660u,p=r4-4;ST(u32,4,p,x,4353753u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4353767u,4353762u);r4=p;pc=t;goto out;}
L426ee7:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4353771u);r4=p;}
ST(u8,1,(60u+r4),72u,4353772u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4353782u,4353777u);r4=p;pc=t;goto out;}
L426ef6:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4353782u);
{u32 x=LD(u32,4,(44u+r4),4353786u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426f0d;
L426f00:steps+=3;
r2=LD(u32,4,(24u+r4),4353792u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4353796u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4353802u,4353797u);r4=p;pc=t;goto out;}
L426f0a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426f0d:steps+=3;
{u32 x=7313692u,p=r4-4;ST(u32,4,p,x,4353805u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4353819u,4353814u);r4=p;pc=t;goto out;}
L426f1b:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4353823u);r4=p;}
ST(u8,1,(60u+r4),73u,4353824u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4353834u,4353829u);r4=p;pc=t;goto out;}
L426f2a:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4353834u);
{u32 x=LD(u32,4,(44u+r4),4353838u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426f41;
L426f34:steps+=3;
r1=LD(u32,4,(24u+r4),4353844u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4353848u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4353854u,4353849u);r4=p;pc=t;goto out;}
L426f3e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426f41:steps+=3;
{u32 x=7313716u,p=r4-4;ST(u32,4,p,x,4353857u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4353871u,4353866u);r4=p;pc=t;goto out;}
L426f4f:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4353875u);r4=p;}
ST(u8,1,(60u+r4),74u,4353876u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4353886u,4353881u);r4=p;pc=t;goto out;}
L426f5e:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4353886u);
{u32 x=LD(u32,4,(44u+r4),4353890u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426f75;
L426f68:steps+=3;
r0=LD(u32,4,(24u+r4),4353896u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4353900u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4353906u,4353901u);r4=p;pc=t;goto out;}
L426f72:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426f75:steps+=3;
{u32 x=7313736u,p=r4-4;ST(u32,4,p,x,4353909u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4353923u,4353918u);r4=p;pc=t;goto out;}
L426f83:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4353927u);r4=p;}
ST(u8,1,(60u+r4),75u,4353928u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4353938u,4353933u);r4=p;pc=t;goto out;}
L426f92:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4353938u);
{u32 x=LD(u32,4,(44u+r4),4353942u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426fa9;
L426f9c:steps+=3;
r2=LD(u32,4,(24u+r4),4353948u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4353952u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4353958u,4353953u);r4=p;pc=t;goto out;}
L426fa6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426fa9:steps+=3;
{u32 x=7313760u,p=r4-4;ST(u32,4,p,x,4353961u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4353975u,4353970u);r4=p;pc=t;goto out;}
L426fb7:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4353979u);r4=p;}
ST(u8,1,(60u+r4),76u,4353980u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4353990u,4353985u);r4=p;pc=t;goto out;}
L426fc6:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4353990u);
{u32 x=LD(u32,4,(44u+r4),4353994u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426fdd;
L426fd0:steps+=3;
r1=LD(u32,4,(24u+r4),4354000u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4354004u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4354010u,4354005u);r4=p;pc=t;goto out;}
L426fda:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426fdd:steps+=3;
{u32 x=7313780u,p=r4-4;ST(u32,4,p,x,4354013u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4354027u,4354022u);r4=p;pc=t;goto out;}
L426feb:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4354031u);r4=p;}
ST(u8,1,(60u+r4),77u,4354032u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4354042u,4354037u);r4=p;pc=t;goto out;}
L426ffa:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4354042u);
{u32 x=LD(u32,4,(44u+r4),4354046u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L427011;
L427004:steps+=3;
r0=LD(u32,4,(24u+r4),4354052u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4354056u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4354062u,4354057u);r4=p;pc=t;goto out;}
L42700e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427011:steps+=3;
{u32 x=7313808u,p=r4-4;ST(u32,4,p,x,4354065u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4354079u,4354074u);r4=p;pc=t;goto out;}
L42701f:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4354083u);r4=p;}
ST(u8,1,(60u+r4),78u,4354084u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4354094u,4354089u);r4=p;pc=t;goto out;}
L42702e:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4354094u);
{u32 x=LD(u32,4,(44u+r4),4354098u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L427045;
L427038:steps+=3;
r2=LD(u32,4,(24u+r4),4354104u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4354108u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4354114u,4354109u);r4=p;pc=t;goto out;}
L427042:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427045:steps+=3;
{u32 x=7313824u,p=r4-4;ST(u32,4,p,x,4354117u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4354131u,4354126u);r4=p;pc=t;goto out;}
L427053:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4354135u);r4=p;}
ST(u8,1,(60u+r4),79u,4354136u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4354146u,4354141u);r4=p;pc=t;goto out;}
L427062:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4354146u);
{u32 x=LD(u32,4,(44u+r4),4354150u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L427079;
L42706c:steps+=3;
r1=LD(u32,4,(24u+r4),4354156u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4354160u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4354166u,4354161u);r4=p;pc=t;goto out;}
L427076:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427079:steps+=3;
{u32 x=7313844u,p=r4-4;ST(u32,4,p,x,4354169u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4354183u,4354178u);r4=p;pc=t;goto out;}
L427087:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4354187u);r4=p;}
ST(u8,1,(60u+r4),80u,4354188u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4354198u,4354193u);r4=p;pc=t;goto out;}
L427096:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4354198u);
{u32 x=LD(u32,4,(44u+r4),4354202u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4270ad;
L4270a0:steps+=3;
r0=LD(u32,4,(24u+r4),4354208u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4354212u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4354218u,4354213u);r4=p;pc=t;goto out;}
L4270aa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4270ad:steps+=3;
{u32 x=7313868u,p=r4-4;ST(u32,4,p,x,4354221u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4354235u,4354230u);r4=p;pc=t;goto out;}
L4270bb:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4354239u);r4=p;}
ST(u8,1,(60u+r4),81u,4354240u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4354250u,4354245u);r4=p;pc=t;goto out;}
L4270ca:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4354250u);
{u32 x=LD(u32,4,(44u+r4),4354254u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4270e1;
L4270d4:steps+=3;
r2=LD(u32,4,(24u+r4),4354260u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4354264u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4354270u,4354265u);r4=p;pc=t;goto out;}
L4270de:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4270e1:steps+=3;
{u32 x=7313896u,p=r4-4;ST(u32,4,p,x,4354273u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4354287u,4354282u);r4=p;pc=t;goto out;}
L4270ef:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4354291u);r4=p;}
ST(u8,1,(60u+r4),82u,4354292u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4354302u,4354297u);r4=p;pc=t;goto out;}
L4270fe:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4354302u);
{u32 x=LD(u32,4,(44u+r4),4354306u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L427115;
L427108:steps+=3;
r1=LD(u32,4,(24u+r4),4354312u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4354316u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4354322u,4354317u);r4=p;pc=t;goto out;}
L427112:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427115:steps+=3;
{u32 x=7313916u,p=r4-4;ST(u32,4,p,x,4354325u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4354339u,4354334u);r4=p;pc=t;goto out;}
L427123:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4354343u);r4=p;}
ST(u8,1,(60u+r4),83u,4354344u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4354354u,4354349u);r4=p;pc=t;goto out;}
L427132:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4354354u);
{u32 x=LD(u32,4,(44u+r4),4354358u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L427149;
L42713c:steps+=3;
r0=LD(u32,4,(24u+r4),4354364u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4354368u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4354374u,4354369u);r4=p;pc=t;goto out;}
L427146:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427149:steps+=3;
{u32 x=7313936u,p=r4-4;ST(u32,4,p,x,4354377u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4354391u,4354386u);r4=p;pc=t;goto out;}
L427157:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4354395u);r4=p;}
ST(u8,1,(60u+r4),84u,4354396u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4354406u,4354401u);r4=p;pc=t;goto out;}
L427166:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4354406u);
{u32 x=LD(u32,4,(44u+r4),4354410u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42717d;
L427170:steps+=3;
r2=LD(u32,4,(24u+r4),4354416u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4354420u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4354426u,4354421u);r4=p;pc=t;goto out;}
L42717a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42717d:steps+=3;
{u32 x=7313956u,p=r4-4;ST(u32,4,p,x,4354429u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4354443u,4354438u);r4=p;pc=t;goto out;}
L42718b:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4354447u);r4=p;}
ST(u8,1,(60u+r4),85u,4354448u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4354458u,4354453u);r4=p;pc=t;goto out;}
L42719a:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4354458u);
{u32 x=LD(u32,4,(44u+r4),4354462u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4271b1;
L4271a4:steps+=3;
r1=LD(u32,4,(24u+r4),4354468u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4354472u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4354478u,4354473u);r4=p;pc=t;goto out;}
L4271ae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4271b1:steps+=3;
{u32 x=7313972u,p=r4-4;ST(u32,4,p,x,4354481u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4354495u,4354490u);r4=p;pc=t;goto out;}
L4271bf:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4354499u);r4=p;}
ST(u8,1,(60u+r4),86u,4354500u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4354510u,4354505u);r4=p;pc=t;goto out;}
L4271ce:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4354510u);
{u32 x=LD(u32,4,(44u+r4),4354514u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4271e5;
L4271d8:steps+=3;
r0=LD(u32,4,(24u+r4),4354520u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4354524u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4354530u,4354525u);r4=p;pc=t;goto out;}
L4271e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4271e5:steps+=3;
{u32 x=7313992u,p=r4-4;ST(u32,4,p,x,4354533u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4354547u,4354542u);r4=p;pc=t;goto out;}
L4271f3:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4354551u);r4=p;}
ST(u8,1,(60u+r4),87u,4354552u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4354562u,4354557u);r4=p;pc=t;goto out;}
L427202:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4354562u);
{u32 x=LD(u32,4,(44u+r4),4354566u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L427219;
L42720c:steps+=3;
r2=LD(u32,4,(24u+r4),4354572u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4354576u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4354582u,4354577u);r4=p;pc=t;goto out;}
L427216:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427219:steps+=3;
{u32 x=7314008u,p=r4-4;ST(u32,4,p,x,4354585u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4354599u,4354594u);r4=p;pc=t;goto out;}
L427227:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4354603u);r4=p;}
ST(u8,1,(60u+r4),88u,4354604u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4354614u,4354609u);r4=p;pc=t;goto out;}
L427236:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4354614u);
{u32 x=LD(u32,4,(44u+r4),4354618u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42724d;
L427240:steps+=3;
r1=LD(u32,4,(24u+r4),4354624u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4354628u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4354634u,4354629u);r4=p;pc=t;goto out;}
L42724a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42724d:steps+=3;
{u32 x=7314032u,p=r4-4;ST(u32,4,p,x,4354637u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4354651u,4354646u);r4=p;pc=t;goto out;}
L42725b:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4354655u);r4=p;}
ST(u8,1,(60u+r4),89u,4354656u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4354666u,4354661u);r4=p;pc=t;goto out;}
L42726a:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4354666u);
{u32 x=LD(u32,4,(44u+r4),4354670u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L427281;
L427274:steps+=3;
r0=LD(u32,4,(24u+r4),4354676u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4354680u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4354686u,4354681u);r4=p;pc=t;goto out;}
L42727e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427281:steps+=3;
{u32 x=7314056u,p=r4-4;ST(u32,4,p,x,4354689u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4354703u,4354698u);r4=p;pc=t;goto out;}
L42728f:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4354707u);r4=p;}
ST(u8,1,(60u+r4),90u,4354708u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4354718u,4354713u);r4=p;pc=t;goto out;}
L42729e:steps+=3;
ST(u8,1,(56u+r4),((r3>>0)&255u),4354718u);
{u32 x=LD(u32,4,(44u+r4),4354722u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4272b5;
L4272a8:steps+=3;
r2=LD(u32,4,(24u+r4),4354728u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4354732u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4354738u,4354733u);r4=p;pc=t;goto out;}
L4272b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4272b5:steps+=3;
r0=LD(u32,4,(4u+r6),4354741u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4272c0;
L4272bc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4272d8;
L4272c0:steps+=9;
r6=LD(u32,4,(8u+r6),4354752u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4354762u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4354762u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4272d8:steps+=3;
r7=LD(u32,4,(64u+r4),4354776u);
r3=(172u+r7);
{u32 t=5445904u,p=r4-4;ST(u32,4,p,4354791u,4354786u);r4=p;pc=t;goto out;}
L4272e7:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4354793u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4354793u;}LOAD_REGS;LOAD_FLAGS;
r6=(156u+r7);
ST(u32,4,(0u+r3),r2,4354801u);
{u32 t=4301760u,p=r4-4;ST(u32,4,p,4354808u,4354803u);r4=p;pc=t;goto out;}
L4272f8:steps+=11;
ST(u32,4,(176u+r7),50u,4354808u);
r0=r7;
r1=LD(u32,4,(48u+r4),4354820u);
ST(u32,4,(0u+X->fs),r1,4354824u);
{u32 x=LD(u32,4,r4,4354831u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4354832u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4354833u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4354834u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4354835u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4354839u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
