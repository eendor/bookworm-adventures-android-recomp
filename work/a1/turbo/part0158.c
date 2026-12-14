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
u32 a1_f6d1ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7150256u:goto L6d1ab0;
case 7150283u:goto L6d1acb;
default:goto out_flags;}
L6d1ab0:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7150256u);r4=p;}
r6=r0;
r1=LD(u32,4,(120u+r6),7150259u);
r0=LD(u32,4,(8u+r1),7150262u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),7150265u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7150271u);r4=p;}
r0=LD(u32,4,(12u+r4),7150272u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7150276u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7150277u);r4=p;}
{u32 t=7149392u,p=r4-4;ST(u32,4,p,7150283u,7150278u);r4=p;pc=t;goto out;}
L6d1acb:steps+=4;
r6=LD(u32,4,(120u+r6),7150283u);
{u32 x=LD(u32,4,(8u+r6),7150286u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7150286u);}
{u32 x=LD(u32,4,r4,7150290u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7150291u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d1af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7150320u:goto L6d1af0;
case 7150373u:goto L6d1b25;
case 7150404u:goto L6d1b44;
case 7150440u:goto L6d1b68;
case 7150464u:goto L6d1b80;
case 7150475u:goto L6d1b8b;
case 7150485u:goto L6d1b95;
case 7150488u:goto L6d1b98;
case 7150510u:goto L6d1bae;
case 7150520u:goto L6d1bb8;
case 7150523u:goto L6d1bbb;
default:goto out_flags;}
L6d1af0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7150320u);r4=p;}
{u32 x=7798784u,p=r4-4;ST(u32,4,p,x,7150322u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7150327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7150333u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7150337u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7150338u);r4=p;}
r0=LD(u32,4,(8474856u),7150339u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7150346u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,7150351u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(332u+r6),7150361u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d1bbb;
L6d1b25:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7150373u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7150374u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,7150383u);
ST(u32,4,(68u+r4),r3,7150391u);
ST(u8,1,(52u+r4),((r3>>0)&255u),7150395u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7150404u,7150399u);r4=p;pc=t;goto out;}
L6d1b44:steps+=8;
ST(u32,4,(76u+r4),r3,7150404u);
{u32 x=52u,p=r4-4;ST(u32,4,p,x,7150408u);r4=p;}
{u32 x=8157544u,p=r4-4;ST(u32,4,p,x,7150410u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,7150419u);
ST(u32,4,(40u+r4),r3,7150427u);
ST(u8,1,(24u+r4),((r3>>0)&255u),7150431u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7150440u,7150435u);r4=p;pc=t;goto out;}
L6d1b68:steps+=9;
ST(u8,1,(76u+r4),1u,7150440u);
r0=LD(u32,4,(0u+r6),7150445u);
r0=LD(u32,4,(8u+r0),7150447u);
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7150454u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7150459u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,7150464u,7150462u);r4=p;pc=t;goto out;}
L6d1b80:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(36u+r4),7150469u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d1b98;
L6d1b8b:steps+=3;
r1=LD(u32,4,(16u+r4),7150475u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7150479u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7150485u,7150480u);r4=p;pc=t;goto out;}
L6d1b95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d1b98:steps+=5;
{u32 x=LD(u32,4,(64u+r4),7150488u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,7150492u);
ST(u32,4,(32u+r4),r3,7150500u);
ST(u8,1,(16u+r4),((r3>>0)&255u),7150504u);
if(cf)goto L6d1bbb;
L6d1bae:steps+=3;
r2=LD(u32,4,(44u+r4),7150510u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7150514u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7150520u,7150515u);r4=p;pc=t;goto out;}
L6d1bb8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d1bbb:steps+=7;
r1=LD(u32,4,(68u+r4),7150523u);
ST(u32,4,(0u+X->fs),r1,7150527u);
{u32 x=LD(u32,4,r4,7150534u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7150535u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7150536u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7150540u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d1bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7150544u:goto L6d1bd0;
case 7150636u:goto L6d1c2c;
case 7150648u:goto L6d1c38;
case 7150669u:goto L6d1c4d;
case 7150688u:goto L6d1c60;
case 7150700u:goto L6d1c6c;
case 7150734u:goto L6d1c8e;
case 7150749u:goto L6d1c9d;
case 7150773u:goto L6d1cb5;
case 7150780u:goto L6d1cbc;
case 7150790u:goto L6d1cc6;
case 7150803u:goto L6d1cd3;
case 7150855u:goto L6d1d07;
case 7150864u:goto L6d1d10;
case 7150873u:goto L6d1d19;
case 7150892u:goto L6d1d2c;
case 7150904u:goto L6d1d38;
case 7150918u:goto L6d1d46;
case 7150930u:goto L6d1d52;
case 7150943u:goto L6d1d5f;
case 7150952u:goto L6d1d68;
case 7150961u:goto L6d1d71;
case 7150966u:goto L6d1d76;
case 7150973u:goto L6d1d7d;
case 7150980u:goto L6d1d84;
case 7150992u:goto L6d1d90;
case 7151002u:goto L6d1d9a;
case 7151014u:goto L6d1da6;
case 7151028u:goto L6d1db4;
case 7151055u:goto L6d1dcf;
case 7151075u:goto L6d1de3;
case 7151091u:goto L6d1df3;
case 7151098u:goto L6d1dfa;
case 7151127u:goto L6d1e17;
default:goto out_flags;}
L6d1bd0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7150544u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7150550u);r4=p;}
{u32 x=7884352u,p=r4-4;ST(u32,4,p,x,7150552u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7150557u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7150563u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7150567u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,7150574u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7150578u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7150579u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7150580u);r4=p;}
r0=LD(u32,4,(8474856u),7150581u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7150588u);r4=p;}
r0=(128u+r4);
ST(u32,4,(0u+X->fs),r0,7150596u);
r7=LD(u32,4,(8u+r5),7150602u);
r0=LD(u32,4,(12u+r5),7150605u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(237u+r6),7150612u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,7150618u);
ST(u32,4,(28u+r4),r7,7150622u);
ST(u32,4,(24u+r4),r0,7150626u);
if(!zf)goto L6d1dfa;
L6d1c2c:steps+=2;
{u32 x=LD(u8,1,(288u+r6),7150636u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d1dfa;
L6d1c38:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7150648u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7150650u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7150651u);r4=p;}
r1=(364u+r6);
ST(u8,1,(322u+r6),((r3>>0)&255u),7150658u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7150669u,7150664u);r4=p;pc=t;goto out;}
L6d1c4d:steps+=6;
r1=LD(u32,4,(24u+r4),7150669u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7150673u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7150675u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7150676u);r4=p;}
r1=(392u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7150688u,7150683u);r4=p;pc=t;goto out;}
L6d1c60:steps+=3;
r2=LD(u32,4,(4u+r6),7150688u);
{u32 x=LD(u32,4,(60u+r2),7150691u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d1d76;
L6d1c6c:steps+=8;
ST(u32,4,(116u+r4),15u,7150700u);
ST(u32,4,(112u+r4),r3,7150708u);
ST(u8,1,(96u+r4),((r3>>0)&255u),7150712u);
r1=LD(u32,4,(24u+r4),7150716u);
ST(u32,4,(136u+r4),r3,7150720u);
r0=LD(u32,4,(20u+r1),7150727u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d1cc6;
L6d1c8e:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7150734u);r4=p;}
r7=8157272u;
r6=(68u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7150749u,7150744u);r4=p;pc=t;goto out;}
L6d1c9d:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7150752u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7150754u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7150755u);r4=p;}
r1=(104u+r4);
ST(u8,1,(148u+r4),1u,7150760u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7150773u,7150768u);r4=p;pc=t;goto out;}
L6d1cb5:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7150780u,7150775u);r4=p;pc=t;goto out;}
L6d1cbc:steps+=3;
r6=LD(u32,4,(20u+r4),7150780u);
r7=LD(u32,4,(28u+r4),7150784u);
goto L6d1cd3;
L6d1cc6:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7150790u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7150792u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7150793u);r4=p;}
r1=(104u+r4);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7150803u,7150798u);r4=p;pc=t;goto out;}
L6d1cd3:steps+=12;
ST(u32,4,(32u+r4),8160884u,7150803u);
ST(u32,4,(40u+r4),r3,7150811u);
ST(u32,4,(44u+r4),r3,7150815u);
ST(u32,4,(48u+r4),r3,7150819u);
ST(u32,4,(52u+r4),r3,7150823u);
ST(u32,4,(56u+r4),r3,7150827u);
ST(u32,4,(60u+r4),r3,7150831u);
{u32 x=15u,p=r4-4;ST(u32,4,p,x,7150835u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7150841u);r4=p;}
ST(u8,1,(144u+r4),2u,7150842u);
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7150855u,7150850u);r4=p;pc=t;goto out;}
L6d1d07:steps+=2;
r3=(32u+r4);
{u32 t=7277344u,p=r4-4;ST(u32,4,p,7150864u,7150859u);r4=p;pc=t;goto out;}
L6d1d10:steps+=2;
r7=(92u+r4);
{u32 t=7277344u,p=r4-4;ST(u32,4,p,7150873u,7150868u);r4=p;pc=t;goto out;}
L6d1d19:steps+=6;
{u32 x=LD(u8,1,(328u+r6),7150873u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=r3;
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7150885u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7150886u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7150892u,7150887u);r4=p;pc=t;goto out;}
L6d1d2c:steps+=4;
r6=LD(u32,4,(4u+r6),7150892u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7150895u);r4=p;}
r7=r3;
{u32 t=7313632u,p=r4-4;ST(u32,4,p,7150904u,7150899u);r4=p;pc=t;goto out;}
L6d1d38:steps+=4;
r0=LD(u32,4,(28u+r4),7150904u);
{u32 x=LD(u32,4,(20u+r0),7150908u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(20u+r4),7150912u);
if((cf|zf))goto L6d1d52;
L6d1d46:steps+=6;
r2=LD(u32,4,(0u+r6),7150918u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7150920u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7150922u);r4=p;}
r0=LD(u32,4,(60u+r2),7150923u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,7150930u,7150928u);r4=p;pc=t;goto out;}
L6d1d52:steps+=6;
r2=LD(u32,4,(0u+r6),7150930u);
r0=LD(u32,4,(64u+r2),7150932u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7150935u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7150937u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,7150943u,7150941u);r4=p;pc=t;goto out;}
L6d1d5f:steps+=2;
r1=(32u+r4);
{u32 t=7276640u,p=r4-4;ST(u32,4,p,7150952u,7150947u);r4=p;pc=t;goto out;}
L6d1d68:steps+=2;
r1=(92u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7150961u,7150956u);r4=p;pc=t;goto out;}
L6d1d71:steps+=1;
goto L6d1dfa;
L6d1d76:steps+=2;
r3=r6;
{u32 t=7185824u,p=r4-4;ST(u32,4,p,7150973u,7150968u);r4=p;pc=t;goto out;}
L6d1d7d:steps+=3;
r0=LD(u32,4,(20u+r7),7150973u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6d1d90;
L6d1d84:steps+=6;
r2=LD(u32,4,(0u+r6),7150980u);
r0=LD(u32,4,(60u+r2),7150982u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7150985u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7150987u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,7150992u,7150990u);r4=p;pc=t;goto out;}
L6d1d90:steps+=3;
r0=LD(u32,4,(24u+r4),7150992u);
{u32 x=LD(u32,4,(20u+r0),7150996u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6d1da6;
L6d1d9a:steps+=6;
r2=LD(u32,4,(0u+r6),7151002u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7151004u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7151006u);r4=p;}
r0=LD(u32,4,(60u+r2),7151007u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,7151014u,7151012u);r4=p;pc=t;goto out;}
L6d1da6:steps+=3;
{u32 x=8157600u,p=r4-4;ST(u32,4,p,x,7151014u);r4=p;}
r1=(96u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7151028u,7151023u);r4=p;pc=t;goto out;}
L6d1db4:steps+=8;
ST(u32,4,(136u+r4),3u,7151028u);
r2=LD(u32,4,(0u+r6),7151039u);
r2=LD(u32,4,(60u+r2),7151041u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7151044u);r4=p;}
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7151050u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7151055u,7151053u);r4=p;pc=t;goto out;}
L6d1dcf:steps+=3;
r1=(92u+r4);
ST(u32,4,(136u+r4),4294967295u,7151059u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7151075u,7151070u);r4=p;pc=t;goto out;}
L6d1de3:steps+=5;
r0=LD(u32,4,(0u+r6),7151075u);
r2=LD(u32,4,(16u+r0),7151077u);
r1=r6;
ST(u8,1,(237u+r6),1u,7151082u);
{u32 t=r2,p=r4-4;ST(u32,4,p,7151091u,7151089u);r4=p;pc=t;goto out;}
L6d1df3:steps+=2;
r1=r6;
{u32 t=7185600u,p=r4-4;ST(u32,4,p,7151098u,7151093u);r4=p;pc=t;goto out;}
L6d1dfa:steps+=9;
r1=LD(u32,4,(128u+r4),7151098u);
ST(u32,4,(0u+X->fs),r1,7151105u);
{u32 x=LD(u32,4,r4,7151112u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7151113u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7151114u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7151115u);r4+=4;r3=x;}
r1=LD(u32,4,(104u+r4),7151116u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7151127u,7151122u);r4=p;pc=t;goto out;}
L6d1e17:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7151129u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7151130u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d1e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7151136u:goto L6d1e20;
case 7151181u:goto L6d1e4d;
case 7151198u:goto L6d1e5e;
case 7151213u:goto L6d1e6d;
case 7151230u:goto L6d1e7e;
case 7151243u:goto L6d1e8b;
case 7151248u:goto L6d1e90;
case 7151251u:goto L6d1e93;
case 7151265u:goto L6d1ea1;
case 7151271u:goto L6d1ea7;
case 7151281u:goto L6d1eb1;
case 7151284u:goto L6d1eb4;
case 7151307u:goto L6d1ecb;
case 7151317u:goto L6d1ed5;
case 7151322u:goto L6d1eda;
case 7151332u:goto L6d1ee4;
case 7151337u:goto L6d1ee9;
case 7151340u:goto L6d1eec;
case 7151354u:goto L6d1efa;
default:goto out_flags;}
L6d1e20:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7151136u);r4=p;}
{u32 x=7840760u,p=r4-4;ST(u32,4,p,x,7151138u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7151143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7151149u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7151153u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7151154u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7151155u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7151156u);r4=p;}
r0=LD(u32,4,(8474856u),7151157u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7151164u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,7151169u);
{u32 t=LD(u32,4,(7963704u),7151175u),p=r4-4;ST(u32,4,p,7151181u,7151175u);r4=p;pc=t;goto out;}
L6d1e4d:steps+=6;
r5=LD(u32,4,(96u+r4),7151181u);
r3=r0;
r0=LD(u32,4,(20u+r5),7151187u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(92u+r4),7151192u);
if((cf|zf))goto L6d1eda;
L6d1e5e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7151198u);r4=p;}
r7=8096300u;
r6=(52u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7151213u,7151208u);r4=p;pc=t;goto out;}
L6d1e6d:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7151213u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7151216u);r4=p;}
r6=(32u+r4);
ST(u32,4,(96u+r4),r7,7151221u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,7151230u,7151225u);r4=p;pc=t;goto out;}
L6d1e7e:steps+=4;
r6=16u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),7151238u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d1e90;
L6d1e8b:steps+=2;
r0=LD(u32,4,(4u+r0),7151243u);
goto L6d1e93;
L6d1e90:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6d1e93:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7151251u);r4=p;}
{u32 x=8157628u,p=r4-4;ST(u32,4,p,x,7151252u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7151257u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7151258u);r4=p;}
{u32 t=LD(u32,4,(7963496u),7151259u),p=r4-4;ST(u32,4,p,7151265u,7151259u);r4=p;pc=t;goto out;}
L6d1ea1:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7151265u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d1eb4;
L6d1ea7:steps+=3;
r1=LD(u32,4,(24u+r4),7151271u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7151275u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7151281u,7151276u);r4=p;pc=t;goto out;}
L6d1eb1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d1eb4:steps+=5;
{u32 x=LD(u32,4,(72u+r4),7151284u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,7151288u);
ST(u32,4,(40u+r4),r7,7151296u);
ST(u8,1,(24u+r4),0u,7151300u);
if(cf)goto L6d1efa;
L6d1ecb:steps+=3;
r2=LD(u32,4,(52u+r4),7151307u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7151311u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7151317u,7151312u);r4=p;pc=t;goto out;}
L6d1ed5:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6d1efa;
L6d1eda:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(24u+r0),7151327u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d1ee9;
L6d1ee4:steps+=2;
r0=LD(u32,4,(4u+r0),7151332u);
goto L6d1eec;
L6d1ee9:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6d1eec:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7151340u);r4=p;}
{u32 x=8157628u,p=r4-4;ST(u32,4,p,x,7151341u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7151346u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7151347u);r4=p;}
{u32 t=LD(u32,4,(7963496u),7151348u),p=r4-4;ST(u32,4,p,7151354u,7151348u);r4=p;pc=t;goto out;}
L6d1efa:steps+=9;
r1=LD(u32,4,(76u+r4),7151354u);
ST(u32,4,(0u+X->fs),r1,7151358u);
{u32 x=LD(u32,4,r4,7151365u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7151366u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7151367u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7151368u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7151369u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7151373u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d1f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7151376u:goto L6d1f10;
case 7151388u:goto L6d1f1c;
case 7151397u:goto L6d1f25;
case 7151418u:goto L6d1f3a;
case 7151425u:goto L6d1f41;
case 7151444u:goto L6d1f54;
default:goto out_flags;}
L6d1f10:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7151376u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(237u+r6),7151379u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d1f54;
L6d1f1c:steps+=2;
{u32 x=LD(u8,1,(288u+r6),7151388u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d1f54;
L6d1f25:steps+=5;
r0=LD(u32,4,(0u+r6),7151397u);
r2=LD(u32,4,(16u+r0),7151399u);
ST(u8,1,(322u+r6),0u,7151402u);
ST(u8,1,(237u+r6),1u,7151409u);
{u32 t=r2,p=r4-4;ST(u32,4,p,7151418u,7151416u);r4=p;pc=t;goto out;}
L6d1f3a:steps+=2;
r1=r6;
{u32 t=7185600u,p=r4-4;ST(u32,4,p,7151425u,7151420u);r4=p;pc=t;goto out;}
L6d1f41:steps+=8;
r1=LD(u32,4,(12u+r4),7151425u);
r0=LD(u32,4,(0u+r6),7151429u);
r2=LD(u32,4,(8u+r4),7151431u);
r0=LD(u32,4,(12u+r0),7151435u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7151438u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7151439u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,7151444u,7151442u);r4=p;pc=t;goto out;}
L6d1f54:steps+=2;
{u32 x=LD(u32,4,r4,7151444u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7151445u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d1f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7151456u:goto L6d1f60;
case 7151534u:goto L6d1fae;
case 7151563u:goto L6d1fcb;
case 7151578u:goto L6d1fda;
case 7151588u:goto L6d1fe4;
case 7151591u:goto L6d1fe7;
case 7151644u:goto L6d201c;
case 7151667u:goto L6d2033;
default:goto out_flags;}
L6d1f60:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7151456u);r4=p;}
{u32 x=7895224u,p=r4-4;ST(u32,4,p,x,7151458u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7151463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7151469u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7151473u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7151474u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7151475u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7151476u);r4=p;}
r0=LD(u32,4,(8474856u),7151477u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7151484u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,7151489u);
r6=r1;
r5=LD(u32,4,(84u+r4),7151497u);
r7=r2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7151505u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7151507u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7151508u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,7151513u);
ST(u32,4,(64u+r4),r3,7151521u);
ST(u8,1,(48u+r4),((r3>>0)&255u),7151525u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7151534u,7151529u);r4=p;pc=t;goto out;}
L6d1fae:steps+=8;
ST(u32,4,(60u+r4),r6,7151534u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7151542u);r4=p;}
r1=(456u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7151549u);r4=p;}
r0=(40u+r4);
ST(u32,4,(84u+r4),r3,7151554u);
{u32 t=7212528u,p=r4-4;ST(u32,4,p,7151563u,7151558u);r4=p;pc=t;goto out;}
L6d1fcb:steps+=3;
ST(u32,4,(76u+r4),4294967295u,7151563u);
{u32 x=LD(u32,4,(56u+r4),7151571u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d1fe7;
L6d1fda:steps+=3;
r2=LD(u32,4,(36u+r4),7151578u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7151582u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7151588u,7151583u);r4=p;pc=t;goto out;}
L6d1fe4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d1fe7:steps+=12;
r0=LD(u32,4,(120u+r7),7151591u);
r1=LD(u32,4,(8u+r0),7151594u);
ST(u32,4,(0u+r1),2u,7151597u);
ST(u32,4,(8u+r1),r6,7151603u);
{u32 x=LD(u32,4,(8u+r0),7151606u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7151606u);}
r6=LD(u32,4,(120u+r7),7151610u);
{u32 x=7141808u,p=r4-4;ST(u32,4,p,x,7151613u);r4=p;}
r0=1u;
ST(u32,4,(60u+r4),15u,7151623u);
ST(u32,4,(56u+r4),r3,7151631u);
ST(u8,1,(40u+r4),((r3>>0)&255u),7151635u);
{u32 t=7272992u,p=r4-4;ST(u32,4,p,7151644u,7151639u);r4=p;pc=t;goto out;}
L6d201c:steps+=9;
r0=LD(u32,4,(120u+r7),7151644u);
r1=LD(u32,4,(8u+r0),7151647u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),7151650u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7151659u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7151660u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7151661u);r4=p;}
{u32 t=7149392u,p=r4-4;ST(u32,4,p,7151667u,7151662u);r4=p;pc=t;goto out;}
L6d2033:steps+=11;
r7=LD(u32,4,(120u+r7),7151667u);
{u32 x=LD(u32,4,(8u+r7),7151670u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7151670u);}
r1=LD(u32,4,(68u+r4),7151674u);
ST(u32,4,(0u+X->fs),r1,7151678u);
{u32 x=LD(u32,4,r4,7151685u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7151686u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7151687u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7151688u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7151689u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7151693u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d2050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7151696u:goto L6d2050;
case 7151752u:goto L6d2088;
case 7151846u:goto L6d20e6;
case 7151870u:goto L6d20fe;
case 7151896u:goto L6d2118;
case 7151900u:goto L6d211c;
case 7151905u:goto L6d2121;
case 7151910u:goto L6d2126;
case 7151915u:goto L6d212b;
case 7151921u:goto L6d2131;
case 7151930u:goto L6d213a;
case 7151937u:goto L6d2141;
case 7151942u:goto L6d2146;
case 7151947u:goto L6d214b;
case 7151968u:goto L6d2160;
case 7151973u:goto L6d2165;
case 7151975u:goto L6d2167;
case 7151997u:goto L6d217d;
case 7152039u:goto L6d21a7;
case 7152044u:goto L6d21ac;
case 7152047u:goto L6d21af;
case 7152054u:goto L6d21b6;
case 7152106u:goto L6d21ea;
case 7152136u:goto L6d2208;
case 7152155u:goto L6d221b;
case 7152166u:goto L6d2226;
case 7152176u:goto L6d2230;
case 7152179u:goto L6d2233;
case 7152214u:goto L6d2256;
case 7152224u:goto L6d2260;
case 7152227u:goto L6d2263;
case 7152241u:goto L6d2271;
case 7152248u:goto L6d2278;
case 7152252u:goto L6d227c;
case 7152281u:goto L6d2299;
case 7152302u:goto L6d22ae;
case 7152314u:goto L6d22ba;
case 7152323u:goto L6d22c3;
case 7152358u:goto L6d22e6;
case 7152375u:goto L6d22f7;
case 7152380u:goto L6d22fc;
case 7152405u:goto L6d2315;
case 7152433u:goto L6d2331;
case 7152440u:goto L6d2338;
case 7152448u:goto L6d2340;
case 7152494u:goto L6d236e;
case 7152510u:goto L6d237e;
case 7152527u:goto L6d238f;
case 7152532u:goto L6d2394;
case 7152557u:goto L6d23ad;
case 7152580u:goto L6d23c4;
case 7152585u:goto L6d23c9;
case 7152610u:goto L6d23e2;
case 7152650u:goto L6d240a;
case 7152688u:goto L6d2430;
case 7152693u:goto L6d2435;
case 7152718u:goto L6d244e;
case 7152759u:goto L6d2477;
case 7152796u:goto L6d249c;
case 7152800u:goto L6d24a0;
case 7152824u:goto L6d24b8;
case 7152842u:goto L6d24ca;
case 7152872u:goto L6d24e8;
default:goto out_flags;}
L6d2050:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7151696u);r4=p;}
{u32 x=7884280u,p=r4-4;ST(u32,4,p,x,7151698u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7151703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7151709u);r4=p;}
{u32 x=r4,y=(180u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7151716u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7151717u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7151718u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7151719u);r4=p;}
r0=LD(u32,4,(8474856u),7151720u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7151727u);r4=p;}
r0=(200u+r4);
ST(u32,4,(0u+X->fs),r0,7151735u);
r5=LD(u32,4,(8547524u),7151741u);
{u32 t=7249776u,p=r4-4;ST(u32,4,p,7151752u,7151747u);r4=p;pc=t;goto out;}
L6d2088:steps+=24;
ST(u32,4,(60u+r4),r0,7151752u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(53u+r0),((r3>>0)&255u),7151758u);
r0=LD(u32,4,(60u+r4),7151761u);
ST(u32,4,(4u+r0),r0,7151765u);
r0=LD(u32,4,(60u+r4),7151768u);
ST(u32,4,(0u+r0),r0,7151772u);
r0=LD(u32,4,(60u+r4),7151774u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r0),r0,7151780u);
ST(u32,4,(64u+r4),r6,7151783u);
r1=LD(u32,4,(216u+r4),7151787u);
r0=LD(u32,4,(220u+r4),7151794u);
ST(u32,4,(208u+r4),r6,7151801u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7151808u);r4=p;}
r2=(140u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7151816u);r4=p;}
r1=(40u+r4);
ST(u32,4,(44u+r4),r6,7151821u);
ST(u32,4,(48u+r4),r6,7151825u);
ST(u32,4,(52u+r4),r0,7151829u);
ST(u32,4,(56u+r4),r6,7151833u);
ST(u32,4,(60u+r4),r6,7151837u);
{u32 t=7217728u,p=r4-4;ST(u32,4,p,7151846u,7151841u);r4=p;pc=t;goto out;}
L6d20e6:steps+=6;
r1=(124u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7151850u);r4=p;}
r2=(468u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7151857u);r4=p;}
ST(u8,1,(216u+r4),((r3>>0)&255u),7151858u);
{u32 t=7212928u,p=r4-4;ST(u32,4,p,7151870u,7151865u);r4=p;pc=t;goto out;}
L6d20fe:steps+=6;
r3=LD(u32,4,(0u+r0),7151870u);
r7=LD(u32,4,(4u+r0),7151872u);
r0=(136u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7151882u);r4=p;}
ST(u8,1,(212u+r4),0u,7151883u);
{u32 t=5012240u,p=r4-4;ST(u32,4,p,7151896u,7151891u);r4=p;pc=t;goto out;}
L6d2118:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d2121;
L6d211c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7151905u,7151900u);r4=p;pc=t;goto out;}
L6d2121:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),7151905u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d212b;
L6d2126:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7151915u,7151910u);r4=p;pc=t;goto out;}
L6d212b:steps+=2;
{u32 x=LD(u32,4,(36u+r7),7151915u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d213a;
L6d2131:steps+=3;
r1=LD(u32,4,(16u+r7),7151921u);
ST(u32,4,(24u+r4),r1,7151924u);
goto L6d2141;
L6d213a:steps+=2;
r2=(16u+r7);
ST(u32,4,(24u+r4),r2,7151933u);
L6d2141:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),7151937u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d214b;
L6d2146:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7151947u,7151942u);r4=p;pc=t;goto out;}
L6d214b:steps+=7;
r0=LD(u32,4,(24u+r4),7151947u);
ST(u32,4,(40u+r7),r0,7151951u);
r3=LD(u32,4,(120u+r5),7151954u);
r0=LD(u32,4,(16u+r3),7151957u);
r1=LD(u32,4,(60u+r0),7151960u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7151963u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d2167;
L6d2160:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7151973u,7151968u);r4=p;pc=t;goto out;}
L6d2165:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6d2167:steps+=7;
r0=LD(u32,4,(8u+r3),7151975u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7151978u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7151979u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(32u+r4),r0,7151982u);
ST(u32,4,(0u+r0),6u,7151986u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,7151997u,7151992u);r4=p;pc=t;goto out;}
L6d217d:steps+=12;
r2=LD(u32,4,(32u+r4),7151997u);
r1=LD(u32,4,(224u+r4),7152001u);
ST(u32,4,(8u+r2),r0,7152008u);
r2=16u;
{u32 x=LD(u32,4,(8u+r3),7152016u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7152016u);}
r0=LD(u32,4,(120u+r5),7152019u);
r7=LD(u32,4,(8u+r0),7152022u);
{u32 x=r7,y=(LD(u32,4,(12u+r0),7152025u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=LD(u32,4,(24u+r1),7152034u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d21ac;
L6d21a7:steps+=2;
r1=LD(u32,4,(4u+r1),7152039u);
goto L6d21af;
L6d21ac:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6d21af:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7152047u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7152048u);r4=p;}
{u32 t=7284672u,p=r4-4;ST(u32,4,p,7152054u,7152049u);r4=p;pc=t;goto out;}
L6d21b6:steps+=13;
r0=LD(u32,4,(120u+r5),7152054u);
r3=LD(u32,4,(8u+r0),7152057u);
{u32 x=r3,y=(LD(u32,4,(12u+r0),7152060u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7152066u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=8157648u,p=r4-4;ST(u32,4,p,x,7152071u);r4=p;}
r1=(76u+r4);
ST(u32,4,(32u+r4),r3,7152080u);
ST(u32,4,(100u+r4),15u,7152084u);
ST(u32,4,(96u+r4),r6,7152092u);
ST(u8,1,(80u+r4),0u,7152096u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7152106u,7152101u);r4=p;pc=t;goto out;}
L6d21ea:steps+=7;
r0=LD(u32,4,(216u+r4),7152106u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7152113u);r4=p;}
r1=(72u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7152118u);r4=p;}
r6=(104u+r4);
ST(u8,1,(216u+r4),2u,7152123u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,7152136u,7152131u);r4=p;pc=t;goto out;}
L6d2208:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7152139u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7152140u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7152141u);r4=p;}
ST(u8,1,(220u+r4),3u,7152142u);
{u32 t=7149392u,p=r4-4;ST(u32,4,p,7152155u,7152150u);r4=p;pc=t;goto out;}
L6d221b:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(120u+r4),7152160u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d2233;
L6d2226:steps+=3;
r2=LD(u32,4,(100u+r4),7152166u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7152170u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7152176u,7152171u);r4=p;pc=t;goto out;}
L6d2230:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d2233:steps+=6;
ST(u8,1,(208u+r4),0u,7152179u);
{u32 x=LD(u32,4,(92u+r4),7152187u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),15u,7152191u);
ST(u32,4,(116u+r4),0u,7152199u);
ST(u8,1,(100u+r4),0u,7152207u);
if(cf)goto L6d2263;
L6d2256:steps+=3;
r0=LD(u32,4,(72u+r4),7152214u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7152218u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7152224u,7152219u);r4=p;pc=t;goto out;}
L6d2260:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d2263:steps+=5;
r6=LD(u32,4,(120u+r5),7152227u);
r0=LD(u32,4,(16u+r6),7152230u);
r1=LD(u32,4,(60u+r0),7152233u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7152236u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d227c;
L6d2271:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7152248u,7152243u);r4=p;pc=t;goto out;}
L6d2278:steps+=1;
r3=LD(u32,4,(24u+r4),7152248u);
L6d227c:steps+=7;
r0=LD(u32,4,(8u+r6),7152252u);
ST(u32,4,(28u+r4),r0,7152255u);
ST(u32,4,(0u+r0),5u,7152259u);
{u32 x=8157108u,p=r4-4;ST(u32,4,p,x,7152265u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7152270u);r4=p;}
r0=7u;
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7152281u,7152276u);r4=p;pc=t;goto out;}
L6d2299:steps+=7;
r2=LD(u32,4,(36u+r4),7152281u);
ST(u32,4,(8u+r2),r0,7152285u);
{u32 x=LD(u32,4,(8u+r6),7152288u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7152288u);}
r6=LD(u32,4,(120u+r5),7152292u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6d22ba;
L6d22ae:steps+=4;
r0=LD(u32,4,(12u+r6),7152302u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=(4294967280u+r0+(r7<<0));
goto L6d22c3;
L6d22ba:steps+=3;
r0=r7;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7152323u,7152318u);r4=p;pc=t;goto out;}
L6d22c3:steps+=12;
r2=LD(u32,4,(0u+r0),7152323u);
r1=LD(u32,4,(8u+r6),7152325u);
ST(u32,4,(0u+r1),r2,7152328u);
r2=LD(u32,4,(8u+r0),7152330u);
ST(u32,4,(8u+r1),r2,7152333u);
r0=LD(u32,4,(12u+r0),7152336u);
ST(u32,4,(12u+r1),r0,7152339u);
{u32 x=LD(u32,4,(8u+r6),7152342u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7152342u);}
r6=LD(u32,4,(120u+r5),7152346u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7152349u);r4=p;}
r0=r3;
{u32 t=7274016u,p=r4-4;ST(u32,4,p,7152358u,7152353u);r4=p;pc=t;goto out;}
L6d22e6:steps+=6;
r3=LD(u32,4,(120u+r5),7152358u);
r0=LD(u32,4,(16u+r3),7152361u);
r1=LD(u32,4,(60u+r0),7152364u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),7152370u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d22fc;
L6d22f7:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7152380u,7152375u);r4=p;pc=t;goto out;}
L6d22fc:steps+=6;
r6=LD(u32,4,(8u+r3),7152380u);
{u32 x=8157660u,p=r4-4;ST(u32,4,p,x,7152383u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7152388u);r4=p;}
r0=4u;
ST(u32,4,(0u+r6),5u,7152394u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7152405u,7152400u);r4=p;pc=t;goto out;}
L6d2315:steps+=9;
ST(u32,4,(8u+r6),r0,7152405u);
r7=16u;
{u32 x=LD(u32,4,(8u+r3),7152413u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7152413u);}
r6=LD(u32,4,(120u+r5),7152416u);
r0=LD(u32,4,(16u+r6),7152419u);
r2=LD(u32,4,(60u+r0),7152422u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),7152428u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d2338;
L6d2331:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7152440u,7152435u);r4=p;pc=t;goto out;}
L6d2338:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7152440u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7446240u,p=r4-4;ST(u32,4,p,7152448u,7152443u);r4=p;pc=t;goto out;}
L6d2340:steps+=11;
r1=LD(u32,4,(224u+r4),7152448u);
ST(u32,4,(12u+r0),r1,7152455u);
r1=LD(u32,4,(8u+r6),7152458u);
ST(u32,4,(8u+r1),r0,7152461u);
ST(u32,4,(0u+r1),7u,7152464u);
{u32 x=LD(u32,4,(8u+r6),7152470u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7152470u);}
r6=LD(u32,4,(120u+r5),7152473u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7142224u,p=r4-4;ST(u32,4,p,x,7152479u);r4=p;}
r0=1u;
{u32 t=7272992u,p=r4-4;ST(u32,4,p,7152494u,7152489u);r4=p;pc=t;goto out;}
L6d236e:steps+=5;
r6=LD(u32,4,(120u+r5),7152494u);
r0=LD(u32,4,(28u+r4),7152497u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7152504u);r4=p;}
{u32 t=7274016u,p=r4-4;ST(u32,4,p,7152510u,7152505u);r4=p;pc=t;goto out;}
L6d237e:steps+=6;
r3=LD(u32,4,(120u+r5),7152510u);
r0=LD(u32,4,(16u+r3),7152513u);
r2=LD(u32,4,(60u+r0),7152516u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),7152522u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d2394;
L6d238f:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7152532u,7152527u);r4=p;pc=t;goto out;}
L6d2394:steps+=6;
r6=LD(u32,4,(8u+r3),7152532u);
{u32 x=8157668u,p=r4-4;ST(u32,4,p,x,7152535u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7152540u);r4=p;}
r0=4u;
ST(u32,4,(0u+r6),5u,7152546u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7152557u,7152552u);r4=p;pc=t;goto out;}
L6d23ad:steps+=8;
ST(u32,4,(8u+r6),r0,7152557u);
{u32 x=LD(u32,4,(8u+r3),7152560u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7152560u);}
r3=LD(u32,4,(120u+r5),7152563u);
r0=LD(u32,4,(16u+r3),7152566u);
r1=LD(u32,4,(60u+r0),7152569u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),7152575u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d23c9;
L6d23c4:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7152585u,7152580u);r4=p;pc=t;goto out;}
L6d23c9:steps+=6;
r6=LD(u32,4,(8u+r3),7152585u);
{u32 x=8157536u,p=r4-4;ST(u32,4,p,x,7152588u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7152593u);r4=p;}
r0=4u;
ST(u32,4,(0u+r6),5u,7152599u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7152610u,7152605u);r4=p;pc=t;goto out;}
L6d23e2:steps+=14;
ST(u32,4,(8u+r6),r0,7152610u);
{u32 x=LD(u32,4,(8u+r3),7152613u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7152613u);}
r6=LD(u32,4,(120u+r5),7152616u);
r1=LD(u32,4,(8u+r6),7152619u);
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7152626u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7152627u);r4=p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7152631u);r4=p;}
r0=(64u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7152635u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7152636u);r4=p;}
ST(u32,4,(56u+r4),0u,7152637u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7152650u,7152645u);r4=p;pc=t;goto out;}
L6d240a:steps+=14;
r1=LD(u32,4,(8u+r6),7152650u);
r2=LD(u32,4,(0u+r0),7152653u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7152657u);
r2=LD(u32,4,(8u+r0),7152659u);
ST(u32,4,(8u+r1),r2,7152662u);
r0=LD(u32,4,(12u+r0),7152665u);
ST(u32,4,(12u+r1),r0,7152668u);
r3=LD(u32,4,(120u+r5),7152671u);
r0=LD(u32,4,(16u+r3),7152674u);
r1=LD(u32,4,(60u+r0),7152677u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),7152683u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d2435;
L6d2430:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7152693u,7152688u);r4=p;pc=t;goto out;}
L6d2435:steps+=6;
r6=LD(u32,4,(8u+r3),7152693u);
{u32 x=8156432u,p=r4-4;ST(u32,4,p,x,7152696u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7152701u);r4=p;}
r0=14u;
ST(u32,4,(0u+r6),5u,7152707u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7152718u,7152713u);r4=p;pc=t;goto out;}
L6d244e:steps+=14;
ST(u32,4,(8u+r6),r0,7152718u);
{u32 x=LD(u32,4,(8u+r3),7152721u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7152721u);}
r6=LD(u32,4,(120u+r5),7152724u);
r0=LD(u32,4,(8u+r6),7152727u);
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7152734u);r4=p;}
r1=(4294967264u+r0);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7152738u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7152743u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7152744u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7152745u);r4=p;}
ST(u32,4,(56u+r4),0u,7152746u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7152759u,7152754u);r4=p;pc=t;goto out;}
L6d2477:steps+=14;
r1=LD(u32,4,(8u+r6),7152759u);
r2=LD(u32,4,(0u+r0),7152762u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7152766u);
r2=LD(u32,4,(8u+r0),7152768u);
ST(u32,4,(8u+r1),r2,7152771u);
r0=LD(u32,4,(12u+r0),7152774u);
ST(u32,4,(12u+r1),r0,7152777u);
r1=LD(u32,4,(120u+r5),7152780u);
r2=LD(u32,4,(8u+r1),7152783u);
r0=(4294967280u+r2);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6d24b8;
L6d249c:steps+=1;
r4=(0u+r4);
L6d24a0:steps+=9;
r2=LD(u32,4,(0u+r0),7152800u);
ST(u32,4,(4294967280u+r0),r2,7152802u);
r2=LD(u32,4,(8u+r0),7152805u);
ST(u32,4,(4294967288u+r0),r2,7152808u);
r2=LD(u32,4,(12u+r0),7152811u);
ST(u32,4,(4294967292u+r0),r2,7152814u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7152819u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7152800u;goto out_flags;}goto L6d24a0;}
L6d24b8:steps+=5;
{u32 x=LD(u32,4,(8u+r1),7152824u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,7152824u);}
r6=LD(u32,4,(120u+r5),7152828u);
r0=LD(u32,4,(24u+r4),7152831u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7152835u);r4=p;}
{u32 t=7274016u,p=r4-4;ST(u32,4,p,7152842u,7152837u);r4=p;pc=t;goto out;}
L6d24ca:steps+=6;
r5=LD(u32,4,(120u+r5),7152842u);
{u32 x=LD(u32,4,(8u+r5),7152845u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7152845u);}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(56u+r4);
ST(u32,4,(208u+r4),4294967295u,7152856u);
{u32 t=5012448u,p=r4-4;ST(u32,4,p,7152872u,7152867u);r4=p;pc=t;goto out;}
L6d24e8:steps+=9;
r1=LD(u32,4,(200u+r4),7152872u);
ST(u32,4,(0u+X->fs),r1,7152879u);
{u32 x=LD(u32,4,r4,7152886u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7152887u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7152888u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7152889u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7152890u);r4+=4;r3=x;}
{u32 x=r4,y=(192u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7152897u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d2540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7152960u:goto L6d2540;
case 7152988u:goto L6d255c;
case 7152999u:goto L6d2567;
case 7153003u:goto L6d256b;
case 7153008u:goto L6d2570;
case 7153016u:goto L6d2578;
case 7153027u:goto L6d2583;
case 7153031u:goto L6d2587;
case 7153036u:goto L6d258c;
case 7153041u:goto L6d2591;
case 7153046u:goto L6d2596;
default:goto out_flags;}
L6d2540:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7152963u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7152964u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7152967u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7152972u);r4=p;}
r0=LD(u32,4,(28u+r4),7152973u);
{u32 x=r3,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7213232u,p=r4-4;ST(u32,4,p,7152988u,7152983u);r4=p;pc=t;goto out;}
L6d255c:steps+=4;
r6=LD(u32,4,(12u+r4),7152988u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),7152994u);
if(zf)goto L6d256b;
L6d2567:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d2570;
L6d256b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7153008u,7153003u);r4=p;pc=t;goto out;}
L6d2570:steps+=3;
r3=LD(u32,4,(16u+r4),7153008u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d2583;
L6d2578:steps+=6;
{u32 x=LD(u32,4,r4,7153016u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7153017u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7153020u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7153024u);r4+=8;goto out;}
L6d2583:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d258c;
L6d2587:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7153036u,7153031u);r4=p;pc=t;goto out;}
L6d258c:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),7153036u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d2596;
L6d2591:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7153046u,7153041u);r4=p;pc=t;goto out;}
L6d2596:steps+=6;
{u32 x=LD(u32,4,r4,7153046u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7153047u);r4+=4;r6=x;}
r0=(40u+r3);
{u32 x=LD(u32,4,r4,7153051u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7153055u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d25b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7153072u:goto L6d25b0;
case 7153106u:goto L6d25d2;
case 7153114u:goto L6d25da;
case 7153118u:goto L6d25de;
case 7153123u:goto L6d25e3;
default:goto out_flags;}
L6d25b0:steps+=11;
r0=LD(u32,4,(8547524u),7153072u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7153080u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7153081u);r4=p;}
r3=(468u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7153088u);r4=p;}
r7=LD(u32,4,(4u+r3),7153089u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7153096u);r4=p;}
r0=LD(u32,4,(32u+r4),7153097u);
{u32 t=7213232u,p=r4-4;ST(u32,4,p,7153106u,7153101u);r4=p;pc=t;goto out;}
L6d25d2:steps+=4;
r6=r0;
r0=LD(u32,4,(0u+r6),7153108u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d25de;
L6d25da:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d25e3;
L6d25de:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7153123u,7153118u);r4=p;pc=t;goto out;}
L6d25e3:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r6),7153125u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7153128u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7153129u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,7153133u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7153137u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d2600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7153152u:goto L6d2600;
case 7153227u:goto L6d264b;
case 7153244u:goto L6d265c;
case 7153248u:goto L6d2660;
case 7153253u:goto L6d2665;
case 7153267u:goto L6d2673;
case 7153311u:goto L6d269f;
case 7153343u:goto L6d26bf;
case 7153370u:goto L6d26da;
case 7153396u:goto L6d26f4;
case 7153426u:goto L6d2712;
case 7153437u:goto L6d271d;
case 7153447u:goto L6d2727;
case 7153450u:goto L6d272a;
case 7153473u:goto L6d2741;
case 7153483u:goto L6d274b;
case 7153486u:goto L6d274e;
case 7153504u:goto L6d2760;
case 7153514u:goto L6d276a;
case 7153517u:goto L6d276d;
case 7153542u:goto L6d2786;
case 7153555u:goto L6d2793;
case 7153582u:goto L6d27ae;
case 7153597u:goto L6d27bd;
case 7153612u:goto L6d27cc;
case 7153616u:goto L6d27d0;
case 7153621u:goto L6d27d5;
case 7153635u:goto L6d27e3;
case 7153652u:goto L6d27f4;
case 7153702u:goto L6d2826;
case 7153729u:goto L6d2841;
case 7153755u:goto L6d285b;
case 7153785u:goto L6d2879;
case 7153796u:goto L6d2884;
case 7153806u:goto L6d288e;
case 7153809u:goto L6d2891;
case 7153830u:goto L6d28a6;
case 7153840u:goto L6d28b0;
case 7153843u:goto L6d28b3;
case 7153862u:goto L6d28c6;
case 7153872u:goto L6d28d0;
case 7153875u:goto L6d28d3;
case 7153901u:goto L6d28ed;
case 7153914u:goto L6d28fa;
case 7153941u:goto L6d2915;
case 7153948u:goto L6d291c;
case 7153953u:goto L6d2921;
case 7153966u:goto L6d292e;
case 7153971u:goto L6d2933;
case 7153975u:goto L6d2937;
case 7153980u:goto L6d293c;
case 7153985u:goto L6d2941;
case 7153990u:goto L6d2946;
case 7154017u:goto L6d2961;
case 7154041u:goto L6d2979;
case 7154063u:goto L6d298f;
case 7154074u:goto L6d299a;
case 7154084u:goto L6d29a4;
case 7154087u:goto L6d29a7;
case 7154125u:goto L6d29cd;
case 7154135u:goto L6d29d7;
case 7154138u:goto L6d29da;
case 7154146u:goto L6d29e2;
case 7154159u:goto L6d29ef;
case 7154179u:goto L6d2a03;
case 7154209u:goto L6d2a21;
case 7154228u:goto L6d2a34;
case 7154238u:goto L6d2a3e;
case 7154251u:goto L6d2a4b;
case 7154254u:goto L6d2a4e;
case 7154304u:goto L6d2a80;
case 7154317u:goto L6d2a8d;
case 7154320u:goto L6d2a90;
case 7154369u:goto L6d2ac1;
case 7154398u:goto L6d2ade;
case 7154407u:goto L6d2ae7;
case 7154419u:goto L6d2af3;
case 7154435u:goto L6d2b03;
case 7154452u:goto L6d2b14;
case 7154470u:goto L6d2b26;
default:goto out_flags;}
L6d2600:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7153152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7153158u);r4=p;}
{u32 x=7895183u,p=r4-4;ST(u32,4,p,x,7153160u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7153165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7153171u);r4=p;}
{u32 x=r4,y=(200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7153178u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7153179u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7153180u);r4=p;}
r0=LD(u32,4,(8474856u),7153181u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7153188u);r4=p;}
r0=(216u+r4);
ST(u32,4,(0u+X->fs),r0,7153196u);
r7=r1;
r6=LD(u32,4,(8u+r5),7153204u);
r0=(20u+r4);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7153217u);r4=p;}
r0=r7;
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,7153227u,7153222u);r4=p;pc=t;goto out;}
L6d264b:steps+=6;
r0=LD(u32,4,(20u+r4),7153227u);
r1=LD(u32,4,(4u+r6),7153231u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r1,7153238u);
if(zf)goto L6d2660;
L6d265c:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d2665;
L6d2660:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7153253u,7153248u);r4=p;pc=t;goto out;}
L6d2665:steps+=3;
r2=LD(u32,4,(32u+r4),7153253u);
{u32 x=LD(u32,4,(24u+r4),7153257u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d27ae;
L6d2673:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7153267u);r4=p;}
r6=15u;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7153273u);r4=p;}
r1=(136u+r4);
ST(u32,4,(160u+r4),r6,7153285u);
ST(u32,4,(156u+r4),r3,7153292u);
ST(u8,1,(140u+r4),((r3>>0)&255u),7153299u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7153311u,7153306u);r4=p;pc=t;goto out;}
L6d269f:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7153311u);r4=p;}
ST(u32,4,(228u+r4),r3,7153313u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7153320u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7153321u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),r6,7153326u);
ST(u32,4,(68u+r4),r3,7153330u);
ST(u8,1,(52u+r4),((r3>>0)&255u),7153334u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7153343u,7153338u);r4=p;pc=t;goto out;}
L6d26bf:steps+=6;
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7153347u);r4=p;}
r7=8157676u;
r6=(68u+r4);
ST(u8,1,(228u+r4),1u,7153357u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7153370u,7153365u);r4=p;pc=t;goto out;}
L6d26da:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7153373u);r4=p;}
r7=8103680u;
r6=(104u+r4);
ST(u8,1,(228u+r4),2u,7153383u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7153396u,7153391u);r4=p;pc=t;goto out;}
L6d26f4:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r5),7153399u);
ST(u8,1,(224u+r4),3u,7153402u);
r2=LD(u32,4,(0u+r1),7153410u);
r6=(128u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7153419u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7153420u);r4=p;}
r0=LD(u32,4,(8u+r2),7153421u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7153426u,7153424u);r4=p;pc=t;goto out;}
L6d2712:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(124u+r4),7153431u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d272a;
L6d271d:steps+=3;
r1=LD(u32,4,(104u+r4),7153437u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7153441u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7153447u,7153442u);r4=p;pc=t;goto out;}
L6d2727:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d272a:steps+=6;
{u32 x=LD(u32,4,(88u+r4),7153450u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(124u+r4),r7,7153459u);
ST(u32,4,(120u+r4),r3,7153463u);
ST(u8,1,(104u+r4),((r3>>0)&255u),7153467u);
if(cf)goto L6d274e;
L6d2741:steps+=3;
r2=LD(u32,4,(68u+r4),7153473u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7153477u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7153483u,7153478u);r4=p;pc=t;goto out;}
L6d274b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d274e:steps+=5;
{u32 x=LD(u32,4,(60u+r4),7153486u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r7,7153490u);
ST(u32,4,(84u+r4),r3,7153494u);
ST(u8,1,(68u+r4),((r3>>0)&255u),7153498u);
if(cf)goto L6d276d;
L6d2760:steps+=3;
r0=LD(u32,4,(40u+r4),7153504u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7153508u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7153514u,7153509u);r4=p;pc=t;goto out;}
L6d276a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d276d:steps+=5;
{u32 x=LD(u32,4,(152u+r4),7153517u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r7,7153524u);
ST(u32,4,(56u+r4),r3,7153528u);
ST(u8,1,(40u+r4),((r3>>0)&255u),7153532u);
if(cf)goto L6d2b26;
L6d2786:steps+=3;
r1=LD(u32,4,(132u+r4),7153542u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7153549u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7153555u,7153550u);r4=p;pc=t;goto out;}
L6d2793:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(216u+r4),7153558u);
ST(u32,4,(0u+X->fs),r1,7153565u);
{u32 x=LD(u32,4,r4,7153572u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7153573u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7153574u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7153575u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7153578u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7153579u);r4+=16;goto out;}
L6d27ae:steps+=5;
r0=LD(u32,4,(12u+r5),7153582u);
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7153589u);r4=p;}
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,7153597u,7153592u);r4=p;pc=t;goto out;}
L6d27bd:steps+=5;
r3=LD(u32,4,(28u+r4),7153597u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),7153603u);
ST(u32,4,(96u+r4),r0,7153606u);
if(zf)goto L6d27d0;
L6d27cc:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d27d5;
L6d27d0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7153621u,7153616u);r4=p;pc=t;goto out;}
L6d27d5:steps+=3;
r7=LD(u32,4,(32u+r4),7153621u);
{u32 x=r7,y=(LD(u32,4,(96u+r4),7153625u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d2915;
L6d27e3:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7153635u);r4=p;}
r1=(132u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7153652u,7153647u);r4=p;pc=t;goto out;}
L6d27f4:steps+=11;
r1=LD(u32,4,(12u+r5),7153652u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7153655u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7153657u);r4=p;}
ST(u32,4,(232u+r4),4u,7153659u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7153670u);r4=p;}
r3=15u;
r1=(48u+r4);
ST(u32,4,(72u+r4),r3,7153680u);
ST(u32,4,(68u+r4),0u,7153684u);
ST(u8,1,(52u+r4),0u,7153692u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7153702u,7153697u);r4=p;pc=t;goto out;}
L6d2826:steps+=6;
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7153706u);r4=p;}
r7=8157676u;
r6=(104u+r4);
ST(u8,1,(228u+r4),5u,7153716u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7153729u,7153724u);r4=p;pc=t;goto out;}
L6d2841:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7153732u);r4=p;}
r7=8103680u;
r6=(68u+r4);
ST(u8,1,(228u+r4),6u,7153742u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7153755u,7153750u);r4=p;pc=t;goto out;}
L6d285b:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r5),7153758u);
ST(u8,1,(224u+r4),7u,7153761u);
r2=LD(u32,4,(0u+r1),7153769u);
r6=(128u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7153778u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7153779u);r4=p;}
r0=LD(u32,4,(8u+r2),7153780u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7153785u,7153783u);r4=p;pc=t;goto out;}
L6d2879:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(88u+r4),7153790u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d2891;
L6d2884:steps+=3;
r1=LD(u32,4,(68u+r4),7153796u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7153800u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7153806u,7153801u);r4=p;pc=t;goto out;}
L6d288e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d2891:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(124u+r4),7153811u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,7153815u);
ST(u32,4,(84u+r4),r7,7153819u);
ST(u8,1,(68u+r4),0u,7153823u);
if(cf)goto L6d28b3;
L6d28a6:steps+=3;
r2=LD(u32,4,(104u+r4),7153830u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7153834u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7153840u,7153835u);r4=p;pc=t;goto out;}
L6d28b0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d28b3:steps+=5;
{u32 x=LD(u32,4,(60u+r4),7153843u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),r3,7153847u);
ST(u32,4,(120u+r4),r7,7153851u);
ST(u8,1,(104u+r4),0u,7153855u);
if(cf)goto L6d28d3;
L6d28c6:steps+=3;
r0=LD(u32,4,(40u+r4),7153862u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7153866u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7153872u,7153867u);r4=p;pc=t;goto out;}
L6d28d0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d28d3:steps+=5;
{u32 x=LD(u32,4,(152u+r4),7153875u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r3,7153882u);
ST(u32,4,(56u+r4),r7,7153886u);
ST(u8,1,(40u+r4),0u,7153890u);
if(cf)goto L6d2b26;
L6d28ed:steps+=3;
r1=LD(u32,4,(132u+r4),7153901u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7153908u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7153914u,7153909u);r4=p;pc=t;goto out;}
L6d28fa:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(216u+r4),7153917u);
ST(u32,4,(0u+X->fs),r1,7153924u);
{u32 x=LD(u32,4,r4,7153931u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7153932u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7153933u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7153934u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7153937u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7153938u);r4+=16;goto out;}
L6d2915:steps+=2;
{u32 x=LD(u32,4,(20u+r4),7153941u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d2921;
L6d291c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7153953u,7153948u);r4=p;pc=t;goto out;}
L6d2921:steps+=4;
r6=LD(u32,4,(24u+r4),7153953u);
r2=LD(u32,4,(20u+r4),7153957u);
{u32 x=r6,y=(LD(u32,4,(4u+r2),7153961u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d2933;
L6d292e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7153971u,7153966u);r4=p;pc=t;goto out;}
L6d2933:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d293c;
L6d2937:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7153980u,7153975u);r4=p;pc=t;goto out;}
L6d293c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),7153980u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d2946;
L6d2941:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7153990u,7153985u);r4=p;pc=t;goto out;}
L6d2946:steps+=7;
r0=LD(u32,4,(16u+r5),7153990u);
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=8157648u,p=r4-4;ST(u32,4,p,x,7153996u);r4=p;}
r1=(104u+r4);
ST(u32,4,(96u+r4),r7,7154005u);
ST(u32,4,(48u+r6),r0,7154009u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7154017u,7154012u);r4=p;pc=t;goto out;}
L6d2961:steps+=5;
ST(u32,4,(224u+r4),8u,7154017u);
r7=LD(u32,4,(40u+r6),7154028u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7154031u);r4=p;}
r6=(68u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7154041u,7154036u);r4=p;pc=t;goto out;}
L6d2979:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=LD(u32,4,(8u+r5),7154044u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7154047u);r4=p;}
r0=r3;
ST(u8,1,(228u+r4),9u,7154050u);
{u32 t=7149280u,p=r4-4;ST(u32,4,p,7154063u,7154058u);r4=p;pc=t;goto out;}
L6d298f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(88u+r4),7154068u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d29a7;
L6d299a:steps+=3;
r1=LD(u32,4,(68u+r4),7154074u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7154078u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7154084u,7154079u);r4=p;pc=t;goto out;}
L6d29a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d29a7:steps+=6;
ST(u32,4,(224u+r4),4294967295u,7154087u);
{u32 x=LD(u32,4,(124u+r4),7154098u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),15u,7154102u);
ST(u32,4,(84u+r4),0u,7154110u);
ST(u8,1,(68u+r4),0u,7154118u);
if(cf)goto L6d29da;
L6d29cd:steps+=3;
r2=LD(u32,4,(104u+r4),7154125u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7154129u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7154135u,7154130u);r4=p;pc=t;goto out;}
L6d29d7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d29da:steps+=2;
r0=LD(u32,4,(120u+r3),7154138u);
{u32 t=7273632u,p=r4-4;ST(u32,4,p,7154146u,7154141u);r4=p;pc=t;goto out;}
L6d29e2:steps+=3;
r0=LD(u32,4,(120u+r3),7154146u);
{u32 x=8157108u,p=r4-4;ST(u32,4,p,x,7154149u);r4=p;}
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7154159u,7154154u);r4=p;pc=t;goto out;}
L6d29ef:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8157648u,p=r4-4;ST(u32,4,p,x,7154162u);r4=p;}
r1=(188u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7154179u,7154174u);r4=p;pc=t;goto out;}
L6d2a03:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7154179u);r4=p;}
r0=LD(u32,4,(96u+r4),7154180u);
ST(u32,4,(228u+r4),10u,7154184u);
r7=LD(u32,4,(0u+r0),7154195u);
r6=(160u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7154209u,7154204u);r4=p;pc=t;goto out;}
L6d2a21:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7154212u);r4=p;}
r0=r3;
ST(u8,1,(228u+r4),11u,7154215u);
{u32 t=7149280u,p=r4-4;ST(u32,4,p,7154228u,7154223u);r4=p;pc=t;goto out;}
L6d2a34:steps+=2;
{u32 x=LD(u32,4,(180u+r4),7154228u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d2a4e;
L6d2a3e:steps+=3;
r1=LD(u32,4,(160u+r4),7154238u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7154245u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7154251u,7154246u);r4=p;pc=t;goto out;}
L6d2a4b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d2a4e:steps+=8;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=15u;
ST(u32,4,(224u+r4),4294967295u,7154261u);
{u32 x=LD(u32,4,(208u+r4),7154272u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(180u+r4),r6,7154280u);
ST(u32,4,(176u+r4),r7,7154287u);
ST(u8,1,(160u+r4),0u,7154294u);
if(cf)goto L6d2a90;
L6d2a80:steps+=3;
r2=LD(u32,4,(188u+r4),7154304u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7154311u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7154317u,7154312u);r4=p;pc=t;goto out;}
L6d2a8d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d2a90:steps+=13;
ST(u32,4,(204u+r4),r7,7154320u);
r7=LD(u32,4,(120u+r3),7154327u);
ST(u32,4,(208u+r4),r6,7154330u);
r6=LD(u32,4,(8u+r7),7154337u);
r0=(4294967256u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7154343u);r4=p;}
r1=(4294967264u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7154348u);r4=p;}
ST(u32,4,(36u+r4),r0,7154349u);
r0=LD(u32,4,(0u+r0),7154353u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7154355u);r4=p;}
ST(u8,1,(200u+r4),0u,7154356u);
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7154369u,7154364u);r4=p;pc=t;goto out;}
L6d2ac1:steps+=10;
r2=LD(u32,4,(4294967280u+r6),7154369u);
ST(u32,4,(0u+r0),r2,7154372u);
r1=LD(u32,4,(4294967288u+r6),7154374u);
ST(u32,4,(8u+r0),r1,7154377u);
r2=LD(u32,4,(4294967292u+r6),7154380u);
ST(u32,4,(12u+r0),r2,7154383u);
r0=LD(u32,4,(8u+r7),7154386u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7154392u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6d2b03;
L6d2ade:steps+=3;
r0=LD(u32,4,(4294967288u+r0),7154398u);
{u32 x=LD(u8,1,(5u+r0),7154401u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d2b03;
L6d2ae7:steps+=4;
r1=LD(u32,4,(28u+r4),7154407u);
r0=LD(u32,4,(0u+r1),7154411u);
{u32 x=LD(u8,1,(5u+r0),7154413u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d2b03;
L6d2af3:steps+=5;
r1=LD(u32,4,(16u+r7),7154419u);
{u32 x=LD(u8,1,(5u+r0),7154422u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,7154422u);}
r2=LD(u32,4,(36u+r1),7154426u);
ST(u32,4,(28u+r0),r2,7154429u);
ST(u32,4,(36u+r1),r0,7154432u);
L6d2b03:steps+=4;
{u32 x=LD(u32,4,(8u+r7),7154435u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7154435u);}
r6=LD(u32,4,(120u+r3),7154439u);
r0=4294967294u;
{u32 t=7274352u,p=r4-4;ST(u32,4,p,7154452u,7154447u);r4=p;pc=t;goto out;}
L6d2b14:steps+=5;
r3=LD(u32,4,(120u+r3),7154452u);
r0=LD(u32,4,(24u+r4),7154455u);
r1=LD(u32,4,(92u+r4),7154459u);
{u32 x=LD(u32,4,(8u+r3),7154463u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7154463u);}
ST(u32,4,(44u+r0),r1,7154467u);
L6d2b26:steps+=9;
r1=LD(u32,4,(216u+r4),7154470u);
ST(u32,4,(0u+X->fs),r1,7154477u);
{u32 x=LD(u32,4,r4,7154484u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7154485u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7154486u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7154487u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7154490u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7154491u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d2b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7154496u:goto L6d2b40;
case 7154578u:goto L6d2b92;
case 7154595u:goto L6d2ba3;
case 7154599u:goto L6d2ba7;
case 7154604u:goto L6d2bac;
case 7154608u:goto L6d2bb0;
case 7154622u:goto L6d2bbe;
case 7154654u:goto L6d2bde;
case 7154686u:goto L6d2bfe;
case 7154713u:goto L6d2c19;
case 7154739u:goto L6d2c33;
case 7154767u:goto L6d2c4f;
case 7154778u:goto L6d2c5a;
case 7154788u:goto L6d2c64;
case 7154791u:goto L6d2c67;
case 7154817u:goto L6d2c81;
case 7154827u:goto L6d2c8b;
case 7154830u:goto L6d2c8e;
case 7154854u:goto L6d2ca6;
case 7154864u:goto L6d2cb0;
case 7154867u:goto L6d2cb3;
case 7154885u:goto L6d2cc5;
case 7154895u:goto L6d2ccf;
case 7154922u:goto L6d2cea;
case 7154926u:goto L6d2cee;
case 7154931u:goto L6d2cf3;
case 7154935u:goto L6d2cf7;
case 7154940u:goto L6d2cfc;
case 7154945u:goto L6d2d01;
case 7154957u:goto L6d2d0d;
default:goto out_flags;}
L6d2b40:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7154496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7154502u);r4=p;}
{u32 x=7840707u,p=r4-4;ST(u32,4,p,x,7154504u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7154509u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7154515u);r4=p;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7154522u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7154523u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7154524u);r4=p;}
r0=LD(u32,4,(8474856u),7154525u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7154532u);r4=p;}
r0=(152u+r4);
ST(u32,4,(0u+X->fs),r0,7154540u);
r7=r1;
r6=LD(u32,4,(8547524u),7154548u);
r0=(16u+r4);
ST(u32,4,(24u+r4),r6,7154558u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7154568u);r4=p;}
r0=r7;
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,7154578u,7154573u);r4=p;pc=t;goto out;}
L6d2b92:steps+=6;
r0=LD(u32,4,(16u+r4),7154578u);
r1=LD(u32,4,(4u+r6),7154582u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r1,7154589u);
if(zf)goto L6d2ba7;
L6d2ba3:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d2bb0;
L6d2ba7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7154604u,7154599u);r4=p;pc=t;goto out;}
L6d2bac:steps+=1;
r0=LD(u32,4,(16u+r4),7154604u);
L6d2bb0:steps+=3;
r6=LD(u32,4,(20u+r4),7154608u);
{u32 x=r6,y=(LD(u32,4,(88u+r4),7154612u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d2cea;
L6d2bbe:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7154622u);r4=p;}
r6=15u;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7154628u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),r6,7154637u);
ST(u32,4,(84u+r4),r3,7154641u);
ST(u8,1,(68u+r4),((r3>>0)&255u),7154645u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7154654u,7154649u);r4=p;pc=t;goto out;}
L6d2bde:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7154654u);r4=p;}
ST(u32,4,(164u+r4),r3,7154656u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7154663u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7154664u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),r6,7154669u);
ST(u32,4,(60u+r4),r3,7154673u);
ST(u8,1,(44u+r4),((r3>>0)&255u),7154677u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7154686u,7154681u);r4=p;pc=t;goto out;}
L6d2bfe:steps+=6;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7154690u);r4=p;}
r7=8157716u;
r6=(124u+r4);
ST(u8,1,(164u+r4),1u,7154700u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7154713u,7154708u);r4=p;pc=t;goto out;}
L6d2c19:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7154716u);r4=p;}
r7=8103680u;
r6=(96u+r4);
ST(u8,1,(164u+r4),2u,7154726u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7154739u,7154734u);r4=p;pc=t;goto out;}
L6d2c33:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(24u+r4),7154742u);
ST(u8,1,(160u+r4),3u,7154746u);
r2=LD(u32,4,(0u+r1),7154754u);
r6=(56u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7154760u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7154761u);r4=p;}
r0=LD(u32,4,(8u+r2),7154762u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7154767u,7154765u);r4=p;pc=t;goto out;}
L6d2c4f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(116u+r4),7154772u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d2c67;
L6d2c5a:steps+=3;
r1=LD(u32,4,(96u+r4),7154778u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7154782u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7154788u,7154783u);r4=p;pc=t;goto out;}
L6d2c64:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d2c67:steps+=6;
{u32 x=LD(u32,4,(144u+r4),7154791u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(116u+r4),r7,7154803u);
ST(u32,4,(112u+r4),r3,7154807u);
ST(u8,1,(96u+r4),((r3>>0)&255u),7154811u);
if(cf)goto L6d2c8e;
L6d2c81:steps+=3;
r2=LD(u32,4,(124u+r4),7154817u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7154821u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7154827u,7154822u);r4=p;pc=t;goto out;}
L6d2c8b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d2c8e:steps+=5;
{u32 x=LD(u32,4,(52u+r4),7154830u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r7,7154834u);
ST(u32,4,(140u+r4),r3,7154841u);
ST(u8,1,(124u+r4),((r3>>0)&255u),7154848u);
if(cf)goto L6d2cb3;
L6d2ca6:steps+=3;
r0=LD(u32,4,(32u+r4),7154854u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7154858u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7154864u,7154859u);r4=p;pc=t;goto out;}
L6d2cb0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d2cb3:steps+=5;
{u32 x=LD(u32,4,(80u+r4),7154867u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r7,7154871u);
ST(u32,4,(48u+r4),r3,7154875u);
ST(u8,1,(32u+r4),((r3>>0)&255u),7154879u);
if(cf)goto L6d2d0d;
L6d2cc5:steps+=3;
r1=LD(u32,4,(60u+r4),7154885u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7154889u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7154895u,7154890u);r4=p;pc=t;goto out;}
L6d2ccf:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(152u+r4),7154898u);
ST(u32,4,(0u+X->fs),r1,7154905u);
{u32 x=LD(u32,4,r4,7154912u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7154913u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7154914u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7154915u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7154918u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7154919u);r4+=12;goto out;}
L6d2cea:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d2cf7;
L6d2cee:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7154931u,7154926u);r4=p;pc=t;goto out;}
L6d2cf3:steps+=1;
r0=LD(u32,4,(16u+r4),7154931u);
L6d2cf7:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r0),7154935u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d2d01;
L6d2cfc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7154945u,7154940u);r4=p;pc=t;goto out;}
L6d2d01:steps+=4;
r2=LD(u32,4,(8u+r5),7154945u);
r0=LD(u32,4,(12u+r5),7154948u);
ST(u32,4,(56u+r6),r2,7154951u);
ST(u32,4,(60u+r6),r0,7154954u);
L6d2d0d:steps+=9;
r1=LD(u32,4,(152u+r4),7154957u);
ST(u32,4,(0u+X->fs),r1,7154964u);
{u32 x=LD(u32,4,r4,7154971u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7154972u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7154973u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7154974u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7154977u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7154978u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d2d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7154992u:goto L6d2d30;
case 7155066u:goto L6d2d7a;
case 7155081u:goto L6d2d89;
case 7155085u:goto L6d2d8d;
case 7155090u:goto L6d2d92;
case 7155104u:goto L6d2da0;
case 7155150u:goto L6d2dce;
case 7155191u:goto L6d2df7;
case 7155218u:goto L6d2e12;
case 7155247u:goto L6d2e2f;
case 7155277u:goto L6d2e4d;
case 7155291u:goto L6d2e5b;
case 7155304u:goto L6d2e68;
case 7155307u:goto L6d2e6b;
case 7155340u:goto L6d2e8c;
case 7155350u:goto L6d2e96;
case 7155353u:goto L6d2e99;
case 7155375u:goto L6d2eaf;
case 7155385u:goto L6d2eb9;
case 7155388u:goto L6d2ebc;
case 7155417u:goto L6d2ed9;
case 7155430u:goto L6d2ee6;
case 7155457u:goto L6d2f01;
case 7155465u:goto L6d2f09;
case 7155470u:goto L6d2f0e;
case 7155475u:goto L6d2f13;
case 7155480u:goto L6d2f18;
case 7155521u:goto L6d2f41;
case 7155571u:goto L6d2f73;
case 7155598u:goto L6d2f8e;
case 7155608u:goto L6d2f98;
case 7155611u:goto L6d2f9b;
case 7155636u:goto L6d2fb4;
case 7155641u:goto L6d2fb9;
case 7155650u:goto L6d2fc2;
case 7155655u:goto L6d2fc7;
case 7155675u:goto L6d2fdb;
case 7155680u:goto L6d2fe0;
case 7155686u:goto L6d2fe6;
case 7155695u:goto L6d2fef;
case 7155702u:goto L6d2ff6;
case 7155739u:goto L6d301b;
case 7155771u:goto L6d303b;
case 7155790u:goto L6d304e;
case 7155800u:goto L6d3058;
case 7155813u:goto L6d3065;
case 7155816u:goto L6d3068;
case 7155862u:goto L6d3096;
case 7155872u:goto L6d30a0;
case 7155875u:goto L6d30a3;
case 7155913u:goto L6d30c9;
case 7155918u:goto L6d30ce;
case 7155921u:goto L6d30d1;
case 7155927u:goto L6d30d7;
case 7156013u:goto L6d312d;
case 7156028u:goto L6d313c;
case 7156038u:goto L6d3146;
default:goto out_flags;}
L6d2d30:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7154992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7154998u);r4=p;}
{u32 x=7910724u,p=r4-4;ST(u32,4,p,x,7155000u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7155005u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7155011u);r4=p;}
{u32 x=r4,y=(216u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7155018u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7155019u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7155020u);r4=p;}
r0=LD(u32,4,(8474856u),7155021u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7155028u);r4=p;}
r0=(232u+r4);
ST(u32,4,(0u+X->fs),r0,7155036u);
r7=LD(u32,4,(8u+r5),7155042u);
r0=(20u+r4);
r6=(468u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7155055u);r4=p;}
r0=LD(u32,4,(12u+r5),7155056u);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,7155066u,7155061u);r4=p;pc=t;goto out;}
L6d2d7a:steps+=5;
r0=LD(u32,4,(20u+r4),7155066u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r6),7155072u);
ST(u32,4,(32u+r4),r1,7155075u);
if(zf)goto L6d2d8d;
L6d2d89:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d2d92;
L6d2d8d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7155090u,7155085u);r4=p;pc=t;goto out;}
L6d2d92:steps+=3;
r3=LD(u32,4,(24u+r4),7155090u);
{u32 x=r3,y=(LD(u32,4,(32u+r4),7155094u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d2f01;
L6d2da0:steps+=9;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7155106u);r4=p;}
r6=15u;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7155112u);r4=p;}
r1=(140u+r4);
ST(u32,4,(164u+r4),r6,7155124u);
ST(u32,4,(160u+r4),r3,7155131u);
ST(u8,1,(144u+r4),((r3>>0)&255u),7155138u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7155150u,7155145u);r4=p;pc=t;goto out;}
L6d2dce:steps+=10;
r2=LD(u32,4,(12u+r5),7155150u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7155153u);r4=p;}
ST(u32,4,(244u+r4),r3,7155155u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7155162u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7155163u);r4=p;}
r1=(116u+r4);
ST(u32,4,(140u+r4),r6,7155168u);
ST(u32,4,(136u+r4),r3,7155175u);
ST(u8,1,(120u+r4),((r3>>0)&255u),7155182u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7155191u,7155186u);r4=p;pc=t;goto out;}
L6d2df7:steps+=6;
r0=(104u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7155195u);r4=p;}
r7=8157760u;
r6=(40u+r4);
ST(u8,1,(244u+r4),1u,7155205u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7155218u,7155213u);r4=p;pc=t;goto out;}
L6d2e12:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7155221u);r4=p;}
r7=8103680u;
r6=(164u+r4);
ST(u8,1,(244u+r4),2u,7155234u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7155247u,7155242u);r4=p;pc=t;goto out;}
L6d2e2f:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r5),7155250u);
ST(u8,1,(240u+r4),3u,7155253u);
r2=LD(u32,4,(0u+r1),7155261u);
r6=(132u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7155270u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7155271u);r4=p;}
r0=LD(u32,4,(8u+r2),7155272u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7155277u,7155275u);r4=p;pc=t;goto out;}
L6d2e4d:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(184u+r4),7155282u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d2e6b;
L6d2e5b:steps+=3;
r1=LD(u32,4,(164u+r4),7155291u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7155298u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7155304u,7155299u);r4=p;pc=t;goto out;}
L6d2e68:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d2e6b:steps+=6;
{u32 x=LD(u32,4,(60u+r4),7155307u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(184u+r4),r7,7155316u);
ST(u32,4,(180u+r4),r3,7155323u);
ST(u8,1,(164u+r4),0u,7155330u);
if(cf)goto L6d2e99;
L6d2e8c:steps+=3;
r2=LD(u32,4,(40u+r4),7155340u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7155344u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7155350u,7155345u);r4=p;pc=t;goto out;}
L6d2e96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d2e99:steps+=5;
{u32 x=LD(u32,4,(128u+r4),7155353u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r7,7155360u);
ST(u32,4,(56u+r4),r3,7155364u);
ST(u8,1,(40u+r4),0u,7155368u);
if(cf)goto L6d2ebc;
L6d2eaf:steps+=3;
r0=LD(u32,4,(108u+r4),7155375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7155379u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7155385u,7155380u);r4=p;pc=t;goto out;}
L6d2eb9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d2ebc:steps+=5;
{u32 x=LD(u32,4,(156u+r4),7155388u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),r7,7155395u);
ST(u32,4,(124u+r4),r3,7155402u);
ST(u8,1,(108u+r4),0u,7155406u);
if(cf)goto L6d3146;
L6d2ed9:steps+=3;
r1=LD(u32,4,(136u+r4),7155417u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7155424u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7155430u,7155425u);r4=p;pc=t;goto out;}
L6d2ee6:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(232u+r4),7155433u);
ST(u32,4,(0u+X->fs),r1,7155440u);
{u32 x=LD(u32,4,r4,7155447u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7155448u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7155449u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7155450u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7155453u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7155454u);r4+=24;goto out;}
L6d2f01:steps+=3;
r6=LD(u32,4,(20u+r4),7155457u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d2f0e;
L6d2f09:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7155470u,7155465u);r4=p;pc=t;goto out;}
L6d2f0e:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),7155470u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d2f18;
L6d2f13:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7155480u,7155475u);r4=p;pc=t;goto out;}
L6d2f18:steps+=10;
r2=LD(u32,4,(16u+r5),7155480u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7155483u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7155485u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7155487u);r4=p;}
r1=(48u+r4);
r6=(40u+r3);
ST(u32,4,(72u+r4),15u,7155495u);
ST(u32,4,(68u+r4),0u,7155503u);
ST(u8,1,(52u+r4),0u,7155511u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7155521u,7155516u);r4=p;pc=t;goto out;}
L6d2f41:steps+=12;
r0=LD(u32,4,(24u+r5),7155521u);
r1=LD(u32,4,(20u+r5),7155524u);
ST(u32,4,(64u+r4),r0,7155527u);
ST(u32,4,(68u+r4),r1,7155531u);
ST(u32,4,(72u+r4),r6,7155535u);
r2=(216u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7155546u);r4=p;}
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7155550u);r4=p;}
r0=(44u+r4);
ST(u32,4,(248u+r4),4u,7155555u);
{u32 t=7208928u,p=r4-4;ST(u32,4,p,7155571u,7155566u);r4=p;pc=t;goto out;}
L6d2f73:steps+=6;
r6=LD(u32,4,(0u+r0),7155571u);
r0=LD(u32,4,(4u+r0),7155573u);
ST(u32,4,(240u+r4),4294967295u,7155576u);
{u32 x=LD(u32,4,(60u+r4),7155587u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,7155592u);
if(cf)goto L6d2f9b;
L6d2f8e:steps+=3;
r1=LD(u32,4,(40u+r4),7155598u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7155602u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7155608u,7155603u);r4=p;pc=t;goto out;}
L6d2f98:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d2f9b:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),15u,7155613u);
ST(u32,4,(56u+r4),0u,7155621u);
ST(u8,1,(40u+r4),0u,7155629u);
if(!zf)goto L6d2fb9;
L6d2fb4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7155641u,7155636u);r4=p;pc=t;goto out;}
L6d2fb9:steps+=3;
r2=LD(u32,4,(32u+r4),7155641u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),7155645u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d2fc7;
L6d2fc2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7155655u,7155650u);r4=p;pc=t;goto out;}
L6d2fc7:steps+=6;
r0=LD(u32,4,(32u+r4),7155655u);
r1=LD(u32,4,(20u+r4),7155659u);
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(LD(u32,4,(4u+r1),7155666u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,7155669u);
if(!zf)goto L6d2fe0;
L6d2fdb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7155680u,7155675u);r4=p;pc=t;goto out;}
L6d2fe0:steps+=2;
{u32 x=LD(u32,4,(36u+r3),7155680u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d2fef;
L6d2fe6:steps+=3;
r2=LD(u32,4,(16u+r3),7155686u);
ST(u32,4,(20u+r4),r2,7155689u);
goto L6d2ff6;
L6d2fef:steps+=2;
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,7155698u);
L6d2ff6:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7155702u);r4=p;}
{u32 x=8157648u,p=r4-4;ST(u32,4,p,x,7155704u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),15u,7155713u);
ST(u32,4,(104u+r4),0u,7155721u);
ST(u8,1,(88u+r4),0u,7155729u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7155739u,7155734u);r4=p;pc=t;goto out;}
L6d301b:steps+=7;
r0=LD(u32,4,(12u+r5),7155739u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7155742u);r4=p;}
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7155747u);r4=p;}
r6=(196u+r4);
ST(u32,4,(248u+r4),5u,7155755u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,7155771u,7155766u);r4=p;pc=t;goto out;}
L6d303b:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7155774u);r4=p;}
r0=r7;
ST(u8,1,(244u+r4),6u,7155777u);
{u32 t=7149280u,p=r4-4;ST(u32,4,p,7155790u,7155785u);r4=p;pc=t;goto out;}
L6d304e:steps+=2;
{u32 x=LD(u32,4,(212u+r4),7155790u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d3068;
L6d3058:steps+=3;
r2=LD(u32,4,(192u+r4),7155800u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7155807u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7155813u,7155808u);r4=p;pc=t;goto out;}
L6d3065:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d3068:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=15u;
ST(u32,4,(240u+r4),4294967295u,7155823u);
{u32 x=LD(u32,4,(100u+r4),7155834u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(212u+r4),r6,7155839u);
ST(u32,4,(208u+r4),r3,7155846u);
ST(u8,1,(192u+r4),((r3>>0)&255u),7155853u);
if(cf)goto L6d30a3;
L6d3096:steps+=3;
r0=LD(u32,4,(80u+r4),7155862u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7155866u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7155872u,7155867u);r4=p;pc=t;goto out;}
L6d30a0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d30a3:steps+=11;
r0=LD(u32,4,(120u+r7),7155875u);
r1=LD(u32,4,(16u+r5),7155878u);
ST(u32,4,(96u+r4),r3,7155881u);
r3=LD(u32,4,(8u+r0),7155885u);
{u32 x=r3,y=(LD(u32,4,(12u+r0),7155888u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(100u+r4),r6,7155891u);
r6=16u;
{u32 k=(4u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=LD(u32,4,(24u+r1),7155903u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(80u+r4),0u,7155906u);
if(cf)goto L6d30ce;
L6d30c9:steps+=2;
r1=LD(u32,4,(4u+r1),7155913u);
goto L6d30d1;
L6d30ce:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6d30d1:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7155921u);r4=p;}
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7155927u,7155922u);r4=p;pc=t;goto out;}
L6d30d7:steps+=23;
r0=LD(u32,4,(120u+r7),7155927u);
r1=LD(u32,4,(8u+r0),7155930u);
r2=LD(u32,4,(24u+r4),7155933u);
ST(u32,4,(8u+r1),r2,7155937u);
r2=LD(u32,4,(32u+r4),7155940u);
ST(u32,4,(0u+r1),2u,7155944u);
{u32 x=LD(u32,4,(8u+r0),7155950u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7155950u);}
r0=LD(u32,4,(120u+r7),7155953u);
r1=LD(u32,4,(8u+r0),7155956u);
ST(u32,4,(8u+r1),r2,7155959u);
r2=LD(u32,4,(24u+r5),7155962u);
ST(u32,4,(0u+r1),2u,7155965u);
{u32 x=LD(u32,4,(8u+r0),7155971u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7155971u);}
r0=LD(u32,4,(120u+r7),7155974u);
r1=LD(u32,4,(8u+r0),7155977u);
ST(u32,4,(0u+r1),2u,7155980u);
ST(u32,4,(8u+r1),r2,7155986u);
{u32 x=LD(u32,4,(8u+r0),7155989u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7155989u);}
r6=LD(u32,4,(120u+r7),7155992u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7141984u,p=r4-4;ST(u32,4,p,x,7155998u);r4=p;}
r0=3u;
{u32 t=7272992u,p=r4-4;ST(u32,4,p,7156013u,7156008u);r4=p;pc=t;goto out;}
L6d312d:steps+=5;
r6=LD(u32,4,(120u+r7),7156013u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7156019u);r4=p;}
r0=r3;
{u32 t=7274016u,p=r4-4;ST(u32,4,p,7156028u,7156023u);r4=p;pc=t;goto out;}
L6d313c:steps+=3;
r7=LD(u32,4,(120u+r7),7156028u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r7),7156034u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7156034u);}
L6d3146:steps+=9;
r1=LD(u32,4,(232u+r4),7156038u);
ST(u32,4,(0u+X->fs),r1,7156045u);
{u32 x=LD(u32,4,r4,7156052u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7156053u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7156054u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7156055u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7156058u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7156059u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d3160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7156064u:goto L6d3160;
case 7156124u:goto L6d319c;
case 7156130u:goto L6d31a2;
case 7156170u:goto L6d31ca;
case 7156191u:goto L6d31df;
case 7156208u:goto L6d31f0;
case 7156212u:goto L6d31f4;
case 7156217u:goto L6d31f9;
case 7156221u:goto L6d31fd;
case 7156235u:goto L6d320b;
case 7156252u:goto L6d321c;
case 7156291u:goto L6d3243;
case 7156318u:goto L6d325e;
case 7156344u:goto L6d3278;
case 7156376u:goto L6d3298;
case 7156390u:goto L6d32a6;
case 7156400u:goto L6d32b0;
case 7156403u:goto L6d32b3;
case 7156431u:goto L6d32cf;
case 7156441u:goto L6d32d9;
case 7156444u:goto L6d32dc;
case 7156466u:goto L6d32f2;
case 7156476u:goto L6d32fc;
case 7156479u:goto L6d32ff;
case 7156504u:goto L6d3318;
case 7156517u:goto L6d3325;
case 7156520u:goto L6d3328;
case 7156555u:goto L6d334b;
case 7156559u:goto L6d334f;
case 7156564u:goto L6d3354;
case 7156568u:goto L6d3358;
case 7156573u:goto L6d335d;
case 7156578u:goto L6d3362;
case 7156584u:goto L6d3368;
case 7156593u:goto L6d3371;
case 7156600u:goto L6d3378;
case 7156618u:goto L6d338a;
case 7156624u:goto L6d3390;
case 7156648u:goto L6d33a8;
case 7156652u:goto L6d33ac;
case 7156657u:goto L6d33b1;
case 7156667u:goto L6d33bb;
case 7156671u:goto L6d33bf;
case 7156676u:goto L6d33c4;
case 7156681u:goto L6d33c9;
case 7156686u:goto L6d33ce;
case 7156696u:goto L6d33d8;
case 7156705u:goto L6d33e1;
case 7156714u:goto L6d33ea;
case 7156716u:goto L6d33ec;
case 7156745u:goto L6d3409;
case 7156776u:goto L6d3428;
case 7156789u:goto L6d3435;
case 7156794u:goto L6d343a;
case 7156811u:goto L6d344b;
case 7156848u:goto L6d3470;
case 7156900u:goto L6d34a4;
case 7156905u:goto L6d34a9;
case 7156908u:goto L6d34ac;
case 7156917u:goto L6d34b5;
case 7156933u:goto L6d34c5;
default:goto out_flags;}
L6d3160:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7156064u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7156070u);r4=p;}
{u32 x=7884195u,p=r4-4;ST(u32,4,p,x,7156072u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7156077u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7156083u);r4=p;}
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7156090u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7156091u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7156092u);r4=p;}
r0=LD(u32,4,(8474856u),7156093u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7156100u);r4=p;}
r0=(168u+r4);
ST(u32,4,(0u+X->fs),r0,7156108u);
r7=LD(u32,4,(8u+r5),7156114u);
r1=r7;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,7156124u,7156119u);r4=p;pc=t;goto out;}
L6d319c:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7156124u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d31ca;
L6d31a2:steps+=13;
r7=LD(u32,4,(120u+r7),7156130u);
r0=LD(u32,4,(8u+r7),7156133u);
ST(u32,4,(0u+r0),0u,7156136u);
{u32 x=LD(u32,4,(8u+r7),7156142u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7156142u);}
r1=LD(u32,4,(168u+r4),7156146u);
ST(u32,4,(0u+X->fs),r1,7156153u);
{u32 x=LD(u32,4,r4,7156160u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7156161u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7156162u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7156163u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7156166u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7156167u);r4+=20;goto out;}
L6d31ca:steps+=6;
r0=LD(u32,4,(12u+r5),7156170u);
r1=(20u+r4);
r6=(468u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7156183u);r4=p;}
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,7156191u,7156186u);r4=p;pc=t;goto out;}
L6d31df:steps+=6;
r0=LD(u32,4,(20u+r4),7156191u);
r2=LD(u32,4,(4u+r6),7156195u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r2,7156202u);
if(zf)goto L6d31f4;
L6d31f0:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d31fd;
L6d31f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7156217u,7156212u);r4=p;pc=t;goto out;}
L6d31f9:steps+=1;
r0=LD(u32,4,(20u+r4),7156217u);
L6d31fd:steps+=3;
r6=LD(u32,4,(24u+r4),7156221u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),7156225u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d334b;
L6d320b:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7156235u);r4=p;}
r1=(140u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7156252u,7156247u);r4=p;pc=t;goto out;}
L6d321c:steps+=10;
r0=LD(u32,4,(12u+r5),7156252u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7156255u);r4=p;}
ST(u32,4,(180u+r4),r3,7156257u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7156264u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7156265u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),15u,7156270u);
ST(u32,4,(72u+r4),r3,7156278u);
ST(u8,1,(56u+r4),((r3>>0)&255u),7156282u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7156291u,7156286u);r4=p;pc=t;goto out;}
L6d3243:steps+=6;
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7156295u);r4=p;}
r7=8157796u;
r6=(84u+r4);
ST(u8,1,(180u+r4),1u,7156305u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7156318u,7156313u);r4=p;pc=t;goto out;}
L6d325e:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7156321u);r4=p;}
r7=8103680u;
r6=(112u+r4);
ST(u8,1,(180u+r4),2u,7156331u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7156344u,7156339u);r4=p;pc=t;goto out;}
L6d3278:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=LD(u32,4,(8u+r5),7156347u);
ST(u8,1,(176u+r4),3u,7156350u);
r2=LD(u32,4,(0u+r6),7156358u);
r2=LD(u32,4,(8u+r2),7156360u);
r1=(136u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7156370u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7156371u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7156376u,7156374u);r4=p;pc=t;goto out;}
L6d3298:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(132u+r4),7156381u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d32b3;
L6d32a6:steps+=3;
r0=LD(u32,4,(112u+r4),7156390u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7156394u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7156400u,7156395u);r4=p;pc=t;goto out;}
L6d32b0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d32b3:steps+=5;
{u32 x=LD(u32,4,(104u+r4),7156403u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),15u,7156407u);
ST(u32,4,(128u+r4),r3,7156418u);
ST(u8,1,(112u+r4),((r3>>0)&255u),7156425u);
if(cf)goto L6d32dc;
L6d32cf:steps+=3;
r1=LD(u32,4,(84u+r4),7156431u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7156435u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7156441u,7156436u);r4=p;pc=t;goto out;}
L6d32d9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d32dc:steps+=5;
{u32 x=LD(u32,4,(64u+r4),7156444u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),15u,7156448u);
ST(u32,4,(100u+r4),r3,7156456u);
ST(u8,1,(84u+r4),((r3>>0)&255u),7156460u);
if(cf)goto L6d32ff;
L6d32f2:steps+=3;
r2=LD(u32,4,(44u+r4),7156466u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7156470u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7156476u,7156471u);r4=p;pc=t;goto out;}
L6d32fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d32ff:steps+=5;
{u32 x=LD(u32,4,(160u+r4),7156479u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,7156486u);
ST(u32,4,(60u+r4),r3,7156494u);
ST(u8,1,(44u+r4),((r3>>0)&255u),7156498u);
if(cf)goto L6d3328;
L6d3318:steps+=3;
r0=LD(u32,4,(140u+r4),7156504u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7156511u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7156517u,7156512u);r4=p;pc=t;goto out;}
L6d3325:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d3328:steps+=13;
r0=LD(u32,4,(120u+r6),7156520u);
r1=LD(u32,4,(8u+r0),7156523u);
ST(u32,4,(0u+r1),r3,7156526u);
{u32 x=LD(u32,4,(8u+r0),7156528u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7156528u);}
r1=LD(u32,4,(168u+r4),7156531u);
ST(u32,4,(0u+X->fs),r1,7156538u);
{u32 x=LD(u32,4,r4,7156545u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7156546u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7156547u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7156548u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7156551u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7156552u);r4+=20;goto out;}
L6d334b:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d3358;
L6d334f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7156564u,7156559u);r4=p;pc=t;goto out;}
L6d3354:steps+=1;
r0=LD(u32,4,(20u+r4),7156564u);
L6d3358:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r0),7156568u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d3362;
L6d335d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7156578u,7156573u);r4=p;pc=t;goto out;}
L6d3362:steps+=2;
{u32 x=LD(u32,4,(36u+r6),7156578u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d3371;
L6d3368:steps+=3;
r2=LD(u32,4,(16u+r6),7156584u);
ST(u32,4,(36u+r4),r2,7156587u);
goto L6d3378;
L6d3371:steps+=2;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(36u+r4),r6,7156596u);
L6d3378:steps+=4;
r6=(480u+r7);
r3=(16u+r5);
r0=(28u+r4);
{u32 t=7214224u,p=r4-4;ST(u32,4,p,7156618u,7156613u);r4=p;pc=t;goto out;}
L6d338a:steps+=1;
r3=(0u+r3);
L6d3390:steps+=6;
r6=LD(u32,4,(28u+r4),7156624u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(484u+r7),7156630u);
r0=(480u+r7);
ST(u32,4,(72u+r4),r1,7156642u);
if(zf)goto L6d33ac;
L6d33a8:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d33b1;
L6d33ac:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7156657u,7156652u);r4=p;pc=t;goto out;}
L6d33b1:steps+=3;
r3=LD(u32,4,(32u+r4),7156657u);
{u32 x=r3,y=(LD(u32,4,(72u+r4),7156661u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d3428;
L6d33bb:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d33c4;
L6d33bf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7156676u,7156671u);r4=p;pc=t;goto out;}
L6d33c4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),7156676u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d33ce;
L6d33c9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7156686u,7156681u);r4=p;pc=t;goto out;}
L6d33ce:steps+=4;
r0=LD(u32,4,(16u+r3),7156686u);
r2=LD(u32,4,(16u+r5),7156689u);
{u32 x=LD(u32,4,(0u+r0),7156692u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d3428;
L6d33d8:steps+=3;
r1=LD(u32,4,(36u+r4),7156696u);
{u32 x=LD(u32,4,(12u+r0),7156700u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d33ec;
L6d33e1:steps+=2;
r6=(28u+r4);
{u32 t=7244544u,p=r4-4;ST(u32,4,p,7156714u,7156709u);r4=p;pc=t;goto out;}
L6d33ea:steps+=1;
{if(steps>=X->end){pc=7156624u;goto out_flags;}goto L6d3390;}
L6d33ec:steps+=8;
r2=LD(u32,4,(120u+r7),7156716u);
r1=LD(u32,4,(8u+r2),7156719u);
ST(u32,4,(0u+r1),8u,7156722u);
r2=LD(u32,4,(4u+r0),7156728u);
ST(u32,4,(8u+r1),r2,7156731u);
r0=LD(u32,4,(4u+r0),7156734u);
r1=LD(u32,4,(120u+r7),7156737u);
{u32 t=7336800u,p=r4-4;ST(u32,4,p,7156745u,7156740u);r4=p;pc=t;goto out;}
L6d3409:steps+=11;
r0=LD(u32,4,(120u+r7),7156745u);
{u32 x=LD(u32,4,(8u+r0),7156748u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7156748u);}
r1=LD(u32,4,(168u+r4),7156752u);
ST(u32,4,(0u+X->fs),r1,7156759u);
{u32 x=LD(u32,4,r4,7156766u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7156767u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7156768u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7156769u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7156772u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7156773u);r4+=20;goto out;}
L6d3428:steps+=4;
r6=LD(u32,4,(24u+r4),7156776u);
r0=LD(u32,4,(20u+r4),7156780u);
{u32 x=r6,y=(LD(u32,4,(4u+r0),7156784u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d343a;
L6d3435:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7156794u,7156789u);r4=p;pc=t;goto out;}
L6d343a:steps+=5;
r0=LD(u32,4,(120u+r7),7156794u);
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7156800u);r4=p;}
ST(u32,4,(24u+r4),r6,7156802u);
{u32 t=7275760u,p=r4-4;ST(u32,4,p,7156811u,7156806u);r4=p;pc=t;goto out;}
L6d344b:steps+=10;
r1=LD(u32,4,(16u+r5),7156811u);
r7=r0;
r0=LD(u32,4,(8u+r5),7156816u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(28u+r4);
r6=(68u+r4);
{u32 x=r0,y=(480u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r1,7156835u);
ST(u32,4,(32u+r4),r7,7156839u);
{u32 t=7226864u,p=r4-4;ST(u32,4,p,7156848u,7156843u);r4=p;pc=t;goto out;}
L6d3470:steps+=17;
r6=LD(u32,4,(8u+r5),7156848u);
r0=LD(u32,4,(120u+r6),7156851u);
r0=LD(u32,4,(8u+r0),7156854u);
r2=LD(u32,4,(4294967288u+r0),7156857u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(20u+r5),7156860u)))<<0)&255u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(16u+r5),7156866u);
ST(u32,4,(0u+r7),r0,7156869u);
r0=LD(u32,4,(20u+r4),7156871u);
ST(u32,4,(4u+r7),r2,7156875u);
r2=LD(u32,4,(36u+r4),7156878u);
ST(u32,4,(16u+r7),r0,7156882u);
r0=LD(u32,4,(12u+r5),7156885u);
ST(u8,1,(8u+r7),((r1>>0)&255u),7156888u);
ST(u32,4,(12u+r7),r2,7156891u);
{u32 x=LD(u32,4,(24u+r0),7156894u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d34a9;
L6d34a4:steps+=2;
r0=LD(u32,4,(4u+r0),7156900u);
goto L6d34ac;
L6d34a9:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6d34ac:steps+=3;
r1=LD(u32,4,(120u+r6),7156908u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7156911u);r4=p;}
{u32 t=7285136u,p=r4-4;ST(u32,4,p,7156917u,7156912u);r4=p;pc=t;goto out;}
L6d34b5:steps+=4;
r6=LD(u32,4,(120u+r6),7156917u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=4294967294u;
{u32 t=7274352u,p=r4-4;ST(u32,4,p,7156933u,7156928u);r4=p;pc=t;goto out;}
L6d34c5:steps+=9;
r1=LD(u32,4,(168u+r4),7156933u);
ST(u32,4,(0u+X->fs),r1,7156940u);
{u32 x=LD(u32,4,r4,7156947u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7156948u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7156949u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7156950u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7156953u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7156954u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d34e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7156960u:goto L6d34e0;
case 7156996u:goto L6d3504;
case 7157008u:goto L6d3510;
case 7157028u:goto L6d3524;
case 7157032u:goto L6d3528;
case 7157037u:goto L6d352d;
case 7157041u:goto L6d3531;
case 7157045u:goto L6d3535;
case 7157050u:goto L6d353a;
case 7157055u:goto L6d353f;
case 7157060u:goto L6d3544;
case 7157067u:goto L6d354b;
case 7157098u:goto L6d356a;
case 7157113u:goto L6d3579;
case 7157122u:goto L6d3582;
case 7157124u:goto L6d3584;
default:goto out_flags;}
L6d34e0:steps+=11;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7156963u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7156964u);r4=p;}
r5=LD(u32,4,(28u+r4),7156965u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7156969u);r4=p;}
r6=LD(u32,4,(8547524u),7156970u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7156976u);r4=p;}
{u32 x=r6,y=(480u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(36u+r4);
r0=(16u+r4);
{u32 t=7214224u,p=r4-4;ST(u32,4,p,7156996u,7156991u);r4=p;pc=t;goto out;}
L6d3504:steps+=3;
r6=LD(u32,4,(16u+r4),7156996u);
r7=LD(u32,4,(20u+r4),7157000u);
r4=(0u+r4);
L6d3510:steps+=5;
r0=LD(u32,4,(8547524u),7157008u);
r3=LD(u32,4,(484u+r0),7157013u);
{u32 x=r0,y=(480u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d3528;
L6d3524:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d352d;
L6d3528:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7157037u,7157032u);r4=p;pc=t;goto out;}
L6d352d:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d3584;
L6d3531:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d353a;
L6d3535:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7157050u,7157045u);r4=p;pc=t;goto out;}
L6d353a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),7157050u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d3544;
L6d353f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7157060u,7157055u);r4=p;pc=t;goto out;}
L6d3544:steps+=3;
r0=LD(u32,4,(16u+r7),7157060u);
{u32 x=LD(u32,4,(0u+r0),7157063u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d3579;
L6d354b:steps+=9;
r1=LD(u32,4,(8547524u),7157067u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7157073u);r4=p;}
ST(u32,4,(0u+r0),0u,7157074u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7157080u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7157085u);r4=p;}
{u32 x=r1,y=(480u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7157092u);r4=p;}
{u32 t=7213472u,p=r4-4;ST(u32,4,p,7157098u,7157093u);r4=p;pc=t;goto out;}
L6d356a:steps+=5;
r6=LD(u32,4,(0u+r0),7157098u);
r7=LD(u32,4,(4u+r0),7157100u);
ST(u32,4,(16u+r4),r6,7157103u);
ST(u32,4,(20u+r4),r7,7157107u);
{if(steps>=X->end){pc=7157008u;goto out_flags;}goto L6d3510;}
L6d3579:steps+=2;
r6=(16u+r4);
{u32 t=7244544u,p=r4-4;ST(u32,4,p,7157122u,7157117u);r4=p;pc=t;goto out;}
L6d3582:steps+=1;
{if(steps>=X->end){pc=7156996u;goto out_flags;}goto L6d3504;}
L6d3584:steps+=6;
{u32 x=LD(u32,4,r4,7157124u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7157125u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7157126u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7157127u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7157131u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d3590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7157136u:goto L6d3590;
case 7157143u:goto L6d3597;
default:goto out_flags;}
L6d3590:steps+=2;
r1=r6;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,7157143u,7157138u);r4=p;pc=t;goto out;}
L6d3597:steps+=9;
r0=LD(u32,4,(120u+r6),7157143u);
r1=LD(u32,4,(8u+r0),7157146u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(4u+r4),7157151u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1),1u,7157155u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(8u+r1),r2,7157164u);
{u32 x=LD(u32,4,(8u+r0),7157167u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7157167u);}
{pc=LD(u32,4,r4,7157171u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d35c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7157184u:goto L6d35c0;
case 7157191u:goto L6d35c7;
case 7157197u:goto L6d35cd;
case 7157209u:goto L6d35d9;
case 7157211u:goto L6d35db;
case 7157223u:goto L6d35e7;
default:goto out_flags;}
L6d35c0:steps+=2;
r1=r7;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,7157191u,7157186u);r4=p;pc=t;goto out;}
L6d35c7:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7157191u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d35db;
L6d35cd:steps+=4;
r0=LD(u32,4,(4u+r6),7157197u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7157200u);r4=p;}
r0=LD(u32,4,(120u+r7),7157201u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7157209u,7157204u);r4=p;pc=t;goto out;}
L6d35d9:steps+=2;
{u32 x=LD(u32,4,r4,7157209u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7157210u);r4+=4;goto out;}
L6d35db:steps+=4;
r0=(4u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7157214u);r4=p;}
r0=LD(u32,4,(120u+r7),7157215u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7157223u,7157218u);r4=p;pc=t;goto out;}
L6d35e7:steps+=2;
{u32 x=LD(u32,4,r4,7157223u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7157224u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d35f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7157232u:goto L6d35f0;
case 7157239u:goto L6d35f7;
default:goto out_flags;}
L6d35f0:steps+=2;
r1=r6;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,7157239u,7157234u);r4=p;pc=t;goto out;}
L6d35f7:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7157239u;if(X->exec(X->cpu,4,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7157239u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(120u+r6),7157243u);
r1=LD(u32,4,(8u+r0),7157246u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7157249u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7157249u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,7157252u);
{u32 x=LD(u32,4,(8u+r0),7157258u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7157258u);}
{pc=LD(u32,4,r4,7157262u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d3620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7157280u:goto L6d3620;
default:goto out_flags;}
L6d3620:steps+=6;
r0=LD(u32,4,(120u+r0),7157280u);
r1=LD(u32,4,(8u+r0),7157283u);
ST(u32,4,(0u+r1),4u,7157286u);
ST(u32,4,(8u+r1),r2,7157292u);
{u32 x=LD(u32,4,(8u+r0),7157295u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7157295u);}
{pc=LD(u32,4,r4,7157299u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d3640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7157312u:goto L6d3640;
default:goto out_flags;}
L6d3640:steps+=5;
r0=LD(u32,4,(120u+r0),7157312u);
r1=LD(u32,4,(8u+r0),7157315u);
ST(u32,4,(0u+r1),0u,7157318u);
{u32 x=LD(u32,4,(8u+r0),7157324u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7157324u);}
{pc=LD(u32,4,r4,7157328u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d3660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7157344u:goto L6d3660;
case 7157353u:goto L6d3669;
case 7157360u:goto L6d3670;
case 7157367u:goto L6d3677;
case 7157382u:goto L6d3686;
case 7157384u:goto L6d3688;
case 7157389u:goto L6d368d;
case 7157393u:goto L6d3691;
case 7157400u:goto L6d3698;
case 7157405u:goto L6d369d;
case 7157413u:goto L6d36a5;
case 7157416u:goto L6d36a8;
case 7157420u:goto L6d36ac;
case 7157426u:goto L6d36b2;
case 7157438u:goto L6d36be;
case 7157440u:goto L6d36c0;
case 7157446u:goto L6d36c6;
case 7157450u:goto L6d36ca;
case 7157458u:goto L6d36d2;
case 7157468u:goto L6d36dc;
case 7157472u:goto L6d36e0;
case 7157477u:goto L6d36e5;
case 7157481u:goto L6d36e9;
case 7157488u:goto L6d36f0;
case 7157492u:goto L6d36f4;
case 7157498u:goto L6d36fa;
case 7157505u:goto L6d3701;
case 7157511u:goto L6d3707;
case 7157520u:goto L6d3710;
case 7157526u:goto L6d3716;
case 7157530u:goto L6d371a;
case 7157538u:goto L6d3722;
case 7157548u:goto L6d372c;
case 7157552u:goto L6d3730;
case 7157557u:goto L6d3735;
case 7157561u:goto L6d3739;
case 7157567u:goto L6d373f;
case 7157569u:goto L6d3741;
case 7157570u:goto L6d3742;
case 7157596u:goto L6d375c;
case 7157599u:goto L6d375f;
case 7157613u:goto L6d376d;
case 7157618u:goto L6d3772;
case 7157623u:goto L6d3777;
case 7157629u:goto L6d377d;
default:goto out_flags;}
L6d3660:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7157344u);r4=p;}
r5=LD(u32,4,(8u+r4),7157345u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d3670;
L6d3669:steps+=1;
ST(u32,4,(0u+r5),0u,7157353u);
L6d3670:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(120u+r1),7157362u);
if(((sf^of)|zf))goto L6d3688;
L6d3677:steps+=5;
r2=LD(u32,4,(12u+r1),7157367u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),7157377u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6d36ac;
L6d3686:steps+=1;
goto L6d368d;
L6d3688:steps+=1;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7157389u,7157384u);r4=p;pc=t;goto out;}
L6d368d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d36ac;
L6d3691:steps+=3;
r1=LD(u32,4,(0u+r0),7157393u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6d36a5;
L6d3698:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L6d36ac;
L6d369d:steps+=3;
r0=LD(u32,4,(8u+r0),7157405u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6d36a8;
L6d36a5:steps+=1;
r0=LD(u32,4,(8u+r0),7157413u);
L6d36a8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d36b2;
L6d36ac:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7157422u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7157423u);r4+=8;goto out;}
L6d36b2:steps+=4;
r1=LD(u32,4,(12u+r0),7157426u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7157431u);r4=p;}
if(zf)goto L6d3742;
L6d36be:steps+=1;
r2=r7;
L6d36c0:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7157440u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r2),7157442u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d36e0;
L6d36c6:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d36dc;
L6d36ca:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r1),7157450u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(1u+r2),7157453u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d36e0;
L6d36d2:steps+=4;
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7157440u;goto out_flags;}goto L6d36c0;}
L6d36dc:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6d36e5;
L6d36e0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6d36e5:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d3742;
L6d36e9:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7157481u);r4=p;}
r6=LD(u32,4,(16u+r0),7157482u);
r1=(0u+r1);
L6d36f0:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d36fa;
L6d36f4:steps+=2;
r1=LD(u32,4,(8u+r6),7157492u);
{u32 x=LD(u32,4,(0u+r5),7157495u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r5),z,7157495u);}
L6d36fa:steps+=3;
r6=LD(u32,4,(4u+r6),7157498u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d373f;
L6d3701:steps+=3;
r1=LD(u32,4,(0u+r6),7157505u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d3741;
L6d3707:steps+=2;
r2=r7;
r4=(0u+r4);
L6d3710:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7157520u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r2),7157522u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d3730;
L6d3716:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d372c;
L6d371a:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r1),7157530u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(1u+r2),7157533u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d3730;
L6d3722:steps+=4;
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7157520u;goto out_flags;}goto L6d3710;}
L6d372c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6d3735;
L6d3730:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6d3735:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7157488u;goto out_flags;}goto L6d36f0;}
L6d3739:steps+=4;
{u32 x=LD(u32,4,r4,7157561u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7157562u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7157563u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7157564u);r4+=8;goto out;}
L6d373f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6d3741:steps+=1;
{u32 x=LD(u32,4,r4,7157569u);r4+=4;r6=x;}
L6d3742:steps+=3;
{u32 x=LD(u32,4,r4,7157570u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7157571u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7157572u);r4+=8;goto out;}
L6d375c:steps+=1;
r7=(4u+r0);
L6d375f:steps+=4;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7157603u);r4=p;}
r0=LD(u32,4,(12u+r4),7157604u);
{u32 t=7157344u,p=r4-4;ST(u32,4,p,7157613u,7157608u);r4=p;pc=t;goto out;}
L6d376d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7157615u);r4+=4;r7=x;}
if(!zf)goto L6d3777;
L6d3772:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7157620u);r4+=8;goto out;}
L6d3777:steps+=3;
r0=LD(u32,4,(0u+r0),7157623u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7157618u;goto out_flags;}goto L6d3772;}
L6d377d:steps+=3;
r1=LD(u32,4,(4u+r4),7157629u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7157635u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d3790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7157648u:goto L6d3790;
case 7157703u:goto L6d37c7;
case 7157718u:goto L6d37d6;
case 7157724u:goto L6d37dc;
case 7157729u:goto L6d37e1;
case 7157734u:goto L6d37e6;
case 7157738u:goto L6d37ea;
case 7157743u:goto L6d37ef;
case 7157750u:goto L6d37f6;
case 7157752u:goto L6d37f8;
case 7157773u:goto L6d380d;
case 7157776u:goto L6d3810;
case 7157790u:goto L6d381e;
case 7157794u:goto L6d3822;
case 7157800u:goto L6d3828;
case 7157808u:goto L6d3830;
case 7157823u:goto L6d383f;
case 7157840u:goto L6d3850;
case 7157845u:goto L6d3855;
case 7157848u:goto L6d3858;
case 7157859u:goto L6d3863;
default:goto out_flags;}
L6d3790:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7157648u);r4=p;}
{u32 x=7909528u,p=r4-4;ST(u32,4,p,x,7157650u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7157655u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7157661u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7157665u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7157666u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7157667u);r4=p;}
r0=LD(u32,4,(8474856u),7157668u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7157675u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,7157680u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(8547524u),7157690u);
r1=LD(u32,4,(120u+r5),7157696u);
r0=r3;
if(((sf^of)|zf))goto L6d37e1;
L6d37c7:steps+=5;
r2=LD(u32,4,(12u+r1),7157703u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),7157713u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d37e6;
L6d37d6:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7157718u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d380d;
L6d37dc:steps+=2;
r7=LD(u32,4,(4u+r6),7157724u);
goto L6d3810;
L6d37e1:steps+=1;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7157734u,7157729u);r4=p;pc=t;goto out;}
L6d37e6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7157718u;goto out_flags;}goto L6d37d6;}
L6d37ea:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7157738u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7157718u;goto out_flags;}goto L6d37d6;}
L6d37ef:steps+=2;
{u32 x=LD(u8,1,(60u+r4),7157743u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7157718u;goto out_flags;}goto L6d37d6;}
L6d37f6:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6d37f8:steps+=8;
r1=LD(u32,4,(44u+r4),7157752u);
ST(u32,4,(0u+X->fs),r1,7157756u);
{u32 x=LD(u32,4,r4,7157763u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7157764u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7157765u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7157766u);r4+=4;r5=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7157770u);r4+=8;goto out;}
L6d380d:steps+=1;
r7=(4u+r6);
L6d3810:steps+=5;
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7157780u);r4=p;}
r0=r3;
r1=r5;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,7157790u,7157785u);r4=p;pc=t;goto out;}
L6d381e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d3830;
L6d3822:steps+=3;
r0=LD(u32,4,(0u+r0),7157794u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d3830;
L6d3828:steps+=3;
r1=LD(u32,4,(60u+r4),7157800u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=7157752u;goto out_flags;}goto L6d37f8;}
L6d3830:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7157808u);r4=p;}
r7=8157836u;
r6=(20u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7157823u,7157818u);r4=p;pc=t;goto out;}
L6d383f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(52u+r4),0u,7157826u);
{u32 x=LD(u32,4,(24u+r0),7157834u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d3855;
L6d3850:steps+=2;
r0=LD(u32,4,(4u+r0),7157840u);
goto L6d3858;
L6d3855:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6d3858:steps+=5;
r2=LD(u32,4,(120u+r5),7157848u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7157851u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7157852u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7157853u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7157859u,7157854u);r4=p;pc=t;goto out;}
L6d3863:steps+=1;
X->fpc=7157859u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d3870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7157872u:goto L6d3870;
case 7157984u:goto L6d38e0;
case 7157998u:goto L6d38ee;
case 7158010u:goto L6d38fa;
case 7158018u:goto L6d3902;
case 7158028u:goto L6d390c;
case 7158036u:goto L6d3914;
case 7158044u:goto L6d391c;
case 7158068u:goto L6d3934;
case 7158075u:goto L6d393b;
case 7158079u:goto L6d393f;
case 7158087u:goto L6d3947;
case 7158090u:goto L6d394a;
case 7158106u:goto L6d395a;
case 7158114u:goto L6d3962;
case 7158136u:goto L6d3978;
case 7158141u:goto L6d397d;
case 7158160u:goto L6d3990;
case 7158166u:goto L6d3996;
case 7158170u:goto L6d399a;
case 7158178u:goto L6d39a2;
case 7158188u:goto L6d39ac;
case 7158192u:goto L6d39b0;
case 7158197u:goto L6d39b5;
case 7158205u:goto L6d39bd;
case 7158224u:goto L6d39d0;
case 7158232u:goto L6d39d8;
case 7158241u:goto L6d39e1;
case 7158284u:goto L6d3a0c;
case 7158302u:goto L6d3a1e;
case 7158330u:goto L6d3a3a;
case 7158348u:goto L6d3a4c;
case 7158361u:goto L6d3a59;
case 7158364u:goto L6d3a5c;
case 7158375u:goto L6d3a67;
case 7158384u:goto L6d3a70;
case 7158400u:goto L6d3a80;
case 7158410u:goto L6d3a8a;
case 7158457u:goto L6d3ab9;
case 7158471u:goto L6d3ac7;
case 7158487u:goto L6d3ad7;
case 7158505u:goto L6d3ae9;
case 7158534u:goto L6d3b06;
case 7158545u:goto L6d3b11;
case 7158549u:goto L6d3b15;
case 7158554u:goto L6d3b1a;
case 7158562u:goto L6d3b22;
case 7158566u:goto L6d3b26;
case 7158571u:goto L6d3b2b;
case 7158576u:goto L6d3b30;
case 7158581u:goto L6d3b35;
case 7158590u:goto L6d3b3e;
case 7158603u:goto L6d3b4b;
case 7158621u:goto L6d3b5d;
case 7158626u:goto L6d3b62;
case 7158637u:goto L6d3b6d;
case 7158659u:goto L6d3b83;
case 7158666u:goto L6d3b8a;
case 7158669u:goto L6d3b8d;
case 7158708u:goto L6d3bb4;
case 7158712u:goto L6d3bb8;
case 7158735u:goto L6d3bcf;
case 7158775u:goto L6d3bf7;
case 7158811u:goto L6d3c1b;
case 7158834u:goto L6d3c32;
case 7158849u:goto L6d3c41;
case 7158859u:goto L6d3c4b;
case 7158862u:goto L6d3c4e;
case 7158882u:goto L6d3c62;
case 7158897u:goto L6d3c71;
case 7158907u:goto L6d3c7b;
case 7158910u:goto L6d3c7e;
case 7158914u:goto L6d3c82;
case 7158919u:goto L6d3c87;
case 7158924u:goto L6d3c8c;
case 7158929u:goto L6d3c91;
case 7159016u:goto L6d3ce8;
case 7159039u:goto L6d3cff;
case 7159052u:goto L6d3d0c;
case 7159066u:goto L6d3d1a;
case 7159079u:goto L6d3d27;
case 7159082u:goto L6d3d2a;
case 7159112u:goto L6d3d48;
case 7159125u:goto L6d3d55;
case 7159128u:goto L6d3d58;
case 7159162u:goto L6d3d7a;
case 7159175u:goto L6d3d87;
case 7159183u:goto L6d3d8f;
case 7159212u:goto L6d3dac;
case 7159220u:goto L6d3db4;
case 7159224u:goto L6d3db8;
case 7159229u:goto L6d3dbd;
case 7159234u:goto L6d3dc2;
case 7159254u:goto L6d3dd6;
case 7159274u:goto L6d3dea;
case 7159292u:goto L6d3dfc;
case 7159313u:goto L6d3e11;
case 7159315u:goto L6d3e13;
case 7159336u:goto L6d3e28;
case 7159349u:goto L6d3e35;
case 7159352u:goto L6d3e38;
case 7159377u:goto L6d3e51;
case 7159381u:goto L6d3e55;
case 7159393u:goto L6d3e61;
case 7159437u:goto L6d3e8d;
default:goto out_flags;}
L6d3870:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7157872u);r4=p;}
{u32 x=7908217u,p=r4-4;ST(u32,4,p,x,7157874u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7157879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7157885u);r4=p;}
{u32 x=r4,y=(280u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7157892u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(272u+r4),r0,7157899u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7157906u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7157907u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7157908u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7157909u);r4=p;}
r0=LD(u32,4,(8474856u),7157910u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7157917u);r4=p;}
r0=(300u+r4);
ST(u32,4,(0u+X->fs),r0,7157925u);
r0=LD(u32,4,(320u+r4),7157931u);
r5=r1;
{u32 x=LD(u32,4,(760u+r5),7157940u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(760u+r5),z,7157940u);}
r1=LD(u32,4,(324u+r4),7157947u);
ST(u32,4,(40u+r4),r0,7157954u);
r0=LD(u32,4,(120u+r5),7157958u);
r2=LD(u32,4,(8u+r0),7157961u);
ST(u32,4,(0u+r2),0u,7157964u);
{u32 x=LD(u32,4,(8u+r0),7157970u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7157970u);}
ST(u32,4,(32u+r4),r5,7157974u);
ST(u32,4,(36u+r4),r1,7157978u);
r7=r7;
L6d38e0:steps+=4;
r2=LD(u32,4,(316u+r4),7157984u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(120u+r5),7157993u);
if(((sf^of)|zf))goto L6d38fa;
L6d38ee:steps+=4;
r0=LD(u32,4,(12u+r6),7157998u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(4294967280u+r0+(r2<<0));
goto L6d394a;
L6d38fa:steps+=2;
{u32 x=r2,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6d390c;
L6d3902:steps+=4;
r0=r2;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7158023u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6d394a;
L6d390c:steps+=2;
{u32 x=r2,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d3947;
L6d3914:steps+=2;
{u32 x=r2,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d393f;
L6d391c:steps+=8;
r1=LD(u32,4,(12u+r6),7158044u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),7158050u);
r0=4294957294u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(7u+r1),7158060u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6d393b;
L6d3934:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6d394a;
L6d393b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6d394a;
L6d393f:steps+=3;
r0=LD(u32,4,(16u+r6),7158079u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6d394a;
L6d3947:steps+=1;
r0=(64u+r6);
L6d394a:steps+=5;
r7=LD(u32,4,(8u+r6),7158090u);
r1=LD(u32,4,(8u+r0),7158093u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 t=7353104u,p=r4-4;ST(u32,4,p,7158106u,7158101u);r4=p;pc=t;goto out;}
L6d395a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d3e61;
L6d3962:steps+=6;
{u32 x=LD(u32,4,(8u+r6),7158114u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7158114u);}
r6=LD(u32,4,(120u+r5),7158118u);
r3=LD(u32,4,(8u+r6),7158121u);
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(760u+r5),7158127u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d39bd;
L6d3978:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7158136u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d39bd;
L6d397d:steps+=4;
r0=LD(u32,4,(8u+r3),7158141u);
r1=LD(u32,4,(8479632u),7158144u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=(0u+r4);
L6d3990:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7158160u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),7158162u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d39b0;
L6d3996:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d39ac;
L6d399a:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r0),7158170u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(1u+r1),7158173u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d39b0;
L6d39a2:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7158160u;goto out_flags;}goto L6d3990;}
L6d39ac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6d39b5;
L6d39b0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6d39b5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d3e55;
L6d39bd:steps+=5;
r5=LD(u32,4,(8u+r6),7158205u);
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(0u+r3),7158211u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r5,7158214u);
if(!zf)goto L6d3e51;
L6d39d0:steps+=3;
r0=LD(u32,4,(0u+r5),7158224u);
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d39e1;
L6d39d8:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d3e51;
L6d39e1:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(204u+r4),15u,7158243u);
ST(u32,4,(200u+r4),r1,7158254u);
ST(u8,1,(184u+r4),((r1>>0)&255u),7158261u);
r0=LD(u32,4,(40u+r4),7158268u);
ST(u32,4,(308u+r4),r1,7158272u);
{u32 x=LD(u32,4,(20u+r0),7158279u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6d3a5c;
L6d3a0c:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7158284u);r4=p;}
r7=8115440u;
r6=(212u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7158302u,7158297u);r4=p;pc=t;goto out;}
L6d3a1e:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7158305u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7158307u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7158309u);r4=p;}
r1=(192u+r4);
ST(u8,1,(320u+r4),1u,7158317u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,7158330u,7158325u);r4=p;pc=t;goto out;}
L6d3a3a:steps+=3;
ST(u8,1,(308u+r4),0u,7158330u);
{u32 x=LD(u32,4,(232u+r4),7158338u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d3a5c;
L6d3a4c:steps+=3;
r0=LD(u32,4,(212u+r4),7158348u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7158355u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7158361u,7158356u);r4=p;pc=t;goto out;}
L6d3a59:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d3a5c:steps+=4;
r1=LD(u32,4,(8u+r3),7158364u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r6=(1u+r0);
L6d3a67:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7158375u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7158375u;goto out_flags;}goto L6d3a67;}
L6d3a70:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7158386u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7158387u);r4=p;}
r1=(188u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,7158400u,7158395u);r4=p;pc=t;goto out;}
L6d3a80:steps+=2;
{u32 x=LD(u32,4,(0u+r5),7158400u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d3d8f;
L6d3a8a:steps+=7;
ST(u32,4,(232u+r4),15u,7158410u);
ST(u32,4,(228u+r4),0u,7158421u);
ST(u8,1,(212u+r4),0u,7158432u);
ST(u8,1,(308u+r4),2u,7158440u);
r0=LD(u32,4,(8u+r5),7158448u);
{u32 x=LD(u8,1,(6u+r0),7158451u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d3ae9;
L6d3ab9:steps+=5;
r1=LD(u32,4,(12u+r0),7158457u);
r0=LD(u32,4,(32u+r1),7158460u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),7158466u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d3ad7;
L6d3ac7:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7158474u);r4=p;}
r1=(212u+r4);
{u32 t=4214160u,p=r4-4;ST(u32,4,p,7158487u,7158482u);r4=p;pc=t;goto out;}
L6d3ad7:steps+=5;
r2=LD(u32,4,(8u+r5),7158487u);
r0=LD(u32,4,(12u+r2),7158490u);
r7=LD(u32,4,(36u+r0),7158493u);
ST(u32,4,(24u+r4),r7,7158496u);
goto L6d3bb8;
L6d3ae9:steps+=7;
r5=LD(u32,4,(32u+r4),7158505u);
ST(u32,4,(24u+r4),r0,7158509u);
{u32 x=r5,y=(684u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=(24u+r4);
r0=(88u+r4);
r6=r5;
{u32 t=5570464u,p=r4-4;ST(u32,4,p,7158534u,7158529u);r4=p;pc=t;goto out;}
L6d3b06:steps+=4;
r6=LD(u32,4,(88u+r4),7158534u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r5),7158540u);
if(zf)goto L6d3b15;
L6d3b11:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d3b1a;
L6d3b15:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7158554u,7158549u);r4=p;pc=t;goto out;}
L6d3b1a:steps+=3;
r3=LD(u32,4,(92u+r4),7158554u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d3b3e;
L6d3b22:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d3b2b;
L6d3b26:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7158571u,7158566u);r4=p;pc=t;goto out;}
L6d3b2b:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),7158571u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d3b35;
L6d3b30:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7158581u,7158576u);r4=p;pc=t;goto out;}
L6d3b35:steps+=3;
r7=LD(u32,4,(16u+r3),7158581u);
ST(u32,4,(24u+r4),r7,7158584u);
goto L6d3bb4;
L6d3b3e:steps+=3;
r6=LD(u32,4,(32u+r4),7158590u);
{u32 x=LD(u32,4,(664u+r6),7158594u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d3b8a;
L6d3b4b:steps+=5;
r0=LD(u32,4,(660u+r6),7158603u);
r7=LD(u32,4,(0u+r0),7158609u);
{u32 x=r6,y=(656u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d3b62;
L6d3b5d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7158626u,7158621u);r4=p;pc=t;goto out;}
L6d3b62:steps+=4;
r1=LD(u32,4,(12u+r7),7158626u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6d3b8a;
L6d3b6d:steps+=6;
r0=LD(u32,4,(4u+r6),7158637u);
r2=LD(u32,4,(0u+r0),7158640u);
ST(u32,4,(96u+r4),r6,7158642u);
r6=(96u+r4);
ST(u32,4,(100u+r4),r2,7158650u);
{u32 t=7217984u,p=r4-4;ST(u32,4,p,7158659u,7158654u);r4=p;pc=t;goto out;}
L6d3b83:steps+=3;
r7=LD(u32,4,(0u+r0),7158659u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6d3b8d;
L6d3b8a:steps+=1;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6d3b8d:steps+=11;
r0=LD(u32,4,(28u+r4),7158669u);
r1=LD(u32,4,(8u+r0),7158673u);
r2=(112u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7158680u);r4=p;}
r0=(160u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7158688u);r4=p;}
r3=r5;
ST(u32,4,(32u+r4),r7,7158691u);
ST(u32,4,(120u+r4),r1,7158695u);
ST(u32,4,(124u+r4),r7,7158699u);
{u32 t=5569536u,p=r4-4;ST(u32,4,p,7158708u,7158703u);r4=p;pc=t;goto out;}
L6d3bb4:steps+=1;
r5=LD(u32,4,(28u+r4),7158708u);
L6d3bb8:steps+=5;
r6=LD(u32,4,(32u+r4),7158712u);
{u32 x=r6,y=(656u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(24u+r4);
r0=(104u+r4);
{u32 t=7216048u,p=r4-4;ST(u32,4,p,7158735u,7158730u);r4=p;pc=t;goto out;}
L6d3bcf:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,7158737u);
ST(u32,4,(76u+r4),r0,7158741u);
ST(u32,4,(80u+r4),r0,7158745u);
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7158753u);r4=p;}
ST(u8,1,(312u+r4),3u,7158754u);
r1=(72u+r4);
ST(u32,4,(48u+r4),r7,7158766u);
{u32 t=7220960u,p=r4-4;ST(u32,4,p,7158775u,7158770u);r4=p;pc=t;goto out;}
L6d3bf7:steps+=9;
r2=LD(u32,4,(84u+r4),7158775u);
ST(u32,4,(64u+r4),r2,7158779u);
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7158787u);r4=p;}
r1=(148u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7158795u);r4=p;}
r3=r6;
ST(u8,1,(316u+r4),4u,7158798u);
{u32 t=7215776u,p=r4-4;ST(u32,4,p,7158811u,7158806u);r4=p;pc=t;goto out;}
L6d3c1b:steps+=8;
r7=LD(u32,4,(0u+r0),7158811u);
r6=LD(u32,4,(4u+r0),7158813u);
r0=LD(u32,4,(52u+r4),7158816u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r7,7158824u);
ST(u32,4,(108u+r4),r6,7158828u);
if(zf)goto L6d3c4e;
L6d3c32:steps+=5;
r2=LD(u32,4,(36u+r4),7158834u);
r1=LD(u32,4,(56u+r4),7158838u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7158842u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7158843u);r4=p;}
{u32 t=7266752u,p=r4-4;ST(u32,4,p,7158849u,7158844u);r4=p;pc=t;goto out;}
L6d3c41:steps+=3;
r2=LD(u32,4,(60u+r4),7158849u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7158853u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7158859u,7158854u);r4=p;pc=t;goto out;}
L6d3c4b:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d3c4e:steps+=6;
r0=LD(u32,4,(72u+r4),7158862u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r3,7158868u);
ST(u32,4,(56u+r4),r3,7158872u);
ST(u32,4,(60u+r4),r3,7158876u);
if(zf)goto L6d3c7e;
L6d3c62:steps+=5;
r1=LD(u32,4,(36u+r4),7158882u);
r2=LD(u32,4,(76u+r4),7158886u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7158890u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7158891u);r4=p;}
{u32 t=7266752u,p=r4-4;ST(u32,4,p,7158897u,7158892u);r4=p;pc=t;goto out;}
L6d3c71:steps+=3;
r0=LD(u32,4,(80u+r4),7158897u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7158901u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7158907u,7158902u);r4=p;pc=t;goto out;}
L6d3c7b:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d3c7e:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d3c87;
L6d3c82:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7158919u,7158914u);r4=p;pc=t;goto out;}
L6d3c87:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),7158919u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d3c91;
L6d3c8c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7158929u,7158924u);r4=p;pc=t;goto out;}
L6d3c91:steps+=17;
r1=LD(u32,4,(8u+r5),7158929u);
ST(u32,4,(32u+r6),r1,7158932u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=15u;
ST(u32,4,(260u+r4),r7,7158943u);
ST(u32,4,(256u+r4),r3,7158950u);
ST(u8,1,(240u+r4),((r3>>0)&255u),7158957u);
ST(u32,4,(288u+r4),r7,7158964u);
ST(u32,4,(284u+r4),r3,7158971u);
ST(u8,1,(268u+r4),((r3>>0)&255u),7158978u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7158985u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7158987u);r4=p;}
r2=(188u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7158995u);r4=p;}
r1=(248u+r4);
ST(u8,1,(320u+r4),5u,7159003u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7159016u,7159011u);r4=p;pc=t;goto out;}
L6d3ce8:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7159016u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7159018u);r4=p;}
r0=(216u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7159026u);r4=p;}
r1=(276u+r4);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7159039u,7159034u);r4=p;pc=t;goto out;}
L6d3cff:steps+=3;
r1=(236u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7159046u);r4=p;}
{u32 t=7208704u,p=r4-4;ST(u32,4,p,7159052u,7159047u);r4=p;pc=t;goto out;}
L6d3d0c:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(288u+r4),7159057u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d3d2a;
L6d3d1a:steps+=3;
r2=LD(u32,4,(268u+r4),7159066u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7159073u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7159079u,7159074u);r4=p;pc=t;goto out;}
L6d3d27:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d3d2a:steps+=5;
{u32 x=LD(u32,4,(260u+r4),7159082u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(288u+r4),r7,7159089u);
ST(u32,4,(284u+r4),r3,7159096u);
ST(u8,1,(268u+r4),((r3>>0)&255u),7159103u);
if(cf)goto L6d3d58;
L6d3d48:steps+=3;
r0=LD(u32,4,(240u+r4),7159112u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7159119u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7159125u,7159120u);r4=p;pc=t;goto out;}
L6d3d55:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d3d58:steps+=5;
{u32 x=LD(u32,4,(232u+r4),7159128u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(260u+r4),r7,7159135u);
ST(u32,4,(256u+r4),r3,7159142u);
ST(u8,1,(240u+r4),((r3>>0)&255u),7159149u);
if(cf)goto L6d3e13;
L6d3d7a:steps+=3;
r1=LD(u32,4,(212u+r4),7159162u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7159169u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7159175u,7159170u);r4=p;pc=t;goto out;}
L6d3d87:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6d3e13;
L6d3d8f:steps+=8;
r2=LD(u32,4,(8u+r5),7159183u);
r7=LD(u32,4,(36u+r4),7159186u);
r5=LD(u32,4,(4u+r7),7159190u);
r3=(28u+r4);
r0=(120u+r4);
r6=r7;
ST(u32,4,(28u+r4),r2,7159203u);
{u32 t=7219152u,p=r4-4;ST(u32,4,p,7159212u,7159207u);r4=p;pc=t;goto out;}
L6d3dac:steps+=4;
r6=r0;
r0=LD(u32,4,(0u+r6),7159214u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d3db8;
L6d3db4:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d3dbd;
L6d3db8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7159229u,7159224u);r4=p;pc=t;goto out;}
L6d3dbd:steps+=2;
{u32 x=LD(u32,4,(4u+r6),7159229u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d3e11;
L6d3dc2:steps+=6;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7159238u);r4=p;}
r1=(172u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7159246u);r4=p;}
r3=r7;
{u32 t=7218224u,p=r4-4;ST(u32,4,p,7159254u,7159249u);r4=p;pc=t;goto out;}
L6d3dd6:steps+=6;
r1=LD(u32,4,(32u+r4),7159254u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7159258u);r4=p;}
r2=(184u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7159266u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,7159267u);r4=p;}
{u32 t=7157872u,p=r4-4;ST(u32,4,p,7159274u,7159269u);r4=p;pc=t;goto out;}
L6d3dea:steps+=4;
r3=(28u+r4);
r0=(128u+r4);
r6=r7;
{u32 t=7219152u,p=r4-4;ST(u32,4,p,7159292u,7159287u);r4=p;pc=t;goto out;}
L6d3dfc:steps+=8;
r1=LD(u32,4,(4u+r0),7159292u);
r2=LD(u32,4,(0u+r0),7159295u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7159297u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7159298u);r4=p;}
r0=(144u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7159306u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7159307u);r4=p;}
{u32 t=7218448u,p=r4-4;ST(u32,4,p,7159313u,7159308u);r4=p;pc=t;goto out;}
L6d3e11:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6d3e13:steps+=3;
ST(u32,4,(308u+r4),4294967295u,7159315u);
{u32 x=LD(u32,4,(204u+r4),7159326u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d3e38;
L6d3e28:steps+=3;
r1=LD(u32,4,(184u+r4),7159336u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7159343u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7159349u,7159344u);r4=p;pc=t;goto out;}
L6d3e35:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d3e38:steps+=3;
ST(u32,4,(204u+r4),15u,7159352u);
ST(u32,4,(200u+r4),r3,7159363u);
ST(u8,1,(184u+r4),((r3>>0)&255u),7159370u);
L6d3e51:steps+=1;
r5=LD(u32,4,(32u+r4),7159377u);
L6d3e55:steps+=3;
r0=LD(u32,4,(120u+r5),7159381u);
{u32 x=LD(u32,4,(8u+r0),7159384u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7159384u);}
{if(steps>=X->end){pc=7157984u;goto out_flags;}goto L6d38e0;}
L6d3e61:steps+=12;
{u32 x=LD(u32,4,(8u+r6),7159393u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7159393u);}
{u32 x=LD(u32,4,(760u+r5),7159397u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(760u+r5),z,7159397u);}
r1=LD(u32,4,(300u+r4),7159404u);
ST(u32,4,(0u+X->fs),r1,7159411u);
{u32 x=LD(u32,4,r4,7159418u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7159419u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7159420u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7159421u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7159422u);r4+=4;r3=x;}
r1=LD(u32,4,(272u+r4),7159423u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7159437u,7159432u);r4=p;pc=t;goto out;}
L6d3e8d:steps+=2;
{u32 x=r4,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7159443u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d3ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7159456u:goto L6d3ea0;
case 7159472u:goto L6d3eb0;
case 7159480u:goto L6d3eb8;
case 7159493u:goto L6d3ec5;
case 7159502u:goto L6d3ece;
case 7159505u:goto L6d3ed1;
case 7159536u:goto L6d3ef0;
case 7159544u:goto L6d3ef8;
case 7159557u:goto L6d3f05;
case 7159566u:goto L6d3f0e;
case 7159569u:goto L6d3f11;
default:goto out_flags;}
L6d3ea0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,7159458u);
ST(u32,4,(8u+r0),r1,7159461u);
ST(u32,4,(12u+r0),r1,7159464u);
{pc=LD(u32,4,r4,7159467u);r4+=4;goto out;}
L6d3eb0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7159472u);r4=p;}
r0=LD(u32,4,(4u+r6),7159473u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d3ed1;
L6d3eb8:steps+=5;
r1=LD(u32,4,(0u+r4),7159480u);
r2=LD(u32,4,(8u+r6),7159483u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7159486u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7159487u);r4=p;}
{u32 t=7266752u,p=r4-4;ST(u32,4,p,7159493u,7159488u);r4=p;pc=t;goto out;}
L6d3ec5:steps+=3;
r0=LD(u32,4,(4u+r6),7159493u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7159496u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7159502u,7159497u);r4=p;pc=t;goto out;}
L6d3ece:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d3ed1:steps+=5;
ST(u32,4,(4u+r6),0u,7159505u);
ST(u32,4,(8u+r6),0u,7159512u);
ST(u32,4,(12u+r6),0u,7159519u);
{u32 x=LD(u32,4,r4,7159526u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7159527u);r4+=4;goto out;}
L6d3ef0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7159536u);r4=p;}
r0=LD(u32,4,(8u+r6),7159537u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d3f11;
L6d3ef8:steps+=5;
r1=LD(u32,4,(0u+r4),7159544u);
r2=LD(u32,4,(12u+r6),7159547u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7159550u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7159551u);r4=p;}
{u32 t=7266752u,p=r4-4;ST(u32,4,p,7159557u,7159552u);r4=p;pc=t;goto out;}
L6d3f05:steps+=3;
r0=LD(u32,4,(8u+r6),7159557u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7159560u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7159566u,7159561u);r4=p;pc=t;goto out;}
L6d3f0e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d3f11:steps+=5;
ST(u32,4,(8u+r6),0u,7159569u);
ST(u32,4,(12u+r6),0u,7159576u);
ST(u32,4,(16u+r6),0u,7159583u);
{u32 x=LD(u32,4,r4,7159590u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7159591u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d3f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7159600u:goto L6d3f30;
default:goto out_flags;}
L6d3f30:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=15u;
ST(u32,4,(24u+r0),r2,7159607u);
ST(u32,4,(20u+r0),r1,7159610u);
ST(u8,1,(4u+r0),((r1>>0)&255u),7159613u);
ST(u32,4,(52u+r0),r2,7159616u);
ST(u32,4,(48u+r0),r1,7159619u);
ST(u8,1,(32u+r0),((r1>>0)&255u),7159622u);
{pc=LD(u32,4,r4,7159625u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d3f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7159632u:goto L6d3f50;
case 7159638u:goto L6d3f56;
case 7159647u:goto L6d3f5f;
case 7159650u:goto L6d3f62;
case 7159672u:goto L6d3f78;
case 7159681u:goto L6d3f81;
case 7159684u:goto L6d3f84;
default:goto out_flags;}
L6d3f50:steps+=2;
{u32 x=LD(u32,4,(52u+r6),7159632u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d3f62;
L6d3f56:steps+=3;
r0=LD(u32,4,(32u+r6),7159638u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7159641u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7159647u,7159642u);r4=p;pc=t;goto out;}
L6d3f5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d3f62:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7159650u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r6),15u,7159653u);
ST(u32,4,(48u+r6),r3,7159660u);
ST(u8,1,(32u+r6),((r3>>0)&255u),7159663u);
{u32 x=LD(u32,4,(24u+r6),7159666u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d3f84;
L6d3f78:steps+=3;
r1=LD(u32,4,(4u+r6),7159672u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7159675u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7159681u,7159676u);r4=p;pc=t;goto out;}
L6d3f81:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d3f84:steps+=5;
ST(u32,4,(20u+r6),r3,7159684u);
ST(u32,4,(24u+r6),15u,7159687u);
ST(u8,1,(4u+r6),((r3>>0)&255u),7159694u);
{u32 x=LD(u32,4,r4,7159697u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7159698u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d3fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7159712u:goto L6d3fa0;
case 7159761u:goto L6d3fd1;
case 7159835u:goto L6d401b;
case 7159867u:goto L6d403b;
case 7159882u:goto L6d404a;
case 7159892u:goto L6d4054;
case 7159895u:goto L6d4057;
case 7159922u:goto L6d4072;
case 7159969u:goto L6d40a1;
case 7159983u:goto L6d40af;
case 7159997u:goto L6d40bd;
case 7160011u:goto L6d40cb;
case 7160039u:goto L6d40e7;
case 7160050u:goto L6d40f2;
case 7160054u:goto L6d40f6;
case 7160059u:goto L6d40fb;
case 7160063u:goto L6d40ff;
case 7160077u:goto L6d410d;
case 7160081u:goto L6d4111;
case 7160086u:goto L6d4116;
case 7160090u:goto L6d411a;
case 7160099u:goto L6d4123;
case 7160104u:goto L6d4128;
case 7160147u:goto L6d4153;
case 7160164u:goto L6d4164;
case 7160172u:goto L6d416c;
case 7160180u:goto L6d4174;
case 7160188u:goto L6d417c;
case 7160196u:goto L6d4184;
case 7160207u:goto L6d418f;
case 7160211u:goto L6d4193;
case 7160235u:goto L6d41ab;
case 7160242u:goto L6d41b2;
case 7160254u:goto L6d41be;
case 7160266u:goto L6d41ca;
case 7160276u:goto L6d41d4;
case 7160289u:goto L6d41e1;
case 7160293u:goto L6d41e5;
case 7160304u:goto L6d41f0;
case 7160308u:goto L6d41f4;
case 7160315u:goto L6d41fb;
case 7160345u:goto L6d4219;
case 7160350u:goto L6d421e;
case 7160369u:goto L6d4231;
case 7160376u:goto L6d4238;
case 7160401u:goto L6d4251;
case 7160405u:goto L6d4255;
case 7160407u:goto L6d4257;
case 7160416u:goto L6d4260;
case 7160436u:goto L6d4274;
case 7160475u:goto L6d429b;
case 7160485u:goto L6d42a5;
default:goto out_flags;}
L6d3fa0:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7159712u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7159718u);r4=p;}
{u32 x=7909488u,p=r4-4;ST(u32,4,p,x,7159720u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7159725u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7159731u);r4=p;}
{u32 x=r4,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7159735u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7159736u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7159737u);r4=p;}
r0=LD(u32,4,(8474856u),7159738u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7159745u);r4=p;}
r0=(120u+r4);
ST(u32,4,(0u+X->fs),r0,7159750u);
{u32 t=7255024u,p=r4-4;ST(u32,4,p,7159761u,7159756u);r4=p;pc=t;goto out;}
L6d3fd1:steps+=19;
ST(u32,4,(68u+r4),r0,7159761u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(17u+r0),((r3>>0)&255u),7159767u);
r0=LD(u32,4,(68u+r4),7159770u);
ST(u32,4,(4u+r0),r0,7159774u);
r0=LD(u32,4,(68u+r4),7159777u);
ST(u32,4,(0u+r0),r0,7159781u);
r0=LD(u32,4,(68u+r4),7159783u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r0),r0,7159789u);
ST(u32,4,(72u+r4),r7,7159792u);
ST(u32,4,(128u+r4),r7,7159796u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7159803u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7159804u);r4=p;}
r1=(96u+r4);
ST(u32,4,(120u+r4),15u,7159813u);
ST(u32,4,(116u+r4),r7,7159821u);
ST(u8,1,(100u+r4),0u,7159825u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7159835u,7159830u);r4=p;pc=t;goto out;}
L6d401b:steps+=9;
r6=LD(u32,4,(8u+r5),7159835u);
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7159842u);r4=p;}
r1=(92u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7159847u);r4=p;}
{u32 x=4294957294u,p=r4-4;ST(u32,4,p,x,7159848u);r4=p;}
r1=r6;
ST(u8,1,(140u+r4),((r3>>0)&255u),7159855u);
{u32 t=7157872u,p=r4-4;ST(u32,4,p,7159867u,7159862u);r4=p;pc=t;goto out;}
L6d403b:steps+=3;
ST(u8,1,(128u+r4),0u,7159867u);
{u32 x=LD(u32,4,(112u+r4),7159875u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d4057;
L6d404a:steps+=3;
r2=LD(u32,4,(92u+r4),7159882u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7159886u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7159892u,7159887u);r4=p;pc=t;goto out;}
L6d4054:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d4057:steps+=7;
r0=LD(u32,4,(688u+r6),7159895u);
r1=LD(u32,4,(4u+r0),7159901u);
r3=(684u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7159910u);r4=p;}
r1=r3;
ST(u32,4,(36u+r4),r3,7159913u);
{u32 t=5616000u,p=r4-4;ST(u32,4,p,7159922u,7159917u);r4=p;pc=t;goto out;}
L6d4072:steps+=14;
r0=LD(u32,4,(4u+r3),7159922u);
ST(u32,4,(4u+r0),r0,7159925u);
r0=LD(u32,4,(4u+r3),7159928u);
ST(u32,4,(8u+r3),r7,7159931u);
ST(u32,4,(0u+r0),r0,7159934u);
r0=LD(u32,4,(4u+r3),7159936u);
ST(u32,4,(8u+r0),r0,7159939u);
r0=LD(u32,4,(664u+r6),7159942u);
r7=(728u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7159954u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7159955u);r4=p;}
ST(u32,4,(24u+r4),r0,7159956u);
ST(u32,4,(36u+r4),r7,7159960u);
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7159969u,7159964u);r4=p;pc=t;goto out;}
L6d40a1:steps+=5;
r2=LD(u32,4,(16u+r4),7159969u);
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7159976u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7159977u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7159983u,7159978u);r4=p;pc=t;goto out;}
L6d40af:steps+=5;
r0=LD(u32,4,(16u+r4),7159983u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7159990u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7159991u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7159997u,7159992u);r4=p;pc=t;goto out;}
L6d40bd:steps+=5;
r0=LD(u32,4,(16u+r4),7159997u);
{u32 k=(24u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7160004u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7160005u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7160011u,7160006u);r4=p;pc=t;goto out;}
L6d40cb:steps+=7;
r1=LD(u32,4,(660u+r6),7160011u);
r1=LD(u32,4,(0u+r1),7160017u);
r0=(656u+r6);
ST(u32,4,(44u+r4),r1,7160025u);
r1=r0;
ST(u32,4,(36u+r4),r0,7160031u);
ST(u32,4,(40u+r4),r1,7160035u);
L6d40e7:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r0),7160041u);
ST(u32,4,(60u+r4),r2,7160044u);
if(zf)goto L6d40f6;
L6d40f2:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d40ff;
L6d40f6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7160059u,7160054u);r4=p;pc=t;goto out;}
L6d40fb:steps+=1;
r1=LD(u32,4,(40u+r4),7160059u);
L6d40ff:steps+=3;
r0=LD(u32,4,(60u+r4),7160063u);
{u32 x=LD(u32,4,(44u+r4),7160067u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d4274;
L6d410d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d411a;
L6d4111:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7160086u,7160081u);r4=p;pc=t;goto out;}
L6d4116:steps+=1;
r1=LD(u32,4,(40u+r4),7160086u);
L6d411a:steps+=3;
r2=LD(u32,4,(44u+r4),7160090u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),7160094u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d4128;
L6d4123:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7160104u,7160099u);r4=p;pc=t;goto out;}
L6d4128:steps+=12;
r0=LD(u32,4,(44u+r4),7160104u);
r1=LD(u32,4,(692u+r6),7160108u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,7160117u);
r0=LD(u32,4,(16u+r0),7160121u);
r2=(48u+r4);
ST(u32,4,(48u+r4),r0,7160128u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7160132u);r4=p;}
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7160137u);r4=p;}
ST(u32,4,(60u+r4),r1,7160138u);
{u32 t=5569536u,p=r4-4;ST(u32,4,p,7160147u,7160142u);r4=p;pc=t;goto out;}
L6d4153:steps+=3;
r3=(756u+r6);
{u32 x=r6,y=(668u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4321872u,p=r4-4;ST(u32,4,p,7160164u,7160159u);r4=p;pc=t;goto out;}
L6d4164:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7160164u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7160166u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7160172u,7160167u);r4=p;pc=t;goto out;}
L6d416c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7160172u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7160174u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7160180u,7160175u);r4=p;pc=t;goto out;}
L6d4174:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7160180u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7160182u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7160188u,7160183u);r4=p;pc=t;goto out;}
L6d417c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7160188u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7160190u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7160196u,7160191u);r4=p;pc=t;goto out;}
L6d4184:steps+=4;
r3=LD(u32,4,(24u+r4),7160196u);
r0=LD(u32,4,(4u+r3),7160200u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d4193;
L6d418f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6d41ab;
L6d4193:steps+=9;
r1=LD(u32,4,(8u+r3),7160211u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7160221u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7160221u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6d41ab:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7160235u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7160236u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7160242u,7160237u);r4=p;pc=t;goto out;}
L6d41b2:steps+=5;
r1=r6;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7160247u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7160248u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7160254u,7160249u);r4=p;pc=t;goto out;}
L6d41be:steps+=5;
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7160259u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7160260u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7160266u,7160261u);r4=p;pc=t;goto out;}
L6d41ca:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7160269u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7160270u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7160276u,7160271u);r4=p;pc=t;goto out;}
L6d41d4:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r3;
ST(u32,4,(16u+r4),r6,7160280u);
{u32 t=7208592u,p=r4-4;ST(u32,4,p,7160289u,7160284u);r4=p;pc=t;goto out;}
L6d41e1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6d4257;
L6d41e5:steps+=2;
ST(u32,4,(20u+r4),r6,7160293u);
goto L6d41f4;
L6d41f0:steps+=1;
r3=LD(u32,4,(24u+r4),7160304u);
L6d41f4:steps+=3;
r0=LD(u32,4,(4u+r3),7160308u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d4219;
L6d41fb:steps+=11;
r1=LD(u32,4,(8u+r3),7160315u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7160325u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7160325u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r4),7160339u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d421e;
L6d4219:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7160350u,7160345u);r4=p;pc=t;goto out;}
L6d421e:steps+=5;
r6=LD(u32,4,(4u+r3),7160350u);
{u32 x=r6,y=(LD(u32,4,(20u+r4),7160353u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=LD(u32,4,(28u+r4),7160357u);
r7=(28u+r6);
{u32 t=7277344u,p=r4-4;ST(u32,4,p,7160369u,7160364u);r4=p;pc=t;goto out;}
L6d4231:steps+=2;
r7=r6;
{u32 t=7277344u,p=r4-4;ST(u32,4,p,7160376u,7160371u);r4=p;pc=t;goto out;}
L6d4238:steps+=6;
r6=LD(u32,4,(16u+r4),7160376u);
r1=LD(u32,4,(24u+r4),7160380u);
{u32 x=LD(u32,4,(20u+r4),7160384u),y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7160384u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r6,7160392u);
{u32 t=7208592u,p=r4-4;ST(u32,4,p,7160401u,7160396u);r4=p;pc=t;goto out;}
L6d4251:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7160304u;goto out_flags;}goto L6d41f0;}
L6d4255:steps+=1;
r7=r3;
L6d4257:steps+=2;
r6=(40u+r4);
{u32 t=7245360u,p=r4-4;ST(u32,4,p,7160416u,7160411u);r4=p;pc=t;goto out;}
L6d4260:steps+=5;
r3=LD(u32,4,(32u+r4),7160416u);
r0=LD(u32,4,(36u+r4),7160420u);
r6=LD(u32,4,(8u+r5),7160424u);
r1=LD(u32,4,(40u+r4),7160427u);
{if(steps>=X->end){pc=7160039u;goto out_flags;}goto L6d40e7;}
L6d4274:steps+=13;
ST(u32,4,(128u+r4),4294967295u,7160436u);
r0=LD(u32,4,(68u+r4),7160447u);
r2=LD(u32,4,(0u+r0),7160451u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7160453u);r4=p;}
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7160458u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7160459u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7160462u);r4=p;}
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7160467u);r4=p;}
r7=r1;
{u32 t=7245504u,p=r4-4;ST(u32,4,p,7160475u,7160470u);r4=p;pc=t;goto out;}
L6d429b:steps+=3;
r1=LD(u32,4,(68u+r4),7160475u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7160479u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7160485u,7160480u);r4=p;pc=t;goto out;}
L6d42a5:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(120u+r4),7160488u);
ST(u32,4,(0u+X->fs),r1,7160492u);
{u32 x=LD(u32,4,r4,7160499u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7160500u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7160501u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7160502u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7160505u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7160506u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d42c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7160512u:goto L6d42c0;
case 7160543u:goto L6d42df;
case 7160552u:goto L6d42e8;
default:goto out_flags;}
L6d42c0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7160512u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7160521u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),7160524u);
r1=LD(u32,4,(0u+r0),7160527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7160529u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7160530u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7160531u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7160532u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7160537u);r4=p;}
{u32 t=7245504u,p=r4-4;ST(u32,4,p,7160543u,7160538u);r4=p;pc=t;goto out;}
L6d42df:steps+=3;
r1=LD(u32,4,(4u+r7),7160543u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7160546u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7160552u,7160547u);r4=p;pc=t;goto out;}
L6d42e8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,7160557u);
ST(u32,4,(8u+r7),r0,7160560u);
{u32 x=LD(u32,4,r4,7160563u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7160566u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7160567u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d4300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7160576u:goto L6d4300;
case 7160655u:goto L6d434f;
case 7160662u:goto L6d4356;
case 7160669u:goto L6d435d;
case 7160678u:goto L6d4366;
case 7160690u:goto L6d4372;
case 7160698u:goto L6d437a;
case 7160722u:goto L6d4392;
case 7160732u:goto L6d439c;
case 7160756u:goto L6d43b4;
case 7160770u:goto L6d43c2;
case 7160796u:goto L6d43dc;
case 7160820u:goto L6d43f4;
case 7160824u:goto L6d43f8;
case 7160829u:goto L6d43fd;
case 7160843u:goto L6d440b;
case 7160878u:goto L6d442e;
case 7160890u:goto L6d443a;
case 7160904u:goto L6d4448;
case 7160911u:goto L6d444f;
case 7160930u:goto L6d4462;
case 7160957u:goto L6d447d;
case 7160964u:goto L6d4484;
case 7160988u:goto L6d449c;
case 7161031u:goto L6d44c7;
case 7161042u:goto L6d44d2;
case 7161051u:goto L6d44db;
case 7161058u:goto L6d44e2;
case 7161088u:goto L6d4500;
case 7161096u:goto L6d4508;
case 7161104u:goto L6d4510;
case 7161140u:goto L6d4534;
case 7161157u:goto L6d4545;
case 7161185u:goto L6d4561;
case 7161218u:goto L6d4582;
case 7161230u:goto L6d458e;
case 7161242u:goto L6d459a;
case 7161266u:goto L6d45b2;
case 7161290u:goto L6d45ca;
case 7161308u:goto L6d45dc;
case 7161321u:goto L6d45e9;
case 7161345u:goto L6d4601;
case 7161364u:goto L6d4614;
case 7161373u:goto L6d461d;
case 7161386u:goto L6d462a;
case 7161421u:goto L6d464d;
case 7161437u:goto L6d465d;
case 7161461u:goto L6d4675;
case 7161469u:goto L6d467d;
case 7161476u:goto L6d4684;
case 7161490u:goto L6d4692;
case 7161499u:goto L6d469b;
case 7161517u:goto L6d46ad;
case 7161531u:goto L6d46bb;
case 7161542u:goto L6d46c6;
case 7161559u:goto L6d46d7;
case 7161586u:goto L6d46f2;
case 7161612u:goto L6d470c;
case 7161641u:goto L6d4729;
case 7161670u:goto L6d4746;
case 7161677u:goto L6d474d;
case 7161689u:goto L6d4759;
case 7161701u:goto L6d4765;
case 7161724u:goto L6d477c;
case 7161738u:goto L6d478a;
case 7161762u:goto L6d47a2;
case 7161776u:goto L6d47b0;
case 7161807u:goto L6d47cf;
case 7161833u:goto L6d47e9;
case 7161862u:goto L6d4806;
case 7161890u:goto L6d4822;
case 7161902u:goto L6d482e;
case 7161914u:goto L6d483a;
case 7161926u:goto L6d4846;
case 7161933u:goto L6d484d;
case 7161957u:goto L6d4865;
case 7161961u:goto L6d4869;
case 7161966u:goto L6d486e;
case 7161975u:goto L6d4877;
case 7161980u:goto L6d487c;
case 7161995u:goto L6d488b;
case 7162005u:goto L6d4895;
case 7162020u:goto L6d48a4;
case 7162025u:goto L6d48a9;
case 7162055u:goto L6d48c7;
case 7162067u:goto L6d48d3;
case 7162072u:goto L6d48d8;
case 7162083u:goto L6d48e3;
case 7162095u:goto L6d48ef;
case 7162102u:goto L6d48f6;
case 7162114u:goto L6d4902;
case 7162126u:goto L6d490e;
case 7162131u:goto L6d4913;
case 7162136u:goto L6d4918;
default:goto out_flags;}
L6d4300:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7160576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7160582u);r4=p;}
{u32 x=7908115u,p=r4-4;ST(u32,4,p,x,7160584u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7160589u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7160595u);r4=p;}
{u32 x=r4,y=(408u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7160602u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7160603u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7160604u);r4=p;}
r0=LD(u32,4,(8474856u),7160605u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7160612u);r4=p;}
r0=(424u+r4);
ST(u32,4,(0u+X->fs),r0,7160620u);
r7=r1;
ST(u32,4,(32u+r4),r7,7160628u);
r6=LD(u32,4,(8u+r5),7160632u);
r0=LD(u8,1,(0u+r6),7160635u);
r3=(728u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7160644u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7160645u);r4=p;}
ST(u32,4,(24u+r4),r3,7160646u);
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7160655u,7160650u);r4=p;pc=t;goto out;}
L6d434f:steps+=3;
r0=LD(u32,4,(0u+r6),7160655u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6d43c2;
L6d4356:steps+=1;
{pc=LD(u32,4,(7162160u+(r0<<2)),7160662u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6d435d:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7160669u;if(X->exec(X->cpu,4,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7160669u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7160674u;if(X->exec(X->cpu,5,67216238182436ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7160674u;}LOAD_REGS;LOAD_FLAGS;
L6d4366:steps+=4;
r1=LD(u8,1,(36u+r4+(r6<<0)),7160678u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7160683u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7160684u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7160690u,7160685u);r4=p;pc=t;goto out;}
L6d4372:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7160678u;goto out_flags;}goto L6d4366;}
L6d437a:steps+=9;
r1=LD(u32,4,(424u+r4),7160698u);
ST(u32,4,(0u+X->fs),r1,7160705u);
{u32 x=LD(u32,4,r4,7160712u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7160713u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7160714u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7160715u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7160718u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7160719u);r4+=8;goto out;}
L6d4392:steps+=3;
r0=LD(u32,4,(8u+r6),7160722u);
r7=r3;
{u32 t=7277296u,p=r4-4;ST(u32,4,p,7160732u,7160727u);r4=p;pc=t;goto out;}
L6d439c:steps+=9;
r1=LD(u32,4,(424u+r4),7160732u);
ST(u32,4,(0u+X->fs),r1,7160739u);
{u32 x=LD(u32,4,r4,7160746u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7160747u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7160748u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7160749u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7160752u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7160753u);r4+=8;goto out;}
L6d43b4:steps+=5;
{u32 x=LD(u32,4,(8u+r6),7160756u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7160763u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7160764u);r4=p;}
goto L6d4913;
L6d43c2:steps+=6;
r0=LD(u32,4,(8u+r6),7160770u);
ST(u32,4,(28u+r4),r0,7160773u);
r6=(684u+r7);
r3=(28u+r4);
r0=(20u+r4);
{u32 t=5570464u,p=r4-4;ST(u32,4,p,7160796u,7160791u);r4=p;pc=t;goto out;}
L6d43dc:steps+=6;
r6=LD(u32,4,(20u+r4),7160796u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(688u+r7),7160802u);
r3=(684u+r7);
ST(u32,4,(40u+r4),r1,7160814u);
if(zf)goto L6d43f8;
L6d43f4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d43fd;
L6d43f8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7160829u,7160824u);r4=p;pc=t;goto out;}
L6d43fd:steps+=3;
r2=LD(u32,4,(24u+r4),7160829u);
{u32 x=r2,y=(LD(u32,4,(40u+r4),7160833u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d4865;
L6d440b:steps+=10;
r0=LD(u32,4,(692u+r7),7160843u);
r6=LD(u32,4,(8u+r5),7160849u);
r1=LD(u32,4,(8u+r6),7160852u);
r2=(20u+r4);
ST(u32,4,(24u+r4),r0,7160859u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7160863u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7160868u);r4=p;}
ST(u32,4,(28u+r4),r1,7160869u);
{u32 t=5569536u,p=r4-4;ST(u32,4,p,7160878u,7160873u);r4=p;pc=t;goto out;}
L6d442e:steps+=4;
r3=LD(u32,4,(16u+r4),7160878u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7160882u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7160884u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7160890u,7160885u);r4=p;pc=t;goto out;}
L6d443a:steps+=4;
r0=LD(u32,4,(0u+r6),7160890u);
{u32 x=r0,y=(4294967291u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6d4918;
L6d4448:steps+=1;
{pc=LD(u32,4,(7162180u+(r0<<2)),7160904u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6d444f:steps+=5;
r1=LD(u32,4,(8u+r6),7160911u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7160917u);r4=p;}
r1=(200u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7160930u,7160925u);r4=p;pc=t;goto out;}
L6d4462:steps+=4;
r3=LD(u32,4,(16u+r4),7160930u);
r7=(196u+r4);
ST(u32,4,(432u+r4),0u,7160941u);
{u32 t=7277344u,p=r4-4;ST(u32,4,p,7160957u,7160952u);r4=p;pc=t;goto out;}
L6d447d:steps+=2;
r1=r7;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7160964u,7160959u);r4=p;pc=t;goto out;}
L6d4484:steps+=9;
r1=LD(u32,4,(424u+r4),7160964u);
ST(u32,4,(0u+X->fs),r1,7160971u);
{u32 x=LD(u32,4,r4,7160978u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7160979u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7160980u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7160981u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7160984u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7160985u);r4+=8;goto out;}
L6d449c:steps+=15;
r2=LD(u32,4,(120u+r7),7160988u);
r0=LD(u32,4,(8u+r2),7160991u);
r1=LD(u32,4,(0u+r6),7160994u);
ST(u32,4,(0u+r0),r1,7160996u);
r2=LD(u32,4,(4u+r6),7160998u);
ST(u32,4,(4u+r0),r2,7161001u);
r1=LD(u32,4,(8u+r6),7161004u);
ST(u32,4,(8u+r0),r1,7161007u);
r2=LD(u32,4,(12u+r6),7161010u);
ST(u32,4,(12u+r0),r2,7161013u);
r0=LD(u32,4,(120u+r7),7161016u);
{u32 x=LD(u32,4,(8u+r0),7161019u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7161019u);}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,7161023u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7161025u);r4=p;}
{u32 t=7162208u,p=r4-4;ST(u32,4,p,7161031u,7161026u);r4=p;pc=t;goto out;}
L6d44c7:steps+=3;
r6=LD(u32,4,(120u+r7),7161031u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7273696u,p=r4-4;ST(u32,4,p,7161042u,7161037u);r4=p;pc=t;goto out;}
L6d44d2:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=4294967280u;
if(!zf)goto L6d4500;
L6d44db:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7161051u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7161052u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7161058u,7161053u);r4=p;pc=t;goto out;}
L6d44e2:steps+=11;
r7=LD(u32,4,(120u+r7),7161058u);
{u32 x=LD(u32,4,(8u+r7),7161061u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7161061u);}
r1=LD(u32,4,(424u+r4),7161064u);
ST(u32,4,(0u+X->fs),r1,7161071u);
{u32 x=LD(u32,4,r4,7161078u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7161079u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7161080u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7161081u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7161084u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7161085u);r4+=8;goto out;}
L6d4500:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7161088u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7161090u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7161096u,7161091u);r4=p;pc=t;goto out;}
L6d4508:steps+=3;
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,7161096u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7161098u);r4=p;}
{u32 t=7162208u,p=r4-4;ST(u32,4,p,7161104u,7161099u);r4=p;pc=t;goto out;}
L6d4510:steps+=13;
r0=LD(u32,4,(120u+r7),7161104u);
{u32 x=LD(u32,4,(8u+r0),7161107u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7161107u);}
r7=LD(u32,4,(120u+r7),7161110u);
{u32 x=LD(u32,4,(8u+r7),7161113u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7161113u);}
r1=LD(u32,4,(424u+r4),7161116u);
ST(u32,4,(0u+X->fs),r1,7161123u);
{u32 x=LD(u32,4,r4,7161130u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7161131u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7161132u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7161133u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7161136u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7161137u);r4+=8;goto out;}
L6d4534:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7161140u);r4=p;}
r1=(144u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7161157u,7161152u);r4=p;pc=t;goto out;}
L6d4545:steps+=4;
{u32 x=8157844u,p=r4-4;ST(u32,4,p,x,7161157u);r4=p;}
r1=(228u+r4);
ST(u32,4,(436u+r4),1u,7161169u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7161185u,7161180u);r4=p;pc=t;goto out;}
L6d4561:steps+=9;
ST(u8,1,(432u+r4),2u,7161185u);
r0=LD(u32,4,(0u+r7),7161193u);
r0=LD(u32,4,(8u+r0),7161195u);
r1=(140u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7161205u);r4=p;}
r2=(228u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7161213u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,7161218u,7161216u);r4=p;pc=t;goto out;}
L6d4582:steps+=2;
r1=(224u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7161230u,7161225u);r4=p;pc=t;goto out;}
L6d458e:steps+=2;
r1=(140u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7161242u,7161237u);r4=p;pc=t;goto out;}
L6d459a:steps+=9;
r1=LD(u32,4,(424u+r4),7161242u);
ST(u32,4,(0u+X->fs),r1,7161249u);
{u32 x=LD(u32,4,r4,7161256u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7161257u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7161258u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7161259u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7161262u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7161263u);r4+=8;goto out;}
L6d45b2:steps+=8;
r6=LD(u32,4,(8u+r6),7161266u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(8u+r6),7161272u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,7161276u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7161283u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7161284u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7161290u,7161285u);r4=p;pc=t;goto out;}
L6d45ca:steps+=7;
{u32 x=LD(u32,4,(0u+r6),7161290u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7161301u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7161302u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7161308u,7161303u);r4=p;pc=t;goto out;}
L6d45dc:steps+=4;
r0=LD(u32,4,(12u+r6),7161308u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7161311u);r4=p;}
r1=(60u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7161321u,7161316u);r4=p;pc=t;goto out;}
L6d45e9:steps+=4;
r3=LD(u32,4,(16u+r4),7161321u);
r7=(56u+r4);
ST(u32,4,(432u+r4),3u,7161329u);
{u32 t=7277344u,p=r4-4;ST(u32,4,p,7161345u,7161340u);r4=p;pc=t;goto out;}
L6d4601:steps+=4;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(56u+r4);
ST(u32,4,(432u+r4),r7,7161352u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7161364u,7161359u);r4=p;pc=t;goto out;}
L6d4614:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7161364u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d4918;
L6d461d:steps+=4;
r1=LD(u32,4,(12u+r6),7161373u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7161376u);r4=p;}
r1=(116u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7161386u,7161381u);r4=p;pc=t;goto out;}
L6d462a:steps+=7;
r3=LD(u32,4,(32u+r4),7161386u);
r2=(36u+r4);
{u32 x=r3,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7161400u);r4=p;}
r0=(116u+r4);
ST(u32,4,(436u+r4),4u,7161405u);
{u32 t=7213232u,p=r4-4;ST(u32,4,p,7161421u,7161416u);r4=p;pc=t;goto out;}
L6d464d:steps+=3;
r1=(112u+r4);
ST(u32,4,(432u+r4),r7,7161425u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7161437u,7161432u);r4=p;pc=t;goto out;}
L6d465d:steps+=6;
r0=LD(u32,4,(4u+r3),7161437u);
r6=(20u+r4);
r7=(36u+r4);
ST(u32,4,(24u+r4),r0,7161448u);
ST(u32,4,(20u+r4),r3,7161452u);
{u32 t=7217696u,p=r4-4;ST(u32,4,p,7161461u,7161456u);r4=p;pc=t;goto out;}
L6d4675:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d47a2;
L6d467d:steps+=2;
r6=r7;
{u32 t=7217616u,p=r4-4;ST(u32,4,p,7161476u,7161471u);r4=p;pc=t;goto out;}
L6d4684:steps+=5;
r3=LD(u32,4,(32u+r4),7161476u);
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(16u+r0),7161483u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d46ad;
L6d4692:steps+=2;
{u32 x=LD(u8,1,(90u+r3),7161490u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d477c;
L6d469b:steps+=4;
r1=7143104u;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=7143104u;
if(zf)goto L6d477c;
L6d46ad:steps+=6;
r2=LD(u32,4,(16u+r4),7161517u);
r6=LD(u32,4,(28u+r4),7161521u);
r1=LD(u32,4,(0u+r6),7161525u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7161527u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7161528u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7161531u,7161529u);r4=p;pc=t;goto out;}
L6d46bb:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d477c;
L6d46c6:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7161542u);r4=p;}
r1=(172u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7161559u,7161554u);r4=p;pc=t;goto out;}
L6d46d7:steps+=5;
ST(u32,4,(432u+r4),5u,7161559u);
r2=LD(u32,4,(12u+r6),7161570u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7161573u);r4=p;}
r1=(368u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7161586u,7161581u);r4=p;pc=t;goto out;}
L6d46f2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7161586u);r4=p;}
r7=8157888u;
r6=(312u+r4);
ST(u8,1,(436u+r4),6u,7161599u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7161612u,7161607u);r4=p;pc=t;goto out;}
L6d470c:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7161615u);r4=p;}
r7=8103680u;
r6=(256u+r4);
ST(u8,1,(436u+r4),7u,7161628u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7161641u,7161636u);r4=p;pc=t;goto out;}
L6d4729:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(432u+r4),8u,7161644u);
r2=LD(u32,4,(0u+r3),7161652u);
r2=LD(u32,4,(8u+r2),7161654u);
r1=(168u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7161664u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7161665u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7161670u,7161668u);r4=p;pc=t;goto out;}
L6d4746:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7161677u,7161672u);r4=p;pc=t;goto out;}
L6d474d:steps+=2;
r1=(308u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7161689u,7161684u);r4=p;pc=t;goto out;}
L6d4759:steps+=2;
r1=(364u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7161701u,7161696u);r4=p;pc=t;goto out;}
L6d4765:steps+=3;
r1=(168u+r4);
ST(u32,4,(432u+r4),4294967295u,7161708u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7161724u,7161719u);r4=p;pc=t;goto out;}
L6d477c:steps+=3;
r7=LD(u32,4,(16u+r4),7161724u);
r0=2440343552u;
{u32 t=7277296u,p=r4-4;ST(u32,4,p,7161738u,7161733u);r4=p;pc=t;goto out;}
L6d478a:steps+=9;
r1=LD(u32,4,(424u+r4),7161738u);
ST(u32,4,(0u+X->fs),r1,7161745u);
{u32 x=LD(u32,4,r4,7161752u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7161753u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7161754u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7161755u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7161758u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7161759u);r4+=8;goto out;}
L6d47a2:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7161762u);r4=p;}
r1=(88u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7161776u,7161771u);r4=p;pc=t;goto out;}
L6d47b0:steps+=6;
ST(u32,4,(432u+r4),9u,7161776u);
r0=LD(u32,4,(28u+r4),7161787u);
r1=LD(u32,4,(12u+r0),7161791u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7161794u);r4=p;}
r1=(396u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7161807u,7161802u);r4=p;pc=t;goto out;}
L6d47cf:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7161807u);r4=p;}
r7=8157948u;
r6=(340u+r4);
ST(u8,1,(436u+r4),10u,7161820u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7161833u,7161828u);r4=p;pc=t;goto out;}
L6d47e9:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7161836u);r4=p;}
r7=8103680u;
r6=(284u+r4);
ST(u8,1,(436u+r4),11u,7161849u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7161862u,7161857u);r4=p;pc=t;goto out;}
L6d4806:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(32u+r4),7161865u);
ST(u8,1,(432u+r4),12u,7161869u);
r2=LD(u32,4,(0u+r1),7161877u);
r6=(84u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7161883u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7161884u);r4=p;}
r0=LD(u32,4,(8u+r2),7161885u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7161890u,7161888u);r4=p;pc=t;goto out;}
L6d4822:steps+=2;
r1=(280u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7161902u,7161897u);r4=p;pc=t;goto out;}
L6d482e:steps+=2;
r1=(336u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7161914u,7161909u);r4=p;pc=t;goto out;}
L6d483a:steps+=2;
r1=(392u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7161926u,7161921u);r4=p;pc=t;goto out;}
L6d4846:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7161933u,7161928u);r4=p;pc=t;goto out;}
L6d484d:steps+=9;
r1=LD(u32,4,(424u+r4),7161933u);
ST(u32,4,(0u+X->fs),r1,7161940u);
{u32 x=LD(u32,4,r4,7161947u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7161948u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7161949u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7161950u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7161953u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7161954u);r4+=8;goto out;}
L6d4865:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d486e;
L6d4869:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7161966u,7161961u);r4=p;pc=t;goto out;}
L6d486e:steps+=3;
r1=LD(u32,4,(24u+r4),7161966u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),7161970u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d487c;
L6d4877:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7161980u,7161975u);r4=p;pc=t;goto out;}
L6d487c:steps+=5;
r0=LD(u32,4,(8u+r5),7161980u);
{u32 x=LD(u32,4,(0u+r0),7161983u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(24u+r4),7161986u);
r6=LD(u32,4,(16u+r2),7161990u);
if(!zf)goto L6d48e3;
L6d488b:steps+=3;
r1=LD(u32,4,(672u+r7),7161995u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d48a4;
L6d4895:steps+=5;
r0=LD(u32,4,(676u+r7),7162005u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d48a9;
L6d48a4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7162025u,7162020u);r4=p;pc=t;goto out;}
L6d48a9:steps+=10;
r1=LD(u32,4,(672u+r7),7162025u);
r0=LD(u32,4,(0u+r1+(r6<<2)),7162031u);
r1=LD(u32,4,(736u+r7),7162034u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d48d3;
L6d48c7:steps+=4;
r0=LD(u32,4,(740u+r7),7162055u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d48d8;
L6d48d3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7162072u,7162067u);r4=p;pc=t;goto out;}
L6d48d8:steps+=3;
r2=LD(u32,4,(736u+r7),7162072u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r3),7162080u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7162080u);}
L6d48e3:steps+=4;
r7=LD(u32,4,(16u+r4),7162083u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7162087u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7162089u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7162095u,7162090u);r4=p;pc=t;goto out;}
L6d48ef:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7162095u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7162096u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7162102u,7162097u);r4=p;pc=t;goto out;}
L6d48f6:steps+=5;
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7162107u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7162108u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7162114u,7162109u);r4=p;pc=t;goto out;}
L6d4902:steps+=5;
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7162119u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7162120u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7162126u,7162121u);r4=p;pc=t;goto out;}
L6d490e:steps+=3;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7162129u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7162130u);r4=p;}
L6d4913:steps+=1;
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7162136u,7162131u);r4=p;pc=t;goto out;}
L6d4918:steps+=9;
r1=LD(u32,4,(424u+r4),7162136u);
ST(u32,4,(0u+X->fs),r1,7162143u);
{u32 x=LD(u32,4,r4,7162150u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7162151u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7162152u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7162153u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7162156u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7162157u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d4960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7162208u:goto L6d4960;
case 7162253u:goto L6d498d;
case 7162274u:goto L6d49a2;
case 7162281u:goto L6d49a9;
case 7162301u:goto L6d49bd;
case 7162309u:goto L6d49c5;
case 7162316u:goto L6d49cc;
case 7162328u:goto L6d49d8;
case 7162336u:goto L6d49e0;
case 7162346u:goto L6d49ea;
case 7162354u:goto L6d49f2;
case 7162362u:goto L6d49fa;
case 7162386u:goto L6d4a12;
case 7162393u:goto L6d4a19;
case 7162397u:goto L6d4a1d;
case 7162405u:goto L6d4a25;
case 7162408u:goto L6d4a28;
case 7162429u:goto L6d4a3d;
case 7162440u:goto L6d4a48;
case 7162471u:goto L6d4a67;
case 7162481u:goto L6d4a71;
case 7162496u:goto L6d4a80;
case 7162500u:goto L6d4a84;
case 7162532u:goto L6d4aa4;
case 7162541u:goto L6d4aad;
case 7162554u:goto L6d4aba;
case 7162567u:goto L6d4ac7;
case 7162571u:goto L6d4acb;
case 7162576u:goto L6d4ad0;
case 7162582u:goto L6d4ad6;
case 7162586u:goto L6d4ada;
case 7162594u:goto L6d4ae2;
case 7162604u:goto L6d4aec;
case 7162608u:goto L6d4af0;
case 7162613u:goto L6d4af5;
case 7162623u:goto L6d4aff;
case 7162633u:goto L6d4b09;
case 7162636u:goto L6d4b0c;
case 7162640u:goto L6d4b10;
case 7162645u:goto L6d4b15;
case 7162660u:goto L6d4b24;
case 7162671u:goto L6d4b2f;
case 7162688u:goto L6d4b40;
case 7162705u:goto L6d4b51;
case 7162713u:goto L6d4b59;
case 7162729u:goto L6d4b69;
case 7162750u:goto L6d4b7e;
default:goto out_flags;}
L6d4960:steps+=15;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7162211u);r4=p;}
r3=LD(u32,4,(52u+r4),7162212u);
{u32 x=LD(u32,4,(760u+r3),7162216u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(760u+r3),z,7162216u);}
r0=LD(u32,4,(120u+r3),7162223u);
r1=LD(u32,4,(8u+r0),7162226u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7162229u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7162230u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7162231u);r4=p;}
r7=LD(u32,4,(68u+r4),7162232u);
ST(u32,4,(0u+r1),0u,7162236u);
{u32 x=LD(u32,4,(8u+r0),7162242u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7162242u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(120u+r3),7162248u);
if(((sf^of)|zf))goto L6d49a2;
L6d498d:steps+=8;
r0=LD(u32,4,(12u+r1),7162253u);
r2=r7;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(4294967280u+r0+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(8u+r1),7162265u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6d49a9;
L6d49a2:steps+=2;
r0=r7;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7162281u,7162276u);r4=p;pc=t;goto out;}
L6d49a9:steps+=6;
r2=LD(u32,4,(8u+r0),7162281u);
r0=LD(u8,1,(7u+r2),7162284u);
r1=(728u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7162294u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7162295u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7162301u,7162296u);r4=p;pc=t;goto out;}
L6d49bd:steps+=1;
ST(u32,4,(24u+r4),0u,7162301u);
L6d49c5:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(120u+r3),7162311u);
if(((sf^of)|zf))goto L6d49d8;
L6d49cc:steps+=4;
r1=LD(u32,4,(12u+r6),7162316u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=(4294967280u+r1+(r7<<0));
goto L6d4a28;
L6d49d8:steps+=2;
{u32 x=r7,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6d49ea;
L6d49e0:steps+=4;
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7162341u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6d4a28;
L6d49ea:steps+=2;
{u32 x=r7,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d4a25;
L6d49f2:steps+=2;
{u32 x=r7,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d4a1d;
L6d49fa:steps+=8;
r1=LD(u32,4,(12u+r6),7162362u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),7162368u);
r2=LD(u8,1,(7u+r1),7162371u);
r0=4294957294u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6d4a19;
L6d4a12:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6d4a28;
L6d4a19:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6d4a28;
L6d4a1d:steps+=3;
r0=LD(u32,4,(16u+r6),7162397u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6d4a28;
L6d4a25:steps+=1;
r0=(64u+r6);
L6d4a28:steps+=7;
r7=LD(u32,4,(8u+r6),7162408u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7162415u);r4=p;}
r1=LD(u32,4,(8u+r0),7162416u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 t=7353296u,p=r4-4;ST(u32,4,p,7162429u,7162424u);r4=p;pc=t;goto out;}
L6d4a3d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d4b69;
L6d4a48:steps+=7;
{u32 x=LD(u32,4,(8u+r6),7162440u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7162440u);}
r0=LD(u32,4,(120u+r3),7162444u);
r5=LD(u32,4,(8u+r0),7162447u);
{u32 x=r5,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(760u+r3),7162453u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),0u,7162460u);
if(!zf)goto L6d4b2f;
L6d4a67:steps+=2;
{u32 x=LD(u32,4,(0u+r5),7162471u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d4b2f;
L6d4a71:steps+=5;
r3=LD(u32,4,(8u+r5),7162481u);
{u32 x=r3,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,7162487u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6d4a84;
L6d4a80:steps+=1;
r3=LD(u32,4,(28u+r4),7162496u);
L6d4a84:steps+=6;
r1=LD(u32,4,(8479464u+r7),7162500u);
r0=r1;
ST(u32,4,(56u+r4),15u,7162508u);
ST(u32,4,(52u+r4),0u,7162516u);
ST(u8,1,(36u+r4),0u,7162524u);
r6=(1u+r0);
L6d4aa4:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7162532u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7162532u;goto out_flags;}goto L6d4aa4;}
L6d4aad:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7162543u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7162544u);r4=p;}
r1=(40u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7162554u,7162549u);r4=p;pc=t;goto out;}
L6d4aba:steps+=4;
r6=LD(u32,4,(56u+r4),7162554u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(36u+r4),7162561u);
if(!cf)goto L6d4acb;
L6d4ac7:steps+=1;
r1=(36u+r4);
L6d4acb:steps+=2;
r0=r3;
r1=(0u+r1);
L6d4ad0:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7162576u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),7162578u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d4af0;
L6d4ad6:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d4aec;
L6d4ada:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r0),7162586u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(1u+r1),7162589u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d4af0;
L6d4ae2:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7162576u;goto out_flags;}goto L6d4ad0;}
L6d4aec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6d4af5;
L6d4af0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6d4af5:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d4b0c;
L6d4aff:steps+=3;
r2=LD(u32,4,(36u+r4),7162623u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7162627u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7162633u,7162628u);r4=p;pc=t;goto out;}
L6d4b09:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d4b0c:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d4b15;
L6d4b10:steps+=1;
ST(u8,1,(23u+r4),1u,7162640u);
L6d4b15:steps+=3;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7162496u;goto out_flags;}goto L6d4a80;}
L6d4b24:steps+=3;
{u32 x=LD(u8,1,(23u+r4),7162660u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(64u+r4),7162665u);
if(!zf)goto L6d4b59;
L6d4b2f:steps+=6;
r0=LD(u32,4,(120u+r3),7162671u);
r6=LD(u32,4,(8u+r0),7162674u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7162677u);r4=p;}
r1=r3;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7160576u,p=r4-4;ST(u32,4,p,7162688u,7162683u);r4=p;pc=t;goto out;}
L6d4b40:steps+=5;
r0=LD(u32,4,(24u+r4),7162688u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7162692u);r4=p;}
r0=(728u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7162699u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7162705u,7162700u);r4=p;pc=t;goto out;}
L6d4b51:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7162705u);r4=p;}
r1=r3;
{u32 t=7160576u,p=r4-4;ST(u32,4,p,7162713u,7162708u);r4=p;pc=t;goto out;}
L6d4b59:steps+=4;
r0=LD(u32,4,(120u+r3),7162713u);
{u32 x=LD(u32,4,(8u+r0),7162716u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7162716u);}
r7=LD(u32,4,(68u+r4),7162720u);
{if(steps>=X->end){pc=7162309u;goto out_flags;}goto L6d49c5;}
L6d4b69:steps+=5;
{u32 x=LD(u32,4,(8u+r6),7162729u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7162729u);}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7162733u);r4=p;}
r0=(728u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7162744u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7162750u,7162745u);r4=p;pc=t;goto out;}
L6d4b7e:steps+=7;
{u32 x=LD(u32,4,(760u+r3),7162750u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(760u+r3),z,7162750u);}
{u32 x=LD(u32,4,r4,7162757u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7162758u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7162759u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7162760u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7162764u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d4b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7162768u:goto L6d4b90;
case 7162853u:goto L6d4be5;
case 7162872u:goto L6d4bf8;
case 7162877u:goto L6d4bfd;
case 7162885u:goto L6d4c05;
case 7162892u:goto L6d4c0c;
case 7162904u:goto L6d4c18;
case 7162913u:goto L6d4c21;
case 7162933u:goto L6d4c35;
case 7162936u:goto L6d4c38;
case 7162960u:goto L6d4c50;
case 7162965u:goto L6d4c55;
case 7162972u:goto L6d4c5c;
case 7162983u:goto L6d4c67;
case 7162994u:goto L6d4c72;
case 7162997u:goto L6d4c75;
case 7163017u:goto L6d4c89;
case 7163022u:goto L6d4c8e;
case 7163027u:goto L6d4c93;
case 7163041u:goto L6d4ca1;
case 7163055u:goto L6d4caf;
case 7163058u:goto L6d4cb2;
case 7163085u:goto L6d4ccd;
case 7163093u:goto L6d4cd5;
case 7163098u:goto L6d4cda;
case 7163111u:goto L6d4ce7;
case 7163120u:goto L6d4cf0;
case 7163131u:goto L6d4cfb;
case 7163142u:goto L6d4d06;
case 7163145u:goto L6d4d09;
case 7163152u:goto L6d4d10;
case 7163174u:goto L6d4d26;
case 7163183u:goto L6d4d2f;
case 7163201u:goto L6d4d41;
case 7163221u:goto L6d4d55;
case 7163238u:goto L6d4d66;
case 7163245u:goto L6d4d6d;
case 7163256u:goto L6d4d78;
case 7163259u:goto L6d4d7b;
case 7163276u:goto L6d4d8c;
case 7163283u:goto L6d4d93;
case 7163292u:goto L6d4d9c;
case 7163300u:goto L6d4da4;
case 7163309u:goto L6d4dad;
case 7163317u:goto L6d4db5;
case 7163342u:goto L6d4dce;
case 7163357u:goto L6d4ddd;
case 7163367u:goto L6d4de7;
case 7163370u:goto L6d4dea;
case 7163425u:goto L6d4e21;
case 7163445u:goto L6d4e35;
case 7163467u:goto L6d4e4b;
case 7163475u:goto L6d4e53;
case 7163489u:goto L6d4e61;
case 7163500u:goto L6d4e6c;
case 7163505u:goto L6d4e71;
case 7163520u:goto L6d4e80;
case 7163544u:goto L6d4e98;
case 7163559u:goto L6d4ea7;
case 7163587u:goto L6d4ec3;
case 7163594u:goto L6d4eca;
case 7163611u:goto L6d4edb;
case 7163613u:goto L6d4edd;
case 7163630u:goto L6d4eee;
case 7163641u:goto L6d4ef9;
case 7163659u:goto L6d4f0b;
case 7163700u:goto L6d4f34;
case 7163747u:goto L6d4f63;
case 7163756u:goto L6d4f6c;
case 7163769u:goto L6d4f79;
case 7163785u:goto L6d4f89;
case 7163806u:goto L6d4f9e;
case 7163826u:goto L6d4fb2;
case 7163848u:goto L6d4fc8;
case 7163856u:goto L6d4fd0;
case 7163867u:goto L6d4fdb;
case 7163880u:goto L6d4fe8;
case 7163889u:goto L6d4ff1;
case 7163899u:goto L6d4ffb;
case 7163902u:goto L6d4ffe;
case 7163910u:goto L6d5006;
case 7163924u:goto L6d5014;
case 7163982u:goto L6d504e;
case 7164002u:goto L6d5062;
case 7164024u:goto L6d5078;
case 7164032u:goto L6d5080;
case 7164043u:goto L6d508b;
case 7164060u:goto L6d509c;
case 7164080u:goto L6d50b0;
case 7164097u:goto L6d50c1;
case 7164111u:goto L6d50cf;
case 7164128u:goto L6d50e0;
case 7164148u:goto L6d50f4;
case 7164170u:goto L6d510a;
case 7164178u:goto L6d5112;
case 7164191u:goto L6d511f;
case 7164200u:goto L6d5128;
case 7164210u:goto L6d5132;
case 7164213u:goto L6d5135;
case 7164233u:goto L6d5149;
case 7164246u:goto L6d5156;
case 7164256u:goto L6d5160;
case 7164264u:goto L6d5168;
case 7164273u:goto L6d5171;
case 7164280u:goto L6d5178;
case 7164294u:goto L6d5186;
case 7164319u:goto L6d519f;
case 7164348u:goto L6d51bc;
case 7164372u:goto L6d51d4;
case 7164380u:goto L6d51dc;
case 7164387u:goto L6d51e3;
case 7164401u:goto L6d51f1;
case 7164408u:goto L6d51f8;
case 7164417u:goto L6d5201;
case 7164435u:goto L6d5213;
case 7164444u:goto L6d521c;
case 7164457u:goto L6d5229;
case 7164474u:goto L6d523a;
case 7164499u:goto L6d5253;
case 7164522u:goto L6d526a;
case 7164548u:goto L6d5284;
case 7164578u:goto L6d52a2;
case 7164585u:goto L6d52a9;
case 7164594u:goto L6d52b2;
case 7164603u:goto L6d52bb;
case 7164623u:goto L6d52cf;
case 7164634u:goto L6d52da;
case 7164645u:goto L6d52e5;
case 7164662u:goto L6d52f6;
case 7164687u:goto L6d530f;
case 7164710u:goto L6d5326;
case 7164736u:goto L6d5340;
case 7164766u:goto L6d535e;
case 7164773u:goto L6d5365;
case 7164782u:goto L6d536e;
case 7164791u:goto L6d5377;
case 7164811u:goto L6d538b;
case 7164831u:goto L6d539f;
case 7164836u:goto L6d53a4;
case 7164853u:goto L6d53b5;
case 7164878u:goto L6d53ce;
case 7164901u:goto L6d53e5;
case 7164927u:goto L6d53ff;
case 7164957u:goto L6d541d;
case 7164964u:goto L6d5424;
case 7164973u:goto L6d542d;
case 7164982u:goto L6d5436;
case 7165002u:goto L6d544a;
case 7165004u:goto L6d544c;
case 7165024u:goto L6d5460;
case 7165029u:goto L6d5465;
case 7165046u:goto L6d5476;
case 7165071u:goto L6d548f;
case 7165094u:goto L6d54a6;
case 7165120u:goto L6d54c0;
case 7165150u:goto L6d54de;
case 7165157u:goto L6d54e5;
case 7165166u:goto L6d54ee;
case 7165175u:goto L6d54f7;
case 7165187u:goto L6d5503;
case 7165203u:goto L6d5513;
case 7165215u:goto L6d551f;
case 7165229u:goto L6d552d;
case 7165244u:goto L6d553c;
case 7165258u:goto L6d554a;
case 7165267u:goto L6d5553;
case 7165278u:goto L6d555e;
case 7165281u:goto L6d5561;
case 7165288u:goto L6d5568;
case 7165295u:goto L6d556f;
case 7165306u:goto L6d557a;
case 7165317u:goto L6d5585;
case 7165320u:goto L6d5588;
case 7165331u:goto L6d5593;
case 7165344u:goto L6d55a0;
case 7165354u:goto L6d55aa;
case 7165370u:goto L6d55ba;
case 7165394u:goto L6d55d2;
case 7165398u:goto L6d55d6;
case 7165419u:goto L6d55eb;
case 7165423u:goto L6d55ef;
case 7165431u:goto L6d55f7;
case 7165453u:goto L6d560d;
case 7165465u:goto L6d5619;
case 7165469u:goto L6d561d;
case 7165471u:goto L6d561f;
case 7165504u:goto L6d5640;
default:goto out_flags;}
L6d4b90:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7162768u);r4=p;}
{u32 x=7895020u,p=r4-4;ST(u32,4,p,x,7162770u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7162775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7162781u);r4=p;}
{u32 x=r4,y=(192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7162788u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(184u+r4),r0,7162795u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7162802u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7162803u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7162804u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7162805u);r4=p;}
r0=LD(u32,4,(8474856u),7162806u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7162813u);r4=p;}
r0=(212u+r4);
ST(u32,4,(0u+X->fs),r0,7162821u);
r0=LD(u32,4,(228u+r4),7162827u);
r5=r1;
r7=(728u+r5);
r6=r7;
ST(u32,4,(28u+r4),r0,7162844u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7162853u,7162848u);r4=p;pc=t;goto out;}
L6d4be5:steps+=4;
r3=((r0>>0)&255u);
{u32 x=r3,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r3,7162862u);
if(zf)goto L6d5561;
L6d4bf8:steps+=2;
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d4c50;
L6d4bfd:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7162877u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7162877u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7162881u;if(X->exec(X->cpu,5,67216238182436ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7162881u;}LOAD_REGS;LOAD_FLAGS;
L6d4c05:steps+=2;
r6=r7;
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7162892u,7162887u);r4=p;pc=t;goto out;}
L6d4c0c:steps+=4;
ST(u8,1,(36u+r4+(r3<<0)),((r0>>0)&255u),7162892u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7162885u;goto out_flags;}goto L6d4c05;}
L6d4c18:steps+=2;
{u32 x=LD(u8,1,(8547520u),7162904u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d4c38;
L6d4c21:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7162913u;if(X->exec(X->cpu,4,67216238182436ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7162913u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7162920u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7162920u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=8158000u,p=r4-4;ST(u32,4,p,x,7162923u);r4=p;}
{u32 t=7133824u,p=r4-4;ST(u32,4,p,7162933u,7162928u);r4=p;pc=t;goto out;}
L6d4c35:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d4c38:steps+=6;
r5=LD(u32,4,(120u+r5),7162936u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7162939u;if(X->exec(X->cpu,4,67216238182436ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7162939u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),7162943u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7162946u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7162946u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,7162949u);
goto L6d5619;
L6d4c50:steps+=2;
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d4c89;
L6d4c55:steps+=2;
r0=r7;
{u32 t=7278608u,p=r4-4;ST(u32,4,p,7162972u,7162967u);r4=p;pc=t;goto out;}
L6d4c5c:steps+=3;
{u32 x=LD(u8,1,(8547520u),7162972u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L6d4c75;
L6d4c67:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7162983u);r4=p;}
{u32 x=8158016u,p=r4-4;ST(u32,4,p,x,7162984u);r4=p;}
{u32 t=7133824u,p=r4-4;ST(u32,4,p,7162994u,7162989u);r4=p;pc=t;goto out;}
L6d4c72:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d4c75:steps+=5;
r5=LD(u32,4,(120u+r5),7162997u);
r0=LD(u32,4,(8u+r5),7163000u);
ST(u32,4,(0u+r0),4u,7163003u);
ST(u32,4,(8u+r0),r6,7163009u);
goto L6d5619;
L6d4c89:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d4ccd;
L6d4c8e:steps+=1;
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7163027u,7163022u);r4=p;pc=t;goto out;}
L6d4c93:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u8,1,(8547520u),7163032u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d4cb2;
L6d4ca1:steps+=4;
r1=((r3>>0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7163044u);r4=p;}
{u32 x=8158028u,p=r4-4;ST(u32,4,p,x,7163045u);r4=p;}
{u32 t=7133824u,p=r4-4;ST(u32,4,p,7163055u,7163050u);r4=p;pc=t;goto out;}
L6d4caf:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d4cb2:steps+=8;
r5=LD(u32,4,(120u+r5),7163058u);
r0=LD(u32,4,(8u+r5),7163061u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r0),1u,7163071u);
ST(u32,4,(8u+r0),r2,7163077u);
goto L6d5619;
L6d4ccd:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d560d;
L6d4cd5:steps+=1;
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7163098u,7163093u);r4=p;pc=t;goto out;}
L6d4cda:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d5568;
L6d4ce7:steps+=2;
{u32 x=LD(u8,1,(8547520u),7163111u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d4d09;
L6d4cf0:steps+=2;
r0=(696u+r5);
{u32 t=7216240u,p=r4-4;ST(u32,4,p,7163131u,7163126u);r4=p;pc=t;goto out;}
L6d4cfb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7163131u);r4=p;}
{u32 x=8158044u,p=r4-4;ST(u32,4,p,x,7163132u);r4=p;}
{u32 t=7133824u,p=r4-4;ST(u32,4,p,7163142u,7163137u);r4=p;pc=t;goto out;}
L6d4d06:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d4d09:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7163145u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7163152u,7163147u);r4=p;pc=t;goto out;}
L6d4d10:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(696u+r5);
r3=(56u+r4);
ST(u32,4,(56u+r4),r0,7163165u);
{u32 t=7216304u,p=r4-4;ST(u32,4,p,7163174u,7163169u);r4=p;pc=t;goto out;}
L6d4d26:steps+=3;
r0=LD(u32,4,(48u+r4),7163174u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d4da4;
L6d4d2f:steps+=3;
r7=(148u+r4);
r1=(728u+r5);
{u32 t=7278672u,p=r4-4;ST(u32,4,p,7163201u,7163196u);r4=p;pc=t;goto out;}
L6d4d41:steps+=3;
ST(u32,4,(220u+r4),0u,7163201u);
{u32 x=LD(u8,1,(8547520u),7163212u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d4d7b;
L6d4d55:steps+=3;
{u32 x=LD(u32,4,(172u+r4),7163221u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(152u+r4),7163229u);
if(!cf)goto L6d4d6d;
L6d4d66:steps+=1;
r0=(152u+r4);
L6d4d6d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7163245u);r4=p;}
{u32 x=8158052u,p=r4-4;ST(u32,4,p,x,7163246u);r4=p;}
{u32 t=7133824u,p=r4-4;ST(u32,4,p,7163256u,7163251u);r4=p;pc=t;goto out;}
L6d4d78:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d4d7b:steps+=3;
{u32 x=LD(u32,4,(172u+r4),7163259u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(152u+r4),7163267u);
if(!cf)goto L6d4d93;
L6d4d8c:steps+=1;
r0=(152u+r4);
L6d4d93:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7163283u);r4=p;}
r0=LD(u32,4,(120u+r5),7163284u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7163292u,7163287u);r4=p;pc=t;goto out;}
L6d4d9c:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6d5513;
L6d4da4:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d5168;
L6d4dad:steps+=2;
r0=LD(u32,4,(120u+r5),7163309u);
{u32 t=7273632u,p=r4-4;ST(u32,4,p,7163317u,7163312u);r4=p;pc=t;goto out;}
L6d4db5:steps+=8;
r0=LD(u32,4,(120u+r5),7163317u);
r3=LD(u32,4,(8u+r0),7163320u);
r1=LD(u32,4,(4294967288u+r3),7163323u);
r2=LD(u32,4,(56u+r4),7163326u);
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r7;
ST(u32,4,(0u+r2),r1,7163335u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7163342u,7163337u);r4=p;pc=t;goto out;}
L6d4dce:steps+=4;
{u32 x=LD(u8,1,(8547520u),7163342u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8u+r3),7163349u);
ST(u8,1,(7u+r1),((r0>>0)&255u),7163352u);
if(zf)goto L6d4dea;
L6d4ddd:steps+=2;
{u32 x=8158068u,p=r4-4;ST(u32,4,p,x,7163357u);r4=p;}
{u32 t=7133824u,p=r4-4;ST(u32,4,p,7163367u,7163362u);r4=p;pc=t;goto out;}
L6d4de7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d4dea:steps+=7;
ST(u32,4,(172u+r4),15u,7163370u);
ST(u32,4,(168u+r4),0u,7163381u);
ST(u8,1,(152u+r4),0u,7163392u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7163400u);r4=p;}
r1=(68u+r4);
ST(u32,4,(224u+r4),1u,7163409u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7163425u,7163420u);r4=p;pc=t;goto out;}
L6d4e21:steps+=5;
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7163429u);r4=p;}
r1=r5;
ST(u8,1,(224u+r4),2u,7163432u);
{u32 t=7162768u,p=r4-4;ST(u32,4,p,7163445u,7163440u);r4=p;pc=t;goto out;}
L6d4e35:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(64u+r4);
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(220u+r4),1u,7163454u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7163467u,7163462u);r4=p;pc=t;goto out;}
L6d4e4b:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d4fd0;
L6d4e53:steps+=3;
r1=LD(u32,4,(28u+r4),7163475u);
{u32 x=LD(u32,4,(20u+r1),7163479u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6d4eee;
L6d4e61:steps+=4;
r0=LD(u32,4,(120u+r5),7163489u);
r0=LD(u32,4,(8u+r0),7163492u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6d4edd;
L6d4e6c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7163500u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d4edd;
L6d4e71:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7163505u);r4=p;}
r7=8115440u;
r6=(68u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7163520u,7163515u);r4=p;pc=t;goto out;}
L6d4e80:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(220u+r4),3u,7163525u);
r1=LD(u32,4,(120u+r5),7163533u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7163544u,7163539u);r4=p;pc=t;goto out;}
L6d4e98:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7163544u);r4=p;}
r7=r0;
r6=(180u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7163559u,7163554u);r4=p;pc=t;goto out;}
L6d4ea7:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7163562u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7163564u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7163566u);r4=p;}
r1=(160u+r4);
ST(u8,1,(232u+r4),4u,7163574u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7163587u,7163582u);r4=p;pc=t;goto out;}
L6d4ec3:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7163594u,7163589u);r4=p;pc=t;goto out;}
L6d4eca:steps+=3;
r1=(64u+r4);
ST(u8,1,(220u+r4),1u,7163598u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7163611u,7163606u);r4=p;pc=t;goto out;}
L6d4edb:steps+=1;
goto L6d4eee;
L6d4edd:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7163613u);r4=p;}
r1=(152u+r4);
{u32 t=4214160u,p=r4-4;ST(u32,4,p,7163630u,7163625u);r4=p;pc=t;goto out;}
L6d4eee:steps+=2;
r6=(728u+r5);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7163641u,7163636u);r4=p;pc=t;goto out;}
L6d4ef9:steps+=5;
r6=((r0>>0)&255u);
r0=(148u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7163651u);r4=p;}
r1=r5;
{u32 t=7162768u,p=r4-4;ST(u32,4,p,7163659u,7163654u);r4=p;pc=t;goto out;}
L6d4f0b:steps+=13;
r0=LD(u32,4,(120u+r5),7163659u);
r1=LD(u32,4,(120u+r5),7163662u);
r0=LD(u32,4,(8u+r0),7163665u);
r7=LD(u32,4,(8u+r1),7163668u);
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r6,7163674u);
r6=LD(u32,4,(8u+r0),7163678u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7163681u);r4=p;}
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7163686u);r4=p;}
r3=(56u+r4);
ST(u32,4,(44u+r4),r0,7163691u);
{u32 t=7356752u,p=r4-4;ST(u32,4,p,7163700u,7163695u);r4=p;pc=t;goto out;}
L6d4f34:steps+=16;
r1=LD(u32,4,(120u+r5),7163700u);
r1=LD(u32,4,(8u+r1),7163703u);
r2=LD(u32,4,(4294967280u+r1),7163706u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r2,7163712u);
r2=LD(u32,4,(4u+r1),7163714u);
ST(u32,4,(4u+r0),r2,7163717u);
r2=LD(u32,4,(8u+r1),7163720u);
ST(u32,4,(8u+r0),r2,7163723u);
r1=LD(u32,4,(12u+r1),7163726u);
ST(u32,4,(12u+r0),r1,7163729u);
r1=LD(u32,4,(120u+r5),7163732u);
r0=LD(u32,4,(8u+r1),7163735u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7163741u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6d4f89;
L6d4f63:steps+=3;
r2=LD(u32,4,(4294967288u+r0),7163747u);
{u32 x=LD(u8,1,(5u+r2),7163750u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d4f89;
L6d4f6c:steps+=4;
r0=LD(u32,4,(36u+r4),7163756u);
r0=LD(u32,4,(8u+r0),7163760u);
{u32 x=LD(u8,1,(5u+r0),7163763u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d4f89;
L6d4f79:steps+=5;
r1=LD(u32,4,(16u+r1),7163769u);
{u32 x=LD(u8,1,(5u+r0),7163772u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,7163772u);}
r2=LD(u32,4,(36u+r1),7163776u);
ST(u32,4,(28u+r0),r2,7163779u);
ST(u32,4,(36u+r1),r0,7163782u);
L6d4f89:steps+=5;
r0=LD(u32,4,(120u+r5),7163785u);
{u32 x=LD(u32,4,(8u+r0),7163788u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7163788u);}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7163792u);r4=p;}
r1=(68u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7163806u,7163801u);r4=p;pc=t;goto out;}
L6d4f9e:steps+=5;
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7163810u);r4=p;}
r1=r5;
ST(u8,1,(224u+r4),2u,7163813u);
{u32 t=7162768u,p=r4-4;ST(u32,4,p,7163826u,7163821u);r4=p;pc=t;goto out;}
L6d4fb2:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(64u+r4);
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(220u+r4),1u,7163835u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7163848u,7163843u);r4=p;pc=t;goto out;}
L6d4fc8:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7163475u;goto out_flags;}goto L6d4e53;}
L6d4fd0:steps+=2;
r6=(728u+r5);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7163867u,7163862u);r4=p;pc=t;goto out;}
L6d4fdb:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d5149;
L6d4fe8:steps+=2;
{u32 x=LD(u8,1,(8547520u),7163880u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d4ffe;
L6d4ff1:steps+=2;
{u32 x=8158080u,p=r4-4;ST(u32,4,p,x,7163889u);r4=p;}
{u32 t=7133824u,p=r4-4;ST(u32,4,p,7163899u,7163894u);r4=p;pc=t;goto out;}
L6d4ffb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d4ffe:steps+=2;
r0=LD(u32,4,(120u+r5),7163902u);
{u32 t=7273632u,p=r4-4;ST(u32,4,p,7163910u,7163905u);r4=p;pc=t;goto out;}
L6d5006:steps+=4;
r0=LD(u32,4,(120u+r5),7163910u);
r7=LD(u32,4,(8u+r0),7163913u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7163924u,7163919u);r4=p;pc=t;goto out;}
L6d5014:steps+=9;
r1=LD(u32,4,(8u+r7),7163924u);
ST(u8,1,(7u+r1),((r0>>0)&255u),7163927u);
ST(u32,4,(200u+r4),15u,7163930u);
ST(u32,4,(196u+r4),0u,7163941u);
ST(u8,1,(180u+r4),0u,7163952u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7163960u);r4=p;}
r1=(68u+r4);
ST(u8,1,(224u+r4),5u,7163969u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7163982u,7163977u);r4=p;pc=t;goto out;}
L6d504e:steps+=5;
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7163986u);r4=p;}
r1=r5;
ST(u8,1,(224u+r4),6u,7163989u);
{u32 t=7162768u,p=r4-4;ST(u32,4,p,7164002u,7163997u);r4=p;pc=t;goto out;}
L6d5062:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(64u+r4);
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(220u+r4),5u,7164011u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7164024u,7164019u);r4=p;pc=t;goto out;}
L6d5078:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d5112;
L6d5080:steps+=2;
r6=(728u+r5);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7164043u,7164038u);r4=p;pc=t;goto out;}
L6d508b:steps+=4;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7164043u);r4=p;}
r1=(68u+r4);
r6=((r0>>0)&255u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7164060u,7164055u);r4=p;pc=t;goto out;}
L6d509c:steps+=5;
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7164064u);r4=p;}
r1=r5;
ST(u8,1,(224u+r4),7u,7164067u);
{u32 t=7162768u,p=r4-4;ST(u32,4,p,7164080u,7164075u);r4=p;pc=t;goto out;}
L6d50b0:steps+=3;
r1=(64u+r4);
ST(u8,1,(220u+r4),5u,7164084u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7164097u,7164092u);r4=p;pc=t;goto out;}
L6d50c1:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7164097u);r4=p;}
r6=LD(u32,4,(120u+r5),7164098u);
r0=4294967293u;
{u32 t=7274016u,p=r4-4;ST(u32,4,p,7164111u,7164106u);r4=p;pc=t;goto out;}
L6d50cf:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7164114u);r4=p;}
r1=(68u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7164128u,7164123u);r4=p;pc=t;goto out;}
L6d50e0:steps+=5;
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7164132u);r4=p;}
r1=r5;
ST(u8,1,(224u+r4),6u,7164135u);
{u32 t=7162768u,p=r4-4;ST(u32,4,p,7164148u,7164143u);r4=p;pc=t;goto out;}
L6d50f4:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(64u+r4);
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(220u+r4),5u,7164157u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7164170u,7164165u);r4=p;pc=t;goto out;}
L6d510a:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7164032u;goto out_flags;}goto L6d5080;}
L6d5112:steps+=3;
r6=LD(u32,4,(120u+r5),7164178u);
r0=4294967294u;
{u32 t=7274352u,p=r4-4;ST(u32,4,p,7164191u,7164186u);r4=p;pc=t;goto out;}
L6d511f:steps+=2;
{u32 x=LD(u8,1,(8547520u),7164191u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d5135;
L6d5128:steps+=2;
{u32 x=8158096u,p=r4-4;ST(u32,4,p,x,7164200u);r4=p;}
{u32 t=7133824u,p=r4-4;ST(u32,4,p,7164210u,7164205u);r4=p;pc=t;goto out;}
L6d5132:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d5135:steps+=3;
r1=(176u+r4);
ST(u8,1,(220u+r4),1u,7164220u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7164233u,7164228u);r4=p;pc=t;goto out;}
L6d5149:steps+=2;
{u32 x=LD(u8,1,(8547520u),7164233u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d5513;
L6d5156:steps+=2;
{u32 x=8158112u,p=r4-4;ST(u32,4,p,x,7164246u);r4=p;}
{u32 t=7133824u,p=r4-4;ST(u32,4,p,7164256u,7164251u);r4=p;pc=t;goto out;}
L6d5160:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6d5513;
L6d5168:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d554a;
L6d5171:steps+=2;
r6=r7;
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7164280u,7164275u);r4=p;pc=t;goto out;}
L6d5178:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(36u+r4),((r2>>0)&255u),7164285u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7164294u,7164289u);r4=p;pc=t;goto out;}
L6d5186:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=(148u+r4);
r1=(728u+r5);
ST(u8,1,(27u+r4),!zf,7164309u);
{u32 t=7278672u,p=r4-4;ST(u32,4,p,7164319u,7164314u);r4=p;pc=t;goto out;}
L6d519f:steps+=6;
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7164323u);r4=p;}
r3=(468u+r5);
r0=r7;
ST(u32,4,(224u+r4),8u,7164332u);
{u32 t=7213232u,p=r4-4;ST(u32,4,p,7164348u,7164343u);r4=p;pc=t;goto out;}
L6d51bc:steps+=6;
r1=LD(u32,4,(4u+r3),7164348u);
r6=(28u+r4);
r7=(48u+r4);
ST(u32,4,(32u+r4),r1,7164359u);
ST(u32,4,(28u+r4),r3,7164363u);
{u32 t=7217696u,p=r4-4;ST(u32,4,p,7164372u,7164367u);r4=p;pc=t;goto out;}
L6d51d4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d5465;
L6d51dc:steps+=2;
r6=r7;
{u32 t=7217616u,p=r4-4;ST(u32,4,p,7164387u,7164382u);r4=p;pc=t;goto out;}
L6d51e3:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(27u+r4),7164390u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d544a;
L6d51f1:steps+=3;
r0=LD(u32,4,(20u+r0),7164401u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d5213;
L6d51f8:steps+=2;
{u32 x=LD(u8,1,(90u+r5),7164408u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d53a4;
L6d5201:steps+=4;
r2=7143216u;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=7143216u;
if(zf)goto L6d53a4;
L6d5213:steps+=3;
r1=(728u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7164441u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7164444u,7164442u);r4=p;pc=t;goto out;}
L6d521c:steps+=4;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d52cf;
L6d5229:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7164457u);r4=p;}
r1=(180u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7164474u,7164469u);r4=p;pc=t;goto out;}
L6d523a:steps+=5;
r0=(148u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7164481u);r4=p;}
r1=(124u+r4);
ST(u8,1,(224u+r4),9u,7164486u);
{u32 t=4201104u,p=r4-4;ST(u32,4,p,7164499u,7164494u);r4=p;pc=t;goto out;}
L6d5253:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7164499u);r4=p;}
r7=8158124u;
r6=(96u+r4);
ST(u8,1,(224u+r4),10u,7164509u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7164522u,7164517u);r4=p;pc=t;goto out;}
L6d526a:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7164525u);r4=p;}
r7=8103680u;
r6=(68u+r4);
ST(u8,1,(224u+r4),11u,7164535u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7164548u,7164543u);r4=p;pc=t;goto out;}
L6d5284:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(220u+r4),12u,7164551u);
r2=LD(u32,4,(0u+r5),7164559u);
r2=LD(u32,4,(8u+r2),7164562u);
r1=(176u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7164572u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7164573u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,7164578u,7164576u);r4=p;pc=t;goto out;}
L6d52a2:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7164585u,7164580u);r4=p;pc=t;goto out;}
L6d52a9:steps+=2;
r1=(92u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7164594u,7164589u);r4=p;pc=t;goto out;}
L6d52b2:steps+=2;
r1=(120u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7164603u,7164598u);r4=p;pc=t;goto out;}
L6d52bb:steps+=3;
r1=(176u+r4);
ST(u8,1,(220u+r4),8u,7164610u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7164623u,7164618u);r4=p;pc=t;goto out;}
L6d52cf:steps+=2;
r0=(728u+r5);
{u32 t=7278608u,p=r4-4;ST(u32,4,p,7164634u,7164629u);r4=p;pc=t;goto out;}
L6d52da:steps+=2;
{u32 x=r0,y=(2440343552u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d544c;
L6d52e5:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7164645u);r4=p;}
r1=(180u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7164662u,7164657u);r4=p;pc=t;goto out;}
L6d52f6:steps+=5;
r0=(148u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7164669u);r4=p;}
r1=(68u+r4);
ST(u8,1,(224u+r4),13u,7164674u);
{u32 t=4201104u,p=r4-4;ST(u32,4,p,7164687u,7164682u);r4=p;pc=t;goto out;}
L6d530f:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7164687u);r4=p;}
r7=8158176u;
r6=(96u+r4);
ST(u8,1,(224u+r4),14u,7164697u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7164710u,7164705u);r4=p;pc=t;goto out;}
L6d5326:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7164713u);r4=p;}
r7=8103680u;
r6=(124u+r4);
ST(u8,1,(224u+r4),15u,7164723u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7164736u,7164731u);r4=p;pc=t;goto out;}
L6d5340:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(220u+r4),16u,7164739u);
r2=LD(u32,4,(0u+r5),7164747u);
r2=LD(u32,4,(8u+r2),7164750u);
r1=(176u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7164760u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7164761u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,7164766u,7164764u);r4=p;pc=t;goto out;}
L6d535e:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7164773u,7164768u);r4=p;pc=t;goto out;}
L6d5365:steps+=2;
r1=(92u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7164782u,7164777u);r4=p;pc=t;goto out;}
L6d536e:steps+=2;
r1=(64u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7164791u,7164786u);r4=p;pc=t;goto out;}
L6d5377:steps+=3;
r1=(176u+r4);
ST(u8,1,(220u+r4),8u,7164798u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7164811u,7164806u);r4=p;pc=t;goto out;}
L6d538b:steps+=7;
r0=LD(u32,4,(36u+r4),7164811u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7164815u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7164816u);r4=p;}
r1=(156u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7164824u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7164825u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,7164831u,7164826u);r4=p;pc=t;goto out;}
L6d539f:steps+=1;
goto L6d5513;
L6d53a4:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7164836u);r4=p;}
r1=(180u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7164853u,7164848u);r4=p;pc=t;goto out;}
L6d53b5:steps+=5;
r0=(148u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7164860u);r4=p;}
r1=(68u+r4);
ST(u8,1,(224u+r4),17u,7164865u);
{u32 t=4201104u,p=r4-4;ST(u32,4,p,7164878u,7164873u);r4=p;pc=t;goto out;}
L6d53ce:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7164878u);r4=p;}
r7=8158244u;
r6=(96u+r4);
ST(u8,1,(224u+r4),18u,7164888u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7164901u,7164896u);r4=p;pc=t;goto out;}
L6d53e5:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7164904u);r4=p;}
r7=8103680u;
r6=(124u+r4);
ST(u8,1,(224u+r4),19u,7164914u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7164927u,7164922u);r4=p;pc=t;goto out;}
L6d53ff:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(220u+r4),20u,7164930u);
r2=LD(u32,4,(0u+r5),7164938u);
r2=LD(u32,4,(8u+r2),7164941u);
r1=(176u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7164951u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7164952u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,7164957u,7164955u);r4=p;pc=t;goto out;}
L6d541d:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7164964u,7164959u);r4=p;pc=t;goto out;}
L6d5424:steps+=2;
r1=(92u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7164973u,7164968u);r4=p;pc=t;goto out;}
L6d542d:steps+=2;
r1=(64u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7164982u,7164977u);r4=p;pc=t;goto out;}
L6d5436:steps+=3;
r1=(176u+r4);
ST(u8,1,(220u+r4),8u,7164989u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7165002u,7164997u);r4=p;pc=t;goto out;}
L6d544a:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6d544c:steps+=7;
r0=LD(u32,4,(36u+r4),7165004u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7165008u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7165009u);r4=p;}
r1=(156u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7165017u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7165018u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,7165024u,7165019u);r4=p;pc=t;goto out;}
L6d5460:steps+=1;
goto L6d5513;
L6d5465:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7165029u);r4=p;}
r1=(180u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7165046u,7165041u);r4=p;pc=t;goto out;}
L6d5476:steps+=5;
r2=(148u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7165053u);r4=p;}
r1=(68u+r4);
ST(u8,1,(224u+r4),21u,7165058u);
{u32 t=4201104u,p=r4-4;ST(u32,4,p,7165071u,7165066u);r4=p;pc=t;goto out;}
L6d548f:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7165071u);r4=p;}
r7=8158284u;
r6=(96u+r4);
ST(u8,1,(224u+r4),22u,7165081u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7165094u,7165089u);r4=p;pc=t;goto out;}
L6d54a6:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7165097u);r4=p;}
r7=8103680u;
r6=(124u+r4);
ST(u8,1,(224u+r4),23u,7165107u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7165120u,7165115u);r4=p;pc=t;goto out;}
L6d54c0:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(220u+r4),24u,7165123u);
r2=LD(u32,4,(0u+r5),7165131u);
r2=LD(u32,4,(8u+r2),7165134u);
r1=(176u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7165144u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7165145u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,7165150u,7165148u);r4=p;pc=t;goto out;}
L6d54de:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7165157u,7165152u);r4=p;pc=t;goto out;}
L6d54e5:steps+=2;
r1=(92u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7165166u,7165161u);r4=p;pc=t;goto out;}
L6d54ee:steps+=2;
r1=(64u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7165175u,7165170u);r4=p;pc=t;goto out;}
L6d54f7:steps+=2;
r1=(176u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7165187u,7165182u);r4=p;pc=t;goto out;}
L6d5503:steps+=4;
r0=LD(u32,4,(120u+r5),7165187u);
r1=LD(u32,4,(8u+r0),7165190u);
ST(u32,4,(0u+r1),0u,7165193u);
{u32 x=LD(u32,4,(8u+r0),7165199u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7165199u);}
L6d5513:steps+=2;
r1=(148u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7165215u,7165210u);r4=p;pc=t;goto out;}
L6d551f:steps+=5;
r5=LD(u32,4,(120u+r5),7165215u);
r0=LD(u32,4,(8u+r5),7165218u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),7165224u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d553c;
L6d552d:steps+=3;
r2=LD(u32,4,(56u+r4),7165229u);
ST(u32,4,(0u+r2),0u,7165233u);
goto L6d561d;
L6d553c:steps+=4;
r0=LD(u32,4,(8u+r0),7165244u);
r1=LD(u32,4,(56u+r4),7165247u);
ST(u32,4,(0u+r1),r0,7165251u);
goto L6d561d;
L6d554a:steps+=2;
{u32 x=LD(u8,1,(8547520u),7165258u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d5561;
L6d5553:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7165267u);r4=p;}
{u32 x=8158328u,p=r4-4;ST(u32,4,p,x,7165268u);r4=p;}
{u32 t=7133824u,p=r4-4;ST(u32,4,p,7165278u,7165273u);r4=p;pc=t;goto out;}
L6d555e:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d5561:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L6d561f;
L6d5568:steps+=2;
r0=r7;
{u32 t=7278608u,p=r4-4;ST(u32,4,p,7165295u,7165290u);r4=p;pc=t;goto out;}
L6d556f:steps+=3;
{u32 x=LD(u8,1,(8547520u),7165295u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(zf)goto L6d5588;
L6d557a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7165306u);r4=p;}
{u32 x=8158340u,p=r4-4;ST(u32,4,p,x,7165307u);r4=p;}
{u32 t=7133824u,p=r4-4;ST(u32,4,p,7165317u,7165312u);r4=p;pc=t;goto out;}
L6d5585:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d5588:steps+=2;
r6=(696u+r5);
{u32 t=7216272u,p=r4-4;ST(u32,4,p,7165331u,7165326u);r4=p;pc=t;goto out;}
L6d5593:steps+=5;
{u32 x=r3,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r0),7165334u);
r0=LD(u32,4,(0u+r2),7165336u);
ST(u32,4,(36u+r4),r0,7165338u);
if(!zf)goto L6d55ef;
L6d55a0:steps+=3;
r0=LD(u32,4,(28u+r4),7165344u);
{u32 x=LD(u32,4,(20u+r0),7165348u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6d55ef;
L6d55aa:steps+=4;
r1=(28u+r4);
r3=(644u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7165364u);r4=p;}
{u32 t=7215536u,p=r4-4;ST(u32,4,p,7165370u,7165365u);r4=p;pc=t;goto out;}
L6d55ba:steps+=6;
r2=LD(u32,4,(4u+r3),7165370u);
r6=(56u+r4);
r7=(28u+r4);
ST(u32,4,(60u+r4),r2,7165381u);
ST(u32,4,(56u+r4),r3,7165385u);
{u32 t=7219344u,p=r4-4;ST(u32,4,p,7165394u,7165389u);r4=p;pc=t;goto out;}
L6d55d2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d55eb;
L6d55d6:steps+=8;
r0=LD(u32,4,(32u+r4),7165398u);
r1=LD(u32,4,(28u+r4),7165402u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7165406u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7165407u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7165412u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7165413u);r4=p;}
{u32 t=7214736u,p=r4-4;ST(u32,4,p,7165419u,7165414u);r4=p;pc=t;goto out;}
L6d55eb:steps+=1;
r3=LD(u32,4,(48u+r4),7165419u);
L6d55ef:steps+=3;
r0=LD(u32,4,(36u+r4),7165423u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d560d;
L6d55f7:steps+=8;
r1=LD(u32,4,(120u+r5),7165431u);
r2=LD(u32,4,(8u+r1),7165434u);
ST(u32,4,(0u+r2),r3,7165437u);
r1=LD(u32,4,(120u+r5),7165439u);
r2=LD(u32,4,(8u+r1),7165442u);
ST(u32,4,(8u+r2),r0,7165445u);
r5=LD(u32,4,(120u+r5),7165448u);
goto L6d5619;
L6d560d:steps+=3;
r5=LD(u32,4,(120u+r5),7165453u);
r0=LD(u32,4,(8u+r5),7165456u);
ST(u32,4,(0u+r0),0u,7165459u);
L6d5619:steps+=1;
{u32 x=LD(u32,4,(8u+r5),7165465u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7165465u);}
L6d561d:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L6d561f:steps+=10;
r1=LD(u32,4,(212u+r4),7165471u);
ST(u32,4,(0u+X->fs),r1,7165478u);
{u32 x=LD(u32,4,r4,7165485u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7165486u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7165487u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7165488u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7165489u);r4+=4;r3=x;}
r1=LD(u32,4,(184u+r4),7165490u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7165504u,7165499u);r4=p;pc=t;goto out;}
L6d5640:steps+=2;
{u32 x=r4,y=(204u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7165510u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d5650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7165520u:goto L6d5650;
case 7165648u:goto L6d56d0;
case 7165662u:goto L6d56de;
case 7165674u:goto L6d56ea;
case 7165682u:goto L6d56f2;
case 7165692u:goto L6d56fc;
case 7165700u:goto L6d5704;
case 7165708u:goto L6d570c;
case 7165732u:goto L6d5724;
case 7165739u:goto L6d572b;
case 7165743u:goto L6d572f;
case 7165751u:goto L6d5737;
case 7165754u:goto L6d573a;
case 7165775u:goto L6d574f;
case 7165786u:goto L6d575a;
case 7165817u:goto L6d5779;
case 7165827u:goto L6d5783;
case 7165841u:goto L6d5791;
case 7165845u:goto L6d5795;
case 7165888u:goto L6d57c0;
case 7165897u:goto L6d57c9;
case 7165913u:goto L6d57d9;
case 7165932u:goto L6d57ec;
case 7165939u:goto L6d57f3;
case 7165941u:goto L6d57f5;
case 7165947u:goto L6d57fb;
case 7165951u:goto L6d57ff;
case 7165959u:goto L6d5807;
case 7165969u:goto L6d5811;
case 7165973u:goto L6d5815;
case 7165978u:goto L6d581a;
case 7165988u:goto L6d5824;
case 7166001u:goto L6d5831;
case 7166004u:goto L6d5834;
case 7166008u:goto L6d5838;
case 7166013u:goto L6d583d;
case 7166028u:goto L6d584c;
case 7166039u:goto L6d5857;
case 7166043u:goto L6d585b;
case 7166066u:goto L6d5872;
case 7166081u:goto L6d5881;
case 7166109u:goto L6d589d;
case 7166133u:goto L6d58b5;
case 7166142u:goto L6d58be;
case 7166153u:goto L6d58c9;
case 7166158u:goto L6d58ce;
case 7166208u:goto L6d5900;
case 7166213u:goto L6d5905;
case 7166227u:goto L6d5913;
case 7166252u:goto L6d592c;
case 7166281u:goto L6d5949;
case 7166287u:goto L6d594f;
case 7166297u:goto L6d5959;
case 7166300u:goto L6d595c;
case 7166340u:goto L6d5984;
case 7166350u:goto L6d598e;
case 7166353u:goto L6d5991;
case 7166377u:goto L6d59a9;
case 7166420u:goto L6d59d4;
case 7166435u:goto L6d59e3;
case 7166463u:goto L6d59ff;
case 7166478u:goto L6d5a0e;
case 7166488u:goto L6d5a18;
case 7166491u:goto L6d5a1b;
case 7166495u:goto L6d5a1f;
case 7166512u:goto L6d5a30;
case 7166521u:goto L6d5a39;
case 7166537u:goto L6d5a49;
case 7166542u:goto L6d5a4e;
case 7166555u:goto L6d5a5b;
case 7166597u:goto L6d5a85;
case 7166637u:goto L6d5aad;
case 7166648u:goto L6d5ab8;
case 7166658u:goto L6d5ac2;
case 7166666u:goto L6d5aca;
case 7166698u:goto L6d5aea;
case 7166706u:goto L6d5af2;
case 7166710u:goto L6d5af6;
case 7166715u:goto L6d5afb;
case 7166720u:goto L6d5b00;
case 7166740u:goto L6d5b14;
case 7166765u:goto L6d5b2d;
case 7166783u:goto L6d5b3f;
case 7166804u:goto L6d5b54;
case 7166808u:goto L6d5b58;
case 7166829u:goto L6d5b6d;
case 7166842u:goto L6d5b7a;
case 7166845u:goto L6d5b7d;
case 7166852u:goto L6d5b84;
case 7166870u:goto L6d5b96;
case 7166914u:goto L6d5bc2;
case 7166928u:goto L6d5bd0;
case 7166934u:goto L6d5bd6;
case 7166943u:goto L6d5bdf;
case 7166946u:goto L6d5be2;
default:goto out_flags;}
L6d5650:steps+=31;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7165520u);r4=p;}
{u32 x=7907937u,p=r4-4;ST(u32,4,p,x,7165522u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7165527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7165533u);r4=p;}
{u32 x=r4,y=(196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7165540u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(192u+r4),r0,7165547u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7165554u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7165555u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7165556u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7165557u);r4=p;}
r0=LD(u32,4,(8474856u),7165558u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7165565u);r4=p;}
r0=(216u+r4);
ST(u32,4,(0u+X->fs),r0,7165573u);
r0=LD(u32,4,(236u+r4),7165579u);
r2=LD(u32,4,(244u+r4),7165586u);
r3=r1;
r1=LD(u32,4,(240u+r4),7165595u);
{u32 x=LD(u32,4,(760u+r3),7165602u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(760u+r3),z,7165602u);}
ST(u32,4,(40u+r4),r0,7165609u);
r0=LD(u32,4,(120u+r3),7165613u);
ST(u32,4,(44u+r4),r1,7165616u);
r1=LD(u32,4,(8u+r0),7165620u);
ST(u32,4,(0u+r1),0u,7165623u);
{u32 x=LD(u32,4,(8u+r0),7165629u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7165629u);}
ST(u32,4,(24u+r4),r3,7165633u);
ST(u32,4,(28u+r4),r2,7165637u);
r4=(0u+r4);
L6d56d0:steps+=4;
r2=LD(u32,4,(232u+r4),7165648u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(120u+r3),7165657u);
if(((sf^of)|zf))goto L6d56ea;
L6d56de:steps+=4;
r0=LD(u32,4,(12u+r6),7165662u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(4294967280u+r0+(r2<<0));
goto L6d573a;
L6d56ea:steps+=2;
{u32 x=r2,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6d56fc;
L6d56f2:steps+=4;
r0=r2;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7165687u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6d573a;
L6d56fc:steps+=2;
{u32 x=r2,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d5737;
L6d5704:steps+=2;
{u32 x=r2,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d572f;
L6d570c:steps+=8;
r1=LD(u32,4,(12u+r6),7165708u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),7165714u);
r0=4294957294u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(7u+r1),7165724u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6d572b;
L6d5724:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6d573a;
L6d572b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6d573a;
L6d572f:steps+=3;
r0=LD(u32,4,(16u+r6),7165743u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6d573a;
L6d5737:steps+=1;
r0=(64u+r6);
L6d573a:steps+=7;
r7=LD(u32,4,(8u+r6),7165754u);
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7165761u);r4=p;}
r1=LD(u32,4,(8u+r0),7165762u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 t=7353296u,p=r4-4;ST(u32,4,p,7165775u,7165770u);r4=p;pc=t;goto out;}
L6d574f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d5b96;
L6d575a:steps+=7;
{u32 x=LD(u32,4,(8u+r6),7165786u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7165786u);}
r0=LD(u32,4,(120u+r3),7165790u);
r5=LD(u32,4,(8u+r0),7165793u);
{u32 x=r5,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(760u+r3),7165799u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),0u,7165806u);
if(!zf)goto L6d585b;
L6d5779:steps+=2;
{u32 x=LD(u32,4,(0u+r5),7165817u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d585b;
L6d5783:steps+=5;
r3=LD(u32,4,(8u+r5),7165827u);
{u32 x=r3,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r3,7165833u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6d5795;
L6d5791:steps+=1;
r3=LD(u32,4,(32u+r4),7165841u);
L6d5795:steps+=7;
r1=LD(u32,4,(8479464u+r7),7165845u);
r0=r1;
ST(u32,4,(208u+r4),15u,7165853u);
ST(u32,4,(204u+r4),0u,7165864u);
ST(u8,1,(188u+r4),0u,7165875u);
r6=(1u+r0);
r7=r7;
L6d57c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7165888u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7165888u;goto out_flags;}goto L6d57c0;}
L6d57c9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7165899u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7165900u);r4=p;}
r1=(192u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7165913u,7165908u);r4=p;pc=t;goto out;}
L6d57d9:steps+=4;
r6=LD(u32,4,(208u+r4),7165913u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(188u+r4),7165923u);
if(!cf)goto L6d57f3;
L6d57ec:steps+=1;
r1=(188u+r4);
L6d57f3:steps+=1;
r0=r3;
L6d57f5:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7165941u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),7165943u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d5815;
L6d57fb:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d5811;
L6d57ff:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r0),7165951u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(1u+r1),7165954u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d5815;
L6d5807:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7165941u;goto out_flags;}goto L6d57f5;}
L6d5811:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6d581a;
L6d5815:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6d581a:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d5834;
L6d5824:steps+=3;
r2=LD(u32,4,(188u+r4),7165988u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7165995u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7166001u,7165996u);r4=p;pc=t;goto out;}
L6d5831:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d5834:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d583d;
L6d5838:steps+=1;
ST(u8,1,(23u+r4),1u,7166008u);
L6d583d:steps+=3;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7165841u;goto out_flags;}goto L6d5791;}
L6d584c:steps+=2;
{u32 x=LD(u8,1,(23u+r4),7166028u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d5b84;
L6d5857:steps+=1;
r3=LD(u32,4,(24u+r4),7166039u);
L6d585b:steps+=6;
r0=LD(u32,4,(120u+r3),7166043u);
r3=LD(u32,4,(8u+r0),7166046u);
r6=16u;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r5),7166056u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d5b84;
L6d5872:steps+=4;
r7=LD(u32,4,(28u+r4),7166066u);
r0=LD(u32,4,(128u+r7),7166070u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6d589d;
L6d5881:steps+=10;
r1=LD(u32,4,(0u+r5),7166081u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,7166089u);
r2=LD(u32,4,(4u+r5),7166091u);
ST(u32,4,(4u+r0),r2,7166094u);
r1=LD(u32,4,(8u+r5),7166097u);
ST(u32,4,(8u+r0),r1,7166100u);
r2=LD(u32,4,(12u+r5),7166103u);
ST(u32,4,(12u+r0),r2,7166106u);
L6d589d:steps+=5;
{u32 x=LD(u32,4,(128u+r7),7166109u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r7),z,7166109u);}
r0=LD(u32,4,(0u+r3),7166116u);
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(128u+r7),7166121u);
if(zf)goto L6d59a9;
L6d58b5:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d59a9;
L6d58be:steps+=2;
{u32 x=LD(u8,1,(36u+r4),7166142u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d5b7d;
L6d58c9:steps+=2;
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6d5905;
L6d58ce:steps+=11;
r6=LD(u32,4,(24u+r4),7166158u);
ST(u32,4,(136u+r7),r0,7166162u);
r1=LD(u32,4,(4u+r3),7166168u);
ST(u32,4,(140u+r7),r1,7166171u);
r2=LD(u32,4,(8u+r3),7166177u);
ST(u32,4,(144u+r7),r2,7166180u);
r0=LD(u32,4,(12u+r3),7166186u);
ST(u32,4,(148u+r7),r0,7166189u);
{u32 x=r6,y=(712u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r7;
{u32 t=7216624u,p=r4-4;ST(u32,4,p,7166208u,7166203u);r4=p;pc=t;goto out;}
L6d5900:steps+=1;
goto L6d5b7d;
L6d5905:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7166213u);r4=p;}
r1=(112u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7166227u,7166222u);r4=p;pc=t;goto out;}
L6d5913:steps+=4;
{u32 x=8158352u,p=r4-4;ST(u32,4,p,x,7166227u);r4=p;}
r1=(84u+r4);
ST(u32,4,(228u+r4),3u,7166236u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7166252u,7166247u);r4=p;pc=t;goto out;}
L6d592c:steps+=9;
r1=LD(u32,4,(24u+r4),7166252u);
r0=(108u+r4);
ST(u8,1,(224u+r4),4u,7166260u);
r2=LD(u32,4,(0u+r1),7166268u);
r2=LD(u32,4,(8u+r2),7166270u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7166273u);r4=p;}
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7166278u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7166281u,7166279u);r4=p;pc=t;goto out;}
L6d5949:steps+=2;
{u32 x=LD(u32,4,(104u+r4),7166281u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d595c;
L6d594f:steps+=3;
r0=LD(u32,4,(84u+r4),7166287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7166291u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7166297u,7166292u);r4=p;pc=t;goto out;}
L6d5959:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d595c:steps+=8;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=15u;
ST(u32,4,(224u+r4),4294967295u,7166307u);
{u32 x=LD(u32,4,(132u+r4),7166318u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r3,7166325u);
ST(u32,4,(100u+r4),r5,7166329u);
ST(u8,1,(84u+r4),0u,7166333u);
if(cf)goto L6d5991;
L6d5984:steps+=3;
r1=LD(u32,4,(112u+r4),7166340u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7166344u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7166350u,7166345u);r4=p;pc=t;goto out;}
L6d598e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d5991:steps+=4;
ST(u32,4,(132u+r4),r3,7166353u);
ST(u32,4,(128u+r4),r5,7166360u);
ST(u8,1,(112u+r4),0u,7166367u);
goto L6d5b7d;
L6d59a9:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(208u+r4),15u,7166379u);
ST(u32,4,(204u+r4),r1,7166390u);
ST(u8,1,(188u+r4),((r1>>0)&255u),7166397u);
r0=LD(u32,4,(40u+r4),7166404u);
ST(u32,4,(224u+r4),r1,7166408u);
{u32 x=LD(u32,4,(20u+r0),7166415u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6d5a1f;
L6d59d4:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7166420u);r4=p;}
r7=8115440u;
r6=(52u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7166435u,7166430u);r4=p;pc=t;goto out;}
L6d59e3:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7166438u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7166440u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7166442u);r4=p;}
r1=(196u+r4);
ST(u8,1,(236u+r4),1u,7166450u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,7166463u,7166458u);r4=p;pc=t;goto out;}
L6d59ff:steps+=3;
ST(u8,1,(224u+r4),0u,7166463u);
{u32 x=LD(u32,4,(72u+r4),7166471u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d5a1b;
L6d5a0e:steps+=3;
r2=LD(u32,4,(52u+r4),7166478u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7166482u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7166488u,7166483u);r4=p;pc=t;goto out;}
L6d5a18:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d5a1b:steps+=1;
r7=LD(u32,4,(28u+r4),7166491u);
L6d5a1f:steps+=5;
r6=LD(u32,4,(8u+r5),7166495u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
r2=(1u+r0);
r3=(0u+r3);
L6d5a30:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7166512u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7166512u;goto out_flags;}goto L6d5a30;}
L6d5a39:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7166523u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7166524u);r4=p;}
r1=(192u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,7166537u,7166532u);r4=p;pc=t;goto out;}
L6d5a49:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7166537u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d5aca;
L6d5a4e:steps+=3;
r3=LD(u32,4,(8u+r3),7166542u);
{u32 x=LD(u8,1,(6u+r3),7166545u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d5b58;
L6d5a5b:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7166555u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7166557u);r4=p;}
r0=(192u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7166566u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),15u,7166571u);
ST(u32,4,(80u+r4),0u,7166579u);
ST(u8,1,(64u+r4),0u,7166587u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7166597u,7166592u);r4=p;pc=t;goto out;}
L6d5a85:steps+=9;
ST(u32,4,(76u+r4),r3,7166597u);
r2=LD(u32,4,(24u+r4),7166601u);
r1=(172u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7166612u);r4=p;}
{u32 x=r2,y=(644u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7166619u);r4=p;}
r0=(56u+r4);
ST(u8,1,(232u+r4),2u,7166624u);
{u32 t=7214432u,p=r4-4;ST(u32,4,p,7166637u,7166632u);r4=p;pc=t;goto out;}
L6d5aad:steps+=2;
{u32 x=LD(u32,4,(72u+r4),7166637u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d5b58;
L6d5ab8:steps+=3;
r0=LD(u32,4,(52u+r4),7166648u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7166652u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7166658u,7166653u);r4=p;pc=t;goto out;}
L6d5ac2:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6d5b58;
L6d5aca:steps+=8;
r1=LD(u32,4,(8u+r3),7166666u);
r5=LD(u32,4,(44u+r4),7166669u);
r7=LD(u32,4,(4u+r5),7166673u);
r3=(32u+r4);
r0=(136u+r4);
r6=r5;
ST(u32,4,(32u+r4),r1,7166689u);
{u32 t=7219152u,p=r4-4;ST(u32,4,p,7166698u,7166693u);r4=p;pc=t;goto out;}
L6d5aea:steps+=4;
r6=r0;
r0=LD(u32,4,(0u+r6),7166700u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d5af6;
L6d5af2:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d5afb;
L6d5af6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7166715u,7166710u);r4=p;pc=t;goto out;}
L6d5afb:steps+=2;
{u32 x=LD(u32,4,(4u+r6),7166715u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d5b54;
L6d5b00:steps+=6;
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7166724u);r4=p;}
r0=(164u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7166732u);r4=p;}
r3=r5;
{u32 t=7218224u,p=r4-4;ST(u32,4,p,7166740u,7166735u);r4=p;pc=t;goto out;}
L6d5b14:steps+=8;
r1=LD(u32,4,(28u+r4),7166740u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7166744u);r4=p;}
r1=LD(u32,4,(28u+r4),7166745u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7166749u);r4=p;}
r2=(192u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7166757u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,7166758u);r4=p;}
{u32 t=7165520u,p=r4-4;ST(u32,4,p,7166765u,7166760u);r4=p;pc=t;goto out;}
L6d5b2d:steps+=4;
r3=(32u+r4);
r0=(144u+r4);
r6=r5;
{u32 t=7219152u,p=r4-4;ST(u32,4,p,7166783u,7166778u);r4=p;pc=t;goto out;}
L6d5b3f:steps+=8;
r1=LD(u32,4,(4u+r0),7166783u);
r2=LD(u32,4,(0u+r0),7166786u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7166788u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7166789u);r4=p;}
r0=(160u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7166797u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7166798u);r4=p;}
{u32 t=7218448u,p=r4-4;ST(u32,4,p,7166804u,7166799u);r4=p;pc=t;goto out;}
L6d5b54:steps+=1;
r7=LD(u32,4,(28u+r4),7166804u);
L6d5b58:steps+=3;
ST(u32,4,(224u+r4),4294967295u,7166808u);
{u32 x=LD(u32,4,(208u+r4),7166819u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d5b7d;
L6d5b6d:steps+=3;
r1=LD(u32,4,(188u+r4),7166829u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7166836u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7166842u,7166837u);r4=p;pc=t;goto out;}
L6d5b7a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d5b7d:steps+=1;
{u32 x=LD(u32,4,(128u+r7),7166845u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r7),z,7166845u);}
L6d5b84:steps+=5;
r2=LD(u32,4,(24u+r4),7166852u);
r0=LD(u32,4,(120u+r2),7166856u);
{u32 x=LD(u32,4,(8u+r0),7166859u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7166859u);}
r3=r2;
{if(steps>=X->end){pc=7165648u;goto out_flags;}goto L6d56d0;}
L6d5b96:steps+=12;
{u32 x=LD(u32,4,(8u+r6),7166870u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7166870u);}
{u32 x=LD(u32,4,(760u+r3),7166874u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(760u+r3),z,7166874u);}
r1=LD(u32,4,(216u+r4),7166881u);
ST(u32,4,(0u+X->fs),r1,7166888u);
{u32 x=LD(u32,4,r4,7166895u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7166896u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7166897u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7166898u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7166899u);r4+=4;r3=x;}
r1=LD(u32,4,(192u+r4),7166900u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7166914u,7166909u);r4=p;pc=t;goto out;}
L6d5bc2:steps+=2;
{u32 x=r4,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7166920u);r4+=20;goto out;}
L6d5bd0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7166928u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d5be2;
L6d5bd6:steps+=3;
r0=LD(u32,4,(4u+r6),7166934u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7166937u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7166943u,7166938u);r4=p;pc=t;goto out;}
L6d5bdf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d5be2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,7166948u);
ST(u32,4,(20u+r6),r0,7166955u);
ST(u8,1,(4u+r6),((r0>>0)&255u),7166958u);
{pc=LD(u32,4,r4,7166961u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d5c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7166976u:goto L6d5c00;
case 7167051u:goto L6d5c4b;
case 7167107u:goto L6d5c83;
case 7167115u:goto L6d5c8b;
case 7167126u:goto L6d5c96;
case 7167139u:goto L6d5ca3;
case 7167169u:goto L6d5cc1;
case 7167184u:goto L6d5cd0;
case 7167278u:goto L6d5d2e;
case 7167319u:goto L6d5d57;
case 7167334u:goto L6d5d66;
case 7167344u:goto L6d5d70;
case 7167347u:goto L6d5d73;
case 7167391u:goto L6d5d9f;
case 7167407u:goto L6d5daf;
case 7167425u:goto L6d5dc1;
case 7167434u:goto L6d5dca;
case 7167444u:goto L6d5dd4;
case 7167447u:goto L6d5dd7;
case 7167484u:goto L6d5dfc;
case 7167504u:goto L6d5e10;
case 7167526u:goto L6d5e26;
case 7167536u:goto L6d5e30;
case 7167539u:goto L6d5e33;
case 7167554u:goto L6d5e42;
case 7167561u:goto L6d5e49;
case 7167566u:goto L6d5e4e;
case 7167575u:goto L6d5e57;
case 7167583u:goto L6d5e5f;
case 7167588u:goto L6d5e64;
case 7167597u:goto L6d5e6d;
case 7167616u:goto L6d5e80;
case 7167623u:goto L6d5e87;
case 7167684u:goto L6d5ec4;
case 7167693u:goto L6d5ecd;
case 7167708u:goto L6d5edc;
case 7167711u:goto L6d5edf;
case 7167716u:goto L6d5ee4;
case 7167724u:goto L6d5eec;
case 7167735u:goto L6d5ef7;
case 7167748u:goto L6d5f04;
case 7167765u:goto L6d5f15;
case 7167773u:goto L6d5f1d;
case 7167784u:goto L6d5f28;
case 7167797u:goto L6d5f35;
case 7167829u:goto L6d5f55;
case 7167840u:goto L6d5f60;
case 7167858u:goto L6d5f72;
case 7167880u:goto L6d5f88;
case 7167897u:goto L6d5f99;
case 7167918u:goto L6d5fae;
case 7167925u:goto L6d5fb5;
case 7167941u:goto L6d5fc5;
case 7167948u:goto L6d5fcc;
case 7167960u:goto L6d5fd8;
case 7167963u:goto L6d5fdb;
case 7168019u:goto L6d6013;
case 7168067u:goto L6d6043;
case 7168100u:goto L6d6064;
case 7168126u:goto L6d607e;
case 7168155u:goto L6d609b;
case 7168166u:goto L6d60a6;
case 7168176u:goto L6d60b0;
case 7168179u:goto L6d60b3;
case 7168201u:goto L6d60c9;
case 7168214u:goto L6d60d6;
case 7168217u:goto L6d60d9;
case 7168256u:goto L6d6100;
case 7168266u:goto L6d610a;
case 7168269u:goto L6d610d;
case 7168297u:goto L6d6129;
case 7168305u:goto L6d6131;
case 7168311u:goto L6d6137;
case 7168316u:goto L6d613c;
case 7168325u:goto L6d6145;
case 7168367u:goto L6d616f;
case 7168368u:goto L6d6170;
case 7168372u:goto L6d6174;
case 7168375u:goto L6d6177;
case 7168385u:goto L6d6181;
case 7168391u:goto L6d6187;
case 7168409u:goto L6d6199;
case 7168411u:goto L6d619b;
case 7168413u:goto L6d619d;
case 7168422u:goto L6d61a6;
case 7168442u:goto L6d61ba;
case 7168452u:goto L6d61c4;
case 7168455u:goto L6d61c7;
case 7168493u:goto L6d61ed;
case 7168518u:goto L6d6206;
case 7168535u:goto L6d6217;
case 7168545u:goto L6d6221;
case 7168548u:goto L6d6224;
case 7168560u:goto L6d6230;
case 7168585u:goto L6d6249;
case 7168589u:goto L6d624d;
case 7168606u:goto L6d625e;
case 7168657u:goto L6d6291;
case 7168688u:goto L6d62b0;
case 7168753u:goto L6d62f1;
case 7168760u:goto L6d62f8;
case 7168782u:goto L6d630e;
case 7168807u:goto L6d6327;
case 7168825u:goto L6d6339;
case 7168838u:goto L6d6346;
case 7168841u:goto L6d6349;
case 7168859u:goto L6d635b;
case 7168861u:goto L6d635d;
case 7168881u:goto L6d6371;
case 7168886u:goto L6d6376;
case 7168910u:goto L6d638e;
case 7168915u:goto L6d6393;
case 7168930u:goto L6d63a2;
case 7168943u:goto L6d63af;
case 7168956u:goto L6d63bc;
case 7168963u:goto L6d63c3;
case 7168978u:goto L6d63d2;
case 7168981u:goto L6d63d5;
case 7168990u:goto L6d63de;
case 7169010u:goto L6d63f2;
case 7169017u:goto L6d63f9;
case 7169021u:goto L6d63fd;
case 7169048u:goto L6d6418;
case 7169063u:goto L6d6427;
case 7169088u:goto L6d6440;
case 7169100u:goto L6d644c;
case 7169108u:goto L6d6454;
case 7169118u:goto L6d645e;
case 7169126u:goto L6d6466;
case 7169134u:goto L6d646e;
case 7169157u:goto L6d6485;
case 7169164u:goto L6d648c;
case 7169168u:goto L6d6490;
case 7169176u:goto L6d6498;
case 7169179u:goto L6d649b;
case 7169202u:goto L6d64b2;
case 7169241u:goto L6d64d9;
case 7169250u:goto L6d64e2;
case 7169274u:goto L6d64fa;
case 7169287u:goto L6d6507;
case 7169295u:goto L6d650f;
case 7169304u:goto L6d6518;
case 7169312u:goto L6d6520;
case 7169342u:goto L6d653e;
case 7169347u:goto L6d6543;
case 7169356u:goto L6d654c;
case 7169391u:goto L6d656f;
case 7169396u:goto L6d6574;
case 7169441u:goto L6d65a1;
case 7169494u:goto L6d65d6;
case 7169527u:goto L6d65f7;
case 7169556u:goto L6d6614;
case 7169585u:goto L6d6631;
case 7169611u:goto L6d664b;
case 7169637u:goto L6d6665;
case 7169647u:goto L6d666f;
case 7169660u:goto L6d667c;
case 7169663u:goto L6d667f;
case 7169708u:goto L6d66ac;
case 7169721u:goto L6d66b9;
case 7169724u:goto L6d66bc;
case 7169759u:goto L6d66df;
case 7169772u:goto L6d66ec;
case 7169775u:goto L6d66ef;
case 7169810u:goto L6d6712;
case 7169823u:goto L6d671f;
case 7169826u:goto L6d6722;
case 7169861u:goto L6d6745;
case 7169874u:goto L6d6752;
case 7169877u:goto L6d6755;
case 7169912u:goto L6d6778;
case 7169922u:goto L6d6782;
case 7169925u:goto L6d6785;
case 7169954u:goto L6d67a2;
case 7169964u:goto L6d67ac;
case 7169967u:goto L6d67af;
case 7169979u:goto L6d67bb;
case 7169992u:goto L6d67c8;
case 7170000u:goto L6d67d0;
case 7170023u:goto L6d67e7;
case 7170041u:goto L6d67f9;
case 7170060u:goto L6d680c;
case 7170072u:goto L6d6818;
case 7170085u:goto L6d6825;
case 7170096u:goto L6d6830;
case 7170118u:goto L6d6846;
case 7170128u:goto L6d6850;
case 7170136u:goto L6d6858;
case 7170143u:goto L6d685f;
case 7170145u:goto L6d6861;
case 7170158u:goto L6d686e;
case 7170161u:goto L6d6871;
case 7170175u:goto L6d687f;
case 7170188u:goto L6d688c;
case 7170191u:goto L6d688f;
case 7170231u:goto L6d68b7;
case 7170244u:goto L6d68c4;
case 7170247u:goto L6d68c7;
case 7170282u:goto L6d68ea;
case 7170295u:goto L6d68f7;
case 7170298u:goto L6d68fa;
case 7170341u:goto L6d6925;
case 7170354u:goto L6d6932;
case 7170357u:goto L6d6935;
case 7170387u:goto L6d6953;
case 7170398u:goto L6d695e;
case 7170411u:goto L6d696b;
case 7170414u:goto L6d696e;
case 7170424u:goto L6d6978;
case 7170459u:goto L6d699b;
case 7170483u:goto L6d69b3;
case 7170498u:goto L6d69c2;
case 7170508u:goto L6d69cc;
case 7170511u:goto L6d69cf;
case 7170528u:goto L6d69e0;
case 7170540u:goto L6d69ec;
case 7170544u:goto L6d69f0;
case 7170567u:goto L6d6a07;
case 7170579u:goto L6d6a13;
case 7170583u:goto L6d6a17;
case 7170608u:goto L6d6a30;
case 7170613u:goto L6d6a35;
case 7170617u:goto L6d6a39;
case 7170659u:goto L6d6a63;
case 7170689u:goto L6d6a81;
case 7170712u:goto L6d6a98;
case 7170722u:goto L6d6aa2;
case 7170735u:goto L6d6aaf;
case 7170738u:goto L6d6ab2;
case 7170783u:goto L6d6adf;
case 7170793u:goto L6d6ae9;
case 7170796u:goto L6d6aec;
case 7170811u:goto L6d6afb;
case 7170816u:goto L6d6b00;
case 7170829u:goto L6d6b0d;
case 7170863u:goto L6d6b2f;
case 7170889u:goto L6d6b49;
case 7170904u:goto L6d6b58;
case 7170914u:goto L6d6b62;
case 7170917u:goto L6d6b65;
case 7170921u:goto L6d6b69;
case 7170928u:goto L6d6b70;
case 7170956u:goto L6d6b8c;
case 7170966u:goto L6d6b96;
case 7170980u:goto L6d6ba4;
case 7170993u:goto L6d6bb1;
case 7170996u:goto L6d6bb4;
case 7171025u:goto L6d6bd1;
case 7171038u:goto L6d6bde;
case 7171041u:goto L6d6be1;
case 7171073u:goto L6d6c01;
case 7171080u:goto L6d6c08;
case 7171089u:goto L6d6c11;
case 7171102u:goto L6d6c1e;
case 7171105u:goto L6d6c21;
case 7171140u:goto L6d6c44;
case 7171153u:goto L6d6c51;
case 7171156u:goto L6d6c54;
case 7171186u:goto L6d6c72;
case 7171199u:goto L6d6c7f;
case 7171202u:goto L6d6c82;
case 7171231u:goto L6d6c9f;
case 7171245u:goto L6d6cad;
case 7171258u:goto L6d6cba;
case 7171266u:goto L6d6cc2;
case 7171287u:goto L6d6cd7;
case 7171300u:goto L6d6ce4;
case 7171303u:goto L6d6ce7;
case 7171366u:goto L6d6d26;
case 7171376u:goto L6d6d30;
case 7171386u:goto L6d6d3a;
case 7171405u:goto L6d6d4d;
case 7171442u:goto L6d6d72;
case 7171478u:goto L6d6d96;
case 7171487u:goto L6d6d9f;
case 7171507u:goto L6d6db3;
case 7171536u:goto L6d6dd0;
case 7171550u:goto L6d6dde;
case 7171560u:goto L6d6de8;
case 7171563u:goto L6d6deb;
case 7171587u:goto L6d6e03;
case 7171597u:goto L6d6e0d;
case 7171600u:goto L6d6e10;
case 7171608u:goto L6d6e18;
case 7171622u:goto L6d6e26;
case 7171635u:goto L6d6e33;
case 7171643u:goto L6d6e3b;
case 7171664u:goto L6d6e50;
case 7171677u:goto L6d6e5d;
case 7171680u:goto L6d6e60;
case 7171743u:goto L6d6e9f;
case 7171753u:goto L6d6ea9;
case 7171763u:goto L6d6eb3;
case 7171770u:goto L6d6eba;
case 7171782u:goto L6d6ec6;
case 7171793u:goto L6d6ed1;
case 7171802u:goto L6d6eda;
case 7171811u:goto L6d6ee3;
case 7171821u:goto L6d6eed;
case 7171824u:goto L6d6ef0;
case 7171839u:goto L6d6eff;
case 7171881u:goto L6d6f29;
case 7171932u:goto L6d6f5c;
case 7171939u:goto L6d6f63;
case 7171941u:goto L6d6f65;
case 7171954u:goto L6d6f72;
case 7171956u:goto L6d6f74;
case 7171972u:goto L6d6f84;
case 7171999u:goto L6d6f9f;
case 7172016u:goto L6d6fb0;
case 7172038u:goto L6d6fc6;
case 7172068u:goto L6d6fe4;
case 7172079u:goto L6d6fef;
case 7172089u:goto L6d6ff9;
case 7172092u:goto L6d6ffc;
case 7172130u:goto L6d7022;
case 7172143u:goto L6d702f;
case 7172146u:goto L6d7032;
case 7172176u:goto L6d7050;
case 7172199u:goto L6d7067;
case 7172203u:goto L6d706b;
case 7172208u:goto L6d7070;
case 7172221u:goto L6d707d;
case 7172225u:goto L6d7081;
case 7172230u:goto L6d7086;
case 7172235u:goto L6d708b;
case 7172240u:goto L6d7090;
case 7172252u:goto L6d709c;
case 7172257u:goto L6d70a1;
case 7172312u:goto L6d70d8;
case 7172331u:goto L6d70eb;
case 7172350u:goto L6d70fe;
case 7172356u:goto L6d7104;
case 7172373u:goto L6d7115;
case 7172398u:goto L6d712e;
case 7172406u:goto L6d7136;
case 7172416u:goto L6d7140;
case 7172445u:goto L6d715d;
case 7172450u:goto L6d7162;
case 7172502u:goto L6d7196;
case 7172514u:goto L6d71a2;
case 7172574u:goto L6d71de;
case 7172585u:goto L6d71e9;
case 7172590u:goto L6d71ee;
case 7172599u:goto L6d71f7;
case 7172601u:goto L6d71f9;
case 7172609u:goto L6d7201;
case 7172650u:goto L6d722a;
case 7172657u:goto L6d7231;
case 7172665u:goto L6d7239;
case 7172779u:goto L6d72ab;
case 7172797u:goto L6d72bd;
case 7172820u:goto L6d72d4;
case 7172829u:goto L6d72dd;
case 7172839u:goto L6d72e7;
case 7172842u:goto L6d72ea;
case 7172852u:goto L6d72f4;
case 7172865u:goto L6d7301;
case 7172868u:goto L6d7304;
case 7172939u:goto L6d734b;
case 7172952u:goto L6d7358;
case 7173011u:goto L6d7393;
case 7173021u:goto L6d739d;
case 7173026u:goto L6d73a2;
case 7173058u:goto L6d73c2;
default:goto out_flags;}
L6d5c00:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7166976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7166982u);r4=p;}
{u32 x=7909419u,p=r4-4;ST(u32,4,p,x,7166984u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7166989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7166995u);r4=p;}
{u32 x=r4,y=(944u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7167002u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(936u+r4),r0,7167009u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7167016u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7167017u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7167018u);r4=p;}
r0=LD(u32,4,(8474856u),7167019u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7167026u);r4=p;}
r0=(960u+r4);
ST(u32,4,(0u+X->fs),r0,7167034u);
r3=r1;
ST(u32,4,(24u+r4),r3,7167042u);
{u32 t=4644032u,p=r4-4;ST(u32,4,p,7167051u,7167046u);r4=p;pc=t;goto out;}
L6d5c4b:steps+=14;
ST(u32,4,(88u+r4),r0,7167051u);
ST(u8,1,(41u+r0),1u,7167055u);
r0=LD(u32,4,(88u+r4),7167059u);
ST(u32,4,(4u+r0),r0,7167063u);
r0=LD(u32,4,(88u+r4),7167066u);
ST(u32,4,(0u+r0),r0,7167070u);
r0=LD(u32,4,(88u+r4),7167072u);
ST(u32,4,(8u+r0),r0,7167076u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,7167081u);
r6=(728u+r3);
ST(u32,4,(968u+r4),r0,7167091u);
ST(u32,4,(32u+r4),r6,7167098u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7167107u,7167102u);r4=p;pc=t;goto out;}
L6d5c83:steps+=2;
r7=((r0>>0)&255u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7167115u,7167110u);r4=p;pc=t;goto out;}
L6d5c8b:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7167126u,7167121u);r4=p;pc=t;goto out;}
L6d5c96:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7167139u,7167134u);r4=p;pc=t;goto out;}
L6d5ca3:steps+=7;
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=0u;
ST(u32,4,(140u+r4),r0,7167152u);
ST(u32,4,(80u+r4),r7,7167159u);
if(!((sf^of)|zf))goto L6d5e87;
L6d5cc1:steps+=2;
ST(u32,4,(760u+r3),4294967295u,7167169u);
{u32 t=7255024u,p=r4-4;ST(u32,4,p,7167184u,7167179u);r4=p;pc=t;goto out;}
L6d5cd0:steps+=18;
ST(u32,4,(160u+r4),r0,7167184u);
ST(u8,1,(17u+r0),1u,7167191u);
r0=LD(u32,4,(160u+r4),7167195u);
ST(u32,4,(4u+r0),r0,7167202u);
r0=LD(u32,4,(160u+r4),7167205u);
ST(u32,4,(0u+r0),r0,7167212u);
r0=LD(u32,4,(160u+r4),7167214u);
ST(u32,4,(8u+r0),r0,7167221u);
ST(u32,4,(164u+r4),r7,7167224u);
ST(u8,1,(968u+r4),27u,7167231u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7167239u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7167240u);r4=p;}
r1=(60u+r4);
ST(u32,4,(476u+r4),r7,7167249u);
ST(u32,4,(84u+r4),15u,7167256u);
ST(u32,4,(80u+r4),r7,7167264u);
ST(u8,1,(64u+r4),0u,7167268u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7167278u,7167273u);r4=p;pc=t;goto out;}
L6d5d2e:steps+=10;
r1=(340u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7167285u);r4=p;}
r2=(160u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7167293u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7167298u);r4=p;}
{u32 x=4294957294u,p=r4-4;ST(u32,4,p,x,7167299u);r4=p;}
r1=r3;
ST(u8,1,(984u+r4),28u,7167306u);
{u32 t=7165520u,p=r4-4;ST(u32,4,p,7167319u,7167314u);r4=p;pc=t;goto out;}
L6d5d57:steps+=3;
ST(u8,1,(968u+r4),27u,7167319u);
{u32 x=LD(u32,4,(76u+r4),7167327u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d5d73;
L6d5d66:steps+=3;
r1=LD(u32,4,(56u+r4),7167334u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7167338u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7167344u,7167339u);r4=p;pc=t;goto out;}
L6d5d70:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d5d73:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7167347u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7167348u);r4=p;}
r1=(672u+r4);
ST(u32,4,(696u+r4),15u,7167360u);
ST(u32,4,(692u+r4),r7,7167371u);
ST(u8,1,(676u+r4),0u,7167378u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7167391u,7167386u);r4=p;pc=t;goto out;}
L6d5d9f:steps+=3;
ST(u8,1,(968u+r4),29u,7167391u);
r7=LD(u32,4,(120u+r3),7167399u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7167407u,7167402u);r4=p;pc=t;goto out;}
L6d5daf:steps+=5;
r2=LD(u32,4,(72u+r7),7167407u);
ST(u8,1,(7u+r2),((r0>>0)&255u),7167410u);
r0=LD(u32,4,(24u+r6),7167413u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),7167416u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6d6f9f;
L6d5dc1:steps+=2;
{u32 x=LD(u8,1,(8547520u),7167425u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d5dd7;
L6d5dca:steps+=2;
{u32 x=8158620u,p=r4-4;ST(u32,4,p,x,7167434u);r4=p;}
{u32 t=7133824u,p=r4-4;ST(u32,4,p,7167444u,7167439u);r4=p;pc=t;goto out;}
L6d5dd4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d5dd7:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7167447u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7167449u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),15u,7167458u);
ST(u32,4,(80u+r4),0u,7167466u);
ST(u8,1,(64u+r4),0u,7167474u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7167484u,7167479u);r4=p;pc=t;goto out;}
L6d5dfc:steps+=5;
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7167488u);r4=p;}
r1=r3;
ST(u8,1,(972u+r4),32u,7167491u);
{u32 t=7162768u,p=r4-4;ST(u32,4,p,7167504u,7167499u);r4=p;pc=t;goto out;}
L6d5e10:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(20u+r4),zf,7167506u);
ST(u8,1,(968u+r4),29u,7167511u);
{u32 x=LD(u32,4,(76u+r4),7167519u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d5e33;
L6d5e26:steps+=3;
r2=LD(u32,4,(56u+r4),7167526u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7167530u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7167536u,7167531u);r4=p;pc=t;goto out;}
L6d5e30:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d5e33:steps+=4;
r1=LD(u32,4,(120u+r3),7167539u);
r0=LD(u32,4,(8u+r1),7167542u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6d6eb3;
L6d5e42:steps+=3;
r0=LD(u32,4,(0u+r0),7167554u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d5e57;
L6d5e49:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d5e57;
L6d5e4e:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d6eb3;
L6d5e57:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7167583u,7167578u);r4=p;pc=t;goto out;}
L6d5e5f:steps+=2;
r1=r0;
r6=(1u+r1);
L6d5e64:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7167588u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7167588u;goto out_flags;}goto L6d5e64;}
L6d5e6d:steps+=4;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7167599u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7167600u);r4=p;}
goto L6d6eba;
L6d5e80:steps+=1;
r0=LD(u32,4,(140u+r4),7167616u);
L6d5e87:steps+=12;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r1,7167625u);
ST(u32,4,(548u+r4),15u,7167629u);
ST(u32,4,(544u+r4),r1,7167640u);
ST(u8,1,(528u+r4),((r1>>0)&255u),7167647u);
ST(u32,4,(100u+r4),r1,7167654u);
ST(u32,4,(104u+r4),r1,7167658u);
ST(u32,4,(108u+r4),r1,7167662u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7167666u);r4=p;}
r1=(100u+r4);
ST(u8,1,(972u+r4),2u,7167671u);
{u32 t=7211952u,p=r4-4;ST(u32,4,p,7167684u,7167679u);r4=p;pc=t;goto out;}
L6d5ec4:steps+=2;
{u32 x=LD(u8,1,(8547520u),7167684u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d5edf;
L6d5ecd:steps+=4;
r0=LD(u32,4,(80u+r4),7167693u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7167697u);r4=p;}
{u32 x=8158388u,p=r4-4;ST(u32,4,p,x,7167698u);r4=p;}
{u32 t=7133824u,p=r4-4;ST(u32,4,p,7167708u,7167703u);r4=p;pc=t;goto out;}
L6d5edc:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d5edf:steps+=1;
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7167716u,7167711u);r4=p;pc=t;goto out;}
L6d5ee4:steps+=2;
r7=((r0>>0)&255u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7167724u,7167719u);r4=p;pc=t;goto out;}
L6d5eec:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7167735u,7167730u);r4=p;pc=t;goto out;}
L6d5ef7:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7167748u,7167743u);r4=p;pc=t;goto out;}
L6d5f04:steps+=5;
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,7167756u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7167765u,7167760u);r4=p;pc=t;goto out;}
L6d5f15:steps+=2;
r7=((r0>>0)&255u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7167773u,7167768u);r4=p;pc=t;goto out;}
L6d5f1d:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7167784u,7167779u);r4=p;pc=t;goto out;}
L6d5f28:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7167797u,7167792u);r4=p;pc=t;goto out;}
L6d5f35:steps+=6;
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(148u+r4),r0,7167805u);
ST(u32,4,(144u+r4),0u,7167812u);
if(((sf^of)|zf))goto L6d695e;
L6d5f55:steps+=1;
goto L6d5f60;
L6d5f60:steps+=4;
r6=LD(u32,4,(32u+r4),7167840u);
r7=(580u+r4);
r1=r6;
{u32 t=7278672u,p=r4-4;ST(u32,4,p,7167858u,7167853u);r4=p;pc=t;goto out;}
L6d5f72:steps+=4;
r7=(552u+r4);
r1=r6;
ST(u8,1,(968u+r4),3u,7167867u);
{u32 t=7278672u,p=r4-4;ST(u32,4,p,7167880u,7167875u);r4=p;pc=t;goto out;}
L6d5f88:steps+=3;
ST(u8,1,(968u+r4),4u,7167880u);
{u32 x=LD(u8,1,(8547520u),7167888u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d5fdb;
L6d5f99:steps+=4;
r1=LD(u32,4,(556u+r4),7167897u);
r0=16u;
{u32 x=LD(u32,4,(576u+r4),7167909u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6d5fb5;
L6d5fae:steps+=1;
r1=(556u+r4);
L6d5fb5:steps+=3;
{u32 x=LD(u32,4,(604u+r4),7167925u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(584u+r4),7167932u);
if(!cf)goto L6d5fcc;
L6d5fc5:steps+=1;
r0=(584u+r4);
L6d5fcc:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7167948u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7167949u);r4=p;}
{u32 x=8158404u,p=r4-4;ST(u32,4,p,x,7167950u);r4=p;}
{u32 t=7133824u,p=r4-4;ST(u32,4,p,7167960u,7167955u);r4=p;pc=t;goto out;}
L6d5fd8:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d5fdb:steps+=8;
ST(u32,4,(520u+r4),15u,7167963u);
ST(u32,4,(516u+r4),0u,7167974u);
ST(u8,1,(500u+r4),0u,7167985u);
ST(u8,1,(968u+r4),5u,7167993u);
{u32 x=LD(u32,4,(600u+r4),7168001u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7168009u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7168011u);r4=p;}
if((cf|zf))goto L6d635d;
L6d6013:steps+=8;
r0=(588u+r4);
r3=15u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7168031u);r4=p;}
r1=(124u+r4);
ST(u32,4,(148u+r4),r3,7168036u);
ST(u32,4,(144u+r4),0u,7168043u);
ST(u8,1,(128u+r4),0u,7168054u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7168067u,7168062u);r4=p;pc=t;goto out;}
L6d6043:steps+=6;
r1=(552u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7168074u);r4=p;}
r7=8158428u;
r6=(220u+r4);
ST(u8,1,(972u+r4),6u,7168087u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7168100u,7168095u);r4=p;pc=t;goto out;}
L6d6064:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(112u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7168107u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7168108u);r4=p;}
r6=(60u+r4);
ST(u8,1,(976u+r4),7u,7168113u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,7168126u,7168121u);r4=p;pc=t;goto out;}
L6d607e:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7168129u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7168133u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7168134u);r4=p;}
r1=(508u+r4);
ST(u8,1,(980u+r4),8u,7168142u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7168155u,7168150u);r4=p;pc=t;goto out;}
L6d609b:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),7168160u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d60b3;
L6d60a6:steps+=3;
r0=LD(u32,4,(56u+r4),7168166u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7168170u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7168176u,7168171u);r4=p;pc=t;goto out;}
L6d60b0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d60b3:steps+=5;
{u32 x=LD(u32,4,(240u+r4),7168179u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r3,7168186u);
ST(u32,4,(72u+r4),r7,7168190u);
ST(u8,1,(56u+r4),0u,7168194u);
if(cf)goto L6d60d9;
L6d60c9:steps+=3;
r1=LD(u32,4,(220u+r4),7168201u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7168208u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7168214u,7168209u);r4=p;pc=t;goto out;}
L6d60d6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d60d9:steps+=6;
ST(u8,1,(968u+r4),5u,7168217u);
{u32 x=LD(u32,4,(136u+r4),7168225u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(240u+r4),r3,7168232u);
ST(u32,4,(236u+r4),r7,7168239u);
ST(u8,1,(220u+r4),0u,7168246u);
if(cf)goto L6d610d;
L6d6100:steps+=3;
r2=LD(u32,4,(116u+r4),7168256u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7168260u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7168266u,7168261u);r4=p;pc=t;goto out;}
L6d610a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d610d:steps+=6;
r7=LD(u32,4,(88u+r4),7168269u);
r0=(208u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7168280u);r4=p;}
r0=(584u+r4);
r3=(88u+r4);
{u32 t=4616416u,p=r4-4;ST(u32,4,p,7168297u,7168292u);r4=p;pc=t;goto out;}
L6d6129:steps+=4;
r6=r0;
r0=LD(u32,4,(0u+r6),7168299u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d6137;
L6d6131:steps+=3;
r1=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d613c;
L6d6137:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7168316u,7168311u);r4=p;pc=t;goto out;}
L6d613c:steps+=2;
{u32 x=LD(u32,4,(4u+r6),7168316u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d6249;
L6d6145:steps+=9;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7168327u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7168329u);r4=p;}
r2=(588u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7168337u);r4=p;}
r1=(124u+r4);
ST(u32,4,(148u+r4),15u,7168342u);
ST(u32,4,(144u+r4),r3,7168353u);
ST(u8,1,(128u+r4),((r3>>0)&255u),7168360u);
L6d616f:steps+=1;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7168372u,7168367u);r4=p;pc=t;goto out;}
L6d6170:steps+=2;
r4=2348798650u;
if(zf)goto L6d619b;
goto L6d6177;
L6d6174:steps+=4;
r6=LD(u32,4,(24u+r4),7168372u);
r1=r6;
ST(u8,1,(968u+r4),9u,7168378u);
{u32 t=7150320u,p=r4-4;ST(u32,4,p,7168391u,7168386u);r4=p;pc=t;goto out;}
L6d6177:steps+=2;
{u32 x=LD(u8,1,(612681422u+r3),7168375u),y=(((r1>>0)&255u))&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(612681422u+r3),z,7168375u);}
X->fpc=7168381u;X->fault=2;goto fault;
L6d6181:steps+=6;
{u32 x=r0,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(LD(u32,4,(1150025727u+r1),7168387u))*(i64)(i32)(280982564u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=LD(u8,1,(0u+r0),7168397u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7168397u);}
{u32 x=LD(u8,1,(0u+r1),7168399u),y=(((r3>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,7168399u);}
r4=34852u;
{u32 x=LD(u8,1,(4u+r3),7168406u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4u+r3),z,7168406u);}
goto L6d6199;
L6d6187:steps+=4;
r0=LD(u32,4,(116u+r4),7168391u);
r7=16u;
{u32 x=LD(u32,4,(136u+r4),7168400u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6d619d;
L6d6199:steps+=1;
r0=(116u+r4);
goto L6d619d;
L6d619b:steps+=1;
{u32 x=((r0>>0)&255u),y=(116u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L6d619d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7168413u);r4=p;}
r0=LD(u32,4,(120u+r6),7168414u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7168422u,7168417u);r4=p;pc=t;goto out;}
L6d61a6:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(968u+r4),5u,7168425u);
{u32 x=LD(u32,4,(136u+r4),7168433u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d61c7;
L6d61ba:steps+=3;
r0=LD(u32,4,(116u+r4),7168442u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7168446u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7168452u,7168447u);r4=p;pc=t;goto out;}
L6d61c4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d61c7:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7168455u);r4=p;}
{u32 x=8086176u,p=r4-4;ST(u32,4,p,x,7168457u);r4=p;}
r1=(120u+r4);
ST(u32,4,(144u+r4),15u,7168466u);
ST(u32,4,(140u+r4),r3,7168477u);
ST(u8,1,(124u+r4),((r3>>0)&255u),7168484u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7168493u,7168488u);r4=p;pc=t;goto out;}
L6d61ed:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7168493u);r4=p;}
ST(u8,1,(972u+r4),10u,7168494u);
r2=LD(u32,4,(0u+r6),7168502u);
r2=LD(u32,4,(32u+r2),7168504u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7168507u);r4=p;}
r0=(120u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7168513u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7168518u,7168516u);r4=p;pc=t;goto out;}
L6d6206:steps+=3;
ST(u8,1,(968u+r4),5u,7168518u);
{u32 x=LD(u32,4,(136u+r4),7168526u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d6224;
L6d6217:steps+=3;
r0=LD(u32,4,(116u+r4),7168535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7168539u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7168545u,7168540u);r4=p;pc=t;goto out;}
L6d6221:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d6224:steps+=2;
{u32 x=LD(u8,1,(237u+r6),7168548u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d6c08;
L6d6230:steps+=6;
r1=(328u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7168567u);r4=p;}
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7168572u);r4=p;}
r0=(588u+r4);
{u32 t=4616112u,p=r4-4;ST(u32,4,p,7168585u,7168580u);r4=p;pc=t;goto out;}
L6d6249:steps+=1;
r3=LD(u32,4,(24u+r4),7168585u);
L6d624d:steps+=4;
r1=(496u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7168596u);r4=p;}
r6=(100u+r4);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,7168606u,7168601u);r4=p;pc=t;goto out;}
L6d625e:steps+=10;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7168608u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7168610u);r4=p;}
r2=(560u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7168618u);r4=p;}
r1=(648u+r4);
ST(u32,4,(672u+r4),15u,7168626u);
ST(u32,4,(668u+r4),r6,7168637u);
ST(u8,1,(652u+r4),0u,7168644u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7168657u,7168652u);r4=p;pc=t;goto out;}
L6d6291:steps+=4;
ST(u32,4,(28u+r4),r6,7168657u);
ST(u32,4,(176u+r4),4294957294u,7168661u);
ST(u8,1,(20u+r4),46u,7168672u);
goto L6d62b0;
L6d62b0:steps+=12;
ST(u8,1,(39u+r4),0u,7168688u);
ST(u32,4,(632u+r4),15u,7168693u);
ST(u32,4,(628u+r4),0u,7168704u);
ST(u8,1,(612u+r4),0u,7168715u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7168723u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7168729u);r4=p;}
r1=(644u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7168737u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(980u+r4),12u,7168740u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,7168753u,7168748u);r4=p;pc=t;goto out;}
L6d62f1:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d6376;
L6d62f8:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7168760u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(184u+r4);
r2=(640u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,7168782u,7168777u);r4=p;pc=t;goto out;}
L6d630e:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7168782u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7168784u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7168786u);r4=p;}
r1=(620u+r4);
ST(u8,1,(980u+r4),13u,7168794u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7168807u,7168802u);r4=p;pc=t;goto out;}
L6d6327:steps+=3;
ST(u8,1,(968u+r4),12u,7168807u);
{u32 x=LD(u32,4,(204u+r4),7168815u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d6349;
L6d6339:steps+=3;
r2=LD(u32,4,(184u+r4),7168825u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7168832u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7168838u,7168833u);r4=p;pc=t;goto out;}
L6d6346:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d6349:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7168844u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7168845u);r4=p;}
r1=(644u+r4);
{u32 t=4201296u,p=r4-4;ST(u32,4,p,7168859u,7168854u);r4=p;pc=t;goto out;}
L6d635b:steps+=1;
goto L6d6393;
L6d635d:steps+=4;
r0=(560u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7168868u);r4=p;}
r1=(508u+r4);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7168881u,7168876u);r4=p;pc=t;goto out;}
L6d6371:steps+=1;
{if(steps>=X->end){pc=7168589u;goto out_flags;}goto L6d624d;}
L6d6376:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7168886u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7168888u);r4=p;}
r0=(644u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7168897u);r4=p;}
r1=(620u+r4);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7168910u,7168905u);r4=p;pc=t;goto out;}
L6d638e:steps+=1;
ST(u8,1,(39u+r4),1u,7168910u);
L6d6393:steps+=3;
{u32 x=LD(u32,4,(28u+r4),7168915u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,7168915u);}
{u32 x=LD(u32,4,(632u+r4),7168920u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d63af;
L6d63a2:steps+=3;
r0=LD(u32,4,(612u+r4),7168930u);
ST(u32,4,(40u+r4),r0,7168937u);
goto L6d63bc;
L6d63af:steps+=3;
r1=(612u+r4);
ST(u32,4,(40u+r4),r1,7168950u);
r0=r1;
L6d63bc:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(120u+r3),7168958u);
if(!zf)goto L6d63d2;
L6d63c3:steps+=5;
r2=LD(u32,4,(8u+r6),7168963u);
r7=16u;
ST(u32,4,(0u+r2),r0,7168971u);
{u32 x=LD(u32,4,(8u+r6),7168973u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7168973u);}
goto L6d6427;
L6d63d2:steps+=1;
r2=(1u+r0);
L6d63d5:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7168981u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7168981u;goto out_flags;}goto L6d63d5;}
L6d63de:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(168u+r4),r0,7168992u);
r0=LD(u32,4,(16u+r6),7168999u);
r1=LD(u32,4,(60u+r0),7169002u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7169005u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d63fd;
L6d63f2:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7169017u,7169012u);r4=p;pc=t;goto out;}
L6d63f9:steps+=1;
r3=LD(u32,4,(24u+r4),7169017u);
L6d63fd:steps+=7;
r2=LD(u32,4,(40u+r4),7169021u);
r7=LD(u32,4,(8u+r6),7169025u);
r0=LD(u32,4,(168u+r4),7169028u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7169035u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7169036u);r4=p;}
ST(u32,4,(0u+r7),5u,7169037u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7169048u,7169043u);r4=p;pc=t;goto out;}
L6d6418:steps+=4;
ST(u32,4,(8u+r7),r0,7169048u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r6),7169054u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7169054u);}
r7=16u;
L6d6427:steps+=5;
r2=LD(u32,4,(176u+r4),7169063u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(120u+r3),7169072u);
ST(u32,4,(168u+r4),0u,7169075u);
if(((sf^of)|zf))goto L6d644c;
L6d6440:steps+=4;
r0=LD(u32,4,(12u+r6),7169088u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(4294967280u+r0+(r2<<0));
goto L6d649b;
L6d644c:steps+=2;
{u32 x=r2,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6d645e;
L6d6454:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(8u+r6),7169111u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
goto L6d649b;
L6d645e:steps+=2;
{u32 x=r2,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d6498;
L6d6466:steps+=2;
{u32 x=r2,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d6490;
L6d646e:steps+=8;
r1=LD(u32,4,(12u+r6),7169134u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),7169139u);
r0=4294957294u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(7u+r1),7169149u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6d648c;
L6d6485:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6d649b;
L6d648c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6d649b;
L6d6490:steps+=3;
r0=LD(u32,4,(16u+r6),7169168u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6d649b;
L6d6498:steps+=1;
r0=(64u+r6);
L6d649b:steps+=9;
r2=LD(u32,4,(8u+r6),7169179u);
r1=(168u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7169189u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7169190u);r4=p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7169194u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7169195u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7169196u);r4=p;}
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7169202u,7169197u);r4=p;pc=t;goto out;}
L6d64b2:steps+=14;
r2=LD(u32,4,(0u+r0),7169202u);
r1=LD(u32,4,(8u+r6),7169204u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7169209u);
r2=LD(u32,4,(8u+r0),7169211u);
ST(u32,4,(8u+r1),r2,7169214u);
r0=LD(u32,4,(12u+r0),7169217u);
ST(u32,4,(12u+r1),r0,7169220u);
r0=LD(u32,4,(120u+r3),7169223u);
r0=LD(u32,4,(8u+r0),7169226u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(39u+r4),7169234u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d650f;
L6d64d9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7169241u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d680c;
L6d64e2:steps+=3;
{u32 x=LD(u32,4,(632u+r4),7169250u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),4294967294u,7169257u);
if(cf){if(steps>=X->end){pc=7168688u;goto out_flags;}goto L6d62b0;}
L6d64fa:steps+=3;
r1=LD(u32,4,(612u+r4),7169274u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7169281u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7169287u,7169282u);r4=p;pc=t;goto out;}
L6d6507:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7168688u;goto out_flags;}goto L6d62b0;}
L6d650f:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7169295u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d67af;
L6d6518:steps+=3;
r1=LD(u32,4,(48u+r4),7169304u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d6543;
L6d6520:steps+=8;
r2=LD(u32,4,(8u+r0),7169312u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7169315u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7169317u);r4=p;}
r0=(504u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7169325u);r4=p;}
r1=(536u+r4);
ST(u32,4,(60u+r4),r2,7169333u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7169342u,7169337u);r4=p;pc=t;goto out;}
L6d653e:steps+=1;
goto L6d67af;
L6d6543:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),7169347u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d67af;
L6d654c:steps+=9;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7169358u);r4=p;}
r6=15u;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7169364u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),r6,7169373u);
ST(u32,4,(80u+r4),r7,7169377u);
ST(u8,1,(64u+r4),0u,7169381u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7169391u,7169386u);r4=p;pc=t;goto out;}
L6d656f:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7169391u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7169393u);r4=p;}
r1=(504u+r4);
ST(u8,1,(976u+r4),14u,7169401u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7169409u);r4=p;}
r1=(124u+r4);
ST(u32,4,(148u+r4),r6,7169414u);
ST(u32,4,(144u+r4),r7,7169421u);
ST(u8,1,(128u+r4),0u,7169428u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7169441u,7169436u);r4=p;pc=t;goto out;}
L6d6574:steps+=12;
{u32 x=((r0>>0)&255u),y=(248u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(0u+r0),7169398u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7169398u);}
{u32 x=((r2>>8)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=LD(u8,1,(0u+r0+(r2<<3)),7169402u),y=(((r0>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(LD(u32,4,(0u+r0),7169405u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r6),7169407u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r6),z,7169407u);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7169409u);r4=p;}
r1=(124u+r4);
ST(u32,4,(148u+r4),r6,7169414u);
ST(u32,4,(144u+r4),r7,7169421u);
ST(u8,1,(128u+r4),0u,7169428u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7169441u,7169436u);r4=p;pc=t;goto out;}
L6d65a1:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7169441u);r4=p;}
ST(u8,1,(972u+r4),15u,7169443u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7169451u);r4=p;}
r2=(532u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7169459u);r4=p;}
r1=(228u+r4);
ST(u32,4,(252u+r4),r6,7169467u);
ST(u32,4,(248u+r4),r7,7169474u);
ST(u8,1,(232u+r4),0u,7169481u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7169494u,7169489u);r4=p;pc=t;goto out;}
L6d65d6:steps+=6;
r0=(216u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7169501u);r4=p;}
r7=8158444u;
r6=(184u+r4);
ST(u8,1,(972u+r4),16u,7169514u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7169527u,7169522u);r4=p;pc=t;goto out;}
L6d65f7:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7169530u);r4=p;}
r7=8158436u;
r6=(304u+r4);
ST(u8,1,(972u+r4),17u,7169543u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7169556u,7169551u);r4=p;pc=t;goto out;}
L6d6614:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(112u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7169563u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7169564u);r4=p;}
r6=(280u+r4);
ST(u8,1,(976u+r4),18u,7169572u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,7169585u,7169580u);r4=p;pc=t;goto out;}
L6d6631:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7169585u);r4=p;}
r7=8158432u;
r6=(256u+r4);
ST(u8,1,(980u+r4),19u,7169598u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7169611u,7169606u);r4=p;pc=t;goto out;}
L6d664b:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(968u+r4),20u,7169614u);
r2=LD(u32,4,(0u+r3),7169622u);
r2=LD(u32,4,(8u+r2),7169624u);
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7169631u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7169632u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7169637u,7169635u);r4=p;pc=t;goto out;}
L6d6665:steps+=2;
{u32 x=LD(u32,4,(268u+r4),7169637u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d667f;
L6d666f:steps+=3;
r0=LD(u32,4,(248u+r4),7169647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7169654u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7169660u,7169655u);r4=p;pc=t;goto out;}
L6d667c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d667f:steps+=7;
r6=16u;
{u32 x=LD(u32,4,(296u+r4),7169668u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(268u+r4),r7,7169680u);
ST(u32,4,(264u+r4),0u,7169687u);
ST(u8,1,(248u+r4),0u,7169698u);
if(cf)goto L6d66bc;
L6d66ac:steps+=3;
r1=LD(u32,4,(276u+r4),7169708u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7169715u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7169721u,7169716u);r4=p;pc=t;goto out;}
L6d66b9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d66bc:steps+=5;
{u32 x=LD(u32,4,(324u+r4),7169724u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),r7,7169731u);
ST(u32,4,(292u+r4),0u,7169738u);
ST(u8,1,(276u+r4),0u,7169749u);
if(cf)goto L6d66ef;
L6d66df:steps+=3;
r2=LD(u32,4,(304u+r4),7169759u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7169766u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7169772u,7169767u);r4=p;pc=t;goto out;}
L6d66ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d66ef:steps+=5;
{u32 x=LD(u32,4,(204u+r4),7169775u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(324u+r4),r7,7169782u);
ST(u32,4,(320u+r4),0u,7169789u);
ST(u8,1,(304u+r4),0u,7169800u);
if(cf)goto L6d6722;
L6d6712:steps+=3;
r0=LD(u32,4,(184u+r4),7169810u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7169817u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7169823u,7169818u);r4=p;pc=t;goto out;}
L6d671f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d6722:steps+=5;
{u32 x=LD(u32,4,(240u+r4),7169826u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(204u+r4),r7,7169833u);
ST(u32,4,(200u+r4),0u,7169840u);
ST(u8,1,(184u+r4),0u,7169851u);
if(cf)goto L6d6755;
L6d6745:steps+=3;
r1=LD(u32,4,(220u+r4),7169861u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7169868u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7169874u,7169869u);r4=p;pc=t;goto out;}
L6d6752:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d6755:steps+=5;
{u32 x=LD(u32,4,(136u+r4),7169877u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(240u+r4),r7,7169884u);
ST(u32,4,(236u+r4),0u,7169891u);
ST(u8,1,(220u+r4),0u,7169902u);
if(cf)goto L6d6785;
L6d6778:steps+=3;
r2=LD(u32,4,(116u+r4),7169912u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7169916u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7169922u,7169917u);r4=p;pc=t;goto out;}
L6d6782:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d6785:steps+=5;
{u32 x=LD(u32,4,(76u+r4),7169925u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r7,7169929u);
ST(u32,4,(132u+r4),0u,7169936u);
ST(u8,1,(116u+r4),0u,7169947u);
if(cf)goto L6d67af;
L6d67a2:steps+=3;
r0=LD(u32,4,(56u+r4),7169954u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7169958u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7169964u,7169959u);r4=p;pc=t;goto out;}
L6d67ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d67af:steps+=4;
r0=LD(u32,4,(120u+r3),7169967u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(28u+r4),7169973u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(sf)goto L6d67f9;
L6d67bb:steps+=5;
r2=LD(u32,4,(12u+r0),7169979u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r0),7169987u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6d67e7;
L6d67c8:steps+=1;
goto L6d67d0;
L6d67d0:steps+=7;
r2=LD(u32,4,(8u+r0),7170000u);
ST(u32,4,(0u+r2),0u,7170003u);
{u32 x=LD(u32,4,(8u+r0),7170009u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7170009u);}
r2=LD(u32,4,(12u+r0),7170013u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r0),7170018u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7170000u;goto out_flags;}goto L6d67d0;}
L6d67e7:steps+=5;
r2=LD(u32,4,(12u+r0),7170023u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r0),r2,7170028u);
{u32 x=LD(u32,4,(632u+r4),7170031u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L6d685f;
L6d67f9:steps+=5;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r0),7170047u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7170047u);}
{u32 x=LD(u32,4,(632u+r4),7170050u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L6d685f;
L6d680c:steps+=4;
r0=LD(u32,4,(120u+r3),7170060u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(28u+r4),7170066u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(sf)goto L6d6850;
L6d6818:steps+=5;
r2=LD(u32,4,(12u+r0),7170072u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r0),7170080u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6d6846;
L6d6825:steps+=1;
goto L6d6830;
L6d6830:steps+=7;
r2=LD(u32,4,(8u+r0),7170096u);
ST(u32,4,(0u+r2),0u,7170099u);
{u32 x=LD(u32,4,(8u+r0),7170105u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7170105u);}
r2=LD(u32,4,(12u+r0),7170108u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r0),7170113u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7170096u;goto out_flags;}goto L6d6830;}
L6d6846:steps+=4;
r2=LD(u32,4,(12u+r0),7170118u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r0),r2,7170123u);
goto L6d6858;
L6d6850:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r0),7170133u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7170133u);}
L6d6858:steps+=1;
{u32 x=LD(u32,4,(632u+r4),7170136u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6d685f:steps+=1;
if(cf)goto L6d6871;
L6d6861:steps+=3;
r0=LD(u32,4,(612u+r4),7170145u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7170152u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7170158u,7170153u);r4=p;pc=t;goto out;}
L6d686e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d6871:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(660u+r4),7170166u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d688f;
L6d687f:steps+=3;
r1=LD(u32,4,(640u+r4),7170175u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7170182u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7170188u,7170183u);r4=p;pc=t;goto out;}
L6d688c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d688f:steps+=6;
{u32 x=LD(u32,4,(520u+r4),7170191u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(660u+r4),r7,7170203u);
ST(u32,4,(656u+r4),0u,7170210u);
ST(u8,1,(640u+r4),0u,7170221u);
if(cf)goto L6d68c7;
L6d68b7:steps+=3;
r2=LD(u32,4,(500u+r4),7170231u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7170238u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7170244u,7170239u);r4=p;pc=t;goto out;}
L6d68c4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d68c7:steps+=5;
{u32 x=LD(u32,4,(576u+r4),7170247u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(520u+r4),r7,7170254u);
ST(u32,4,(516u+r4),0u,7170261u);
ST(u8,1,(500u+r4),0u,7170272u);
if(cf)goto L6d68fa;
L6d68ea:steps+=3;
r0=LD(u32,4,(556u+r4),7170282u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7170289u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7170295u,7170290u);r4=p;pc=t;goto out;}
L6d68f7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d68fa:steps+=6;
ST(u8,1,(968u+r4),2u,7170298u);
{u32 x=LD(u32,4,(604u+r4),7170306u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(576u+r4),r7,7170313u);
ST(u32,4,(572u+r4),0u,7170320u);
ST(u8,1,(556u+r4),0u,7170331u);
if(cf)goto L6d6935;
L6d6925:steps+=3;
r1=LD(u32,4,(584u+r4),7170341u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7170348u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7170354u,7170349u);r4=p;pc=t;goto out;}
L6d6932:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d6935:steps+=5;
r0=LD(u32,4,(144u+r4),7170357u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(148u+r4),7170367u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r0,7170374u);
if((sf^of)){if(steps>=X->end){pc=7167840u;goto out_flags;}goto L6d5f60;}
L6d6953:steps+=2;
{u32 x=LD(u32,4,(48u+r4),7170387u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d6b69;
L6d695e:steps+=2;
{u32 x=LD(u8,1,(237u+r3),7170398u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d6b69;
L6d696b:steps+=2;
{u32 x=LD(u8,1,(288u+r3),7170411u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d6b69;
goto L6d6978;
L6d696e:steps+=3;
{u32 x=LD(u32,4,(0u+r0),7170414u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7170414u);}
{u32 x=LD(u8,1,(0u+r0),7170416u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7170416u);}
if(!zf)goto L6d6b69;
L6d6978:steps+=8;
{u32 x=43u,p=r4-4;ST(u32,4,p,x,7170424u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8158472u,p=r4-4;ST(u32,4,p,x,7170428u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),15u,7170437u);
ST(u32,4,(80u+r4),r6,7170445u);
ST(u8,1,(64u+r4),0u,7170449u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7170459u,7170454u);r4=p;pc=t;goto out;}
L6d699b:steps+=8;
ST(u8,1,(968u+r4),21u,7170459u);
r2=LD(u32,4,(0u+r3),7170467u);
r2=LD(u32,4,(60u+r2),7170469u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7170472u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7170478u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7170483u,7170481u);r4=p;pc=t;goto out;}
L6d69b3:steps+=3;
ST(u8,1,(968u+r4),2u,7170483u);
{u32 x=LD(u32,4,(76u+r4),7170491u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d69cf;
L6d69c2:steps+=3;
r0=LD(u32,4,(56u+r4),7170498u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7170502u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7170508u,7170503u);r4=p;pc=t;goto out;}
L6d69cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d69cf:steps+=3;
ST(u32,4,(40u+r4),r6,7170511u);
ST(u32,4,(28u+r4),r6,7170515u);
goto L6d69e0;
L6d69e0:steps+=4;
r6=LD(u32,4,(100u+r4),7170528u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(104u+r4),7170534u);
if(!zf)goto L6d69f0;
L6d69ec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6d6a07;
L6d69f0:steps+=9;
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7170553u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7170553u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6d6a07:steps+=3;
r1=LD(u32,4,(40u+r4),7170567u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6d6afb;
L6d6a13:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d6a30;
L6d6a17:steps+=10;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7170590u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7170590u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d6a39;
L6d6a30:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7170613u,7170608u);r4=p;pc=t;goto out;}
L6d6a35:steps+=1;
r6=LD(u32,4,(100u+r4),7170613u);
L6d6a39:steps+=10;
r1=LD(u32,4,(28u+r4),7170617u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7170621u);r4=p;}
r0=(0u+r6+(r1<<0));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7170626u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7170628u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),15u,7170633u);
ST(u32,4,(84u+r4),0u,7170641u);
ST(u8,1,(68u+r4),0u,7170649u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7170659u,7170654u);r4=p;pc=t;goto out;}
L6d6a63:steps+=6;
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7170663u);r4=p;}
r7=8047716u;
r6=(184u+r4);
ST(u8,1,(972u+r4),22u,7170676u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7170689u,7170684u);r4=p;pc=t;goto out;}
L6d6a81:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(968u+r4),23u,7170692u);
r2=LD(u32,4,(0u+r3),7170700u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7170702u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7170704u);r4=p;}
r0=LD(u32,4,(60u+r2),7170705u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,7170712u,7170710u);r4=p;pc=t;goto out;}
L6d6a98:steps+=2;
{u32 x=LD(u32,4,(204u+r4),7170712u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d6ab2;
L6d6aa2:steps+=3;
r1=LD(u32,4,(184u+r4),7170722u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7170729u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7170735u,7170730u);r4=p;pc=t;goto out;}
L6d6aaf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d6ab2:steps+=6;
ST(u8,1,(968u+r4),2u,7170738u);
{u32 x=LD(u32,4,(76u+r4),7170746u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(204u+r4),15u,7170751u);
ST(u32,4,(200u+r4),0u,7170762u);
ST(u8,1,(184u+r4),0u,7170773u);
if(cf)goto L6d6aec;
L6d6adf:steps+=3;
r2=LD(u32,4,(56u+r4),7170783u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7170787u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7170793u,7170788u);r4=p;pc=t;goto out;}
L6d6ae9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d6aec:steps+=3;
{u32 x=LD(u32,4,(40u+r4),7170796u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,7170796u);}
{u32 x=LD(u32,4,(28u+r4),7170801u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,7170801u);}
{if(steps>=X->end){pc=7170528u;goto out_flags;}goto L6d69e0;}
L6d6afb:steps+=1;
{u32 t=7185824u,p=r4-4;ST(u32,4,p,7170816u,7170811u);r4=p;pc=t;goto out;}
L6d6b00:steps+=3;
r0=LD(u32,4,(44u+r4),7170816u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6d6d3a;
L6d6b0d:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=40u,p=r4-4;ST(u32,4,p,x,7170831u);r4=p;}
{u32 x=8158556u,p=r4-4;ST(u32,4,p,x,7170833u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),15u,7170842u);
ST(u32,4,(80u+r4),r0,7170850u);
ST(u8,1,(64u+r4),((r0>>0)&255u),7170854u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7170863u,7170858u);r4=p;pc=t;goto out;}
L6d6b2f:steps+=8;
r1=LD(u32,4,(24u+r4),7170863u);
ST(u8,1,(968u+r4),26u,7170867u);
r0=LD(u32,4,(0u+r1),7170875u);
r0=LD(u32,4,(60u+r0),7170877u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7170880u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7170886u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7170889u,7170887u);r4=p;pc=t;goto out;}
L6d6b49:steps+=3;
ST(u8,1,(968u+r4),2u,7170889u);
{u32 x=LD(u32,4,(76u+r4),7170897u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d6b65;
L6d6b58:steps+=3;
r1=LD(u32,4,(56u+r4),7170904u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7170908u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7170914u,7170909u);r4=p;pc=t;goto out;}
L6d6b62:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d6b65:steps+=1;
r3=LD(u32,4,(24u+r4),7170917u);
L6d6b69:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7170921u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7170928u,7170923u);r4=p;pc=t;goto out;}
L6d6b70:steps+=7;
r2=LD(u32,4,(52u+r4),7170928u);
r6=(696u+r3);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(44u+r4);
ST(u32,4,(44u+r4),r0,7170945u);
ST(u32,4,(0u+r0),r2,7170949u);
{u32 t=7216304u,p=r4-4;ST(u32,4,p,7170956u,7170951u);r4=p;pc=t;goto out;}
L6d6b8c:steps+=4;
r0=LD(u32,4,(100u+r4),7170956u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d6bb4;
L6d6b96:steps+=4;
r1=LD(u32,4,(44u+r4),7170966u);
r7=LD(u32,4,(104u+r4),7170970u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7170974u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,7170980u,7170975u);r4=p;pc=t;goto out;}
L6d6ba4:steps+=4;
r2=LD(u32,4,(104u+r4),7170980u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7170987u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7170993u,7170988u);r4=p;pc=t;goto out;}
L6d6bb1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d6bb4:steps+=6;
ST(u8,1,(968u+r4),((r3>>0)&255u),7170996u);
{u32 x=LD(u32,4,(548u+r4),7171003u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r3,7171011u);
ST(u32,4,(104u+r4),r3,7171015u);
ST(u32,4,(108u+r4),r3,7171019u);
if(cf)goto L6d6be1;
L6d6bd1:steps+=3;
r0=LD(u32,4,(528u+r4),7171025u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7171032u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7171038u,7171033u);r4=p;pc=t;goto out;}
L6d6bde:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d6be1:steps+=7;
r0=LD(u32,4,(80u+r4),7171041u);
r3=LD(u32,4,(24u+r4),7171045u);
r6=LD(u32,4,(32u+r4),7171049u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(140u+r4),7171056u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r0,7171063u);
if((sf^of)){if(steps>=X->end){pc=7167616u;goto out_flags;}goto L6d5e80;}
L6d6c01:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=7167169u;goto out_flags;}goto L6d5cc1;}
L6d6c08:steps+=2;
{u32 x=LD(u32,4,(520u+r4),7171080u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d6c21;
L6d6c11:steps+=3;
r1=LD(u32,4,(500u+r4),7171089u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7171096u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7171102u,7171097u);r4=p;pc=t;goto out;}
L6d6c1e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d6c21:steps+=6;
{u32 x=LD(u32,4,(576u+r4),7171105u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(520u+r4),r6,7171117u);
ST(u32,4,(516u+r4),r3,7171124u);
ST(u8,1,(500u+r4),((r3>>0)&255u),7171131u);
if(cf)goto L6d6c54;
L6d6c44:steps+=3;
r2=LD(u32,4,(556u+r4),7171140u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7171147u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7171153u,7171148u);r4=p;pc=t;goto out;}
L6d6c51:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d6c54:steps+=5;
{u32 x=LD(u32,4,(604u+r4),7171156u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(576u+r4),r6,7171163u);
ST(u32,4,(572u+r4),r3,7171170u);
ST(u8,1,(556u+r4),((r3>>0)&255u),7171177u);
if(cf)goto L6d6c82;
L6d6c72:steps+=3;
r0=LD(u32,4,(584u+r4),7171186u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7171193u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7171199u,7171194u);r4=p;pc=t;goto out;}
L6d6c7f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d6c82:steps+=6;
r0=LD(u32,4,(100u+r4),7171202u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(604u+r4),r6,7171208u);
ST(u32,4,(600u+r4),r3,7171215u);
ST(u8,1,(584u+r4),((r3>>0)&255u),7171222u);
if(zf)goto L6d6cc2;
L6d6c9f:steps+=4;
r1=LD(u32,4,(44u+r4),7171231u);
r7=LD(u32,4,(104u+r4),7171235u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7171239u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,7171245u,7171240u);r4=p;pc=t;goto out;}
L6d6cad:steps+=4;
r2=LD(u32,4,(104u+r4),7171245u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7171252u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7171258u,7171253u);r4=p;pc=t;goto out;}
L6d6cba:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=16u;
L6d6cc2:steps+=5;
{u32 x=LD(u32,4,(548u+r4),7171266u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r3,7171273u);
ST(u32,4,(104u+r4),r3,7171277u);
ST(u32,4,(108u+r4),r3,7171281u);
if(cf)goto L6d6ce7;
L6d6cd7:steps+=3;
r0=LD(u32,4,(528u+r4),7171287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7171294u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7171300u,7171295u);r4=p;pc=t;goto out;}
L6d6ce4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d6ce7:steps+=16;
ST(u32,4,(968u+r4),4294967295u,7171303u);
r0=LD(u32,4,(88u+r4),7171314u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7171318u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7171323u);r4=p;}
ST(u32,4,(556u+r4),r6,7171324u);
ST(u32,4,(552u+r4),r3,7171331u);
ST(u8,1,(536u+r4),((r3>>0)&255u),7171338u);
r2=LD(u32,4,(0u+r0),7171345u);
r6=r1;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7171349u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7171350u);r4=p;}
r1=(224u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7171358u);r4=p;}
r7=r6;
{u32 t=4634448u,p=r4-4;ST(u32,4,p,7171366u,7171361u);r4=p;pc=t;goto out;}
L6d6d26:steps+=3;
r2=LD(u32,4,(88u+r4),7171366u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7171370u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7171376u,7171371u);r4=p;pc=t;goto out;}
L6d6d30:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L6d73a2;
L6d6d3a:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7171386u);r4=p;}
r0=(696u+r4);
{u32 x=8158516u,p=r4-4;ST(u32,4,p,x,7171394u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7171399u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7171405u,7171400u);r4=p;pc=t;goto out;}
L6d6d4d:steps+=10;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7171410u);r4=p;}
r7=15u;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7171416u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),r7,7171425u);
ST(u32,4,(80u+r4),r3,7171429u);
ST(u8,1,(64u+r4),((r3>>0)&255u),7171433u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7171442u,7171437u);r4=p;pc=t;goto out;}
L6d6d72:steps+=6;
ST(u8,1,(968u+r4),24u,7171442u);
r0=(692u+r4);
ST(u32,4,(136u+r4),r7,7171457u);
ST(u32,4,(132u+r4),r3,7171464u);
ST(u8,1,(116u+r4),((r3>>0)&255u),7171471u);
r2=(1u+r0);
L6d6d96:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7171478u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7171478u;goto out_flags;}goto L6d6d96;}
L6d6d9f:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7171489u);r4=p;}
r1=(696u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7171497u);r4=p;}
r1=(120u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7171507u,7171502u);r4=p;pc=t;goto out;}
L6d6db3:steps+=9;
r1=LD(u32,4,(24u+r4),7171507u);
r0=(52u+r4);
ST(u8,1,(968u+r4),25u,7171515u);
r2=LD(u32,4,(0u+r1),7171523u);
r2=LD(u32,4,(8u+r2),7171525u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7171528u);r4=p;}
r0=(116u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7171533u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7171536u,7171534u);r4=p;pc=t;goto out;}
L6d6dd0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(136u+r4),7171541u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d6deb;
L6d6dde:steps+=3;
r0=LD(u32,4,(116u+r4),7171550u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7171554u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7171560u,7171555u);r4=p;pc=t;goto out;}
L6d6de8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d6deb:steps+=5;
{u32 x=LD(u32,4,(76u+r4),7171563u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r7,7171567u);
ST(u32,4,(132u+r4),r3,7171574u);
ST(u8,1,(116u+r4),((r3>>0)&255u),7171581u);
if(cf)goto L6d6e10;
L6d6e03:steps+=3;
r1=LD(u32,4,(56u+r4),7171587u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7171591u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7171597u,7171592u);r4=p;pc=t;goto out;}
L6d6e0d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d6e10:steps+=3;
r0=LD(u32,4,(100u+r4),7171600u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d6e3b;
L6d6e18:steps+=4;
r2=LD(u32,4,(44u+r4),7171608u);
r7=LD(u32,4,(104u+r4),7171612u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7171616u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,7171622u,7171617u);r4=p;pc=t;goto out;}
L6d6e26:steps+=4;
r0=LD(u32,4,(104u+r4),7171622u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7171629u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7171635u,7171630u);r4=p;pc=t;goto out;}
L6d6e33:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=15u;
L6d6e3b:steps+=5;
{u32 x=LD(u32,4,(548u+r4),7171643u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r3,7171650u);
ST(u32,4,(104u+r4),r3,7171654u);
ST(u32,4,(108u+r4),r3,7171658u);
if(cf)goto L6d6e60;
L6d6e50:steps+=3;
r1=LD(u32,4,(528u+r4),7171664u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7171671u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7171677u,7171672u);r4=p;pc=t;goto out;}
L6d6e5d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d6e60:steps+=16;
ST(u32,4,(968u+r4),4294967295u,7171680u);
r0=LD(u32,4,(88u+r4),7171691u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7171695u);r4=p;}
r1=(88u+r4);
ST(u32,4,(552u+r4),r7,7171700u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7171707u);r4=p;}
ST(u32,4,(552u+r4),r3,7171708u);
ST(u8,1,(536u+r4),((r3>>0)&255u),7171715u);
r2=LD(u32,4,(0u+r0),7171722u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7171724u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7171727u);r4=p;}
r2=(224u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7171735u);r4=p;}
r7=r1;
{u32 t=4634448u,p=r4-4;ST(u32,4,p,7171743u,7171738u);r4=p;pc=t;goto out;}
L6d6e9f:steps+=3;
r0=LD(u32,4,(88u+r4),7171743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7171747u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7171753u,7171748u);r4=p;pc=t;goto out;}
L6d6ea9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L6d73a2;
L6d6eb3:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7171763u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7171765u);r4=p;}
L6d6eba:steps+=2;
r1=(672u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7171782u,7171777u);r4=p;pc=t;goto out;}
L6d6ec6:steps+=2;
{u32 x=LD(u8,1,(20u+r4),7171782u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d7032;
L6d6ed1:steps+=2;
r6=LD(u32,4,(32u+r4),7171793u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7171802u,7171797u);r4=p;pc=t;goto out;}
L6d6eda:steps+=2;
{u32 x=LD(u8,1,(8547520u),7171802u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d6ef0;
L6d6ee3:steps+=2;
{u32 x=8158628u,p=r4-4;ST(u32,4,p,x,7171811u);r4=p;}
{u32 t=7133824u,p=r4-4;ST(u32,4,p,7171821u,7171816u);r4=p;pc=t;goto out;}
L6d6eed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d6ef0:steps+=4;
r0=(664u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7171831u);r4=p;}
r1=r3;
{u32 t=7162768u,p=r4-4;ST(u32,4,p,7171839u,7171834u);r4=p;pc=t;goto out;}
L6d6eff:steps+=11;
r3=LD(u32,4,(120u+r3),7171839u);
r7=LD(u32,4,(8u+r3),7171842u);
r6=LD(u32,4,(72u+r3),7171845u);
r0=(72u+r3);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7171851u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7171853u);r4=p;}
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(52u+r4);
ST(u32,4,(52u+r4),0u,7171861u);
ST(u32,4,(156u+r4),r0,7171869u);
{u32 t=7356752u,p=r4-4;ST(u32,4,p,7171881u,7171876u);r4=p;pc=t;goto out;}
L6d6f29:steps+=17;
r2=LD(u32,4,(32u+r4),7171881u);
r1=LD(u32,4,(120u+r2),7171885u);
r1=LD(u32,4,(8u+r1),7171888u);
r6=LD(u32,4,(4294967280u+r1),7171891u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r6,7171897u);
r6=LD(u32,4,(4u+r1),7171899u);
ST(u32,4,(4u+r0),r6,7171902u);
r6=LD(u32,4,(8u+r1),7171905u);
ST(u32,4,(8u+r0),r6,7171908u);
r1=LD(u32,4,(12u+r1),7171911u);
ST(u32,4,(12u+r0),r1,7171914u);
r1=LD(u32,4,(120u+r2),7171917u);
r0=LD(u32,4,(8u+r1),7171920u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7171926u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6d6f84;
L6d6f5c:steps+=2;
r0=LD(u32,4,(4294967288u+r0),7171932u);
{u32 x=LD(u8,1,(5u+r0),7171935u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L6d6f63:steps+=1;
if(zf)goto L6d6f84;
L6d6f65:steps+=3;
r0=LD(u32,4,(148u+r4),7171941u);
r0=LD(u32,4,(0u+r0),7171948u);
{u32 x=LD(u8,1,(5u+r0),7171950u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L6d6f72:steps+=1;
if(zf)goto L6d6f84;
L6d6f74:steps+=5;
r1=LD(u32,4,(16u+r1),7171956u);
{u32 x=LD(u8,1,(5u+r0),7171959u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,7171959u);}
r6=LD(u32,4,(36u+r1),7171963u);
ST(u32,4,(28u+r0),r6,7171966u);
ST(u32,4,(36u+r1),r0,7171969u);
L6d6f84:steps+=7;
r2=LD(u32,4,(120u+r2),7171972u);
r0=LD(u32,4,(32u+r4),7171975u);
{u32 x=LD(u32,4,(8u+r2),7171979u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r2),z,7171979u);}
r1=LD(u32,4,(24u+r0),7171983u);
{u32 x=r1,y=(LD(u32,4,(20u+r0),7171986u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(24u+r4),7171989u);
if((sf^of)){if(steps>=X->end){pc=7167425u;goto out_flags;}goto L6d5dc1;}
L6d6f9f:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7171999u);r4=p;}
r1=(184u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7172016u,7172011u);r4=p;pc=t;goto out;}
L6d6fb0:steps+=4;
{u32 x=8158600u,p=r4-4;ST(u32,4,p,x,7172016u);r4=p;}
r1=(56u+r4);
ST(u8,1,(972u+r4),30u,7172025u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7172038u,7172033u);r4=p;pc=t;goto out;}
L6d6fc6:steps+=9;
r0=(180u+r4);
ST(u8,1,(968u+r4),31u,7172045u);
r2=LD(u32,4,(0u+r3),7172053u);
r2=LD(u32,4,(8u+r2),7172055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7172058u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7172063u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7172068u,7172066u);r4=p;pc=t;goto out;}
L6d6fe4:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),7172073u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d6ffc;
L6d6fef:steps+=3;
r0=LD(u32,4,(56u+r4),7172079u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7172083u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7172089u,7172084u);r4=p;pc=t;goto out;}
L6d6ff9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d6ffc:steps+=6;
ST(u8,1,(968u+r4),29u,7172092u);
{u32 x=LD(u32,4,(204u+r4),7172100u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),15u,7172107u);
ST(u32,4,(72u+r4),0u,7172115u);
ST(u8,1,(56u+r4),0u,7172123u);
if(cf)goto L6d7032;
L6d7022:steps+=3;
r1=LD(u32,4,(184u+r4),7172130u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7172137u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7172143u,7172138u);r4=p;pc=t;goto out;}
L6d702f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d7032:steps+=6;
r0=LD(u32,4,(648u+r3),7172146u);
r6=LD(u32,4,(0u+r0),7172152u);
r7=(644u+r3);
ST(u32,4,(152u+r4),r6,7172160u);
ST(u32,4,(148u+r4),r7,7172167u);
r7=r7;
L6d7050:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(648u+r3),7172178u);
r0=(644u+r3);
ST(u32,4,(172u+r4),r2,7172190u);
if(zf)goto L6d706b;
L6d7067:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d7070;
L6d706b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7172208u,7172203u);r4=p;pc=t;goto out;}
L6d7070:steps+=2;
{u32 x=r6,y=(LD(u32,4,(172u+r4),7172208u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d70fe;
L6d707d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d7086;
L6d7081:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7172230u,7172225u);r4=p;pc=t;goto out;}
L6d7086:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),7172230u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d7090;
L6d708b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7172240u,7172235u);r4=p;pc=t;goto out;}
L6d7090:steps+=4;
{u32 x=r6,y=(LD(u32,4,(4u+r7),7172240u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(12u+r6);
ST(u32,4,(44u+r4),r0,7172246u);
if(!zf)goto L6d70a1;
L6d709c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7172257u,7172252u);r4=p;pc=t;goto out;}
L6d70a1:steps+=18;
r1=LD(u32,4,(120u+r3),7172257u);
r2=LD(u32,4,(8u+r1),7172260u);
r0=LD(u32,4,(40u+r6),7172263u);
ST(u32,4,(0u+r2),7u,7172266u);
r1=LD(u32,4,(120u+r3),7172272u);
r2=LD(u32,4,(8u+r1),7172275u);
ST(u32,4,(8u+r2),r0,7172278u);
r0=LD(u32,4,(120u+r3),7172281u);
{u32 x=LD(u32,4,(8u+r0),7172284u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7172284u);}
r0=LD(u32,4,(120u+r3),7172288u);
r1=LD(u32,4,(8u+r0),7172291u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),7172294u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(44u+r4),7172297u);
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7172304u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7172305u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7172306u);r4=p;}
{u32 t=7149392u,p=r4-4;ST(u32,4,p,7172312u,7172307u);r4=p;pc=t;goto out;}
L6d70d8:steps+=4;
r0=LD(u32,4,(120u+r3),7172312u);
{u32 x=LD(u32,4,(8u+r0),7172315u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7172315u);}
r6=(148u+r4);
{u32 t=7246048u,p=r4-4;ST(u32,4,p,7172331u,7172326u);r4=p;pc=t;goto out;}
L6d70eb:steps+=3;
r6=LD(u32,4,(152u+r4),7172331u);
r7=LD(u32,4,(148u+r4),7172338u);
{if(steps>=X->end){pc=7172176u;goto out_flags;}goto L6d7050;}
L6d70fe:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r6,7172352u);
L6d7104:steps+=4;
r0=LD(u32,4,(716u+r3),7172356u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r6,7172364u);
if(zf)goto L6d712e;
L6d7115:steps+=8;
r1=LD(u32,4,(720u+r3),7172373u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7172386u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7172386u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6d712e:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6d72d4;
L6d7136:steps+=3;
r0=LD(u32,4,(716u+r3),7172406u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d715d;
L6d7140:steps+=10;
r1=LD(u32,4,(720u+r3),7172416u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7172429u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7172429u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d7162;
L6d715d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7172450u,7172445u);r4=p;pc=t;goto out;}
L6d7162:steps+=11;
r0=LD(u32,4,(716u+r3),7172450u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),7172456u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r0,7172462u);
r0=LD(u32,4,(128u+r0),7172466u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),4294957294u,7172477u);
ST(u32,4,(48u+r4),r1,7172485u);
ST(u32,4,(140u+r4),r1,7172489u);
if(((sf^of)|zf))goto L6d7239;
L6d7196:steps+=2;
r7=LD(u32,4,(40u+r4),7172502u);
ST(u32,4,(80u+r4),4294967295u,7172506u);
L6d71a2:steps+=18;
r1=LD(u32,4,(120u+r3),7172514u);
r2=LD(u32,4,(0u+r7),7172517u);
r0=1u;
{u32 x=LD(u32,4,(48u+r4),7172524u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,7172524u);}
{u32 x=LD(u32,4,(80u+r4),7172528u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,7172528u);}
r0=LD(u32,4,(8u+r1),7172532u);
ST(u32,4,(0u+r0),r2,7172535u);
r1=LD(u32,4,(4u+r7),7172537u);
ST(u32,4,(4u+r0),r1,7172540u);
r2=LD(u32,4,(8u+r7),7172543u);
ST(u32,4,(8u+r0),r2,7172546u);
r1=LD(u32,4,(12u+r7),7172549u);
ST(u32,4,(12u+r0),r1,7172552u);
r0=LD(u32,4,(120u+r3),7172555u);
{u32 x=LD(u32,4,(8u+r0),7172558u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7172558u);}
r0=LD(u32,4,(32u+r4),7172562u);
r6=LD(u32,4,(120u+r3),7172566u);
{u32 t=7273184u,p=r4-4;ST(u32,4,p,7172574u,7172569u);r4=p;pc=t;goto out;}
L6d71de:steps+=4;
r0=LD(u32,4,(120u+r3),7172574u);
r1=LD(u32,4,(8u+r0),7172577u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6d71ee;
L6d71e9:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7172585u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d71f9;
L6d71ee:steps+=2;
r1=LD(u32,4,(80u+r4),7172590u);
{u32 t=7270768u,p=r4-4;ST(u32,4,p,7172599u,7172594u);r4=p;pc=t;goto out;}
L6d71f7:steps+=1;
goto L6d7201;
L6d71f9:steps+=1;
ST(u32,4,(32u+r4),4294967294u,7172601u);
L6d7201:steps+=9;
r2=LD(u32,4,(40u+r4),7172609u);
r0=LD(u32,4,(140u+r4),7172613u);
r1=LD(u32,4,(128u+r2),7172620u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r0,7172637u);
if((sf^of)){if(steps>=X->end){pc=7172514u;goto out_flags;}goto L6d71a2;}
L6d722a:steps+=2;
{u32 x=LD(u32,4,(32u+r4),7172650u),y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d7239;
L6d7231:steps+=1;
ST(u32,4,(32u+r4),4294967293u,7172657u);
L6d7239:steps+=34;
r1=LD(u32,4,(120u+r3),7172665u);
r1=LD(u32,4,(8u+r1),7172668u);
r2=LD(u32,4,(40u+r4),7172671u);
r0=LD(u32,4,(128u+r2),7172675u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=LD(u32,4,(4294967280u+r0+(r2<<0)),7172684u);
ST(u32,4,(0u+r1),r6,7172688u);
r6=LD(u32,4,(4294967284u+r0+(r2<<0)),7172690u);
ST(u32,4,(4u+r1),r6,7172694u);
r6=LD(u32,4,(4294967288u+r0+(r2<<0)),7172697u);
r0=(4294967280u+r0+(r2<<0));
ST(u32,4,(8u+r1),r6,7172705u);
r0=LD(u32,4,(12u+r0),7172708u);
ST(u32,4,(12u+r1),r0,7172711u);
r0=LD(u32,4,(120u+r3),7172714u);
r6=16u;
{u32 x=LD(u32,4,(8u+r0),7172722u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7172722u);}
r1=LD(u32,4,(120u+r3),7172725u);
r1=LD(u32,4,(8u+r1),7172728u);
r0=(136u+r2);
r2=LD(u32,4,(0u+r0),7172737u);
ST(u32,4,(0u+r1),r2,7172739u);
r2=LD(u32,4,(4u+r0),7172741u);
ST(u32,4,(4u+r1),r2,7172744u);
r2=LD(u32,4,(8u+r0),7172747u);
ST(u32,4,(8u+r1),r2,7172750u);
r0=LD(u32,4,(12u+r0),7172753u);
ST(u32,4,(12u+r1),r0,7172756u);
r0=LD(u32,4,(120u+r3),7172759u);
{u32 x=LD(u32,4,(8u+r0),7172762u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7172762u);}
r0=LD(u32,4,(32u+r4),7172765u);
r6=LD(u32,4,(120u+r3),7172769u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7172772u);r4=p;}
{u32 t=7274016u,p=r4-4;ST(u32,4,p,7172779u,7172774u);r4=p;pc=t;goto out;}
L6d72ab:steps+=5;
r0=LD(u32,4,(120u+r3),7172779u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(52u+r4),7172785u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7270768u,p=r4-4;ST(u32,4,p,7172797u,7172792u);r4=p;pc=t;goto out;}
L6d72bd:steps+=4;
r6=LD(u32,4,(144u+r4),7172797u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(28u+r4),7172807u),y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,7172807u);}
{if(steps>=X->end){pc=7172356u;goto out_flags;}goto L6d7104;}
L6d72d4:steps+=2;
{u32 x=LD(u8,1,(8547520u),7172820u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d72ea;
L6d72dd:steps+=2;
{u32 x=8158636u,p=r4-4;ST(u32,4,p,x,7172829u);r4=p;}
{u32 t=7133824u,p=r4-4;ST(u32,4,p,7172839u,7172834u);r4=p;pc=t;goto out;}
L6d72e7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d72ea:steps+=2;
{u32 x=LD(u32,4,(688u+r4),7172842u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d7304;
L6d72f4:steps+=3;
r1=LD(u32,4,(668u+r4),7172852u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7172859u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7172865u,7172860u);r4=p;pc=t;goto out;}
L6d7301:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d7304:steps+=17;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(968u+r4),((r3>>0)&255u),7172870u);
r0=LD(u32,4,(160u+r4),7172877u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7172884u);r4=p;}
r1=(160u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7172892u);r4=p;}
ST(u32,4,(696u+r4),15u,7172893u);
ST(u32,4,(692u+r4),r3,7172904u);
ST(u8,1,(676u+r4),((r3>>0)&255u),7172911u);
r2=LD(u32,4,(0u+r0),7172918u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7172920u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7172923u);r4=p;}
r2=(224u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7172931u);r4=p;}
r7=r1;
{u32 t=7245504u,p=r4-4;ST(u32,4,p,7172939u,7172934u);r4=p;pc=t;goto out;}
L6d734b:steps+=3;
r0=LD(u32,4,(160u+r4),7172939u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7172946u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7172952u,7172947u);r4=p;pc=t;goto out;}
L6d7358:steps+=16;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(968u+r4),4294967295u,7172955u);
r0=LD(u32,4,(88u+r4),7172966u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7172970u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7172975u);r4=p;}
ST(u32,4,(168u+r4),r3,7172976u);
ST(u32,4,(172u+r4),r3,7172983u);
r2=LD(u32,4,(0u+r0),7172990u);
r6=r1;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7172994u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7172995u);r4=p;}
r1=(224u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7173003u);r4=p;}
r7=r6;
{u32 t=4634448u,p=r4-4;ST(u32,4,p,7173011u,7173006u);r4=p;pc=t;goto out;}
L6d7393:steps+=3;
r2=LD(u32,4,(88u+r4),7173011u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7173015u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7173021u,7173016u);r4=p;pc=t;goto out;}
L6d739d:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L6d73a2:steps+=9;
r1=LD(u32,4,(960u+r4),7173026u);
ST(u32,4,(0u+X->fs),r1,7173033u);
{u32 x=LD(u32,4,r4,7173040u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7173041u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7173042u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7173043u);r4+=4;r3=x;}
r1=LD(u32,4,(936u+r4),7173044u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7173058u,7173053u);r4=p;pc=t;goto out;}
L6d73c2:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7173060u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7173061u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
