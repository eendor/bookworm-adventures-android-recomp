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
u32 a2_f473e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4669008u:goto L473e50;
case 4669088u:goto L473ea0;
case 4669096u:goto L473ea8;
case 4669104u:goto L473eb0;
case 4669114u:goto L473eba;
case 4669125u:goto L473ec5;
case 4669131u:goto L473ecb;
case 4669136u:goto L473ed0;
case 4669161u:goto L473ee9;
case 4669165u:goto L473eed;
case 4669182u:goto L473efe;
case 4669196u:goto L473f0c;
case 4669207u:goto L473f17;
case 4669213u:goto L473f1d;
case 4669218u:goto L473f22;
case 4669243u:goto L473f3b;
case 4669247u:goto L473f3f;
case 4669259u:goto L473f4b;
case 4669264u:goto L473f50;
case 4669276u:goto L473f5c;
case 4669290u:goto L473f6a;
case 4669301u:goto L473f75;
case 4669307u:goto L473f7b;
case 4669312u:goto L473f80;
case 4669333u:goto L473f95;
case 4669337u:goto L473f99;
case 4669345u:goto L473fa1;
case 4669358u:goto L473fae;
case 4669372u:goto L473fbc;
case 4669384u:goto L473fc8;
case 4669390u:goto L473fce;
case 4669395u:goto L473fd3;
case 4669420u:goto L473fec;
case 4669424u:goto L473ff0;
case 4669437u:goto L473ffd;
case 4669451u:goto L47400b;
case 4669463u:goto L474017;
case 4669469u:goto L47401d;
case 4669474u:goto L474022;
case 4669499u:goto L47403b;
case 4669503u:goto L47403f;
case 4669516u:goto L47404c;
case 4669530u:goto L47405a;
case 4669542u:goto L474066;
case 4669548u:goto L47406c;
case 4669553u:goto L474071;
case 4669574u:goto L474086;
case 4669578u:goto L47408a;
case 4669591u:goto L474097;
case 4669605u:goto L4740a5;
case 4669617u:goto L4740b1;
case 4669623u:goto L4740b7;
case 4669628u:goto L4740bc;
case 4669653u:goto L4740d5;
case 4669657u:goto L4740d9;
case 4669670u:goto L4740e6;
case 4669684u:goto L4740f4;
case 4669696u:goto L474100;
case 4669702u:goto L474106;
case 4669707u:goto L47410b;
case 4669732u:goto L474124;
case 4669736u:goto L474128;
case 4669749u:goto L474135;
case 4669763u:goto L474143;
case 4669766u:goto L474146;
case 4669775u:goto L47414f;
case 4669781u:goto L474155;
case 4669786u:goto L47415a;
case 4669807u:goto L47416f;
case 4669811u:goto L474173;
case 4669824u:goto L474180;
case 4669838u:goto L47418e;
case 4669850u:goto L47419a;
case 4669856u:goto L4741a0;
case 4669861u:goto L4741a5;
case 4669886u:goto L4741be;
case 4669890u:goto L4741c2;
case 4669903u:goto L4741cf;
case 4669917u:goto L4741dd;
case 4669929u:goto L4741e9;
case 4669935u:goto L4741ef;
case 4669940u:goto L4741f4;
case 4669965u:goto L47420d;
case 4669969u:goto L474211;
case 4669982u:goto L47421e;
case 4669996u:goto L47422c;
case 4670008u:goto L474238;
case 4670014u:goto L47423e;
case 4670019u:goto L474243;
case 4670040u:goto L474258;
case 4670044u:goto L47425c;
case 4670047u:goto L47425f;
case 4670057u:goto L474269;
case 4670071u:goto L474277;
case 4670083u:goto L474283;
case 4670089u:goto L474289;
case 4670094u:goto L47428e;
case 4670119u:goto L4742a7;
case 4670123u:goto L4742ab;
case 4670140u:goto L4742bc;
case 4670148u:goto L4742c4;
case 4670154u:goto L4742ca;
case 4670157u:goto L4742cd;
case 4670180u:goto L4742e4;
case 4670184u:goto L4742e8;
case 4670194u:goto L4742f2;
case 4670199u:goto L4742f7;
case 4670203u:goto L4742fb;
case 4670215u:goto L474307;
case 4670220u:goto L47430c;
case 4670224u:goto L474310;
case 4670230u:goto L474316;
case 4670238u:goto L47431e;
case 4670241u:goto L474321;
case 4670249u:goto L474329;
case 4670254u:goto L47432e;
case 4670258u:goto L474332;
case 4670266u:goto L47433a;
case 4670271u:goto L47433f;
case 4670277u:goto L474345;
case 4670288u:goto L474350;
case 4670292u:goto L474354;
case 4670299u:goto L47435b;
case 4670305u:goto L474361;
case 4670317u:goto L47436d;
case 4670322u:goto L474372;
case 4670325u:goto L474375;
case 4670331u:goto L47437b;
case 4670338u:goto L474382;
case 4670341u:goto L474385;
case 4670370u:goto L4743a2;
case 4670374u:goto L4743a6;
case 4670393u:goto L4743b9;
case 4670398u:goto L4743be;
case 4670406u:goto L4743c6;
case 4670412u:goto L4743cc;
case 4670415u:goto L4743cf;
default:goto out_flags;}
L473e50:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4669008u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4669014u);r4=p;}
{u32 x=7101800u,p=r4-4;ST(u32,4,p,x,4669016u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4669021u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4669027u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4669031u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4669032u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4669033u);r4=p;}
r0=LD(u32,4,(7721152u),4669034u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4669041u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,4669046u);
ST(u32,4,(40u+r4),r1,4669052u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r2,4669062u);
ST(u32,4,(52u+r4),r0,4669066u);
ST(u32,4,(56u+r4),r6,4669070u);
ST(u32,4,(72u+r4),r6,4669074u);
r3=(97u+r6);
goto L473ea8;
L473ea0:steps+=2;
r6=LD(u32,4,(56u+r4),4669088u);
r2=LD(u32,4,(48u+r4),4669092u);
L473ea8:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r3>>0)&255u),4669098u);
if(zf)goto L473ec5;
L473eb0:steps+=5;
r1=r0;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L473ec5;
L473eba:steps+=4;
ST(u8,1,(0u+r0),((r3>>0)&255u),4669114u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4669119u);
goto L473eed;
L473ec5:steps+=3;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((cf|zf))goto L473ed0;
L473ecb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4669136u,4669131u);r4=p;pc=t;goto out;}
L473ed0:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4669136u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4669141u);r4=p;}
r0=(31u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4669146u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4669151u);r4=p;}
r0=(60u+r4);
{u32 t=4670640u,p=r4-4;ST(u32,4,p,4669161u,4669156u);r4=p;pc=t;goto out;}
L473ee9:steps+=1;
r0=LD(u32,4,(52u+r4),4669161u);
L473eed:steps+=6;
r7=LD(u32,4,(48u+r4),4669165u);
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r1>>0)&255u),4669176u);
if(zf)goto L473f17;
L473efe:steps+=6;
r6=LD(u32,4,(56u+r4),4669182u);
r2=r0;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L473f17;
L473f0c:steps+=4;
ST(u8,1,(0u+r0),((r1>>0)&255u),4669196u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4669201u);
goto L473f3f;
L473f17:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((cf|zf))goto L473f22;
L473f1d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4669218u,4669213u);r4=p;pc=t;goto out;}
L473f22:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4669218u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4669223u);r4=p;}
r2=(31u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4669228u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4669233u);r4=p;}
r0=(60u+r4);
{u32 t=4670640u,p=r4-4;ST(u32,4,p,4669243u,4669238u);r4=p;pc=t;goto out;}
L473f3b:steps+=1;
r0=LD(u32,4,(52u+r4),4669243u);
L473f3f:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(122u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4669088u;goto out_flags;}goto L473ea0;}
L473f4b:steps+=1;
r3=48u;
L473f50:steps+=4;
r6=LD(u32,4,(48u+r4),4669264u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r3>>0)&255u),4669270u);
if(zf)goto L473f75;
L473f5c:steps+=6;
r2=LD(u32,4,(56u+r4),4669276u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L473f75;
L473f6a:steps+=4;
ST(u8,1,(0u+r0),((r3>>0)&255u),4669290u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4669295u);
goto L473f99;
L473f75:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L473f80;
L473f7b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4669312u,4669307u);r4=p;pc=t;goto out;}
L473f80:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4669312u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4669317u);r4=p;}
r1=(31u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4669322u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4669327u);r4=p;}
{u32 t=4670640u,p=r4-4;ST(u32,4,p,4669333u,4669328u);r4=p;pc=t;goto out;}
L473f95:steps+=1;
r0=LD(u32,4,(52u+r4),4669333u);
L473f99:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(57u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4669264u;goto out_flags;}goto L473f50;}
L473fa1:steps+=4;
r6=LD(u32,4,(48u+r4),4669345u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),32u,4669351u);
if(zf)goto L473fc8;
L473fae:steps+=6;
r2=LD(u32,4,(56u+r4),4669358u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L473fc8;
L473fbc:steps+=4;
ST(u8,1,(0u+r0),32u,4669372u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4669378u);
goto L473ff0;
L473fc8:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L473fd3;
L473fce:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4669395u,4669390u);r4=p;pc=t;goto out;}
L473fd3:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4669395u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4669400u);r4=p;}
r0=(31u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4669405u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4669410u);r4=p;}
r0=(60u+r4);
{u32 t=4670640u,p=r4-4;ST(u32,4,p,4669420u,4669415u);r4=p;pc=t;goto out;}
L473fec:steps+=1;
r0=LD(u32,4,(52u+r4),4669420u);
L473ff0:steps+=4;
r6=LD(u32,4,(48u+r4),4669424u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),33u,4669430u);
if(zf)goto L474017;
L473ffd:steps+=6;
r2=LD(u32,4,(56u+r4),4669437u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L474017;
L47400b:steps+=4;
ST(u8,1,(0u+r0),33u,4669451u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4669457u);
goto L47403f;
L474017:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L474022;
L47401d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4669474u,4669469u);r4=p;pc=t;goto out;}
L474022:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4669474u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4669479u);r4=p;}
r2=(31u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4669484u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4669489u);r4=p;}
r0=(60u+r4);
{u32 t=4670640u,p=r4-4;ST(u32,4,p,4669499u,4669494u);r4=p;pc=t;goto out;}
L47403b:steps+=1;
r0=LD(u32,4,(52u+r4),4669499u);
L47403f:steps+=4;
r6=LD(u32,4,(48u+r4),4669503u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),64u,4669509u);
if(zf)goto L474066;
L47404c:steps+=6;
r2=LD(u32,4,(56u+r4),4669516u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L474066;
L47405a:steps+=4;
ST(u8,1,(0u+r0),64u,4669530u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4669536u);
goto L47408a;
L474066:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L474071;
L47406c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4669553u,4669548u);r4=p;pc=t;goto out;}
L474071:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4669553u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4669558u);r4=p;}
r1=(31u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4669563u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4669568u);r4=p;}
{u32 t=4670640u,p=r4-4;ST(u32,4,p,4669574u,4669569u);r4=p;pc=t;goto out;}
L474086:steps+=1;
r0=LD(u32,4,(52u+r4),4669574u);
L47408a:steps+=4;
r6=LD(u32,4,(48u+r4),4669578u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),35u,4669584u);
if(zf)goto L4740b1;
L474097:steps+=6;
r2=LD(u32,4,(56u+r4),4669591u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4740b1;
L4740a5:steps+=4;
ST(u8,1,(0u+r0),35u,4669605u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4669611u);
goto L4740d9;
L4740b1:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L4740bc;
L4740b7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4669628u,4669623u);r4=p;pc=t;goto out;}
L4740bc:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4669628u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4669633u);r4=p;}
r0=(31u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4669638u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4669643u);r4=p;}
r0=(60u+r4);
{u32 t=4670640u,p=r4-4;ST(u32,4,p,4669653u,4669648u);r4=p;pc=t;goto out;}
L4740d5:steps+=1;
r0=LD(u32,4,(52u+r4),4669653u);
L4740d9:steps+=4;
r6=LD(u32,4,(48u+r4),4669657u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),36u,4669663u);
if(zf)goto L474100;
L4740e6:steps+=6;
r2=LD(u32,4,(56u+r4),4669670u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L474100;
L4740f4:steps+=4;
ST(u8,1,(0u+r0),36u,4669684u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4669690u);
goto L474128;
L474100:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L47410b;
L474106:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4669707u,4669702u);r4=p;pc=t;goto out;}
L47410b:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4669707u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4669712u);r4=p;}
r2=(31u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4669717u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4669722u);r4=p;}
r0=(60u+r4);
{u32 t=4670640u,p=r4-4;ST(u32,4,p,4669732u,4669727u);r4=p;pc=t;goto out;}
L474124:steps+=1;
r0=LD(u32,4,(52u+r4),4669732u);
L474128:steps+=4;
r6=LD(u32,4,(48u+r4),4669736u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),37u,4669742u);
if(zf)goto L47414f;
L474135:steps+=6;
r2=LD(u32,4,(56u+r4),4669749u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47414f;
L474143:steps+=1;
ST(u8,1,(0u+r0),37u,4669763u);
L474146:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4669769u);
goto L474173;
L47414f:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L47415a;
L474155:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4669786u,4669781u);r4=p;pc=t;goto out;}
L47415a:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4669786u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4669791u);r4=p;}
r1=(31u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4669796u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4669801u);r4=p;}
{u32 t=4670640u,p=r4-4;ST(u32,4,p,4669807u,4669802u);r4=p;pc=t;goto out;}
L47416f:steps+=1;
r0=LD(u32,4,(52u+r4),4669807u);
L474173:steps+=4;
r6=LD(u32,4,(48u+r4),4669811u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),94u,4669817u);
if(zf)goto L47419a;
L474180:steps+=6;
r2=LD(u32,4,(56u+r4),4669824u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47419a;
L47418e:steps+=4;
ST(u8,1,(0u+r0),94u,4669838u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4669844u);
goto L4741c2;
L47419a:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L4741a5;
L4741a0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4669861u,4669856u);r4=p;pc=t;goto out;}
L4741a5:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4669861u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4669866u);r4=p;}
r0=(31u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4669871u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4669876u);r4=p;}
r0=(60u+r4);
{u32 t=4670640u,p=r4-4;ST(u32,4,p,4669886u,4669881u);r4=p;pc=t;goto out;}
L4741be:steps+=1;
r0=LD(u32,4,(52u+r4),4669886u);
L4741c2:steps+=4;
r6=LD(u32,4,(48u+r4),4669890u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),38u,4669896u);
if(zf)goto L4741e9;
L4741cf:steps+=6;
r2=LD(u32,4,(56u+r4),4669903u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4741e9;
L4741dd:steps+=4;
ST(u8,1,(0u+r0),38u,4669917u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4669923u);
goto L474211;
L4741e9:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L4741f4;
L4741ef:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4669940u,4669935u);r4=p;pc=t;goto out;}
L4741f4:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4669940u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4669945u);r4=p;}
r2=(31u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4669950u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4669955u);r4=p;}
r0=(60u+r4);
{u32 t=4670640u,p=r4-4;ST(u32,4,p,4669965u,4669960u);r4=p;pc=t;goto out;}
L47420d:steps+=1;
r0=LD(u32,4,(52u+r4),4669965u);
L474211:steps+=4;
r6=LD(u32,4,(48u+r4),4669969u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),40u,4669975u);
if(zf)goto L474238;
L47421e:steps+=6;
r2=LD(u32,4,(56u+r4),4669982u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L474238;
L47422c:steps+=4;
ST(u8,1,(0u+r0),40u,4669996u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4670002u);
goto L47425c;
L474238:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L474243;
L47423e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4670019u,4670014u);r4=p;pc=t;goto out;}
L474243:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4670019u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4670024u);r4=p;}
r1=(31u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4670029u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4670034u);r4=p;}
{u32 t=4670640u,p=r4-4;ST(u32,4,p,4670040u,4670035u);r4=p;pc=t;goto out;}
L474258:steps+=1;
r0=LD(u32,4,(52u+r4),4670040u);
L47425c:steps+=4;
r6=LD(u32,4,(48u+r4),4670044u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),41u,4670050u);
if(zf)goto L474283;
goto L474269;
L47425f:steps+=10;
{u32 x=LD(u8,1,(608487158u+r5),4670047u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(608487158u+r5),z,4670047u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4670053u;if(X->exec(X->cpu,38,34359738411ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4670053u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967179u+r2+(r3<<0)),4670054u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967179u+r2+(r3<<0)),z,4670054u);}
{u32 x=r4,p=r4-4;ST(u32,4,p,x,4670058u);r4=p;}
{u32 x=((r0>>0)&255u),y=(56u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L474283;
goto L474277;
L474269:steps+=6;
r2=LD(u32,4,(56u+r4),4670057u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L474283;
L474277:steps+=4;
ST(u8,1,(0u+r0),41u,4670071u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4670077u);
goto L4742ab;
L474283:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L47428e;
L474289:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4670094u,4670089u);r4=p;pc=t;goto out;}
L47428e:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4670094u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4670099u);r4=p;}
r0=(31u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4670104u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4670109u);r4=p;}
r0=(60u+r4);
{u32 t=4670640u,p=r4-4;ST(u32,4,p,4670119u,4670114u);r4=p;pc=t;goto out;}
L4742a7:steps+=1;
r0=LD(u32,4,(52u+r4),4670119u);
L4742ab:steps+=4;
r2=LD(u32,4,(12u+r5),4670123u);
{u32 x=LD(u32,4,(20u+r2),4670126u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,4670130u);
if(!(cf|zf))goto L4742e8;
L4742bc:steps+=3;
r0=LD(u32,4,(48u+r4),4670140u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4742cd;
L4742c4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4670148u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4670154u,4670149u);r4=p;pc=t;goto out;}
L4742ca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4742cd:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(64u+r4),4670159u);
ST(u32,4,(0u+X->fs),r1,4670163u);
{u32 x=LD(u32,4,r4,4670170u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4670171u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4670172u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4670173u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4670176u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4670177u);r4+=12;goto out;}
L4742e4:steps+=1;
r0=LD(u32,4,(52u+r4),4670180u);
L4742e8:steps+=3;
{u32 x=LD(u32,4,(48u+r4),4670184u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,4670188u);
if((cf|zf))goto L4742fb;
L4742f2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4670199u,4670194u);r4=p;pc=t;goto out;}
L4742f7:steps+=1;
r0=LD(u32,4,(52u+r4),4670199u);
L4742fb:steps+=4;
r1=LD(u32,4,(24u+r4),4670203u);
r6=LD(u32,4,(12u+r5),4670207u);
{u32 x=r1,y=(LD(u32,4,(20u+r6),4670210u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L474310;
L474307:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4670220u,4670215u);r4=p;pc=t;goto out;}
L47430c:steps+=1;
r0=LD(u32,4,(52u+r4),4670220u);
L474310:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4670224u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47431e;
L474316:steps+=3;
r3=LD(u32,4,(4u+r6),4670230u);
r1=(4u+r6);
goto L474321;
L47431e:steps+=1;
r3=(4u+r6);
L474321:steps+=3;
{u32 x=LD(u32,4,(48u+r4),4670241u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L474332;
L474329:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4670254u,4670249u);r4=p;pc=t;goto out;}
L47432e:steps+=1;
r0=LD(u32,4,(52u+r4),4670254u);
L474332:steps+=3;
r6=LD(u32,4,(48u+r4),4670258u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L47433f;
L47433a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4670271u,4670266u);r4=p;pc=t;goto out;}
L47433f:steps+=3;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L47435b;
L474345:steps+=3;
r2=LD(u32,4,(24u+r4),4670277u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r3+(r2<<0)),4670281u)))<<0)&255u);
r4=(0u+r4);
L474350:steps+=2;
{u32 x=LD(u8,1,(0u+r0),4670288u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47435b;
L474354:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4670288u;goto out_flags;}goto L474350;}
L47435b:steps+=2;
{u32 x=r0,y=(LD(u32,4,(32u+r4),4670299u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4743be;
L474361:steps+=4;
r0=LD(u32,4,(12u+r5),4670305u);
r1=LD(u32,4,(24u+r4),4670308u);
{u32 x=r1,y=(LD(u32,4,(20u+r0),4670312u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L474375;
L47436d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4670322u,4670317u);r4=p;pc=t;goto out;}
L474372:steps+=1;
r0=LD(u32,4,(12u+r5),4670322u);
L474375:steps+=2;
{u32 x=LD(u32,4,(24u+r0),4670325u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L474382;
L47437b:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),4670334u);
goto L474385;
L474382:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L474385:steps+=9;
r2=LD(u32,4,(40u+r4),4670341u);
r1=LD(u32,4,(4u+r2),4670345u);
r6=LD(u32,4,(24u+r4),4670348u);
r1=LD(u32,4,(196u+r1),4670352u);
r0=LD(u8,1,(0u+r0+(r6<<0)),4670358u);
r2=LD(u32,4,(0u+r1),4670362u);
r2=LD(u32,4,(32u+r2),4670364u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4670367u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4670370u,4670368u);r4=p;pc=t;goto out;}
L4743a2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4743be;
L4743a6:steps+=5;
r0=LD(u32,4,(12u+r5),4670374u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(20u+r0),4670380u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r6,4670383u);
if(cf){if(steps>=X->end){pc=4670180u;goto out_flags;}goto L4742e4;}
L4743b9:steps+=1;
{if(steps>=X->end){pc=4670140u;goto out_flags;}goto L4742bc;}
L4743be:steps+=3;
r0=LD(u32,4,(48u+r4),4670398u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4743cf;
L4743c6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4670406u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4670412u,4670407u);r4=p;pc=t;goto out;}
L4743cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4743cf:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(64u+r4),4670417u);
ST(u32,4,(0u+X->fs),r1,4670421u);
{u32 x=LD(u32,4,r4,4670428u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4670429u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4670430u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4670431u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4670434u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4670435u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4743f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4670448u:goto L4743f0;
case 4670456u:goto L4743f8;
case 4670461u:goto L4743fd;
case 4670467u:goto L474403;
case 4670475u:goto L47440b;
default:goto out_flags;}
L4743f0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4670448u);r4=p;}
r6=r0;
{u32 x=r7,y=(LD(u32,4,(20u+r6),4670451u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4743fd;
L4743f8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4670461u,4670456u);r4=p;pc=t;goto out;}
L4743fd:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4670461u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47440b;
L474403:steps+=4;
r6=LD(u32,4,(4u+r6),4670467u);
r0=(0u+r6+(r7<<0));
{u32 x=LD(u32,4,r4,4670473u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4670474u);r4+=4;goto out;}
L47440b:steps+=3;
r0=(4u+r6+(r7<<0));
{u32 x=LD(u32,4,r4,4670479u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4670480u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f474420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4670496u:goto L474420;
case 4670503u:goto L474427;
case 4670506u:goto L47442a;
default:goto out_flags;}
L474420:steps+=3;
r1=LD(u32,4,(4u+r0),4670496u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47442a;
L474427:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4670505u);r4+=4;goto out;}
L47442a:steps+=3;
r0=LD(u32,4,(8u+r0),4670506u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4670511u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f474430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4670512u:goto L474430;
case 4670519u:goto L474437;
case 4670528u:goto L474440;
case 4670533u:goto L474445;
default:goto out_flags;}
L474430:steps+=3;
r1=LD(u32,4,(4u+r6),4670512u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L474440;
L474437:steps+=4;
r0=LD(u32,4,(8u+r6),4670519u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L474445;
L474440:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4670533u,4670528u);r4=p;pc=t;goto out;}
L474445:steps+=3;
r0=LD(u32,4,(4u+r6),4670533u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4670538u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f474450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4670544u:goto L474450;
case 4670555u:goto L47445b;
case 4670559u:goto L47445f;
case 4670564u:goto L474464;
case 4670568u:goto L474468;
case 4670577u:goto L474471;
case 4670595u:goto L474483;
case 4670602u:goto L47448a;
case 4670607u:goto L47448f;
case 4670622u:goto L47449e;
default:goto out_flags;}
L474450:steps+=5;
r0=LD(u32,4,(4u+r6),4670544u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4670552u);r4=p;}
if(!zf)goto L47445f;
L47445b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L474464;
L47445f:steps+=2;
r2=LD(u32,4,(8u+r6),4670559u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L474464:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L474483;
L474468:steps+=4;
r1=LD(u32,4,(12u+r6),4670568u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L474483;
L474471:steps+=8;
r0=LD(u32,4,(8u+r6),4670577u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r3),4670580u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),4670582u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4670587u);
{u32 x=LD(u32,4,r4,4670590u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4670594u);r4+=4;goto out;}
L474483:steps+=3;
r7=LD(u32,4,(8u+r6),4670595u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L47448f;
L47448a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4670607u,4670602u);r4=p;pc=t;goto out;}
L47448f:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4670607u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4670608u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4670609u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4670614u);r4=p;}
r0=r6;
{u32 t=4670640u,p=r4-4;ST(u32,4,p,4670622u,4670617u);r4=p;pc=t;goto out;}
L47449e:steps+=3;
{u32 x=LD(u32,4,r4,4670622u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4670626u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4744b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4670640u:goto L4744b0;
case 4670658u:goto L4744c2;
case 4670667u:goto L4744cb;
case 4670671u:goto L4744cf;
case 4670675u:goto L4744d3;
case 4670680u:goto L4744d8;
case 4670684u:goto L4744dc;
case 4670688u:goto L4744e0;
case 4670693u:goto L4744e5;
case 4670699u:goto L4744eb;
case 4670716u:goto L4744fc;
case 4670724u:goto L474504;
case 4670729u:goto L474509;
case 4670740u:goto L474514;
case 4670745u:goto L474519;
case 4670750u:goto L47451e;
default:goto out_flags;}
L4744b0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4670640u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4670641u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4670642u);r4=p;}
r5=LD(u32,4,(24u+r4),4670643u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4670647u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4670650u);r4=p;}
r7=LD(u32,4,(4u+r6),4670651u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4744cb;
L4744c2:steps+=4;
r0=LD(u32,4,(8u+r6),4670658u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L4744cf;
L4744cb:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4744eb;
L4744cf:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4744d8;
L4744d3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4670680u,4670675u);r4=p;pc=t;goto out;}
L4744d8:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4744e0;
L4744dc:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4744e5;
L4744e0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4670693u,4670688u);r4=p;pc=t;goto out;}
L4744e5:steps+=2;
r3=LD(u32,4,(36u+r4),4670693u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4744eb:steps+=6;
r2=LD(u32,4,(36u+r4),4670699u);
r0=LD(u32,4,(28u+r4),4670703u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4670707u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4670708u);r4=p;}
r1=r6;
{u32 t=4670768u,p=r4-4;ST(u32,4,p,4670716u,4670711u);r4=p;pc=t;goto out;}
L4744fc:steps+=3;
r7=LD(u32,4,(4u+r6),4670716u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4670719u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L474509;
L474504:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4670729u,4670724u);r4=p;pc=t;goto out;}
L474509:steps+=4;
ST(u32,4,(36u+r4),r7,4670729u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),4670735u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L474519;
L474514:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4670740u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47451e;
L474519:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4670750u,4670745u);r4=p;pc=t;goto out;}
L47451e:steps+=9;
r0=LD(u32,4,(24u+r4),4670750u);
ST(u32,4,(4u+r0),r7,4670754u);
{u32 x=LD(u32,4,r4,4670757u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4670758u);
{u32 x=LD(u32,4,r4,4670760u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4670761u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4670762u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4670763u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4670764u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f474530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4670768u:goto L474530;
case 4670790u:goto L474546;
case 4670794u:goto L47454a;
case 4670801u:goto L474551;
case 4670805u:goto L474555;
case 4670809u:goto L474559;
case 4670814u:goto L47455e;
case 4670824u:goto L474568;
case 4670829u:goto L47456d;
case 4670833u:goto L474571;
case 4670837u:goto L474575;
case 4670842u:goto L47457a;
case 4670853u:goto L474585;
case 4670866u:goto L474592;
case 4670880u:goto L4745a0;
case 4670886u:goto L4745a6;
case 4670890u:goto L4745aa;
case 4670894u:goto L4745ae;
case 4670899u:goto L4745b3;
case 4670906u:goto L4745ba;
case 4670910u:goto L4745be;
case 4670914u:goto L4745c2;
case 4670919u:goto L4745c7;
case 4670928u:goto L4745d0;
case 4670936u:goto L4745d8;
case 4670955u:goto L4745eb;
case 4670964u:goto L4745f4;
case 4670967u:goto L4745f7;
case 4670982u:goto L474606;
case 4670993u:goto L474611;
case 4671002u:goto L47461a;
case 4671005u:goto L47461d;
case 4671012u:goto L474624;
case 4671016u:goto L474628;
case 4671021u:goto L47462d;
case 4671025u:goto L474631;
case 4671031u:goto L474637;
case 4671034u:goto L47463a;
case 4671064u:goto L474658;
case 4671080u:goto L474668;
case 4671084u:goto L47466c;
case 4671096u:goto L474678;
case 4671099u:goto L47467b;
case 4671119u:goto L47468f;
case 4671133u:goto L47469d;
case 4671147u:goto L4746ab;
case 4671160u:goto L4746b8;
case 4671172u:goto L4746c4;
case 4671181u:goto L4746cd;
case 4671184u:goto L4746d0;
case 4671198u:goto L4746de;
case 4671209u:goto L4746e9;
case 4671212u:goto L4746ec;
case 4671219u:goto L4746f3;
case 4671233u:goto L474701;
case 4671236u:goto L474704;
default:goto out_flags;}
L474530:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4670771u);r4=p;}
r3=r1;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4670774u)))<<0)&255u);
r0=LD(u32,4,(4u+r3),4670776u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4670781u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4670782u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4670783u);r4=p;}
ST(u8,1,(24u+r4),((r1>>0)&255u),4670784u);
if(!zf)goto L47454a;
L474546:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L474551;
L47454a:steps+=3;
r1=LD(u32,4,(12u+r3),4670794u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r1;
L474551:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L474559;
L474555:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L47455e;
L474559:steps+=2;
r1=LD(u32,4,(8u+r3),4670809u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L47455e:steps+=4;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47456d;
L474568:steps+=1;
{u32 t=4671248u,p=r4-4;ST(u32,4,p,4670829u,4670824u);r4=p;pc=t;goto out;}
L47456d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L474575;
L474571:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L47457a;
L474575:steps+=2;
r1=LD(u32,4,(8u+r3),4670837u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L47457a:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L474658;
L474585:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4745a0;
L474592:steps+=3;
ST(u32,4,(20u+r4),0u,4670866u);
r2=LD(u32,4,(20u+r4),4670874u);
goto L4745a6;
L4745a0:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r2,4670882u);
L4745a6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4745ae;
L4745aa:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4745b3;
L4745ae:steps+=2;
r1=LD(u32,4,(8u+r3),4670894u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4745b3:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4745d0;
L4745ba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4745c2;
L4745be:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4745c7;
L4745c2:steps+=2;
r1=LD(u32,4,(8u+r3),4670914u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4745c7:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,4670922u);
r2=r1;
L4745d0:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4670928u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4670930u);r4=p;}
{u32 t=4202272u,p=r4-4;ST(u32,4,p,4670936u,4670931u);r4=p;pc=t;goto out;}
L4745d8:steps+=7;
r1=LD(u32,4,(4u+r3),4670936u);
r5=r0;
r0=LD(u32,4,(44u+r4),4670941u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(0u+r0+(r5<<0));
if(zf)goto L4745f7;
L4745eb:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4670955u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4670956u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4670957u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4670958u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4670964u,4670959u);r4=p;pc=t;goto out;}
L4745f4:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4745f7:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4670967u);r4=p;}
r7=(28u+r4);
r6=1u;
{u32 t=5680080u,p=r4-4;ST(u32,4,p,4670982u,4670977u);r4=p;pc=t;goto out;}
L474606:steps+=4;
r1=LD(u32,4,(8u+r3),4670982u);
r2=LD(u32,4,(36u+r4),4670985u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L47461d;
L474611:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4670993u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4670994u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4670995u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4670996u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4671002u,4670997u);r4=p;pc=t;goto out;}
L47461a:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47461d:steps+=3;
r0=LD(u32,4,(4u+r3),4671005u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L474628;
L474624:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L47462d;
L474628:steps+=2;
r6=LD(u32,4,(8u+r3),4671016u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L47462d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47463a;
L474631:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4671025u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4671031u,4671026u);r4=p;pc=t;goto out;}
L474637:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47463a:steps+=12;
r2=LD(u32,4,(20u+r4),4671034u);
r0=(0u+r2+(r5<<0));
r1=(1u+r6+(r5<<0));
ST(u32,4,(12u+r3),r0,4671045u);
ST(u32,4,(8u+r3),r1,4671048u);
ST(u32,4,(4u+r3),r5,4671051u);
{u32 x=LD(u32,4,r4,4671054u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4671055u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4671056u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4671057u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4671061u);r4+=12;goto out;}
L474658:steps+=6;
r6=LD(u32,4,(8u+r3),4671064u);
r5=LD(u32,4,(36u+r4),4671067u);
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4746b8;
L474668:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L47467b;
L47466c:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4671084u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4671085u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4671086u);r4=p;}
r2=(1u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4671090u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4671096u,4671091u);r4=p;pc=t;goto out;}
L474678:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47467b:steps+=7;
r0=LD(u32,4,(8u+r3),4671099u);
r6=r5;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4671109u);r4=p;}
r7=(28u+r4);
{u32 t=5680080u,p=r4-4;ST(u32,4,p,4671119u,4671114u);r4=p;pc=t;goto out;}
L47468f:steps+=5;
{u32 x=LD(u32,4,(8u+r3),4671119u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4671119u);}
r3=LD(u32,4,(8u+r3),4671123u);
r0=(4294967295u+r3);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L474704;
L47469d:steps+=6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4671135u);r4=p;}
r0=LD(u32,4,(28u+r4),4671136u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4671140u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4671141u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4671147u,4671142u);r4=p;pc=t;goto out;}
L4746ab:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4671150u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4671151u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4671152u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4671153u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4671157u);r4+=12;goto out;}
L4746b8:steps+=5;
r1=(4294967295u+r6);
r0=r6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(0u+r0+(r6<<0));
if(zf)goto L4746d0;
L4746c4:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4671172u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4671173u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4671174u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4671175u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4671181u,4671176u);r4=p;pc=t;goto out;}
L4746cd:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4746d0:steps+=6;
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r7,4671193u);
if(((sf^of)|zf))goto L4746ec;
L4746de:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4671198u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4671199u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4671200u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4671203u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4671209u,4671204u);r4=p;pc=t;goto out;}
L4746e9:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4746ec:steps+=3;
r0=(1u+r5);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L474704;
L4746f3:steps+=6;
r1=LD(u32,4,(24u+r4),4671219u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4671225u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4671226u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4671227u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4671233u,4671228u);r4=p;pc=t;goto out;}
L474701:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L474704:steps+=6;
{u32 x=LD(u32,4,r4,4671236u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4671237u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4671238u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4671239u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4671243u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f474710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4671248u:goto L474710;
case 4671320u:goto L474758;
case 4671342u:goto L47476e;
case 4671365u:goto L474785;
default:goto out_flags;}
L474710:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4671248u);r4=p;}
{u32 x=7101752u,p=r4-4;ST(u32,4,p,x,4671250u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4671255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4671261u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4671265u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4671272u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4671277u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4671283u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4671285u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4671294u);
ST(u32,4,(32u+r4),0u,4671302u);
ST(u8,1,(16u+r4),0u,4671310u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4671320u,4671315u);r4=p;pc=t;goto out;}
L474758:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4671324u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4671329u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4671342u,4671337u);r4=p;pc=t;goto out;}
L47476e:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4671342u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4671351u);r4=p;}
ST(u32,4,(40u+r4),7231132u,4671352u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4671365u,4671360u);r4=p;pc=t;goto out;}
L474785:steps+=1;
X->fpc=4671365u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f474790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4671376u:goto L474790;
case 4671432u:goto L4747c8;
case 4671437u:goto L4747cd;
case 4671459u:goto L4747e3;
case 4671468u:goto L4747ec;
case 4671481u:goto L4747f9;
case 4671512u:goto L474818;
case 4671544u:goto L474838;
case 4671577u:goto L474859;
case 4671588u:goto L474864;
case 4671598u:goto L47486e;
case 4671601u:goto L474871;
case 4671619u:goto L474883;
case 4671629u:goto L47488d;
case 4671632u:goto L474890;
case 4671655u:goto L4748a7;
case 4671665u:goto L4748b1;
case 4671668u:goto L4748b4;
case 4671761u:goto L474911;
case 4671777u:goto L474921;
case 4671793u:goto L474931;
case 4671795u:goto L474933;
case 4671797u:goto L474935;
case 4671810u:goto L474942;
case 4671812u:goto L474944;
case 4671813u:goto L474945;
case 4671832u:goto L474958;
case 4671848u:goto L474968;
case 4671858u:goto L474972;
case 4671874u:goto L474982;
case 4671897u:goto L474999;
case 4671899u:goto L47499b;
case 4671901u:goto L47499d;
case 4671936u:goto L4749c0;
case 4671952u:goto L4749d0;
case 4671960u:goto L4749d8;
case 4671974u:goto L4749e6;
case 4671988u:goto L4749f4;
case 4672002u:goto L474a02;
case 4672016u:goto L474a10;
case 4672075u:goto L474a4b;
case 4672097u:goto L474a61;
case 4672136u:goto L474a88;
case 4672143u:goto L474a8f;
case 4672147u:goto L474a93;
case 4672169u:goto L474aa9;
case 4672179u:goto L474ab3;
case 4672183u:goto L474ab7;
case 4672190u:goto L474abe;
case 4672192u:goto L474ac0;
case 4672208u:goto L474ad0;
case 4672247u:goto L474af7;
case 4672254u:goto L474afe;
case 4672258u:goto L474b02;
case 4672280u:goto L474b18;
case 4672290u:goto L474b22;
case 4672294u:goto L474b26;
case 4672301u:goto L474b2d;
case 4672303u:goto L474b2f;
case 4672325u:goto L474b45;
case 4672328u:goto L474b48;
case 4672341u:goto L474b55;
case 4672366u:goto L474b6e;
case 4672370u:goto L474b72;
case 4672372u:goto L474b74;
case 4672395u:goto L474b8b;
case 4672434u:goto L474bb2;
default:goto out_flags;}
L474790:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4671376u);r4=p;}
{u32 x=7211057u,p=r4-4;ST(u32,4,p,x,4671378u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4671383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4671389u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4671393u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4671394u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4671395u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4671396u);r4=p;}
r0=LD(u32,4,(7721152u),4671397u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4671404u);r4=p;}
r0=(104u+r4);
ST(u32,4,(0u+X->fs),r0,4671409u);
r7=LD(u32,4,(120u+r4),4671415u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(124u+r4),4671421u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=7331552u;
if(!zf)goto L4747cd;
L4747c8:steps+=1;
r5=7328940u;
L4747cd:steps+=6;
r6=15u;
r0=r5;
ST(u32,4,(100u+r4),r6,4671444u);
ST(u32,4,(96u+r4),r3,4671448u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4671452u);
r1=(1u+r0);
L4747e3:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4671459u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4671459u;goto out_flags;}goto L4747e3;}
L4747ec:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4671470u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4671471u);r4=p;}
r1=(84u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4671481u,4671476u);r4=p;pc=t;goto out;}
L4747f9:steps+=8;
ST(u32,4,(112u+r4),r3,4671481u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4671485u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4671486u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r6,4671495u);
ST(u32,4,(76u+r4),r3,4671499u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4671503u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4671512u,4671507u);r4=p;pc=t;goto out;}
L474818:steps+=8;
ST(u8,1,(112u+r4),1u,4671512u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4671517u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4671518u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r6,4671527u);
ST(u32,4,(48u+r4),r3,4671531u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4671535u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4671544u,4671539u);r4=p;pc=t;goto out;}
L474838:steps+=11;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4671544u);r4=p;}
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4671550u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4671555u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4671560u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4671561u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4671563u);r4=p;}
ST(u8,1,(136u+r4),2u,4671564u);
{u32 t=4848832u,p=r4-4;ST(u32,4,p,4671577u,4671572u);r4=p;pc=t;goto out;}
L474859:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(44u+r4),4671582u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L474871;
L474864:steps+=3;
r0=LD(u32,4,(24u+r4),4671588u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4671592u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4671598u,4671593u);r4=p;pc=t;goto out;}
L47486e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L474871:steps+=5;
ST(u32,4,(44u+r4),r6,4671601u);
ST(u32,4,(40u+r4),r3,4671605u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4671609u);
{u32 x=LD(u32,4,(72u+r4),4671613u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L474890;
L474883:steps+=3;
r1=LD(u32,4,(52u+r4),4671619u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4671623u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4671629u,4671624u);r4=p;pc=t;goto out;}
L47488d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L474890:steps+=6;
ST(u32,4,(72u+r4),r6,4671632u);
ST(u32,4,(68u+r4),r3,4671636u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4671640u);
ST(u8,1,(112u+r4),6u,4671644u);
{u32 x=LD(u32,4,(100u+r4),4671649u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4748b4;
L4748a7:steps+=3;
r2=LD(u32,4,(80u+r4),4671655u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4671659u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4671665u,4671660u);r4=p;pc=t;goto out;}
L4748b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4748b4:steps+=15;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(124u+r4),4671668u)))<<0)&255u);
ST(u32,4,(360u+r7),7332116u,4671672u);
ST(u32,4,(100u+r4),r6,4671682u);
ST(u32,4,(364u+r7),7303896u,4671686u);
r6=(360u+r7);
r5=(364u+r7);
{u32 x=184u,p=r4-4;ST(u32,4,p,x,4671708u);r4=p;}
ST(u32,4,(100u+r4),r3,4671713u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4671717u);
ST(u32,4,(0u+r7),7332124u,4671721u);
ST(u32,4,(136u+r7),7332464u,4671727u);
ST(u32,4,(0u+r6),7332496u,4671737u);
ST(u32,4,(0u+r5),7332504u,4671743u);
ST(u8,1,(400u+r7),((r0>>0)&255u),4671750u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4671761u,4671756u);r4=p;pc=t;goto out;}
L474911:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(124u+r4),r0,4671764u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(112u+r4),7u,4671770u);
if(zf)goto L474933;
L474921:steps+=6;
r1=LD(u32,4,(7786600u),4671777u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4671783u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4671784u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4671785u);r4=p;}
r6=r0;
{u32 t=5268192u,p=r4-4;ST(u32,4,p,4671793u,4671788u);r4=p;pc=t;goto out;}
L474931:steps+=1;
goto L474935;
L474933:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L474935:steps+=8;
ST(u8,1,(112u+r4),6u,4671797u);
r1=LD(u32,4,(7893224u),4671802u);
ST(u32,4,(368u+r7),r0,4671808u);
r6=LD(u32,4,(0u+r0),4671814u);
r2=LD(u32,4,(0u+r1),4671816u);
r0=LD(u32,4,(224u+r2),4671818u);
{u32 x=r6,y=(280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4671832u,4671830u);r4=p;pc=t;goto out;}
L474942:steps+=1;
if(of)goto L474945;
L474944:steps+=6;
{u32 x=LD(u8,1,(0u+r0),4671812u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4671812u);}
r6=LD(u32,4,(0u+r0),4671814u);
r2=LD(u32,4,(0u+r1),4671816u);
r0=LD(u32,4,(224u+r2),4671818u);
{u32 x=r6,y=(280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4671832u,4671830u);r4=p;pc=t;goto out;}
L474945:steps+=5;
{u32 x=LD(u8,1,(2333182768u+r3),4671813u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2333182768u+r3),z,4671813u);}
{u32 x=((r0>>0)&255u),y=(0u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),4671822u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4671822u);}
{u32 x=r6,y=(280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4671832u,4671830u);r4=p;pc=t;goto out;}
L474958:steps+=5;
r1=LD(u32,4,(368u+r7),4671832u);
r2=LD(u32,4,(0u+r6),4671838u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4671843u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4671843u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4671848u,4671846u);r4=p;pc=t;goto out;}
L474968:steps+=2;
{u32 x=184u,p=r4-4;ST(u32,4,p,x,4671848u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4671858u,4671853u);r4=p;pc=t;goto out;}
L474972:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(124u+r4),r0,4671861u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(112u+r4),8u,4671867u);
if(zf)goto L47499b;
L474982:steps+=7;
r1=(360u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4671880u);r4=p;}
r1=LD(u32,4,(7786600u),4671881u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4671887u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4671889u);r4=p;}
r6=r0;
{u32 t=5268192u,p=r4-4;ST(u32,4,p,4671897u,4671892u);r4=p;pc=t;goto out;}
L474999:steps+=1;
goto L47499d;
L47499b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47499d:steps+=8;
ST(u8,1,(112u+r4),6u,4671901u);
r1=LD(u32,4,(7893224u),4671906u);
ST(u32,4,(372u+r7),r0,4671912u);
r6=LD(u32,4,(0u+r0),4671918u);
r2=LD(u32,4,(0u+r1),4671920u);
r0=LD(u32,4,(228u+r2),4671922u);
{u32 x=r6,y=(280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4671936u,4671934u);r4=p;pc=t;goto out;}
L4749c0:steps+=5;
r1=LD(u32,4,(372u+r7),4671936u);
r2=LD(u32,4,(0u+r6),4671942u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4671947u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4671947u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4671952u,4671950u);r4=p;pc=t;goto out;}
L4749d0:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4671952u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4671953u);r4=p;}
{u32 t=4847872u,p=r4-4;ST(u32,4,p,4671960u,4671955u);r4=p;pc=t;goto out;}
L4749d8:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4671960u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4671961u);r4=p;}
ST(u32,4,(376u+r7),r0,4671963u);
{u32 t=4847872u,p=r4-4;ST(u32,4,p,4671974u,4671969u);r4=p;pc=t;goto out;}
L4749e6:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4671974u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4671975u);r4=p;}
ST(u32,4,(380u+r7),r0,4671977u);
{u32 t=4847872u,p=r4-4;ST(u32,4,p,4671988u,4671983u);r4=p;pc=t;goto out;}
L4749f4:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4671988u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4671989u);r4=p;}
ST(u32,4,(384u+r7),r0,4671991u);
{u32 t=4847872u,p=r4-4;ST(u32,4,p,4672002u,4671997u);r4=p;pc=t;goto out;}
L474a02:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4672002u);r4=p;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4672003u);r4=p;}
ST(u32,4,(388u+r7),r0,4672005u);
{u32 t=4847872u,p=r4-4;ST(u32,4,p,4672016u,4672011u);r4=p;pc=t;goto out;}
L474a10:steps+=11;
r1=LD(u32,4,(7893224u),4672016u);
r2=LD(u32,4,(376u+r7),4672022u);
ST(u32,4,(392u+r7),r0,4672028u);
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(835u+r1),4672037u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(144u+r2),((r0>>0)&255u),4672046u);
r0=LD(u32,4,(380u+r7),4672052u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1280u+r1),4672058u)))<<0)&255u);
ST(u8,1,(144u+r0),((r2>>0)&255u),4672064u);
{u32 t=5615328u,p=r4-4;ST(u32,4,p,4672075u,4672070u);r4=p;pc=t;goto out;}
L474a4b:steps+=5;
r2=LD(u32,4,(384u+r7),4672075u);
r6=(2444u+r1);
ST(u8,1,(144u+r2),((r0>>0)&255u),4672087u);
{u32 x=LD(u32,4,(0u+r6),4672093u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L474abe;
L474a61:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4672097u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(156u+r4),r4,4672104u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4672111u);r4=p;}
ST(u32,4,(24u+r1),15u,4672113u);
ST(u32,4,(20u+r1),r3,4672120u);
{u32 x=7322552u,p=r4-4;ST(u32,4,p,x,4672123u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4672128u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4672136u,4672131u);r4=p;pc=t;goto out;}
L474a88:steps+=2;
r1=LD(u32,4,(0u+r6),4672136u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4672143u,4672138u);r4=p;pc=t;goto out;}
L474a8f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L474abe;
L474a93:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(152u+r4),r4,4672152u);
{u32 x=7322552u,p=r4-4;ST(u32,4,p,x,4672159u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4672169u,4672164u);r4=p;pc=t;goto out;}
L474aa9:steps+=4;
r0=LD(u32,4,(0u+r6),4672169u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4672171u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4672179u,4672174u);r4=p;pc=t;goto out;}
L474ab3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L474abe;
L474ab7:steps+=2;
r0=1u;
goto L474ac0;
L474abe:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L474ac0:steps+=4;
r1=LD(u32,4,(388u+r7),4672192u);
ST(u8,1,(144u+r1),((r0>>0)&255u),4672198u);
{u32 x=LD(u32,4,(0u+r6),4672204u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L474b2d;
L474ad0:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4672208u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(156u+r4),r4,4672215u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4672222u);r4=p;}
ST(u32,4,(24u+r1),15u,4672224u);
ST(u32,4,(20u+r1),r3,4672231u);
{u32 x=7316888u,p=r4-4;ST(u32,4,p,x,4672234u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4672239u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4672247u,4672242u);r4=p;pc=t;goto out;}
L474af7:steps+=2;
r1=LD(u32,4,(0u+r6),4672247u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4672254u,4672249u);r4=p;pc=t;goto out;}
L474afe:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L474b2d;
L474b02:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(152u+r4),r4,4672263u);
{u32 x=7316888u,p=r4-4;ST(u32,4,p,x,4672270u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4672280u,4672275u);r4=p;pc=t;goto out;}
L474b18:steps+=4;
r2=LD(u32,4,(0u+r6),4672280u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4672282u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4672290u,4672285u);r4=p;pc=t;goto out;}
L474b22:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L474b2d;
L474b26:steps+=2;
r0=1u;
goto L474b2f;
L474b2d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L474b2f:steps+=4;
r1=LD(u32,4,(392u+r7),4672303u);
{u32 x=312u,p=r4-4;ST(u32,4,p,x,4672309u);r4=p;}
ST(u8,1,(144u+r1),((r0>>0)&255u),4672314u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4672325u,4672320u);r4=p;pc=t;goto out;}
L474b45:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L474b48:steps+=4;
ST(u32,4,(124u+r4),r0,4672328u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(112u+r4),9u,4672334u);
if(zf)goto L474b72;
L474b55:steps+=7;
r2=LD(u32,4,(7786988u),4672341u);
r1=(136u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4672353u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4672354u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4672355u);r4=p;}
r1=6u;
{u32 t=5300912u,p=r4-4;ST(u32,4,p,4672366u,4672361u);r4=p;pc=t;goto out;}
L474b6e:steps+=2;
r6=r0;
goto L474b74;
L474b72:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L474b74:steps+=5;
ST(u8,1,(112u+r4),6u,4672372u);
ST(u32,4,(396u+r7),r6,4672377u);
r0=LD(u32,4,(7785960u),4672383u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4672388u);r4=p;}
{u32 t=4847456u,p=r4-4;ST(u32,4,p,4672395u,4672390u);r4=p;pc=t;goto out;}
L474b8b:steps+=8;
r0=LD(u32,4,(396u+r7),4672395u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(304u+r0),r3,4672404u);
r1=LD(u32,4,(396u+r7),4672410u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4672416u);r4=p;}
{u32 x=7314872u,p=r4-4;ST(u32,4,p,x,4672418u);r4=p;}
{u32 x=r1,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4672434u,4672429u);r4=p;pc=t;goto out;}
L474bb2:steps+=16;
r2=LD(u32,4,(344u+r7),4672434u);
ST(u32,4,(404u+r7),200u,4672440u);
r1=LD(u32,4,(7785972u),4672450u);
ST(u32,4,(340u+r7),r1,4672456u);
ST(u32,4,(352u+r7),17u,4672462u);
ST(u32,4,(420u+r2),4294967294u,4672472u);
r0=r7;
r1=LD(u32,4,(104u+r4),4672484u);
ST(u32,4,(0u+X->fs),r1,4672488u);
{u32 x=LD(u32,4,r4,4672495u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4672496u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4672497u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4672498u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4672499u);r4+=4;r3=x;}
{u32 x=r4,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4672503u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f474c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4672512u:goto L474c00;
case 4672520u:goto L474c08;
case 4672527u:goto L474c0f;
case 4672533u:goto L474c15;
case 4672536u:goto L474c18;
default:goto out_flags;}
L474c00:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4672512u);r4=p;}
r6=r1;
{u32 t=4672544u,p=r4-4;ST(u32,4,p,4672520u,4672515u);r4=p;pc=t;goto out;}
L474c08:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4672520u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L474c18;
L474c0f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4672527u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4672533u,4672528u);r4=p;pc=t;goto out;}
L474c15:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L474c18:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4672538u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4672539u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f474c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4672544u:goto L474c20;
case 4672638u:goto L474c7e;
case 4672646u:goto L474c86;
case 4672656u:goto L474c90;
case 4672664u:goto L474c98;
case 4672674u:goto L474ca2;
case 4672682u:goto L474caa;
case 4672692u:goto L474cb4;
case 4672700u:goto L474cbc;
case 4672710u:goto L474cc6;
case 4672718u:goto L474cce;
case 4672728u:goto L474cd8;
case 4672736u:goto L474ce0;
case 4672746u:goto L474cea;
case 4672754u:goto L474cf2;
case 4672764u:goto L474cfc;
case 4672772u:goto L474d04;
case 4672787u:goto L474d13;
default:goto out_flags;}
L474c20:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4672544u);r4=p;}
{u32 x=7065224u,p=r4-4;ST(u32,4,p,x,4672546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4672551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4672557u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4672558u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4672559u);r4=p;}
r0=LD(u32,4,(7721152u),4672560u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4672567u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4672572u);
r6=r1;
ST(u32,4,(8u+r4),r6,4672580u);
ST(u32,4,(0u+r6),7332124u,4672584u);
ST(u32,4,(136u+r6),7332464u,4672590u);
ST(u32,4,(360u+r6),7332496u,4672600u);
ST(u32,4,(364u+r6),7332504u,4672610u);
ST(u32,4,(20u+r4),0u,4672620u);
r1=LD(u32,4,(368u+r6),4672628u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L474c86;
L474c7e:steps+=4;
r0=LD(u32,4,(0u+r1),4672638u);
r2=LD(u32,4,(0u+r0),4672640u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4672642u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4672646u,4672644u);r4=p;pc=t;goto out;}
L474c86:steps+=3;
r1=LD(u32,4,(372u+r6),4672646u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L474c98;
L474c90:steps+=4;
r0=LD(u32,4,(0u+r1),4672656u);
r2=LD(u32,4,(0u+r0),4672658u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4672660u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4672664u,4672662u);r4=p;pc=t;goto out;}
L474c98:steps+=3;
r1=LD(u32,4,(376u+r6),4672664u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L474caa;
L474ca2:steps+=4;
r0=LD(u32,4,(0u+r1),4672674u);
r2=LD(u32,4,(0u+r0),4672676u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4672678u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4672682u,4672680u);r4=p;pc=t;goto out;}
L474caa:steps+=3;
r1=LD(u32,4,(380u+r6),4672682u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L474cbc;
L474cb4:steps+=4;
r0=LD(u32,4,(0u+r1),4672692u);
r2=LD(u32,4,(0u+r0),4672694u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4672696u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4672700u,4672698u);r4=p;pc=t;goto out;}
L474cbc:steps+=3;
r1=LD(u32,4,(384u+r6),4672700u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L474cce;
L474cc6:steps+=4;
r0=LD(u32,4,(0u+r1),4672710u);
r2=LD(u32,4,(0u+r0),4672712u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4672714u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4672718u,4672716u);r4=p;pc=t;goto out;}
L474cce:steps+=3;
r1=LD(u32,4,(388u+r6),4672718u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L474ce0;
L474cd8:steps+=4;
r0=LD(u32,4,(0u+r1),4672728u);
r2=LD(u32,4,(0u+r0),4672730u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4672732u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4672736u,4672734u);r4=p;pc=t;goto out;}
L474ce0:steps+=3;
r1=LD(u32,4,(392u+r6),4672736u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L474cf2;
L474cea:steps+=4;
r0=LD(u32,4,(0u+r1),4672746u);
r2=LD(u32,4,(0u+r0),4672748u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4672750u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4672754u,4672752u);r4=p;pc=t;goto out;}
L474cf2:steps+=3;
r1=LD(u32,4,(396u+r6),4672754u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L474d04;
L474cfc:steps+=4;
r0=LD(u32,4,(0u+r1),4672764u);
r2=LD(u32,4,(0u+r0),4672766u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4672768u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4672772u,4672770u);r4=p;pc=t;goto out;}
L474d04:steps+=3;
r1=r6;
ST(u32,4,(20u+r4),4294967295u,4672774u);
{u32 t=4849840u,p=r4-4;ST(u32,4,p,4672787u,4672782u);r4=p;pc=t;goto out;}
L474d13:steps+=6;
r1=LD(u32,4,(12u+r4),4672787u);
ST(u32,4,(0u+X->fs),r1,4672791u);
{u32 x=LD(u32,4,r4,4672798u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4672799u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4672803u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f474d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4672816u:goto L474d30;
case 4672849u:goto L474d51;
case 4672861u:goto L474d5d;
case 4672875u:goto L474d6b;
case 4672877u:goto L474d6d;
case 4672889u:goto L474d79;
case 4672909u:goto L474d8d;
case 4672936u:goto L474da8;
case 4672965u:goto L474dc5;
case 4672996u:goto L474de4;
case 4673028u:goto L474e04;
case 4673057u:goto L474e21;
case 4673089u:goto L474e41;
case 4673097u:goto L474e49;
case 4673118u:goto L474e5e;
case 4673138u:goto L474e72;
case 4673150u:goto L474e7e;
case 4673199u:goto L474eaf;
case 4673225u:goto L474ec9;
case 4673238u:goto L474ed6;
case 4673243u:goto L474edb;
default:goto out_flags;}
L474d30:steps+=15;
r0=LD(u32,4,(16u+r4),4672816u);
r2=LD(u32,4,(8u+r4),4672820u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4672824u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4672825u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4672826u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4672827u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4672828u);r4=p;}
r0=LD(u32,4,(24u+r4),4672829u);
r6=r1;
r1=LD(u32,4,(32u+r4),4672835u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4672839u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4672840u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4672841u);r4=p;}
r1=r6;
{u32 t=4850400u,p=r4-4;ST(u32,4,p,4672849u,4672844u);r4=p;pc=t;goto out;}
L474d51:steps+=4;
r2=LD(u32,4,(0u+r6),4672849u);
r0=LD(u32,4,(312u+r2),4672851u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4672861u,4672859u);r4=p;pc=t;goto out;}
L474d5d:steps+=5;
r2=LD(u32,4,(0u+r6),4672861u);
r3=r0;
r0=LD(u32,4,(320u+r2),4672865u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4672875u,4672873u);r4=p;pc=t;goto out;}
L474d6b:steps+=1;
r2=LD(u32,4,(0u+r6),4672875u);
L474d6d:steps+=4;
r5=r0;
r0=LD(u32,4,(316u+r2),4672879u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4672889u,4672887u);r4=p;pc=t;goto out;}
L474d79:steps+=5;
r1=LD(u32,4,(368u+r6),4672889u);
r2=LD(u32,4,(0u+r1),4672895u);
r7=r0;
r0=LD(u32,4,(7786600u),4672899u);
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4672909u,4672904u);r4=p;pc=t;goto out;}
L474d8d:steps+=9;
r2=LD(u32,4,(160u+r2),4672909u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4672915u);r4=p;}
r0=(4294967136u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4672922u);r4=p;}
{u32 x=r5,y=(30u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4672926u);r4=p;}
r0=(150u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4672933u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4672936u,4672934u);r4=p;pc=t;goto out;}
L474da8:steps+=8;
r0=LD(u32,4,(372u+r6),4672936u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4672942u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4672944u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4672946u);r4=p;}
{u32 x=4611u,p=r4-4;ST(u32,4,p,x,4672948u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4672953u);r4=p;}
r0=LD(u32,4,(368u+r6),4672954u);
{u32 t=5265440u,p=r4-4;ST(u32,4,p,4672965u,4672960u);r4=p;pc=t;goto out;}
L474dc5:steps+=9;
r1=LD(u32,4,(376u+r6),4672965u);
r0=LD(u32,4,(372u+r6),4672971u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4672977u);r4=p;}
{u32 x=30u,p=r4-4;ST(u32,4,p,x,4672979u);r4=p;}
{u32 x=r3,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4672984u);r4=p;}
{u32 x=528u,p=r4-4;ST(u32,4,p,x,4672985u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4672990u);r4=p;}
{u32 t=5265440u,p=r4-4;ST(u32,4,p,4672996u,4672991u);r4=p;pc=t;goto out;}
L474de4:steps+=8;
r2=LD(u32,4,(380u+r6),4672996u);
r0=LD(u32,4,(376u+r6),4673002u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4673008u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4673010u);r4=p;}
{u32 x=160u,p=r4-4;ST(u32,4,p,x,4673012u);r4=p;}
{u32 x=17408u,p=r4-4;ST(u32,4,p,x,4673017u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4673022u);r4=p;}
{u32 t=5265440u,p=r4-4;ST(u32,4,p,4673028u,4673023u);r4=p;pc=t;goto out;}
L474e04:steps+=8;
r0=LD(u32,4,(384u+r6),4673028u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4673034u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4673036u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4673038u);r4=p;}
{u32 x=4608u,p=r4-4;ST(u32,4,p,x,4673040u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673045u);r4=p;}
r0=LD(u32,4,(376u+r6),4673046u);
{u32 t=5265440u,p=r4-4;ST(u32,4,p,4673057u,4673052u);r4=p;pc=t;goto out;}
L474e21:steps+=8;
r1=LD(u32,4,(388u+r6),4673057u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4673063u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4673065u);r4=p;}
{u32 x=160u,p=r4-4;ST(u32,4,p,x,4673067u);r4=p;}
{u32 x=17408u,p=r4-4;ST(u32,4,p,x,4673072u);r4=p;}
r0=LD(u32,4,(384u+r6),4673077u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673083u);r4=p;}
{u32 t=5265440u,p=r4-4;ST(u32,4,p,4673089u,4673084u);r4=p;pc=t;goto out;}
L474e41:steps+=8;
r2=LD(u32,4,(392u+r6),4673089u);
r0=LD(u32,4,(384u+r6),4673095u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4673101u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4673103u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4673105u);r4=p;}
{u32 x=4608u,p=r4-4;ST(u32,4,p,x,4673107u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4673112u);r4=p;}
{u32 t=5265440u,p=r4-4;ST(u32,4,p,4673118u,4673113u);r4=p;pc=t;goto out;}
L474e49:steps+=7;
{u32 x=LD(u8,1,(0u+r1),4673097u),y=(0u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,4673097u);}
{u32 x=LD(u8,1,(0u+r2),4673100u),y=(((r1>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r2),z,4673100u);}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4673103u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4673105u);r4=p;}
{u32 x=4608u,p=r4-4;ST(u32,4,p,x,4673107u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4673112u);r4=p;}
{u32 t=5265440u,p=r4-4;ST(u32,4,p,4673118u,4673113u);r4=p;pc=t;goto out;}
L474e5e:steps+=7;
r0=LD(u32,4,(396u+r6),4673118u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4673126u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4673127u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4673129u);r4=p;}
{u32 x=4608u,p=r4-4;ST(u32,4,p,x,4673131u);r4=p;}
if(zf)goto L474ec9;
L474e72:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673138u);r4=p;}
r0=LD(u32,4,(392u+r6),4673139u);
{u32 t=5265440u,p=r4-4;ST(u32,4,p,4673150u,4673145u);r4=p;pc=t;goto out;}
L474e7e:steps+=18;
r7=LD(u32,4,(344u+r6),4673150u);
r0=LD(u32,4,(60u+r7),4673156u);
r1=LD(u32,4,(396u+r6),4673159u);
r3=LD(u32,4,(0u+r1),4673165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673167u);r4=p;}
r0=LD(u32,4,(56u+r7),4673168u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r7),4673174u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673182u);r4=p;}
r0=LD(u32,4,(48u+r7),4673183u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4673186u);r4=p;}
r2=LD(u32,4,(160u+r3),4673187u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673196u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4673199u,4673197u);r4=p;pc=t;goto out;}
L474eaf:steps+=8;
r0=LD(u32,4,(344u+r6),4673199u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4673205u);r4=p;}
{u32 x=4294967276u,p=r4-4;ST(u32,4,p,x,4673207u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4673209u);r4=p;}
{u32 x=17409u,p=r4-4;ST(u32,4,p,x,4673211u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673216u);r4=p;}
r0=LD(u32,4,(396u+r6),4673217u);
goto L474ed6;
L474ec9:steps+=3;
r1=LD(u32,4,(344u+r6),4673225u);
r0=LD(u32,4,(392u+r6),4673231u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673237u);r4=p;}
L474ed6:steps+=1;
{u32 t=5265440u,p=r4-4;ST(u32,4,p,4673243u,4673238u);r4=p;pc=t;goto out;}
L474edb:steps+=18;
r1=LD(u32,4,(344u+r6),4673243u);
r2=LD(u32,4,(0u+r1),4673249u);
r0=LD(u32,4,(60u+r1),4673251u);
{u32 x=LD(u32,4,r4,4673254u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4673255u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4673256u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4673257u);r4+=4;r3=x;}
ST(u32,4,(16u+r4),r0,4673258u);
r0=LD(u32,4,(56u+r1),4673262u);
ST(u32,4,(12u+r4),r0,4673265u);
r0=LD(u32,4,(52u+r1),4673269u);
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,4673275u);
r0=LD(u32,4,(48u+r1),4673279u);
{u32 x=r0,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,4673285u);
r2=LD(u32,4,(160u+r2),4673289u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f474f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4673312u:goto L474f20;
case 4673325u:goto L474f2d;
case 4673347u:goto L474f43;
case 4673358u:goto L474f4e;
case 4673370u:goto L474f5a;
case 4673379u:goto L474f63;
case 4673391u:goto L474f6f;
case 4673403u:goto L474f7b;
case 4673415u:goto L474f87;
case 4673427u:goto L474f93;
case 4673439u:goto L474f9f;
case 4673451u:goto L474fab;
case 4673463u:goto L474fb7;
default:goto out_flags;}
L474f20:steps+=4;
r0=LD(u32,4,(7786988u),4673312u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4673317u);r4=p;}
r6=r1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4673325u,4673320u);r4=p;pc=t;goto out;}
L474f2d:steps+=5;
r1=LD(u32,4,(368u+r6),4673325u);
r0=(40u+r0+(r0<<0));
ST(u32,4,(404u+r6),r0,4673335u);
{u32 x=LD(u8,1,(84u+r1),4673341u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L474f4e;
L474f43:steps+=3;
r1=LD(u32,4,(60u+r1),4673347u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(404u+r6),r1,4673352u);
L474f4e:steps+=3;
r0=LD(u32,4,(372u+r6),4673358u);
{u32 x=LD(u8,1,(84u+r0),4673364u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L474f63;
L474f5a:steps+=2;
r2=LD(u32,4,(60u+r0),4673370u);
{u32 x=LD(u32,4,(404u+r6),4673373u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(404u+r6),z,4673373u);}
L474f63:steps+=3;
r0=LD(u32,4,(376u+r6),4673379u);
{u32 x=LD(u8,1,(84u+r0),4673385u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L474f7b;
L474f6f:steps+=3;
r0=LD(u32,4,(60u+r0),4673391u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(404u+r6),4673397u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(404u+r6),z,4673397u);}
L474f7b:steps+=3;
r0=LD(u32,4,(384u+r6),4673403u);
{u32 x=LD(u8,1,(84u+r0),4673409u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L474f93;
L474f87:steps+=3;
r1=LD(u32,4,(60u+r0),4673415u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(404u+r6),4673421u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(404u+r6),z,4673421u);}
L474f93:steps+=3;
r0=LD(u32,4,(392u+r6),4673427u);
{u32 x=LD(u8,1,(84u+r0),4673433u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L474fab;
L474f9f:steps+=3;
r2=LD(u32,4,(60u+r0),4673439u);
{u32 x=r2,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(404u+r6),4673445u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(404u+r6),z,4673445u);}
L474fab:steps+=4;
r0=LD(u32,4,(8u+r4),4673451u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673455u);r4=p;}
r1=r6;
{u32 t=5298576u,p=r4-4;ST(u32,4,p,4673463u,4673458u);r4=p;pc=t;goto out;}
L474fb7:steps+=3;
{u32 x=r0,y=(LD(u32,4,(404u+r6),4673463u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4673469u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4673470u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f474fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4673488u:goto L474fd0;
case 4673502u:goto L474fde;
case 4673512u:goto L474fe8;
case 4673522u:goto L474ff2;
case 4673532u:goto L474ffc;
case 4673542u:goto L475006;
case 4673558u:goto L475016;
case 4673574u:goto L475026;
case 4673590u:goto L475036;
case 4673606u:goto L475046;
case 4673622u:goto L475056;
case 4673638u:goto L475066;
case 4673654u:goto L475076;
case 4673664u:goto L475080;
case 4673674u:goto L47508a;
default:goto out_flags;}
L474fd0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4673488u);r4=p;}
r6=LD(u32,4,(8u+r4),4673489u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4673493u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4673494u);r4=p;}
r7=r1;
{u32 t=5299776u,p=r4-4;ST(u32,4,p,4673502u,4673497u);r4=p;pc=t;goto out;}
L474fde:steps+=3;
r0=LD(u32,4,(344u+r7),4673502u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L474ff2;
L474fe8:steps+=5;
r2=LD(u32,4,(0u+r6),4673512u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673514u);r4=p;}
r0=LD(u32,4,(12u+r2),4673515u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4673522u,4673520u);r4=p;pc=t;goto out;}
L474ff2:steps+=3;
r0=LD(u32,4,(348u+r7),4673522u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L475006;
L474ffc:steps+=5;
r2=LD(u32,4,(0u+r6),4673532u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673534u);r4=p;}
r0=LD(u32,4,(12u+r2),4673535u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4673542u,4673540u);r4=p;pc=t;goto out;}
L475006:steps+=6;
r2=LD(u32,4,(0u+r6),4673542u);
r0=LD(u32,4,(368u+r7),4673544u);
r2=LD(u32,4,(12u+r2),4673550u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673553u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4673558u,4673556u);r4=p;pc=t;goto out;}
L475016:steps+=6;
r1=LD(u32,4,(372u+r7),4673558u);
r0=LD(u32,4,(0u+r6),4673564u);
r2=LD(u32,4,(12u+r0),4673566u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673569u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4673574u,4673572u);r4=p;pc=t;goto out;}
L475026:steps+=6;
r1=LD(u32,4,(376u+r7),4673574u);
r0=LD(u32,4,(0u+r6),4673580u);
r2=LD(u32,4,(12u+r0),4673582u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673585u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4673590u,4673588u);r4=p;pc=t;goto out;}
L475036:steps+=6;
r1=LD(u32,4,(380u+r7),4673590u);
r0=LD(u32,4,(0u+r6),4673596u);
r2=LD(u32,4,(12u+r0),4673598u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673601u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4673606u,4673604u);r4=p;pc=t;goto out;}
L475046:steps+=6;
r1=LD(u32,4,(384u+r7),4673606u);
r0=LD(u32,4,(0u+r6),4673612u);
r2=LD(u32,4,(12u+r0),4673614u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673617u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4673622u,4673620u);r4=p;pc=t;goto out;}
L475056:steps+=6;
r1=LD(u32,4,(388u+r7),4673622u);
r0=LD(u32,4,(0u+r6),4673628u);
r2=LD(u32,4,(12u+r0),4673630u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673633u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4673638u,4673636u);r4=p;pc=t;goto out;}
L475066:steps+=6;
r1=LD(u32,4,(392u+r7),4673638u);
r0=LD(u32,4,(0u+r6),4673644u);
r2=LD(u32,4,(12u+r0),4673646u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673649u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4673654u,4673652u);r4=p;pc=t;goto out;}
L475076:steps+=3;
r7=LD(u32,4,(396u+r7),4673654u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47508a;
L475080:steps+=5;
r0=LD(u32,4,(0u+r6),4673664u);
r2=LD(u32,4,(12u+r0),4673666u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4673669u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4673674u,4673672u);r4=p;pc=t;goto out;}
L47508a:steps+=3;
{u32 x=LD(u32,4,r4,4673674u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4673675u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4673676u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f475090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4673680u:goto L475090;
case 4673694u:goto L47509e;
case 4673704u:goto L4750a8;
case 4673714u:goto L4750b2;
case 4673724u:goto L4750bc;
case 4673734u:goto L4750c6;
case 4673750u:goto L4750d6;
case 4673766u:goto L4750e6;
case 4673782u:goto L4750f6;
case 4673798u:goto L475106;
case 4673814u:goto L475116;
case 4673830u:goto L475126;
case 4673846u:goto L475136;
case 4673856u:goto L475140;
case 4673866u:goto L47514a;
default:goto out_flags;}
L475090:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4673680u);r4=p;}
r6=LD(u32,4,(8u+r4),4673681u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4673685u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4673686u);r4=p;}
r7=r1;
{u32 t=5299840u,p=r4-4;ST(u32,4,p,4673694u,4673689u);r4=p;pc=t;goto out;}
L47509e:steps+=3;
r0=LD(u32,4,(344u+r7),4673694u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4750b2;
L4750a8:steps+=5;
r2=LD(u32,4,(0u+r6),4673704u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673706u);r4=p;}
r0=LD(u32,4,(16u+r2),4673707u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4673714u,4673712u);r4=p;pc=t;goto out;}
L4750b2:steps+=3;
r0=LD(u32,4,(348u+r7),4673714u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4750c6;
L4750bc:steps+=5;
r2=LD(u32,4,(0u+r6),4673724u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673726u);r4=p;}
r0=LD(u32,4,(16u+r2),4673727u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4673734u,4673732u);r4=p;pc=t;goto out;}
L4750c6:steps+=6;
r2=LD(u32,4,(0u+r6),4673734u);
r0=LD(u32,4,(368u+r7),4673736u);
r2=LD(u32,4,(16u+r2),4673742u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673745u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4673750u,4673748u);r4=p;pc=t;goto out;}
L4750d6:steps+=6;
r1=LD(u32,4,(372u+r7),4673750u);
r0=LD(u32,4,(0u+r6),4673756u);
r2=LD(u32,4,(16u+r0),4673758u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673761u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4673766u,4673764u);r4=p;pc=t;goto out;}
L4750e6:steps+=6;
r1=LD(u32,4,(376u+r7),4673766u);
r0=LD(u32,4,(0u+r6),4673772u);
r2=LD(u32,4,(16u+r0),4673774u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673777u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4673782u,4673780u);r4=p;pc=t;goto out;}
L4750f6:steps+=6;
r1=LD(u32,4,(380u+r7),4673782u);
r0=LD(u32,4,(0u+r6),4673788u);
r2=LD(u32,4,(16u+r0),4673790u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673793u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4673798u,4673796u);r4=p;pc=t;goto out;}
L475106:steps+=6;
r1=LD(u32,4,(384u+r7),4673798u);
r0=LD(u32,4,(0u+r6),4673804u);
r2=LD(u32,4,(16u+r0),4673806u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673809u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4673814u,4673812u);r4=p;pc=t;goto out;}
L475116:steps+=6;
r1=LD(u32,4,(388u+r7),4673814u);
r0=LD(u32,4,(0u+r6),4673820u);
r2=LD(u32,4,(16u+r0),4673822u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673825u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4673830u,4673828u);r4=p;pc=t;goto out;}
L475126:steps+=6;
r1=LD(u32,4,(392u+r7),4673830u);
r0=LD(u32,4,(0u+r6),4673836u);
r2=LD(u32,4,(16u+r0),4673838u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673841u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4673846u,4673844u);r4=p;pc=t;goto out;}
L475136:steps+=3;
r7=LD(u32,4,(396u+r7),4673846u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47514a;
L475140:steps+=5;
r0=LD(u32,4,(0u+r6),4673856u);
r2=LD(u32,4,(16u+r0),4673858u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4673861u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4673866u,4673864u);r4=p;pc=t;goto out;}
L47514a:steps+=3;
{u32 x=LD(u32,4,r4,4673866u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4673867u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4673868u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f475150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4673872u:goto L475150;
case 4673927u:goto L475187;
case 4673944u:goto L475198;
case 4673951u:goto L47519f;
case 4673964u:goto L4751ac;
case 4673969u:goto L4751b1;
case 4673982u:goto L4751be;
case 4674034u:goto L4751f2;
case 4674053u:goto L475205;
case 4674083u:goto L475223;
case 4674098u:goto L475232;
case 4674108u:goto L47523c;
case 4674111u:goto L47523f;
case 4674148u:goto L475264;
case 4674167u:goto L475277;
case 4674197u:goto L475295;
case 4674212u:goto L4752a4;
case 4674222u:goto L4752ae;
case 4674225u:goto L4752b1;
case 4674245u:goto L4752c5;
case 4674279u:goto L4752e7;
case 4674312u:goto L475308;
case 4674330u:goto L47531a;
case 4674340u:goto L475324;
case 4674343u:goto L475327;
case 4674373u:goto L475345;
case 4674375u:goto L475347;
case 4674411u:goto L47536b;
case 4674429u:goto L47537d;
case 4674439u:goto L475387;
case 4674442u:goto L47538a;
case 4674474u:goto L4753aa;
case 4674510u:goto L4753ce;
case 4674528u:goto L4753e0;
case 4674538u:goto L4753ea;
case 4674541u:goto L4753ed;
case 4674573u:goto L47540d;
case 4674609u:goto L475431;
case 4674627u:goto L475443;
case 4674637u:goto L47544d;
case 4674640u:goto L475450;
case 4674672u:goto L475470;
case 4674708u:goto L475494;
case 4674726u:goto L4754a6;
case 4674736u:goto L4754b0;
case 4674739u:goto L4754b3;
case 4674776u:goto L4754d8;
default:goto out_flags;}
L475150:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4673872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4673878u);r4=p;}
{u32 x=7101704u,p=r4-4;ST(u32,4,p,x,4673880u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4673885u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673891u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4673895u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4673896u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4673897u);r4=p;}
r0=LD(u32,4,(7721152u),4673898u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673905u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4673910u);
r7=r1;
r6=LD(u32,4,(8u+r5),4673918u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4673921u);r4=p;}
{u32 t=4850784u,p=r4-4;ST(u32,4,p,4673927u,4673922u);r4=p;pc=t;goto out;}
L475187:steps+=4;
r1=LD(u32,4,(7786784u),4673927u);
r0=r6;
ST(u32,4,(16u+r4),r1,4673935u);
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4673944u,4673939u);r4=p;pc=t;goto out;}
L475198:steps+=3;
r1=LD(u32,4,(96u+r7),4673944u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4751ac;
L47519f:steps+=5;
r0=LD(u32,4,(100u+r7),4673951u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4751b1;
L4751ac:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4673969u,4673964u);r4=p;pc=t;goto out;}
L4751b1:steps+=4;
r0=LD(u32,4,(96u+r7),4673969u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4673982u,4673977u);r4=p;pc=t;goto out;}
L4751be:steps+=11;
r0=LD(u32,4,(376u+r7),4673982u);
r3=LD(u32,4,(48u+r0),4673988u);
{u32 x=r3,y=(LD(u32,4,(48u+r7),4673991u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4673994u);r4=p;}
{u32 x=7331568u,p=r4-4;ST(u32,4,p,x,4673996u);r4=p;}
r1=(56u+r4);
{u32 x=r3,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(80u+r4),15u,4674008u);
ST(u32,4,(76u+r4),0u,4674016u);
ST(u8,1,(60u+r4),0u,4674024u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4674034u,4674029u);r4=p;pc=t;goto out;}
L4751f2:steps+=5;
r1=LD(u32,4,(16u+r4),4674034u);
ST(u32,4,(88u+r4),0u,4674038u);
r2=LD(u32,4,(0u+r1),4674046u);
r0=LD(u32,4,(4u+r2),4674048u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4674053u,4674051u);r4=p;pc=t;goto out;}
L475205:steps+=10;
r1=LD(u32,4,(368u+r7),4674053u);
r2=LD(u32,4,(52u+r1),4674059u);
{u32 x=r2,y=(LD(u32,4,(52u+r7),4674062u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(48u+r4);
r0=(5u+r0+(r2<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4674073u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4674074u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4674075u);r4=p;}
r0=r6;
{u32 t=5142416u,p=r4-4;ST(u32,4,p,4674083u,4674078u);r4=p;pc=t;goto out;}
L475223:steps+=3;
ST(u32,4,(88u+r4),4294967295u,4674083u);
{u32 x=LD(u32,4,(72u+r4),4674091u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47523f;
L475232:steps+=3;
r2=LD(u32,4,(52u+r4),4674098u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4674102u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4674108u,4674103u);r4=p;pc=t;goto out;}
L47523c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47523f:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4674111u);r4=p;}
{u32 x=7331584u,p=r4-4;ST(u32,4,p,x,4674113u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,4674122u);
ST(u32,4,(76u+r4),0u,4674130u);
ST(u8,1,(60u+r4),0u,4674138u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4674148u,4674143u);r4=p;pc=t;goto out;}
L475264:steps+=5;
r1=LD(u32,4,(16u+r4),4674148u);
ST(u32,4,(88u+r4),1u,4674152u);
r0=LD(u32,4,(0u+r1),4674160u);
r2=LD(u32,4,(4u+r0),4674162u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4674167u,4674165u);r4=p;pc=t;goto out;}
L475277:steps+=10;
r1=LD(u32,4,(372u+r7),4674167u);
r2=LD(u32,4,(52u+r1),4674173u);
{u32 x=r2,y=(LD(u32,4,(52u+r7),4674176u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(48u+r4);
r0=(5u+r0+(r2<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4674187u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4674188u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4674189u);r4=p;}
r0=r6;
{u32 t=5142416u,p=r4-4;ST(u32,4,p,4674197u,4674192u);r4=p;pc=t;goto out;}
L475295:steps+=3;
ST(u32,4,(88u+r4),4294967295u,4674197u);
{u32 x=LD(u32,4,(72u+r4),4674205u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4752b1;
L4752a4:steps+=3;
r2=LD(u32,4,(52u+r4),4674212u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4674216u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4674222u,4674217u);r4=p;pc=t;goto out;}
L4752ae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4752b1:steps+=5;
r3=LD(u32,4,(7787044u),4674225u);
{u32 x=173u,p=r4-4;ST(u32,4,p,x,4674231u);r4=p;}
{u32 x=80u,p=r4-4;ST(u32,4,p,x,4674236u);r4=p;}
r0=r6;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4674245u,4674240u);r4=p;pc=t;goto out;}
L4752c5:steps+=8;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4674245u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7331600u,p=r4-4;ST(u32,4,p,x,4674249u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,4674258u);
ST(u32,4,(76u+r4),r3,4674266u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4674270u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4674279u,4674274u);r4=p;pc=t;goto out;}
L4752e7:steps+=10;
ST(u32,4,(88u+r4),2u,4674279u);
r0=LD(u32,4,(52u+r7),4674287u);
r1=LD(u32,4,(48u+r7),4674290u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4674293u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4674294u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4674299u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4674300u);r4=p;}
r6=LD(u32,4,(376u+r7),4674301u);
{u32 t=4848096u,p=r4-4;ST(u32,4,p,4674312u,4674307u);r4=p;pc=t;goto out;}
L475308:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(88u+r4),4294967295u,4674315u);
{u32 x=LD(u32,4,(72u+r4),4674323u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L475327;
L47531a:steps+=3;
r0=LD(u32,4,(52u+r4),4674330u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4674334u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4674340u,4674335u);r4=p;pc=t;goto out;}
L475324:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L475327:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4674343u);r4=p;}
{u32 x=7331612u,p=r4-4;ST(u32,4,p,x,4674345u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,4674354u);
ST(u32,4,(76u+r4),r3,4674362u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4674366u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4674375u,4674370u);r4=p;pc=t;goto out;}
L475345:steps+=16;
SAVE_REGS;SAVE_FLAGS;*X->eip=4674373u;if(X->exec(X->cpu,39,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4674373u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(LD(u32,4,(0u+r0),4674379u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),4674381u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4674381u);}
r1=LD(u32,4,(52u+r7),4674383u);
r2=LD(u32,4,(48u+r7),4674386u);
r6=LD(u32,4,(380u+r7),4674389u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4674395u);r4=p;}
r1=LD(u32,4,(8u+r5),4674396u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4674399u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4674404u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4674405u);r4=p;}
{u32 t=4848096u,p=r4-4;ST(u32,4,p,4674411u,4674406u);r4=p;pc=t;goto out;}
L475347:steps+=11;
ST(u32,4,(88u+r4),3u,4674375u);
r1=LD(u32,4,(52u+r7),4674383u);
r2=LD(u32,4,(48u+r7),4674386u);
r6=LD(u32,4,(380u+r7),4674389u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4674395u);r4=p;}
r1=LD(u32,4,(8u+r5),4674396u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4674399u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4674404u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4674405u);r4=p;}
{u32 t=4848096u,p=r4-4;ST(u32,4,p,4674411u,4674406u);r4=p;pc=t;goto out;}
L47536b:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(88u+r4),4294967295u,4674414u);
{u32 x=LD(u32,4,(72u+r4),4674422u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47538a;
L47537d:steps+=3;
r2=LD(u32,4,(52u+r4),4674429u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4674433u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4674439u,4674434u);r4=p;pc=t;goto out;}
L475387:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47538a:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4674442u);r4=p;}
{u32 x=7331628u,p=r4-4;ST(u32,4,p,x,4674444u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,4674453u);
ST(u32,4,(76u+r4),r3,4674461u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4674465u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4674474u,4674469u);r4=p;pc=t;goto out;}
L4753aa:steps+=11;
ST(u32,4,(88u+r4),4u,4674474u);
r0=LD(u32,4,(52u+r7),4674482u);
r1=LD(u32,4,(48u+r7),4674485u);
r6=LD(u32,4,(384u+r7),4674488u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4674494u);r4=p;}
r0=LD(u32,4,(8u+r5),4674495u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4674498u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4674503u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4674504u);r4=p;}
{u32 t=4848096u,p=r4-4;ST(u32,4,p,4674510u,4674505u);r4=p;pc=t;goto out;}
L4753ce:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(88u+r4),4294967295u,4674513u);
{u32 x=LD(u32,4,(72u+r4),4674521u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4753ed;
L4753e0:steps+=3;
r1=LD(u32,4,(52u+r4),4674528u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4674532u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4674538u,4674533u);r4=p;pc=t;goto out;}
L4753ea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4753ed:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4674541u);r4=p;}
{u32 x=7331648u,p=r4-4;ST(u32,4,p,x,4674543u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,4674552u);
ST(u32,4,(76u+r4),r3,4674560u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4674564u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4674573u,4674568u);r4=p;pc=t;goto out;}
L47540d:steps+=11;
ST(u32,4,(88u+r4),5u,4674573u);
r2=LD(u32,4,(52u+r7),4674581u);
r0=LD(u32,4,(48u+r7),4674584u);
r6=LD(u32,4,(388u+r7),4674587u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4674593u);r4=p;}
r2=LD(u32,4,(8u+r5),4674594u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4674597u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4674602u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4674603u);r4=p;}
{u32 t=4848096u,p=r4-4;ST(u32,4,p,4674609u,4674604u);r4=p;pc=t;goto out;}
L475431:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(88u+r4),4294967295u,4674612u);
{u32 x=LD(u32,4,(72u+r4),4674620u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L475450;
L475443:steps+=3;
r0=LD(u32,4,(52u+r4),4674627u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4674631u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4674637u,4674632u);r4=p;pc=t;goto out;}
L47544d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L475450:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4674640u);r4=p;}
{u32 x=7331668u,p=r4-4;ST(u32,4,p,x,4674642u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4674651u);
ST(u32,4,(48u+r4),r3,4674659u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4674663u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4674672u,4674667u);r4=p;pc=t;goto out;}
L475470:steps+=11;
ST(u32,4,(88u+r4),6u,4674672u);
r1=LD(u32,4,(52u+r7),4674680u);
r2=LD(u32,4,(48u+r7),4674683u);
r6=LD(u32,4,(392u+r7),4674686u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4674692u);r4=p;}
r1=LD(u32,4,(8u+r5),4674693u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4674696u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4674701u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4674702u);r4=p;}
{u32 t=4848096u,p=r4-4;ST(u32,4,p,4674708u,4674703u);r4=p;pc=t;goto out;}
L475494:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(88u+r4),4294967295u,4674711u);
{u32 x=LD(u32,4,(44u+r4),4674719u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4754b3;
L4754a6:steps+=3;
r2=LD(u32,4,(24u+r4),4674726u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4674730u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4674736u,4674731u);r4=p;pc=t;goto out;}
L4754b0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4754b3:steps+=8;
r0=LD(u32,4,(8u+r5),4674739u);
{u32 x=325u,p=r4-4;ST(u32,4,p,x,4674742u);r4=p;}
ST(u32,4,(44u+r4),r3,4674747u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4674751u);
r3=LD(u32,4,(7786460u),4674755u);
{u32 x=80u,p=r4-4;ST(u32,4,p,x,4674761u);r4=p;}
ST(u32,4,(52u+r4),15u,4674763u);
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4674776u,4674771u);r4=p;pc=t;goto out;}
L4754d8:steps+=9;
r1=LD(u32,4,(80u+r4),4674776u);
ST(u32,4,(0u+X->fs),r1,4674780u);
{u32 x=LD(u32,4,r4,4674787u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4674788u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4674789u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4674790u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4674793u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4674794u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4754f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4674800u:goto L4754f0;
case 4674812u:goto L4754fc;
case 4674817u:goto L475501;
case 4674843u:goto L47551b;
case 4674855u:goto L475527;
case 4674877u:goto L47553d;
case 4674881u:goto L475541;
case 4674907u:goto L47555b;
default:goto out_flags;}
L4754f0:steps+=5;
r0=LD(u32,4,(4u+r4),4674800u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4674807u);r4=p;}
r6=r1;
if(zf)goto L475541;
L4754fc:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L47555b;
L475501:steps+=7;
r1=LD(u32,4,(7893224u),4674817u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4674823u;if(X->exec(X->cpu,3,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4674823u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),4674827u);
r2=LD(u32,4,(244u+r0),4674829u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4674838u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4674838u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4674843u,4674841u);r4=p;pc=t;goto out;}
L47551b:steps+=3;
r0=LD(u32,4,(12u+r6),4674843u);
{u32 x=LD(u8,1,(164u+r0),4674846u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47555b;
L475527:steps+=6;
r1=LD(u32,4,(7893224u),4674855u);
r2=LD(u32,4,(0u+r1),4674861u);
r0=LD(u32,4,(7785872u),4674863u);
r2=LD(u32,4,(216u+r2),4674868u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4674874u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4674877u,4674875u);r4=p;pc=t;goto out;}
L47553d:steps+=2;
{u32 x=LD(u32,4,r4,4674877u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4674878u);r4+=16;goto out;}
L475541:steps+=7;
r1=LD(u32,4,(7893224u),4674881u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4674887u;if(X->exec(X->cpu,3,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4674887u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),4674891u);
r2=LD(u32,4,(240u+r0),4674893u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4674902u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4674902u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4674907u,4674905u);r4=p;pc=t;goto out;}
L47555b:steps+=2;
{u32 x=LD(u32,4,r4,4674907u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4674908u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f475560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4674912u:goto L475560;
case 4674974u:goto L47559e;
case 4674979u:goto L4755a3;
case 4674988u:goto L4755ac;
case 4675006u:goto L4755be;
case 4675011u:goto L4755c3;
case 4675025u:goto L4755d1;
case 4675038u:goto L4755de;
case 4675046u:goto L4755e6;
case 4675063u:goto L4755f7;
case 4675077u:goto L475605;
case 4675105u:goto L475621;
case 4675127u:goto L475637;
case 4675166u:goto L47565e;
case 4675175u:goto L475667;
case 4675187u:goto L475673;
case 4675196u:goto L47567c;
case 4675201u:goto L475681;
case 4675208u:goto L475688;
case 4675216u:goto L475690;
case 4675230u:goto L47569e;
case 4675255u:goto L4756b7;
case 4675280u:goto L4756d0;
case 4675319u:goto L4756f7;
case 4675331u:goto L475703;
case 4675340u:goto L47570c;
case 4675349u:goto L475715;
case 4675354u:goto L47571a;
case 4675373u:goto L47572d;
case 4675387u:goto L47573b;
case 4675404u:goto L47574c;
case 4675432u:goto L475768;
case 4675457u:goto L475781;
case 4675511u:goto L4757b7;
case 4675523u:goto L4757c3;
case 4675535u:goto L4757cf;
case 4675558u:goto L4757e6;
case 4675576u:goto L4757f8;
case 4675597u:goto L47580d;
case 4675631u:goto L47582f;
default:goto out_flags;}
L475560:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4674912u);r4=p;}
{u32 x=7129271u,p=r4-4;ST(u32,4,p,x,4674914u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4674919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4674925u);r4=p;}
{u32 x=r4,y=(252u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4674932u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4674933u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4674934u);r4=p;}
r0=LD(u32,4,(7721152u),4674935u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4674942u);r4=p;}
r0=(268u+r4);
ST(u32,4,(0u+X->fs),r0,4674950u);
r7=r1;
r0=LD(u32,4,(284u+r4),4674958u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L47571a;
L47559e:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4755c3;
L4755a3:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L47582f;
L4755ac:steps+=4;
r0=LD(u32,4,(7893224u),4674988u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(288u+r4),4674993u)))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4675000u);r4=p;}
{u32 t=4479376u,p=r4-4;ST(u32,4,p,4675006u,4675001u);r4=p;pc=t;goto out;}
L4755be:steps+=1;
goto L47582f;
L4755c3:steps+=2;
{u32 x=LD(u8,1,(288u+r4),4675011u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47582f;
L4755d1:steps+=3;
r6=LD(u32,4,(7893224u),4675025u);
r0=r6;
{u32 t=5615344u,p=r4-4;ST(u32,4,p,4675038u,4675033u);r4=p;pc=t;goto out;}
L4755de:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L475681;
L4755e6:steps+=6;
r1=LD(u32,4,(20u+r7),4675046u);
r2=LD(u32,4,(0u+r1),4675049u);
r0=LD(u32,4,(280u+r2),4675051u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4675057u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4675059u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4675063u,4675061u);r4=p;pc=t;goto out;}
L4755f7:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4675063u);r4=p;}
r1=(104u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4675077u,4675072u);r4=p;pc=t;goto out;}
L475605:steps+=4;
{u32 x=7331832u,p=r4-4;ST(u32,4,p,x,4675077u);r4=p;}
r1=(160u+r4);
ST(u32,4,(280u+r4),3u,4675089u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4675105u,4675100u);r4=p;pc=t;goto out;}
L475621:steps+=4;
{u32 x=7331960u,p=r4-4;ST(u32,4,p,x,4675105u);r4=p;}
r1=(48u+r4);
ST(u8,1,(280u+r4),4u,4675114u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4675127u,4675122u);r4=p;pc=t;goto out;}
L475637:steps+=10;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4675127u);r4=p;}
r1=(104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4675133u);r4=p;}
r2=(164u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4675141u);r4=p;}
r0=(56u+r4);
ST(u8,1,(288u+r4),5u,4675146u);
r7=LD(u32,4,(7893224u),4675154u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4675160u);r4=p;}
{u32 t=4427296u,p=r4-4;ST(u32,4,p,4675166u,4675161u);r4=p;pc=t;goto out;}
L47565e:steps+=2;
r1=(44u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4675175u,4675170u);r4=p;pc=t;goto out;}
L475667:steps+=2;
r1=(156u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4675187u,4675182u);r4=p;pc=t;goto out;}
L475673:steps+=2;
r1=(100u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4675196u,4675191u);r4=p;pc=t;goto out;}
L47567c:steps+=1;
goto L47582f;
L475681:steps+=2;
r0=r6;
{u32 t=5615376u,p=r4-4;ST(u32,4,p,4675208u,4675203u);r4=p;pc=t;goto out;}
L475688:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47582f;
L475690:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4675216u);r4=p;}
r1=(76u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4675230u,4675225u);r4=p;pc=t;goto out;}
L47569e:steps+=4;
{u32 x=7331976u,p=r4-4;ST(u32,4,p,x,4675230u);r4=p;}
r1=(20u+r4);
ST(u32,4,(280u+r4),6u,4675239u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4675255u,4675250u);r4=p;pc=t;goto out;}
L4756b7:steps+=4;
{u32 x=7332104u,p=r4-4;ST(u32,4,p,x,4675255u);r4=p;}
r1=(216u+r4);
ST(u8,1,(280u+r4),7u,4675267u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4675280u,4675275u);r4=p;pc=t;goto out;}
L4756d0:steps+=10;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4675280u);r4=p;}
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4675286u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4675291u);r4=p;}
r0=(224u+r4);
ST(u8,1,(288u+r4),8u,4675299u);
r7=LD(u32,4,(7893224u),4675307u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4675313u);r4=p;}
{u32 t=4427296u,p=r4-4;ST(u32,4,p,4675319u,4675314u);r4=p;pc=t;goto out;}
L4756f7:steps+=2;
r1=(212u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4675331u,4675326u);r4=p;pc=t;goto out;}
L475703:steps+=2;
r1=(16u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4675340u,4675335u);r4=p;pc=t;goto out;}
L47570c:steps+=2;
r1=(72u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4675349u,4675344u);r4=p;pc=t;goto out;}
L475715:steps+=1;
goto L47582f;
L47571a:steps+=3;
r1=LD(u32,4,(7893224u),4675354u);
{u32 x=LD(u8,1,(838u+r1),4675360u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47582f;
L47572d:steps+=2;
{u32 x=LD(u8,1,(288u+r4),4675373u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47582f;
L47573b:steps+=3;
{u32 x=7316764u,p=r4-4;ST(u32,4,p,x,4675387u);r4=p;}
r1=(244u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4675404u,4675399u);r4=p;pc=t;goto out;}
L47574c:steps+=4;
{u32 x=7331688u,p=r4-4;ST(u32,4,p,x,4675404u);r4=p;}
r1=(188u+r4);
ST(u32,4,(280u+r4),0u,4675416u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4675432u,4675427u);r4=p;pc=t;goto out;}
L475768:steps+=4;
{u32 x=7331808u,p=r4-4;ST(u32,4,p,x,4675432u);r4=p;}
r1=(132u+r4);
ST(u8,1,(280u+r4),1u,4675444u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4675457u,4675452u);r4=p;pc=t;goto out;}
L475781:steps+=14;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4675457u);r4=p;}
r0=(244u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4675466u);r4=p;}
r0=(192u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4675474u);r4=p;}
ST(u8,1,(288u+r4),2u,4675475u);
r1=LD(u32,4,(7893224u),4675483u);
r2=LD(u32,4,(0u+r1),4675489u);
r2=LD(u32,4,(288u+r2),4675491u);
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4675504u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4675505u);r4=p;}
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4675507u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4675511u,4675509u);r4=p;pc=t;goto out;}
L4757b7:steps+=2;
r1=(128u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4675523u,4675518u);r4=p;pc=t;goto out;}
L4757c3:steps+=2;
r1=(184u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4675535u,4675530u);r4=p;pc=t;goto out;}
L4757cf:steps+=3;
r1=(240u+r4);
ST(u32,4,(276u+r4),4294967295u,4675542u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4675558u,4675553u);r4=p;pc=t;goto out;}
L4757e6:steps+=5;
r1=LD(u32,4,(7893224u),4675558u);
r0=LD(u32,4,(0u+r1),4675564u);
r2=LD(u32,4,(292u+r0),4675566u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4675572u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4675576u,4675574u);r4=p;pc=t;goto out;}
L4757f8:steps+=7;
r6=r0;
r0=LD(u32,4,(0u+r6),4675578u);
r2=LD(u32,4,(136u+r0),4675580u);
{u32 x=7894480u,p=r4-4;ST(u32,4,p,x,4675586u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4675591u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4675597u,4675595u);r4=p;pc=t;goto out;}
L47580d:steps+=8;
{u32 x=LD(u32,4,(288u+r6),4675597u),y=(4294967282u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(288u+r6),z,4675597u);}
ST(u32,4,(300u+r6),25u,4675604u);
r1=LD(u32,4,(12u+r7),4675614u);
r0=LD(u32,4,(0u+r1),4675617u);
r2=LD(u32,4,(280u+r0),4675619u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4675625u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4675627u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4675631u,4675629u);r4=p;pc=t;goto out;}
L47582f:steps+=8;
r1=LD(u32,4,(268u+r4),4675631u);
ST(u32,4,(0u+X->fs),r1,4675638u);
{u32 x=LD(u32,4,r4,4675645u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4675646u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4675647u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4675648u);r4+=4;r3=x;}
{u32 x=r4,y=(264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4675655u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f475850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4675664u:goto L475850;
case 4675685u:goto L475865;
case 4675695u:goto L47586f;
case 4675703u:goto L475877;
case 4675717u:goto L475885;
case 4675724u:goto L47588c;
default:goto out_flags;}
L475850:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4675664u);r4=p;}
r3=LD(u32,4,(8u+r4),4675665u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4675669u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4675670u);r4=p;}
r7=LD(u32,4,(7893224u),4675671u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4675677u);r4=p;}
r6=r1;
{u32 t=5300848u,p=r4-4;ST(u32,4,p,4675685u,4675680u);r4=p;pc=t;goto out;}
L475865:steps+=3;
r0=LD(u32,4,(260u+r6),4675685u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47588c;
L47586f:steps+=2;
{u32 x=r3,y=(LD(u32,4,(136u+r0),4675695u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47588c;
L475877:steps+=5;
r1=r0;
r0=LD(u32,4,(0u+r1),4675705u);
r2=LD(u32,4,(148u+r0),4675707u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4675713u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4675717u,4675715u);r4=p;pc=t;goto out;}
L475885:steps+=2;
r1=r7;
{u32 t=4485696u,p=r4-4;ST(u32,4,p,4675724u,4675719u);r4=p;pc=t;goto out;}
L47588c:steps+=4;
{u32 x=LD(u32,4,r4,4675724u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4675725u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4675726u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4675727u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4758a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4675744u:goto L4758a0;
case 4675754u:goto L4758aa;
case 4675760u:goto L4758b0;
case 4675772u:goto L4758bc;
case 4675784u:goto L4758c8;
case 4675794u:goto L4758d2;
case 4675803u:goto L4758db;
case 4675812u:goto L4758e4;
default:goto out_flags;}
L4758a0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4675744u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4675745u);r4=p;}
r7=r1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r7),4675750u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4758d2;
L4758aa:steps+=1;
r3=(0u+r3);
L4758b0:steps+=4;
r0=LD(u32,4,(8u+r7),4675760u);
r1=LD(u32,4,(0u+r0+(r6<<2)),4675763u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4675766u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4675772u,4675767u);r4=p;pc=t;goto out;}
L4758bc:steps+=4;
r2=LD(u32,4,(12u+r7),4675772u);
r0=LD(u32,4,(0u+r2+(r6<<2)),4675775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4675778u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4675784u,4675779u);r4=p;pc=t;goto out;}
L4758c8:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(0u+r7),4675790u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4675760u;goto out_flags;}goto L4758b0;}
L4758d2:steps+=3;
r1=LD(u32,4,(8u+r7),4675794u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4675797u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4675803u,4675798u);r4=p;pc=t;goto out;}
L4758db:steps+=3;
r2=LD(u32,4,(12u+r7),4675803u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4675806u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4675812u,4675807u);r4=p;pc=t;goto out;}
L4758e4:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4675815u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4675816u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4675817u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4758f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4675824u:goto L4758f0;
case 4675838u:goto L4758fe;
case 4675853u:goto L47590d;
case 4675869u:goto L47591d;
default:goto out_flags;}
L4758f0:steps+=3;
{u32 x=LD(u8,1,(7893154u),4675824u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!zf)goto L47590d;
L4758fe:steps+=2;
ST(u32,4,(7894344u),9228u,4675838u);
ST(u8,1,(7893154u),((r0>>0)&255u),4675848u);
L47590d:steps+=3;
{u32 x=LD(u32,4,(7893172u),4675853u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7893172u),z,4675853u);}
{u32 x=9228u,p=r4-4;ST(u32,4,p,x,4675859u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,4675869u,4675864u);r4=p;pc=t;goto out;}
L47591d:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4675872u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f475930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4675888u:goto L475930;
case 4675967u:goto L47597f;
case 4675974u:goto L475986;
case 4675984u:goto L475990;
case 4675987u:goto L475993;
default:goto out_flags;}
L475930:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4675888u);r4=p;}
{u32 x=7069347u,p=r4-4;ST(u32,4,p,x,4675890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4675895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4675901u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4675902u);r4=p;}
r0=LD(u32,4,(7721152u),4675903u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4675910u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4675915u);
ST(u32,4,(4u+r4),r6,4675921u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(4u+r6);
ST(u32,4,(16u+r4),r0,4675930u);
ST(u32,4,(24u+r1),15u,4675934u);
ST(u32,4,(20u+r1),r0,4675941u);
ST(u8,1,(4u+r1),((r0>>0)&255u),4675944u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4675947u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4675949u);r4=p;}
r0=(32u+r4);
ST(u8,1,(24u+r4),1u,4675954u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4675959u);r4=p;}
ST(u32,4,(0u+r6),r2,4675960u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4675967u,4675962u);r4=p;pc=t;goto out;}
L47597f:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4675967u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L475993;
L475986:steps+=3;
r1=LD(u32,4,(28u+r4),4675974u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4675978u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4675984u,4675979u);r4=p;pc=t;goto out;}
L475990:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L475993:steps+=6;
r0=r6;
r1=LD(u32,4,(8u+r4),4675989u);
ST(u32,4,(0u+X->fs),r1,4675993u);
{u32 x=LD(u32,4,r4,4676000u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4676004u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4759b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4676016u:goto L4759b0;
case 4676088u:goto L4759f8;
default:goto out_flags;}
L4759b0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4676016u);r4=p;}
{u32 x=7101611u,p=r4-4;ST(u32,4,p,x,4676018u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4676023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676029u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4676030u);r4=p;}
r0=LD(u32,4,(7721152u),4676031u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676038u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4676043u);
r6=LD(u32,4,(24u+r4),4676049u);
r1=(4u+r6);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r1),15u,4676058u);
ST(u32,4,(20u+r1),r0,4676065u);
ST(u8,1,(4u+r1),((r0>>0)&255u),4676068u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676071u);r4=p;}
ST(u32,4,(20u+r4),r0,4676072u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4676076u);r4=p;}
ST(u32,4,(0u+r6),r0,4676081u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4676088u,4676083u);r4=p;pc=t;goto out;}
L4759f8:steps+=7;
r0=r6;
r1=LD(u32,4,(8u+r4),4676090u);
ST(u32,4,(0u+X->fs),r1,4676094u);
{u32 x=LD(u32,4,r4,4676101u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4676102u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4676106u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f475a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4676112u:goto L475a10;
case 4676192u:goto L475a60;
case 4676199u:goto L475a67;
case 4676203u:goto L475a6b;
case 4676208u:goto L475a70;
case 4676212u:goto L475a74;
case 4676216u:goto L475a78;
case 4676220u:goto L475a7c;
case 4676225u:goto L475a81;
case 4676230u:goto L475a86;
case 4676235u:goto L475a8b;
case 4676242u:goto L475a92;
case 4676250u:goto L475a9a;
case 4676259u:goto L475aa3;
case 4676273u:goto L475ab1;
case 4676280u:goto L475ab8;
case 4676286u:goto L475abe;
case 4676293u:goto L475ac5;
case 4676319u:goto L475adf;
default:goto out_flags;}
L475a10:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4676112u);r4=p;}
{u32 x=7118230u,p=r4-4;ST(u32,4,p,x,4676114u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4676119u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676125u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4676129u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4676130u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4676131u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4676132u);r4=p;}
r0=LD(u32,4,(7721152u),4676133u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676140u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,4676145u);
ST(u32,4,(20u+r4),r1,4676151u);
ST(u32,4,(0u+r1),7323036u,4676155u);
ST(u32,4,(40u+r4),1u,4676161u);
r0=LD(u32,4,(8u+r1),4676169u);
r3=LD(u32,4,(0u+r0),4676172u);
r7=(4u+r1);
r6=r7;
ST(u32,4,(28u+r4),r3,4676179u);
ST(u32,4,(24u+r4),r6,4676183u);
goto L475a60;
L475a60:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r7),4676194u);
if(zf)goto L475a6b;
L475a67:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L475a74;
L475a6b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4676208u,4676203u);r4=p;pc=t;goto out;}
L475a70:steps+=1;
r1=LD(u32,4,(20u+r4),4676208u);
L475a74:steps+=2;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L475ab1;
L475a78:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L475a81;
L475a7c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4676225u,4676220u);r4=p;pc=t;goto out;}
L475a81:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4676225u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L475a8b;
L475a86:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4676235u,4676230u);r4=p;pc=t;goto out;}
L475a8b:steps+=3;
r1=LD(u32,4,(16u+r3),4676235u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L475a9a;
L475a92:steps+=4;
r0=LD(u32,4,(0u+r1),4676242u);
r2=LD(u32,4,(0u+r0),4676244u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4676246u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4676250u,4676248u);r4=p;pc=t;goto out;}
L475a9a:steps+=2;
r6=(24u+r4);
{u32 t=4498736u,p=r4-4;ST(u32,4,p,4676259u,4676254u);r4=p;pc=t;goto out;}
L475aa3:steps+=4;
r3=LD(u32,4,(28u+r4),4676259u);
r6=LD(u32,4,(24u+r4),4676263u);
r1=LD(u32,4,(20u+r4),4676267u);
{if(steps>=X->end){pc=4676192u;goto out_flags;}goto L475a60;}
L475ab1:steps+=3;
r0=LD(u32,4,(20u+r1),4676273u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L475ac5;
L475ab8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676280u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4676286u,4676281u);r4=p;pc=t;goto out;}
L475abe:steps+=2;
r1=LD(u32,4,(24u+r4),4676286u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L475ac5:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r1),r0,4676295u);
ST(u32,4,(24u+r1),r0,4676298u);
ST(u32,4,(28u+r1),r0,4676301u);
r0=r7;
ST(u32,4,(40u+r4),4294967295u,4676306u);
{u32 t=4493456u,p=r4-4;ST(u32,4,p,4676319u,4676314u);r4=p;pc=t;goto out;}
L475adf:steps+=9;
r1=LD(u32,4,(32u+r4),4676319u);
ST(u32,4,(0u+X->fs),r1,4676323u);
{u32 x=LD(u32,4,r4,4676330u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4676331u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4676332u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4676333u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4676334u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4676338u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f475b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4676352u:goto L475b00;
case 4676438u:goto L475b56;
case 4676449u:goto L475b61;
case 4676471u:goto L475b77;
case 4676490u:goto L475b8a;
case 4676501u:goto L475b95;
case 4676511u:goto L475b9f;
case 4676514u:goto L475ba2;
case 4676520u:goto L475ba8;
case 4676530u:goto L475bb2;
case 4676537u:goto L475bb9;
case 4676547u:goto L475bc3;
case 4676550u:goto L475bc6;
default:goto out_flags;}
L475b00:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4676352u);r4=p;}
{u32 x=7118176u,p=r4-4;ST(u32,4,p,x,4676354u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4676359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676365u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4676369u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4676370u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4676371u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4676372u);r4=p;}
r0=LD(u32,4,(7721152u),4676373u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676380u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4676385u);
r5=LD(u32,4,(76u+r4),4676391u);
r7=r1;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4676402u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4676408u);r4=p;}
ST(u32,4,(100u+r4),r3,4676410u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4676414u);r4=p;}
r0=(116u+r4);
ST(u32,4,(24u+r1),15u,4676419u);
ST(u32,4,(20u+r1),r3,4676426u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676429u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4676430u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4676438u,4676433u);r4=p;pc=t;goto out;}
L475b56:steps+=3;
r2=r7;
r6=(52u+r4);
{u32 t=4675888u,p=r4-4;ST(u32,4,p,4676449u,4676444u);r4=p;pc=t;goto out;}
L475b61:steps+=6;
r6=r0;
{u32 x=r7,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4676457u);r4=p;}
r1=(4u+r5);
ST(u8,1,(72u+r4),1u,4676461u);
{u32 t=4679632u,p=r4-4;ST(u32,4,p,4676471u,4676466u);r4=p;pc=t;goto out;}
L475b77:steps+=8;
r1=LD(u32,4,(0u+r6),4676471u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4676473u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4676475u);r4=p;}
ST(u32,4,(0u+r0),r1,4676476u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4676481u);r4=p;}
r1=(4u+r0);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4676490u,4676485u);r4=p;pc=t;goto out;}
L475b8a:steps+=3;
ST(u8,1,(68u+r4),((r3>>0)&255u),4676490u);
{u32 x=LD(u32,4,(52u+r4),4676494u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L475ba2;
L475b95:steps+=3;
r2=LD(u32,4,(32u+r4),4676501u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4676505u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4676511u,4676506u);r4=p;pc=t;goto out;}
L475b9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L475ba2:steps+=2;
{u32 x=LD(u8,1,(108u+r4),4676514u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L475bb2;
L475ba8:steps+=3;
r6=(16u+r5);
r3=r7;
{u32 t=4301760u,p=r4-4;ST(u32,4,p,4676530u,4676525u);r4=p;pc=t;goto out;}
L475bb2:steps+=2;
{u32 x=LD(u32,4,(104u+r4),4676530u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L475bc6;
L475bb9:steps+=3;
r0=LD(u32,4,(84u+r4),4676537u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676541u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4676547u,4676542u);r4=p;pc=t;goto out;}
L475bc3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L475bc6:steps+=9;
r1=LD(u32,4,(60u+r4),4676550u);
ST(u32,4,(0u+X->fs),r1,4676554u);
{u32 x=LD(u32,4,r4,4676561u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4676562u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4676563u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4676564u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4676565u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4676569u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f475be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4676576u:goto L475be0;
case 4676654u:goto L475c2e;
case 4676667u:goto L475c3b;
case 4676671u:goto L475c3f;
case 4676676u:goto L475c44;
case 4676688u:goto L475c50;
case 4676707u:goto L475c63;
case 4676748u:goto L475c8c;
case 4676777u:goto L475ca9;
case 4676793u:goto L475cb9;
case 4676803u:goto L475cc3;
case 4676806u:goto L475cc6;
case 4676831u:goto L475cdf;
case 4676841u:goto L475ce9;
case 4676845u:goto L475ced;
case 4676854u:goto L475cf6;
case 4676871u:goto L475d07;
case 4676875u:goto L475d0b;
case 4676880u:goto L475d10;
case 4676885u:goto L475d15;
case 4676890u:goto L475d1a;
case 4676906u:goto L475d2a;
case 4676916u:goto L475d34;
case 4676926u:goto L475d3e;
case 4676929u:goto L475d41;
case 4676956u:goto L475d5c;
default:goto out_flags;}
L475be0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4676576u);r4=p;}
{u32 x=7151992u,p=r4-4;ST(u32,4,p,x,4676578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4676583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676589u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4676593u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,4676600u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4676604u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4676605u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4676606u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4676607u);r4=p;}
r0=LD(u32,4,(7721152u),4676608u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676615u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4676620u);
r0=LD(u32,4,(108u+r4),4676626u);
r6=(4u+r0);
r3=(112u+r4);
r0=(20u+r4);
ST(u32,4,(100u+r4),0u,4676641u);
{u32 t=4680080u,p=r4-4;ST(u32,4,p,4676654u,4676649u);r4=p;pc=t;goto out;}
L475c2e:steps+=5;
r7=LD(u32,4,(20u+r4),4676654u);
r5=LD(u32,4,(4u+r6),4676658u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L475c3f;
L475c3b:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L475c44;
L475c3f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4676676u,4676671u);r4=p;pc=t;goto out;}
L475c44:steps+=3;
r6=LD(u32,4,(24u+r4),4676676u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L475d07;
L475c50:steps+=5;
r0=LD(u32,4,(112u+r4),4676688u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676692u);r4=p;}
{u32 x=7332508u,p=r4-4;ST(u32,4,p,x,4676693u);r4=p;}
r6=(64u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4676707u,4676702u);r4=p;pc=t;goto out;}
L475c63:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(100u+r4),1u,4676710u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4676715u);r4=p;}
r6=15u;
{u32 x=7303196u,p=r4-4;ST(u32,4,p,x,4676722u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r6,4676731u);
ST(u32,4,(56u+r4),r3,4676735u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4676739u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4676748u,4676743u);r4=p;pc=t;goto out;}
L475c8c:steps+=10;
ST(u8,1,(100u+r4),2u,4676748u);
r1=LD(u32,4,(7893224u),4676753u);
r2=LD(u32,4,(0u+r1),4676759u);
r2=LD(u32,4,(120u+r2),4676761u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4676764u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676769u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676774u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4676777u,4676775u);r4=p;pc=t;goto out;}
L475ca9:steps+=4;
r7=16u;
ST(u8,1,(100u+r4),1u,4676782u);
{u32 x=LD(u32,4,(52u+r4),4676787u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L475cc6;
L475cb9:steps+=3;
r0=LD(u32,4,(32u+r4),4676793u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676797u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4676803u,4676798u);r4=p;pc=t;goto out;}
L475cc3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L475cc6:steps+=6;
r1=LD(u32,4,(7893164u),4676806u);
ST(u32,4,(52u+r4),r6,4676812u);
ST(u32,4,(48u+r4),r3,4676816u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4676820u);
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4676831u,4676826u);r4=p;pc=t;goto out;}
L475cdf:steps+=3;
{u32 x=LD(u32,4,(80u+r4),4676831u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(60u+r4),4676835u);
if(!cf)goto L475ced;
L475ce9:steps+=1;
r0=(60u+r4);
L475ced:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676845u);r4=p;}
r0=LD(u32,4,(120u+r6),4676846u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4676854u,4676849u);r4=p;pc=t;goto out;}
L475cf6:steps+=4;
r1=LD(u32,4,(7893164u),4676854u);
r0=LD(u32,4,(120u+r1),4676860u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6657648u,p=r4-4;ST(u32,4,p,4676871u,4676866u);r4=p;pc=t;goto out;}
L475d07:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L475d10;
L475d0b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4676880u,4676875u);r4=p;pc=t;goto out;}
L475d10:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4676880u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L475d1a;
L475d15:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4676890u,4676885u);r4=p;pc=t;goto out;}
L475d1a:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4676890u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4676892u);r4=p;}
r2=(124u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4676897u);r4=p;}
r1=(20u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4676906u,4676901u);r4=p;pc=t;goto out;}
L475d2a:steps+=2;
{u32 x=LD(u32,4,(140u+r4),4676906u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L475d41;
L475d34:steps+=3;
r0=LD(u32,4,(120u+r4),4676916u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676920u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4676926u,4676921u);r4=p;pc=t;goto out;}
L475d3e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L475d41:steps+=10;
r1=LD(u32,4,(92u+r4),4676929u);
ST(u32,4,(0u+X->fs),r1,4676933u);
{u32 x=LD(u32,4,r4,4676940u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4676941u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4676942u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4676943u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4676944u);r4+=4;r3=x;}
r1=LD(u32,4,(64u+r4),4676945u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4676956u,4676951u);r4=p;pc=t;goto out;}
L475d5c:steps+=2;
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4676959u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f475d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4676976u:goto L475d70;
case 4677046u:goto L475db6;
case 4677059u:goto L475dc3;
case 4677063u:goto L475dc7;
case 4677068u:goto L475dcc;
case 4677080u:goto L475dd8;
case 4677099u:goto L475deb;
case 4677139u:goto L475e13;
case 4677168u:goto L475e30;
case 4677183u:goto L475e3f;
case 4677193u:goto L475e49;
case 4677196u:goto L475e4c;
case 4677221u:goto L475e65;
case 4677231u:goto L475e6f;
case 4677235u:goto L475e73;
case 4677244u:goto L475e7c;
case 4677261u:goto L475e8d;
case 4677265u:goto L475e91;
case 4677270u:goto L475e96;
case 4677275u:goto L475e9b;
case 4677280u:goto L475ea0;
case 4677291u:goto L475eab;
case 4677296u:goto L475eb0;
case 4677301u:goto L475eb5;
case 4677317u:goto L475ec5;
case 4677344u:goto L475ee0;
default:goto out_flags;}
L475d70:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4676976u);r4=p;}
{u32 x=7151920u,p=r4-4;ST(u32,4,p,x,4676978u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4676983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676989u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4676993u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,4677000u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4677004u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4677005u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4677006u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4677007u);r4=p;}
r0=LD(u32,4,(7721152u),4677008u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4677015u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4677020u);
r0=LD(u32,4,(104u+r4),4677026u);
r6=(4u+r0);
r3=(108u+r4);
r0=(20u+r4);
{u32 t=4680080u,p=r4-4;ST(u32,4,p,4677046u,4677041u);r4=p;pc=t;goto out;}
L475db6:steps+=5;
r7=LD(u32,4,(20u+r4),4677046u);
r5=LD(u32,4,(4u+r6),4677050u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L475dc7;
L475dc3:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L475dcc;
L475dc7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4677068u,4677063u);r4=p;pc=t;goto out;}
L475dcc:steps+=3;
r6=LD(u32,4,(24u+r4),4677068u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L475e8d;
L475dd8:steps+=5;
r0=LD(u32,4,(108u+r4),4677080u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4677084u);r4=p;}
{u32 x=7332564u,p=r4-4;ST(u32,4,p,x,4677085u);r4=p;}
r6=(64u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4677099u,4677094u);r4=p;pc=t;goto out;}
L475deb:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(96u+r4),r3,4677102u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4677106u);r4=p;}
r6=15u;
{u32 x=7303196u,p=r4-4;ST(u32,4,p,x,4677113u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r6,4677122u);
ST(u32,4,(56u+r4),r3,4677126u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4677130u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4677139u,4677134u);r4=p;pc=t;goto out;}
L475e13:steps+=10;
ST(u8,1,(96u+r4),1u,4677139u);
r1=LD(u32,4,(7893224u),4677144u);
r2=LD(u32,4,(0u+r1),4677150u);
r2=LD(u32,4,(120u+r2),4677152u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4677155u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4677160u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4677165u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4677168u,4677166u);r4=p;pc=t;goto out;}
L475e30:steps+=4;
r7=16u;
ST(u8,1,(96u+r4),((r3>>0)&255u),4677173u);
{u32 x=LD(u32,4,(52u+r4),4677177u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L475e4c;
L475e3f:steps+=3;
r0=LD(u32,4,(32u+r4),4677183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4677187u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4677193u,4677188u);r4=p;pc=t;goto out;}
L475e49:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L475e4c:steps+=6;
r1=LD(u32,4,(7893164u),4677196u);
ST(u32,4,(52u+r4),r6,4677202u);
ST(u32,4,(48u+r4),r3,4677206u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4677210u);
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4677221u,4677216u);r4=p;pc=t;goto out;}
L475e65:steps+=3;
{u32 x=LD(u32,4,(80u+r4),4677221u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(60u+r4),4677225u);
if(!cf)goto L475e73;
L475e6f:steps+=1;
r0=(60u+r4);
L475e73:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4677235u);r4=p;}
r0=LD(u32,4,(120u+r6),4677236u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4677244u,4677239u);r4=p;pc=t;goto out;}
L475e7c:steps+=4;
r1=LD(u32,4,(7893164u),4677244u);
r0=LD(u32,4,(120u+r1),4677250u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6657648u,p=r4-4;ST(u32,4,p,4677261u,4677256u);r4=p;pc=t;goto out;}
L475e8d:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L475e96;
L475e91:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4677270u,4677265u);r4=p;pc=t;goto out;}
L475e96:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4677270u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L475ea0;
L475e9b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4677280u,4677275u);r4=p;pc=t;goto out;}
L475ea0:steps+=3;
r2=LD(u32,4,(16u+r6),4677280u);
{u32 x=LD(u8,1,(356u+r2),4677283u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L475ec5;
L475eab:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4677291u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L475eb5;
L475eb0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4677301u,4677296u);r4=p;pc=t;goto out;}
L475eb5:steps+=7;
r1=LD(u32,4,(16u+r6),4677301u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4677304u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4677304u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),4677306u);
r2=LD(u32,4,(96u+r0),4677308u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4677311u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4677312u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4677312u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4677317u,4677315u);r4=p;pc=t;goto out;}
L475ec5:steps+=10;
r1=LD(u32,4,(88u+r4),4677317u);
ST(u32,4,(0u+X->fs),r1,4677321u);
{u32 x=LD(u32,4,r4,4677328u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4677329u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4677330u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4677331u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4677332u);r4+=4;r3=x;}
r1=LD(u32,4,(64u+r4),4677333u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4677344u,4677339u);r4=p;pc=t;goto out;}
L475ee0:steps+=2;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4677347u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f475ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4677360u:goto L475ef0;
case 4677434u:goto L475f3a;
case 4677453u:goto L475f4d;
case 4677470u:goto L475f5e;
case 4677474u:goto L475f62;
case 4677479u:goto L475f67;
case 4677483u:goto L475f6b;
case 4677497u:goto L475f79;
case 4677521u:goto L475f91;
case 4677561u:goto L475fb9;
case 4677590u:goto L475fd6;
case 4677605u:goto L475fe5;
case 4677615u:goto L475fef;
case 4677618u:goto L475ff2;
case 4677643u:goto L47600b;
case 4677653u:goto L476015;
case 4677657u:goto L476019;
case 4677666u:goto L476022;
case 4677683u:goto L476033;
case 4677687u:goto L476037;
case 4677692u:goto L47603c;
case 4677696u:goto L476040;
case 4677701u:goto L476045;
case 4677706u:goto L47604a;
case 4677721u:goto L476059;
case 4677734u:goto L476066;
case 4677761u:goto L476081;
default:goto out_flags;}
L475ef0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4677360u);r4=p;}
{u32 x=7151856u,p=r4-4;ST(u32,4,p,x,4677362u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4677367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4677373u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4677377u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,4677384u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4677388u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4677389u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4677390u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4677391u);r4=p;}
r0=LD(u32,4,(7721152u),4677392u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4677399u);r4=p;}
r0=(108u+r4);
ST(u32,4,(0u+X->fs),r0,4677404u);
r7=r2;
r5=LD(u32,4,(132u+r4),4677412u);
r6=LD(u32,4,(124u+r4),4677419u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4677423u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4677424u);r4=p;}
ST(u32,4,(40u+r4),r1,4677425u);
{u32 t=5144864u,p=r4-4;ST(u32,4,p,4677434u,4677429u);r4=p;pc=t;goto out;}
L475f3a:steps+=4;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(128u+r4);
r0=(24u+r4);
{u32 t=4680080u,p=r4-4;ST(u32,4,p,4677453u,4677448u);r4=p;pc=t;goto out;}
L475f4d:steps+=6;
r0=LD(u32,4,(4u+r6),4677453u);
ST(u32,4,(68u+r4),r0,4677456u);
r0=LD(u32,4,(24u+r4),4677460u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L475f62;
L475f5e:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L475f6b;
L475f62:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4677479u,4677474u);r4=p;pc=t;goto out;}
L475f67:steps+=1;
r0=LD(u32,4,(24u+r4),4677479u);
L475f6b:steps+=3;
r6=LD(u32,4,(28u+r4),4677483u);
{u32 x=r6,y=(LD(u32,4,(68u+r4),4677487u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L476033;
L475f79:steps+=7;
r1=LD(u32,4,(128u+r4),4677497u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4677504u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4677505u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4677506u);r4=p;}
{u32 x=7332612u,p=r4-4;ST(u32,4,p,x,4677507u);r4=p;}
r6=(88u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4677521u,4677516u);r4=p;pc=t;goto out;}
L475f91:steps+=10;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(116u+r4),r3,4677524u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4677528u);r4=p;}
r6=15u;
{u32 x=7303196u,p=r4-4;ST(u32,4,p,x,4677535u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r6,4677544u);
ST(u32,4,(64u+r4),r3,4677548u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4677552u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4677561u,4677556u);r4=p;pc=t;goto out;}
L475fb9:steps+=10;
ST(u8,1,(116u+r4),1u,4677561u);
r1=LD(u32,4,(7893224u),4677566u);
r2=LD(u32,4,(0u+r1),4677572u);
r2=LD(u32,4,(120u+r2),4677574u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4677577u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4677582u);r4=p;}
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4677587u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4677590u,4677588u);r4=p;pc=t;goto out;}
L475fd6:steps+=4;
r7=16u;
ST(u8,1,(116u+r4),((r3>>0)&255u),4677595u);
{u32 x=LD(u32,4,(60u+r4),4677599u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L475ff2;
L475fe5:steps+=3;
r0=LD(u32,4,(40u+r4),4677605u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4677609u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4677615u,4677610u);r4=p;pc=t;goto out;}
L475fef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L475ff2:steps+=6;
r1=LD(u32,4,(7893164u),4677618u);
ST(u32,4,(60u+r4),r6,4677624u);
ST(u32,4,(56u+r4),r3,4677628u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4677632u);
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4677643u,4677638u);r4=p;pc=t;goto out;}
L47600b:steps+=3;
{u32 x=LD(u32,4,(96u+r4),4677643u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(76u+r4),4677647u);
if(!cf)goto L476019;
L476015:steps+=1;
r0=(76u+r4);
L476019:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4677657u);r4=p;}
r0=LD(u32,4,(120u+r6),4677658u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4677666u,4677661u);r4=p;pc=t;goto out;}
L476022:steps+=4;
r1=LD(u32,4,(7893164u),4677666u);
r0=LD(u32,4,(120u+r1),4677672u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6657648u,p=r4-4;ST(u32,4,p,4677683u,4677678u);r4=p;pc=t;goto out;}
L476033:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L476040;
L476037:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4677692u,4677687u);r4=p;pc=t;goto out;}
L47603c:steps+=1;
r0=LD(u32,4,(24u+r4),4677692u);
L476040:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r0),4677696u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47604a;
L476045:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4677706u,4677701u);r4=p;pc=t;goto out;}
L47604a:steps+=6;
r1=LD(u32,4,(16u+r6),4677706u);
r2=LD(u32,4,(0u+r1),4677709u);
r6=LD(u32,4,(32u+r4),4677711u);
r0=LD(u32,4,(104u+r2),4677715u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4677718u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4677721u,4677719u);r4=p;pc=t;goto out;}
L476059:steps+=6;
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4677723u);r4=p;}
{u32 y=r5,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4677726u);r4=p;}
r1=r6;
{u32 t=5144864u,p=r4-4;ST(u32,4,p,4677734u,4677729u);r4=p;pc=t;goto out;}
L476066:steps+=10;
r1=LD(u32,4,(108u+r4),4677734u);
ST(u32,4,(0u+X->fs),r1,4677738u);
{u32 x=LD(u32,4,r4,4677745u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4677746u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4677747u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4677748u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4677749u);r4+=4;r3=x;}
r1=LD(u32,4,(80u+r4),4677750u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4677761u,4677756u);r4=p;pc=t;goto out;}
L476081:steps+=2;
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4677764u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f476090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4677776u:goto L476090;
case 4677808u:goto L4760b0;
case 4677816u:goto L4760b8;
case 4677820u:goto L4760bc;
case 4677825u:goto L4760c1;
default:goto out_flags;}
L476090:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4677776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4677785u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4677786u);r4=p;}
r6=r0;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4677792u);r4=p;}
r7=LD(u32,4,(4u+r6),4677793u);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=4680080u,p=r4-4;ST(u32,4,p,4677808u,4677803u);r4=p;pc=t;goto out;}
L4760b0:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),4677810u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4760bc;
L4760b8:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4760c1;
L4760bc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4677825u,4677820u);r4=p;pc=t;goto out;}
L4760c1:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r3),4677827u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4677830u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4677831u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,4677835u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4677838u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4677839u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4760e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4677856u:goto L4760e0;
case 4677963u:goto L47614b;
case 4677980u:goto L47615c;
case 4677990u:goto L476166;
case 4677994u:goto L47616a;
case 4678003u:goto L476173;
case 4678020u:goto L476184;
case 4678030u:goto L47618e;
case 4678033u:goto L476191;
case 4678065u:goto L4761b1;
case 4678086u:goto L4761c6;
case 4678096u:goto L4761d0;
case 4678100u:goto L4761d4;
case 4678109u:goto L4761dd;
case 4678126u:goto L4761ee;
case 4678136u:goto L4761f8;
case 4678139u:goto L4761fb;
case 4678179u:goto L476223;
case 4678194u:goto L476232;
default:goto out_flags;}
L4760e0:steps+=31;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4677856u);r4=p;}
{u32 x=7151808u,p=r4-4;ST(u32,4,p,x,4677858u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4677863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4677869u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4677873u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4677874u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4677875u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4677876u);r4=p;}
r0=LD(u32,4,(7721152u),4677877u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4677884u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4677889u);
r5=r1;
r0=LD(u32,4,(7893164u),4677897u);
r0=LD(u32,4,(120u+r0),4677902u);
r1=LD(u32,4,(8u+r0),4677905u);
r2=LD(u32,4,(92u+r4),4677908u);
ST(u32,4,(0u+r1),4u,4677912u);
ST(u32,4,(8u+r1),r2,4677918u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4677921u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=16u;
{u32 x=LD(u32,4,(8u+r0),4677930u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4677930u);}
{u32 x=7332672u,p=r4-4;ST(u32,4,p,x,4677933u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,4677942u);
ST(u32,4,(76u+r4),r3,4677950u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4677954u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4677963u,4677958u);r4=p;pc=t;goto out;}
L47614b:steps+=4;
ST(u32,4,(84u+r4),r3,4677963u);
r1=LD(u32,4,(7893164u),4677967u);
r7=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4677980u,4677975u);r4=p;pc=t;goto out;}
L47615c:steps+=3;
{u32 x=LD(u32,4,(72u+r4),4677980u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r4),4677984u);
if(!cf)goto L47616a;
L476166:steps+=1;
r0=(52u+r4);
L47616a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4677994u);r4=p;}
r0=LD(u32,4,(120u+r7),4677995u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4678003u,4677998u);r4=p;pc=t;goto out;}
L476173:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(84u+r4),4294967295u,4678006u);
{u32 x=LD(u32,4,(72u+r4),4678014u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L476191;
L476184:steps+=3;
r0=LD(u32,4,(52u+r4),4678020u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4678024u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4678030u,4678025u);r4=p;pc=t;goto out;}
L47618e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L476191:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4678033u);r4=p;}
{u32 x=7332680u,p=r4-4;ST(u32,4,p,x,4678035u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4678044u);
ST(u32,4,(48u+r4),r3,4678052u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4678056u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4678065u,4678060u);r4=p;pc=t;goto out;}
L4761b1:steps+=4;
ST(u32,4,(84u+r4),1u,4678065u);
r1=LD(u32,4,(7893164u),4678073u);
r7=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4678086u,4678081u);r4=p;pc=t;goto out;}
L4761c6:steps+=3;
{u32 x=LD(u32,4,(44u+r4),4678086u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4678090u);
if(!cf)goto L4761d4;
L4761d0:steps+=1;
r0=(24u+r4);
L4761d4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4678100u);r4=p;}
r0=LD(u32,4,(120u+r7),4678101u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4678109u,4678104u);r4=p;pc=t;goto out;}
L4761dd:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(84u+r4),4294967295u,4678112u);
{u32 x=LD(u32,4,(44u+r4),4678120u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4761fb;
L4761ee:steps+=3;
r1=LD(u32,4,(24u+r4),4678126u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4678130u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4678136u,4678131u);r4=p;pc=t;goto out;}
L4761f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4761fb:steps+=11;
r2=LD(u32,4,(7893164u),4678139u);
r6=LD(u32,4,(0u+r2),4678145u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4678147u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4678148u);r4=p;}
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4678154u);r4=p;}
r1=(4u+r5);
ST(u32,4,(56u+r4),15u,4678158u);
ST(u32,4,(52u+r4),r3,4678166u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4678170u);
{u32 t=4679632u,p=r4-4;ST(u32,4,p,4678179u,4678174u);r4=p;pc=t;goto out;}
L476223:steps+=5;
r1=LD(u32,4,(7893164u),4678179u);
r2=LD(u32,4,(32u+r6),4678185u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4678191u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4678194u,4678192u);r4=p;pc=t;goto out;}
L476232:steps+=9;
r1=LD(u32,4,(76u+r4),4678194u);
ST(u32,4,(0u+X->fs),r1,4678198u);
{u32 x=LD(u32,4,r4,4678205u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4678206u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4678207u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4678208u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4678209u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4678213u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f476250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4678224u:goto L476250;
case 4678264u:goto L476278;
case 4678274u:goto L476282;
case 4678279u:goto L476287;
case 4678282u:goto L47628a;
case 4678291u:goto L476293;
case 4678307u:goto L4762a3;
case 4678317u:goto L4762ad;
case 4678322u:goto L4762b2;
case 4678325u:goto L4762b5;
case 4678334u:goto L4762be;
case 4678361u:goto L4762d9;
case 4678376u:goto L4762e8;
default:goto out_flags;}
L476250:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4678224u);r4=p;}
r3=r1;
r1=LD(u32,4,(7893164u),4678227u);
r0=LD(u32,4,(120u+r1),4678233u);
r2=LD(u32,4,(8u+r0),4678236u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4678239u);r4=p;}
r6=LD(u32,4,(12u+r4),4678240u);
ST(u32,4,(8u+r2),r6,4678244u);
ST(u32,4,(0u+r2),4u,4678247u);
{u32 x=LD(u32,4,(8u+r0),4678253u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4678253u);}
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4678264u,4678259u);r4=p;pc=t;goto out;}
L476278:steps+=3;
r0=LD(u32,4,(16u+r4),4678264u);
{u32 x=LD(u32,4,(24u+r0),4678268u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L476287;
L476282:steps+=2;
r0=LD(u32,4,(4u+r0),4678274u);
goto L47628a;
L476287:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47628a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4678282u);r4=p;}
r0=LD(u32,4,(120u+r6),4678283u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4678291u,4678286u);r4=p;pc=t;goto out;}
L476293:steps+=4;
r1=LD(u32,4,(7893164u),4678291u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4678307u,4678302u);r4=p;pc=t;goto out;}
L4762a3:steps+=3;
r0=LD(u32,4,(20u+r4),4678307u);
{u32 x=LD(u32,4,(24u+r0),4678311u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4762b2;
L4762ad:steps+=2;
r0=LD(u32,4,(4u+r0),4678317u);
goto L4762b5;
L4762b2:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4762b5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4678325u);r4=p;}
r0=LD(u32,4,(120u+r6),4678326u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4678334u,4678329u);r4=p;pc=t;goto out;}
L4762be:steps+=9;
r0=LD(u32,4,(7893164u),4678334u);
r6=LD(u32,4,(0u+r0),4678339u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4678344u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4678346u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4678352u);r4=p;}
r1=(4u+r3);
{u32 t=4679632u,p=r4-4;ST(u32,4,p,4678361u,4678356u);r4=p;pc=t;goto out;}
L4762d9:steps+=5;
r1=LD(u32,4,(7893164u),4678361u);
r2=LD(u32,4,(32u+r6),4678367u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4678373u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4678376u,4678374u);r4=p;pc=t;goto out;}
L4762e8:steps+=3;
{u32 x=LD(u32,4,r4,4678376u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4678377u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4678378u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4762f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4678384u:goto L4762f0;
case 4678443u:goto L47632b;
case 4678454u:goto L476336;
case 4678463u:goto L47633f;
case 4678473u:goto L476349;
case 4678476u:goto L47634c;
default:goto out_flags;}
L4762f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4678384u);r4=p;}
{u32 x=7118120u,p=r4-4;ST(u32,4,p,x,4678386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4678391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4678397u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4678398u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4678399u);r4=p;}
r0=LD(u32,4,(7721152u),4678400u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4678407u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4678412u);
r0=LD(u32,4,(28u+r4),4678418u);
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4678426u);r4=p;}
r1=(4u+r0);
ST(u32,4,(24u+r4),0u,4678430u);
{u32 t=4679632u,p=r4-4;ST(u32,4,p,4678443u,4678438u);r4=p;pc=t;goto out;}
L47632b:steps+=3;
r6=LD(u32,4,(0u+r0),4678443u);
r3=(32u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4678454u,4678449u);r4=p;pc=t;goto out;}
L476336:steps+=3;
{u32 x=LD(u32,4,(56u+r4),4678454u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L47634c;
L47633f:steps+=3;
r2=LD(u32,4,(36u+r4),4678463u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4678467u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4678473u,4678468u);r4=p;pc=t;goto out;}
L476349:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47634c:steps+=8;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(12u+r4),4678478u);
ST(u32,4,(0u+X->fs),r1,4678482u);
{u32 x=LD(u32,4,r4,4678489u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4678490u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4678491u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4678495u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f476370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4678512u:goto L476370;
case 4678625u:goto L4763e1;
case 4678655u:goto L4763ff;
case 4678669u:goto L47640d;
case 4678679u:goto L476417;
case 4678682u:goto L47641a;
case 4678697u:goto L476429;
case 4678703u:goto L47642f;
case 4678711u:goto L476437;
case 4678720u:goto L476440;
case 4678722u:goto L476442;
case 4678729u:goto L476449;
case 4678741u:goto L476455;
case 4678745u:goto L476459;
case 4678757u:goto L476465;
case 4678762u:goto L47646a;
case 4678774u:goto L476476;
case 4678779u:goto L47647b;
case 4678786u:goto L476482;
case 4678791u:goto L476487;
case 4678800u:goto L476490;
case 4678805u:goto L476495;
case 4678810u:goto L47649a;
case 4678825u:goto L4764a9;
case 4678838u:goto L4764b6;
case 4678841u:goto L4764b9;
case 4678845u:goto L4764bd;
default:goto out_flags;}
L476370:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4678512u);r4=p;}
{u32 x=7118072u,p=r4-4;ST(u32,4,p,x,4678514u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4678519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4678525u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4678529u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4678530u);r4=p;}
r0=LD(u32,4,(7721152u),4678531u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4678538u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,4678543u);
r6=LD(u32,4,(7893224u),4678549u);
r0=LD(u32,4,(2440u+r6),4678555u);
r0=LD(u32,4,(120u+r0),4678561u);
r1=LD(u32,4,(8u+r0),4678564u);
r2=LD(u32,4,(60u+r4),4678567u);
ST(u32,4,(0u+r1),4u,4678571u);
ST(u32,4,(8u+r1),r2,4678577u);
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4678580u);r4=p;}
r5=16u;
{u32 x=LD(u32,4,(8u+r0),4678587u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4678587u);}
{u32 x=7332700u,p=r4-4;ST(u32,4,p,x,4678590u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4678599u);
ST(u32,4,(44u+r4),0u,4678607u);
ST(u8,1,(28u+r4),0u,4678615u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4678625u,4678620u);r4=p;pc=t;goto out;}
L4763e1:steps+=9;
ST(u32,4,(52u+r4),0u,4678625u);
r1=LD(u32,4,(2440u+r6),4678633u);
r0=LD(u32,4,(0u+r1),4678639u);
r0=LD(u32,4,(32u+r0),4678641u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4678644u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4678646u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4678652u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4678655u,4678653u);r4=p;pc=t;goto out;}
L4763ff:steps+=3;
ST(u32,4,(52u+r4),4294967295u,4678655u);
{u32 x=LD(u32,4,(40u+r4),4678663u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47641a;
L47640d:steps+=3;
r1=LD(u32,4,(20u+r4),4678669u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4678673u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4678679u,4678674u);r4=p;pc=t;goto out;}
L476417:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47641a:steps+=5;
r2=(60u+r4);
r6=(4u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4678689u);r4=p;}
r1=r6;
{u32 t=4679632u,p=r4-4;ST(u32,4,p,4678697u,4678692u);r4=p;pc=t;goto out;}
L476429:steps+=3;
r1=LD(u32,4,(0u+r0),4678697u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L476437;
L47642f:steps+=4;
r0=LD(u32,4,(0u+r1),4678703u);
r2=LD(u32,4,(0u+r0),4678705u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4678707u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4678711u,4678709u);r4=p;pc=t;goto out;}
L476437:steps+=2;
r1=(60u+r4);
{u32 t=4679968u,p=r4-4;ST(u32,4,p,4678720u,4678715u);r4=p;pc=t;goto out;}
L476440:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L476442:steps+=3;
r1=LD(u32,4,(20u+r7),4678722u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4764bd;
L476449:steps+=5;
r0=LD(u32,4,(24u+r7),4678729u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4764bd;
L476455:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L476465;
L476459:steps+=5;
r0=LD(u32,4,(24u+r7),4678745u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47646a;
L476465:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4678762u,4678757u);r4=p;pc=t;goto out;}
L47646a:steps+=4;
r0=LD(u32,4,(20u+r7),4678762u);
r1=LD(u32,4,(60u+r4),4678765u);
{u32 x=LD(u32,4,(0u+r0+(r6<<2)),4678769u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47647b;
L476476:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4678722u;goto out_flags;}goto L476442;}
L47647b:steps+=3;
r5=r0;
{u32 x=r5,y=(LD(u32,4,(24u+r7),4678781u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L476487;
L476482:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4678791u,4678786u);r4=p;pc=t;goto out;}
L476487:steps+=3;
r6=(0u+r5+(r6<<2));
{u32 x=r6,y=(LD(u32,4,(24u+r7),4678795u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L476495;
L476490:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r7),4678800u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47649a;
L476495:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4678810u,4678805u);r4=p;pc=t;goto out;}
L47649a:steps+=6;
r0=LD(u32,4,(24u+r7),4678810u);
r1=(4u+r6);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4764b9;
L4764a9:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4678829u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4678830u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4678831u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4678832u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4678838u,4678833u);r4=p;pc=t;goto out;}
L4764b6:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4764b9:steps+=1;
{u32 x=LD(u32,4,(24u+r7),4678841u),y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r7),z,4678841u);}
L4764bd:steps+=7;
r1=LD(u32,4,(44u+r4),4678845u);
ST(u32,4,(0u+X->fs),r1,4678849u);
{u32 x=LD(u32,4,r4,4678856u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4678857u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4678858u);r4+=4;r5=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4678862u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4764e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4678880u:goto L4764e0;
case 4678939u:goto L47651b;
case 4678950u:goto L476526;
case 4678959u:goto L47652f;
case 4678969u:goto L476539;
case 4678974u:goto L47653e;
default:goto out_flags;}
L4764e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4678880u);r4=p;}
{u32 x=7118024u,p=r4-4;ST(u32,4,p,x,4678882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4678887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4678893u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4678894u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4678895u);r4=p;}
r0=LD(u32,4,(7721152u),4678896u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4678903u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4678908u);
r0=LD(u32,4,(28u+r4),4678914u);
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4678922u);r4=p;}
r1=(4u+r0);
ST(u32,4,(24u+r4),0u,4678926u);
{u32 t=4679632u,p=r4-4;ST(u32,4,p,4678939u,4678934u);r4=p;pc=t;goto out;}
L47651b:steps+=3;
r0=LD(u32,4,(0u+r0),4678939u);
r2=(32u+r4);
{u32 t=5332480u,p=r4-4;ST(u32,4,p,4678950u,4678945u);r4=p;pc=t;goto out;}
L476526:steps+=3;
{u32 x=LD(u32,4,(56u+r4),4678950u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L47653e;
L47652f:steps+=3;
r2=LD(u32,4,(36u+r4),4678959u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4678963u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4678969u,4678964u);r4=p;pc=t;goto out;}
L476539:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
L47653e:steps+=6;
r1=LD(u32,4,(12u+r4),4678974u);
ST(u32,4,(0u+X->fs),r1,4678978u);
{u32 x=LD(u32,4,r4,4678985u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4678986u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4678990u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f476560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4679008u:goto L476560;
case 4679032u:goto L476578;
case 4679043u:goto L476583;
case 4679047u:goto L476587;
case 4679052u:goto L47658c;
case 4679060u:goto L476594;
case 4679071u:goto L47659f;
case 4679075u:goto L4765a3;
case 4679080u:goto L4765a8;
case 4679085u:goto L4765ad;
case 4679090u:goto L4765b2;
default:goto out_flags;}
L476560:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4679011u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4679012u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4679015u);r4=p;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(28u+r4);
r0=(16u+r4);
{u32 t=4680080u,p=r4-4;ST(u32,4,p,4679032u,4679027u);r4=p;pc=t;goto out;}
L476578:steps+=4;
r7=LD(u32,4,(16u+r4),4679032u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),4679038u);
if(zf)goto L476587;
L476583:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47658c;
L476587:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4679052u,4679047u);r4=p;pc=t;goto out;}
L47658c:steps+=3;
r6=LD(u32,4,(20u+r4),4679052u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47659f;
L476594:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4679062u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4679063u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4679064u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4679068u);r4+=8;goto out;}
L47659f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4765a8;
L4765a3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4679080u,4679075u);r4=p;pc=t;goto out;}
L4765a8:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4679080u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4765b2;
L4765ad:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4679090u,4679085u);r4=p;pc=t;goto out;}
L4765b2:steps+=6;
r0=LD(u32,4,(16u+r6),4679090u);
{u32 x=LD(u32,4,r4,4679093u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4679094u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4679095u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4679099u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4765c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4679104u:goto L4765c0;
case 4679168u:goto L476600;
case 4679179u:goto L47660b;
case 4679195u:goto L47661b;
case 4679199u:goto L47661f;
case 4679211u:goto L47662b;
case 4679216u:goto L476630;
case 4679295u:goto L47667f;
case 4679329u:goto L4766a1;
case 4679344u:goto L4766b0;
case 4679354u:goto L4766ba;
case 4679357u:goto L4766bd;
case 4679364u:goto L4766c4;
case 4679376u:goto L4766d0;
case 4679381u:goto L4766d5;
case 4679395u:goto L4766e3;
case 4679401u:goto L4766e9;
case 4679409u:goto L4766f1;
case 4679416u:goto L4766f8;
case 4679428u:goto L476704;
case 4679433u:goto L476709;
case 4679450u:goto L47671a;
case 4679492u:goto L476744;
case 4679528u:goto L476768;
case 4679536u:goto L476770;
case 4679543u:goto L476777;
case 4679548u:goto L47677c;
case 4679556u:goto L476784;
case 4679561u:goto L476789;
case 4679565u:goto L47678d;
case 4679591u:goto L4767a7;
case 4679600u:goto L4767b0;
case 4679603u:goto L4767b3;
case 4679610u:goto L4767ba;
default:goto out_flags;}
L4765c0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4679104u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4679110u);r4=p;}
{u32 x=7117976u,p=r4-4;ST(u32,4,p,x,4679112u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4679117u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4679123u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4679127u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4679128u);r4=p;}
r0=LD(u32,4,(7721152u),4679129u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4679136u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4679141u);
r0=LD(u32,4,(7893224u),4679147u);
ST(u32,4,(16u+r4),r0,4679152u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L476600;
L476600:steps+=3;
r1=LD(u32,4,(20u+r6),4679168u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L476770;
L47660b:steps+=5;
r0=LD(u32,4,(24u+r6),4679179u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L476770;
L47661b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47662b;
L47661f:steps+=5;
r0=LD(u32,4,(24u+r6),4679199u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L476630;
L47662b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4679216u,4679211u);r4=p;pc=t;goto out;}
L476630:steps+=17;
r1=LD(u32,4,(20u+r6),4679216u);
r0=LD(u32,4,(16u+r4),4679219u);
r0=LD(u32,4,(2440u+r0),4679223u);
r0=LD(u32,4,(120u+r0),4679229u);
r7=(0u+(r3<<2));
r2=LD(u32,4,(0u+r7+(r1<<0)),4679239u);
r1=LD(u32,4,(8u+r0),4679242u);
ST(u32,4,(0u+r1),4u,4679245u);
ST(u32,4,(8u+r1),r2,4679251u);
{u32 x=LD(u32,4,(8u+r0),4679254u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4679254u);}
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4679258u);r4=p;}
{u32 x=7332700u,p=r4-4;ST(u32,4,p,x,4679260u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,4679269u);
ST(u32,4,(76u+r4),0u,4679277u);
ST(u8,1,(60u+r4),0u,4679285u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4679295u,4679290u);r4=p;pc=t;goto out;}
L47667f:steps+=10;
r1=LD(u32,4,(16u+r4),4679295u);
ST(u32,4,(88u+r4),0u,4679299u);
r1=LD(u32,4,(2440u+r1),4679307u);
r2=LD(u32,4,(0u+r1),4679313u);
r2=LD(u32,4,(32u+r2),4679315u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4679318u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4679320u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4679326u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4679329u,4679327u);r4=p;pc=t;goto out;}
L4766a1:steps+=3;
ST(u32,4,(88u+r4),4294967295u,4679329u);
{u32 x=LD(u32,4,(72u+r4),4679337u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4766bd;
L4766b0:steps+=3;
r0=LD(u32,4,(52u+r4),4679344u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4679348u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4679354u,4679349u);r4=p;pc=t;goto out;}
L4766ba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4766bd:steps+=3;
r1=LD(u32,4,(20u+r6),4679357u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4766d0;
L4766c4:steps+=5;
r0=LD(u32,4,(24u+r6),4679364u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4766d5;
L4766d0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4679381u,4679376u);r4=p;pc=t;goto out;}
L4766d5:steps+=5;
r0=LD(u32,4,(20u+r6),4679381u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(4u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4679389u);r4=p;}
{u32 t=4679632u,p=r4-4;ST(u32,4,p,4679395u,4679390u);r4=p;pc=t;goto out;}
L4766e3:steps+=3;
r1=LD(u32,4,(0u+r0),4679395u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4766f1;
L4766e9:steps+=4;
r2=LD(u32,4,(0u+r1),4679401u);
r0=LD(u32,4,(0u+r2),4679403u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4679405u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4679409u,4679407u);r4=p;pc=t;goto out;}
L4766f1:steps+=3;
r1=LD(u32,4,(20u+r6),4679409u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L476704;
L4766f8:steps+=5;
r0=LD(u32,4,(24u+r6),4679416u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L476709;
L476704:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4679433u,4679428u);r4=p;pc=t;goto out;}
L476709:steps+=5;
r1=LD(u32,4,(20u+r6),4679433u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(32u+r4);
r7=(4u+r6);
{u32 t=4680640u,p=r4-4;ST(u32,4,p,4679450u,4679445u);r4=p;pc=t;goto out;}
L47671a:steps+=13;
r2=LD(u32,4,(44u+r4),4679450u);
r0=LD(u32,4,(40u+r4),4679454u);
ST(u32,4,(20u+r4),0u,4679458u);
r1=LD(u32,4,(20u+r4),4679466u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4679470u);r4=p;}
r1=LD(u32,4,(40u+r4),4679471u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4679475u);r4=p;}
r2=LD(u32,4,(40u+r4),4679476u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4679480u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4679481u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4679482u);r4=p;}
r7=(40u+r4);
{u32 t=4681648u,p=r4-4;ST(u32,4,p,4679492u,4679487u);r4=p;pc=t;goto out;}
L476744:steps+=13;
r0=LD(u32,4,(64u+r4),4679492u);
r1=LD(u32,4,(60u+r4),4679496u);
r2=LD(u32,4,(56u+r4),4679500u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4679507u);r4=p;}
r0=LD(u32,4,(36u+r4),4679508u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4679512u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4679513u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4679514u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4679519u);r4=p;}
r7=(4u+r6);
{u32 t=4497280u,p=r4-4;ST(u32,4,p,4679528u,4679523u);r4=p;pc=t;goto out;}
L476768:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4679168u;goto out_flags;}goto L476600;}
L476770:steps+=3;
r3=LD(u32,4,(24u+r6),4679536u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L47677c;
L476777:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4679548u,4679543u);r4=p;pc=t;goto out;}
L47677c:steps+=3;
r7=LD(u32,4,(20u+r6),4679548u);
{u32 x=r7,y=(LD(u32,4,(24u+r6),4679551u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L476789;
L476784:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4679561u,4679556u);r4=p;pc=t;goto out;}
L476789:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4767ba;
L47678d:steps+=8;
r0=LD(u32,4,(24u+r6),4679565u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<2));
r2=(0u+r1+(r7<<0));
ST(u32,4,(20u+r4),r2,4679585u);
if(((sf^of)|zf))goto L4767b3;
L4767a7:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4679591u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4679592u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4679593u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4679594u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4679600u,4679595u);r4=p;pc=t;goto out;}
L4767b0:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4767b3:steps+=2;
r0=LD(u32,4,(20u+r4),4679603u);
ST(u32,4,(24u+r6),r0,4679607u);
L4767ba:steps+=8;
r1=LD(u32,4,(80u+r4),4679610u);
ST(u32,4,(0u+X->fs),r1,4679614u);
{u32 x=LD(u32,4,r4,4679621u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4679622u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4679623u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4679626u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4679627u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4767d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4679632u:goto L4767d0;
case 4679693u:goto L47680d;
case 4679696u:goto L476810;
case 4679701u:goto L476815;
case 4679706u:goto L47681a;
case 4679710u:goto L47681e;
case 4679716u:goto L476824;
case 4679723u:goto L47682b;
case 4679734u:goto L476836;
case 4679744u:goto L476840;
case 4679797u:goto L476875;
case 4679821u:goto L47688d;
case 4679837u:goto L47689d;
case 4679847u:goto L4768a7;
case 4679850u:goto L4768aa;
case 4679877u:goto L4768c5;
case 4679887u:goto L4768cf;
case 4679890u:goto L4768d2;
case 4679911u:goto L4768e7;
case 4679915u:goto L4768eb;
case 4679920u:goto L4768f0;
case 4679925u:goto L4768f5;
case 4679930u:goto L4768fa;
default:goto out_flags;}
L4767d0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4679632u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4679638u);r4=p;}
{u32 x=7117936u,p=r4-4;ST(u32,4,p,x,4679640u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4679645u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4679651u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4679655u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4679656u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4679657u);r4=p;}
r0=LD(u32,4,(7721152u),4679658u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4679665u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,4679670u);
r3=LD(u32,4,(8u+r5),4679676u);
r6=r1;
r1=LD(u32,4,(4u+r6),4679681u);
r0=LD(u32,4,(4u+r1),4679684u);
{u32 x=LD(u8,1,(49u+r0),4679687u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L476824;
L47680d:steps+=2;
r2=LD(u32,4,(0u+r3),4679693u);

L476810:steps+=2;
{u32 x=LD(u32,4,(12u+r0),4679696u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47681a;
L476815:steps+=2;
r0=LD(u32,4,(8u+r0),4679701u);
goto L47681e;
L47681a:steps+=2;
r1=r0;
r0=LD(u32,4,(0u+r0),4679708u);
L47681e:steps+=2;
{u32 x=LD(u8,1,(49u+r0),4679710u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4679696u;goto out_flags;}goto L476810;}
L476824:steps+=3;
{u32 x=r1,y=(LD(u32,4,(4u+r6),4679716u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r1;
if(zf)goto L476836;
L47682b:steps+=3;
r0=LD(u32,4,(0u+r3),4679723u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),4679725u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4768e7;
L476836:steps+=3;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4679738u);r4=p;}
{u32 t=4676016u,p=r4-4;ST(u32,4,p,4679744u,4679739u);r4=p;pc=t;goto out;}
L476840:steps+=16;
r2=LD(u32,4,(8u+r5),4679744u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(104u+r4),r1,4679749u);
r2=LD(u32,4,(0u+r2),4679753u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4679755u);r4=p;}
ST(u32,4,(60u+r4),r2,4679757u);
r2=LD(u32,4,(0u+r0),4679761u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4679763u);r4=p;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r1,4679767u);
ST(u8,1,(76u+r4),((r1>>0)&255u),4679771u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4679775u);r4=p;}
r1=(76u+r4);
ST(u32,4,(72u+r4),r2,4679780u);
ST(u32,4,(100u+r4),15u,4679784u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4679797u,4679792u);r4=p;pc=t;goto out;}
L476875:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4679797u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4679798u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4679803u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4679808u);r4=p;}
r0=r6;
ST(u8,1,(120u+r4),1u,4679811u);
{u32 t=4680192u,p=r4-4;ST(u32,4,p,4679821u,4679816u);r4=p;pc=t;goto out;}
L47688d:steps+=5;
r6=LD(u32,4,(0u+r0),4679821u);
r7=LD(u32,4,(4u+r0),4679823u);
r3=16u;
{u32 x=LD(u32,4,(88u+r4),4679831u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4768aa;
L47689d:steps+=3;
r2=LD(u32,4,(68u+r4),4679837u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4679841u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4679847u,4679842u);r4=p;pc=t;goto out;}
L4768a7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4768aa:steps+=5;
{u32 x=LD(u32,4,(52u+r4),4679850u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),15u,4679854u);
ST(u32,4,(84u+r4),0u,4679862u);
ST(u8,1,(68u+r4),0u,4679870u);
if(cf)goto L4768d2;
L4768c5:steps+=3;
r0=LD(u32,4,(32u+r4),4679877u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4679881u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4679887u,4679882u);r4=p;pc=t;goto out;}
L4768cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4768d2:steps+=3;
ST(u32,4,(52u+r4),15u,4679890u);
ST(u32,4,(48u+r4),0u,4679898u);
ST(u8,1,(32u+r4),0u,4679906u);
L4768e7:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4768f0;
L4768eb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4679920u,4679915u);r4=p;pc=t;goto out;}
L4768f0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4679920u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4768fa;
L4768f5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4679930u,4679925u);r4=p;pc=t;goto out;}
L4768fa:steps+=10;
r0=(16u+r7);
r1=LD(u32,4,(96u+r4),4679933u);
ST(u32,4,(0u+X->fs),r1,4679937u);
{u32 x=LD(u32,4,r4,4679944u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4679945u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4679946u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4679947u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4679950u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4679951u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f476920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4679968u:goto L476920;
case 4679985u:goto L476931;
case 4680027u:goto L47695b;
case 4680054u:goto L476976;
default:goto out_flags;}
L476920:steps+=7;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4679971u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4679972u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4679973u);r4=p;}
r0=(16u+r4);
r7=r6;
{u32 t=4680640u,p=r4-4;ST(u32,4,p,4679985u,4679980u);r4=p;pc=t;goto out;}
L476931:steps+=13;
r3=LD(u32,4,(28u+r4),4679985u);
r5=LD(u32,4,(24u+r4),4679989u);
r1=LD(u32,4,(20u+r4),4679993u);
r2=LD(u32,4,(16u+r4),4679997u);
ST(u32,4,(12u+r4),0u,4680001u);
r0=LD(u32,4,(12u+r4),4680009u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4680013u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4680014u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4680015u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4680016u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4680017u);r4=p;}
r7=(32u+r4);
{u32 t=4681648u,p=r4-4;ST(u32,4,p,4680027u,4680022u);r4=p;pc=t;goto out;}
L47695b:steps+=11;
r0=LD(u32,4,(40u+r4),4680027u);
r1=LD(u32,4,(36u+r4),4680031u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4680038u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4680039u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4680040u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4680041u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4680046u);r4=p;}
r7=r6;
{u32 t=4497280u,p=r4-4;ST(u32,4,p,4680054u,4680049u);r4=p;pc=t;goto out;}
L476976:steps+=6;
r0=LD(u32,4,(12u+r4),4680054u);
{u32 x=LD(u32,4,r4,4680058u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4680059u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4680060u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4680064u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f476990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4680080u:goto L476990;
case 4680096u:goto L4769a0;
case 4680098u:goto L4769a2;
case 4680103u:goto L4769a7;
case 4680108u:goto L4769ac;
case 4680112u:goto L4769b0;
case 4680118u:goto L4769b6;
case 4680133u:goto L4769c5;
case 4680140u:goto L4769cc;
case 4680159u:goto L4769df;
default:goto out_flags;}
L476990:steps+=6;
r2=LD(u32,4,(4u+r6),4680080u);
r1=LD(u32,4,(4u+r2),4680083u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(49u+r1),4680089u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4680093u);r4=p;}
if(!zf)goto L4769b6;
L4769a0:steps+=1;
r7=LD(u32,4,(0u+r3),4680096u);
L4769a2:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4680098u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4769ac;
L4769a7:steps+=2;
r1=LD(u32,4,(8u+r1),4680103u);
goto L4769b0;
L4769ac:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),4680110u);
L4769b0:steps+=2;
{u32 x=LD(u8,1,(49u+r1),4680112u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4680098u;goto out_flags;}goto L4769a2;}
L4769b6:steps+=5;
r1=LD(u32,4,(4u+r6),4680118u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,4680123u);
ST(u32,4,(8u+r4),r6,4680127u);
if(zf)goto L4769df;
L4769c5:steps+=3;
r7=LD(u32,4,(0u+r3),4680133u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),4680135u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4769df;
L4769cc:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),4680144u);
r1=LD(u32,4,(4u+r1),4680146u);
ST(u32,4,(0u+r0),r2,4680149u);
ST(u32,4,(4u+r0),r1,4680151u);
{u32 x=LD(u32,4,r4,4680154u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4680158u);r4+=4;goto out;}
L4769df:steps+=10;
ST(u32,4,(20u+r4),r1,4680159u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,4680167u);
r2=LD(u32,4,(0u+r1),4680171u);
r1=LD(u32,4,(4u+r1),4680173u);
ST(u32,4,(0u+r0),r2,4680176u);
ST(u32,4,(4u+r0),r1,4680178u);
{u32 x=LD(u32,4,r4,4680181u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4680185u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f476a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4680192u:goto L476a00;
case 4680214u:goto L476a16;
case 4680229u:goto L476a25;
case 4680241u:goto L476a31;
case 4680255u:goto L476a3f;
case 4680259u:goto L476a43;
case 4680264u:goto L476a48;
case 4680274u:goto L476a52;
case 4680289u:goto L476a61;
case 4680302u:goto L476a6e;
case 4680314u:goto L476a7a;
case 4680325u:goto L476a85;
case 4680329u:goto L476a89;
case 4680334u:goto L476a8e;
case 4680340u:goto L476a94;
case 4680361u:goto L476aa9;
case 4680374u:goto L476ab6;
case 4680386u:goto L476ac2;
case 4680397u:goto L476acd;
case 4680414u:goto L476ade;
case 4680429u:goto L476aed;
case 4680441u:goto L476af9;
case 4680453u:goto L476b05;
case 4680465u:goto L476b11;
case 4680472u:goto L476b18;
case 4680474u:goto L476b1a;
case 4680502u:goto L476b36;
case 4680515u:goto L476b43;
case 4680523u:goto L476b4b;
case 4680534u:goto L476b56;
case 4680549u:goto L476b65;
case 4680554u:goto L476b6a;
case 4680562u:goto L476b72;
case 4680574u:goto L476b7e;
case 4680589u:goto L476b8d;
case 4680601u:goto L476b99;
case 4680605u:goto L476b9d;
case 4680616u:goto L476ba8;
default:goto out_flags;}
L476a00:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4680195u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4680196u);r4=p;}
r5=LD(u32,4,(40u+r4),4680197u);
r3=r0;
{u32 x=LD(u32,4,(8u+r3),4680203u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),4680207u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4680210u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4680211u);r4=p;}
if(!zf)goto L476a31;
L476a16:steps+=6;
r0=LD(u32,4,(52u+r4),4680214u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4680218u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4680219u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4680221u);r4=p;}
r7=r3;
{u32 t=4680960u,p=r4-4;ST(u32,4,p,4680229u,4680224u);r4=p;pc=t;goto out;}
L476a25:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4680231u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4680232u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4680233u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4680234u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4680238u);r4+=20;goto out;}
L476a31:steps+=5;
r7=LD(u32,4,(56u+r4),4680241u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),4680247u);
ST(u32,4,(32u+r4),r2,4680249u);
if(zf)goto L476a43;
L476a3f:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L476a48;
L476a43:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4680264u,4680259u);r4=p;pc=t;goto out;}
L476a48:steps+=3;
r6=LD(u32,4,(60u+r4),4680264u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),4680268u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L476a7a;
L476a52:steps+=4;
r0=LD(u32,4,(52u+r4),4680274u);
r1=LD(u32,4,(0u+r0),4680278u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),4680280u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L476b9d;
L476a61:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4680289u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4680290u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4680292u);r4=p;}
r1=r6;
r7=r3;
{u32 t=4680960u,p=r4-4;ST(u32,4,p,4680302u,4680297u);r4=p;pc=t;goto out;}
L476a6e:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4680304u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4680305u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4680306u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4680307u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4680311u);r4+=20;goto out;}
L476a7a:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),4680316u);
ST(u32,4,(32u+r4),r2,4680319u);
if(zf)goto L476a89;
L476a85:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L476a8e;
L476a89:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4680334u,4680329u);r4=p;pc=t;goto out;}
L476a8e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),4680334u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L476ac2;
L476a94:steps+=6;
r0=LD(u32,4,(4u+r3),4680340u);
r1=LD(u32,4,(8u+r0),4680343u);
r2=LD(u32,4,(12u+r1),4680346u);
r0=LD(u32,4,(52u+r4),4680349u);
{u32 x=r2,y=(LD(u32,4,(0u+r0),4680353u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L476b99;
L476aa9:steps+=6;
r2=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4680363u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4680364u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4680366u);r4=p;}
r7=r3;
{u32 t=4680960u,p=r4-4;ST(u32,4,p,4680374u,4680369u);r4=p;pc=t;goto out;}
L476ab6:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4680376u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4680377u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4680378u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4680379u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4680383u);r4+=20;goto out;}
L476ac2:steps+=4;
r0=LD(u32,4,(52u+r4),4680386u);
r0=LD(u32,4,(0u+r0),4680390u);
{u32 x=LD(u32,4,(12u+r6),4680392u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L476b18;
L476acd:steps+=4;
ST(u32,4,(24u+r4),r6,4680397u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,4680405u);
{u32 t=4897824u,p=r4-4;ST(u32,4,p,4680414u,4680409u);r4=p;pc=t;goto out;}
L476ade:steps+=5;
r2=LD(u32,4,(52u+r4),4680414u);
r0=LD(u32,4,(0u+r2),4680418u);
r1=LD(u32,4,(24u+r4),4680420u);
{u32 x=LD(u32,4,(12u+r1),4680424u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L476b11;
L476aed:steps+=5;
r0=LD(u32,4,(8u+r1),4680429u);
{u32 x=LD(u8,1,(49u+r0),4680432u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4680436u);r4=p;}
r7=r3;
if(!zf)goto L476b6a;
L476af9:steps+=4;
r1=LD(u32,4,(64u+r4),4680441u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4680445u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4680447u);r4=p;}
{u32 t=4680960u,p=r4-4;ST(u32,4,p,4680453u,4680448u);r4=p;pc=t;goto out;}
L476b05:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4680455u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4680456u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4680457u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4680458u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4680462u);r4+=20;goto out;}
L476b11:steps+=2;
r6=LD(u32,4,(60u+r4),4680465u);
{u32 x=LD(u32,4,(12u+r6),4680469u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L476b18:steps+=1;
if(!(sf^of))goto L476b99;
L476b1a:steps+=7;
r1=LD(u32,4,(4u+r3),4680474u);
ST(u32,4,(24u+r4),r6,4680477u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,4680485u);
ST(u32,4,(32u+r4),r1,4680489u);
ST(u32,4,(28u+r4),r3,4680493u);
{u32 t=4498736u,p=r4-4;ST(u32,4,p,4680502u,4680497u);r4=p;pc=t;goto out;}
L476b36:steps+=3;
r6=(28u+r4);
r7=(20u+r4);
{u32 t=5504320u,p=r4-4;ST(u32,4,p,4680515u,4680510u);r4=p;pc=t;goto out;}
L476b43:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4680517u);
if(!zf)goto L476b56;
L476b4b:steps+=4;
r2=LD(u32,4,(52u+r4),4680523u);
r1=LD(u32,4,(0u+r2),4680527u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),4680529u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L476b99;
L476b56:steps+=5;
r1=LD(u32,4,(60u+r4),4680534u);
r2=LD(u32,4,(8u+r1),4680538u);
{u32 x=LD(u8,1,(49u+r2),4680541u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L476b7e;
L476b65:steps+=2;
r0=LD(u32,4,(52u+r4),4680549u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4680553u);r4=p;}
L476b6a:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4680554u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4680556u);r4=p;}
{u32 t=4680960u,p=r4-4;ST(u32,4,p,4680562u,4680557u);r4=p;pc=t;goto out;}
L476b72:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4680564u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4680565u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4680566u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4680567u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4680571u);r4+=20;goto out;}
L476b7e:steps+=6;
r1=LD(u32,4,(52u+r4),4680574u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4680578u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4680579u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4680581u);r4=p;}
r1=r0;
{u32 t=4680960u,p=r4-4;ST(u32,4,p,4680589u,4680584u);r4=p;pc=t;goto out;}
L476b8d:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4680591u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4680592u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4680593u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4680594u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4680598u);r4+=20;goto out;}
L476b99:steps+=1;
r0=LD(u32,4,(52u+r4),4680601u);
L476b9d:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4680605u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4680610u);r4=p;}
{u32 t=4680736u,p=r4-4;ST(u32,4,p,4680616u,4680611u);r4=p;pc=t;goto out;}
L476ba8:steps+=11;
r1=LD(u32,4,(0u+r0),4680616u);
{u32 x=LD(u32,4,r4,4680618u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r1,4680619u);
r2=LD(u32,4,(4u+r0),4680622u);
{u32 x=LD(u32,4,r4,4680625u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r2,4680626u);
r0=r5;
{u32 x=LD(u32,4,r4,4680631u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4680632u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4680636u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f476bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4680640u:goto L476bc0;
case 4680656u:goto L476bd0;
case 4680658u:goto L476bd2;
case 4680663u:goto L476bd7;
case 4680669u:goto L476bdd;
case 4680672u:goto L476be0;
case 4680678u:goto L476be6;
case 4680690u:goto L476bf2;
case 4680692u:goto L476bf4;
case 4680697u:goto L476bf9;
case 4680702u:goto L476bfe;
case 4680706u:goto L476c02;
case 4680712u:goto L476c08;
default:goto out_flags;}
L476bc0:steps+=7;
r2=LD(u32,4,(4u+r7),4680640u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4680643u);r4=p;}
r3=r1;
r1=LD(u32,4,(4u+r2),4680646u);
{u32 x=LD(u8,1,(49u+r1),4680649u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4680653u);r4=p;}
if(!zf)goto L476be6;
L476bd0:steps+=1;
r6=LD(u32,4,(0u+r3),4680656u);
L476bd2:steps+=2;
{u32 x=r6,y=(LD(u32,4,(12u+r1),4680658u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L476bdd;
L476bd7:steps+=3;
r2=r1;
r1=LD(u32,4,(0u+r1),4680665u);
goto L476be0;
L476bdd:steps+=1;
r1=LD(u32,4,(8u+r1),4680669u);
L476be0:steps+=2;
{u32 x=LD(u8,1,(49u+r1),4680672u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4680658u;goto out_flags;}goto L476bd2;}
L476be6:steps+=4;
r6=LD(u32,4,(4u+r7),4680678u);
r1=LD(u32,4,(4u+r6),4680681u);
{u32 x=LD(u8,1,(49u+r1),4680684u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L476c08;
L476bf2:steps+=1;
r3=LD(u32,4,(0u+r3),4680690u);
L476bf4:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4680692u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L476bfe;
L476bf9:steps+=2;
r1=LD(u32,4,(8u+r1),4680697u);
goto L476c02;
L476bfe:steps+=2;
r6=r1;
r1=LD(u32,4,(0u+r1),4680704u);
L476c02:steps+=2;
{u32 x=LD(u8,1,(49u+r1),4680706u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4680692u;goto out_flags;}goto L476bf4;}
L476c08:steps+=7;
ST(u32,4,(4u+r0),r6,4680712u);
{u32 x=LD(u32,4,r4,4680715u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r7,4680716u);
ST(u32,4,(8u+r0),r7,4680718u);
ST(u32,4,(12u+r0),r2,4680721u);
{u32 x=LD(u32,4,r4,4680724u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4680725u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f476c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4680736u:goto L476c20;
case 4680768u:goto L476c40;
case 4680770u:goto L476c42;
case 4680786u:goto L476c52;
case 4680790u:goto L476c56;
case 4680793u:goto L476c59;
case 4680799u:goto L476c5f;
case 4680813u:goto L476c6d;
case 4680820u:goto L476c74;
case 4680837u:goto L476c85;
case 4680863u:goto L476c9f;
case 4680872u:goto L476ca8;
case 4680880u:goto L476cb0;
case 4680887u:goto L476cb7;
case 4680907u:goto L476ccb;
case 4680933u:goto L476ce5;
default:goto out_flags;}
L476c20:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4680739u);r4=p;}
r5=LD(u32,4,(24u+r4),4680740u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4680744u);r4=p;}
r6=LD(u32,4,(32u+r4),4680745u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4680749u);r4=p;}
r7=LD(u32,4,(4u+r3),4680750u);
r0=LD(u32,4,(4u+r7),4680753u);
{u32 x=LD(u8,1,(49u+r0),4680756u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),4680762u);
if(!zf)goto L476c5f;
L476c40:steps+=1;
r2=LD(u32,4,(0u+r6),4680768u);
L476c42:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),4680770u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),4680780u);
if(zf)goto L476c56;
L476c52:steps+=2;
r0=LD(u32,4,(0u+r0),4680786u);
goto L476c59;
L476c56:steps+=1;
r0=LD(u32,4,(8u+r0),4680790u);
L476c59:steps+=2;
{u32 x=LD(u8,1,(49u+r0),4680793u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4680770u;goto out_flags;}goto L476c42;}
L476c5f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,4680803u);
ST(u32,4,(16u+r4),r3,4680807u);
if(zf)goto L476cb0;
L476c6d:steps+=3;
r0=LD(u32,4,(4u+r3),4680813u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),4680816u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L476c9f;
L476c74:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4680820u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4680821u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4680827u);r4=p;}
r1=r7;
r7=r3;
{u32 t=4680960u,p=r4-4;ST(u32,4,p,4680837u,4680832u);r4=p;pc=t;goto out;}
L476c85:steps+=11;
r2=LD(u32,4,(0u+r0),4680837u);
r0=LD(u32,4,(4u+r0),4680839u);
ST(u32,4,(4u+r5),r0,4680842u);
ST(u32,4,(0u+r5),r2,4680845u);
ST(u8,1,(8u+r5),1u,4680848u);
r0=r5;
{u32 x=LD(u32,4,r4,4680854u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4680855u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4680856u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4680860u);r4+=12;goto out;}
L476c9f:steps+=2;
r6=(16u+r4);
{u32 t=4897824u,p=r4-4;ST(u32,4,p,4680872u,4680867u);r4=p;pc=t;goto out;}
L476ca8:steps+=2;
r0=LD(u32,4,(20u+r4),4680872u);
r6=LD(u32,4,(36u+r4),4680876u);
L476cb0:steps+=3;
r1=LD(u32,4,(12u+r0),4680880u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),4680883u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L476ce5;
L476cb7:steps+=8;
r2=LD(u32,4,(32u+r4),4680887u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4680891u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4680892u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4680899u);r4=p;}
r7=r3;
{u32 t=4680960u,p=r4-4;ST(u32,4,p,4680907u,4680902u);r4=p;pc=t;goto out;}
L476ccb:steps+=11;
r1=LD(u32,4,(0u+r0),4680907u);
r2=LD(u32,4,(4u+r0),4680909u);
ST(u32,4,(0u+r5),r1,4680912u);
ST(u32,4,(4u+r5),r2,4680915u);
ST(u8,1,(8u+r5),1u,4680918u);
r0=r5;
{u32 x=LD(u32,4,r4,4680924u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4680925u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4680926u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4680930u);r4+=12;goto out;}
L476ce5:steps+=10;
r1=LD(u32,4,(16u+r4),4680933u);
{u32 x=LD(u32,4,r4,4680937u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,4680938u);
{u32 x=LD(u32,4,r4,4680941u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,4680942u);
ST(u8,1,(8u+r5),0u,4680945u);
r0=r5;
{u32 x=LD(u32,4,r4,4680951u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4680955u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f476d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4680960u:goto L476d00;
case 4681009u:goto L476d31;
case 4681044u:goto L476d54;
case 4681062u:goto L476d66;
case 4681085u:goto L476d7d;
case 4681100u:goto L476d8c;
case 4681117u:goto L476d9d;
case 4681130u:goto L476daa;
case 4681137u:goto L476db1;
case 4681146u:goto L476dba;
case 4681150u:goto L476dbe;
case 4681161u:goto L476dc9;
case 4681164u:goto L476dcc;
case 4681182u:goto L476dde;
case 4681184u:goto L476de0;
case 4681193u:goto L476de9;
case 4681202u:goto L476df2;
case 4681227u:goto L476e0b;
case 4681232u:goto L476e10;
case 4681240u:goto L476e18;
case 4681268u:goto L476e34;
case 4681270u:goto L476e36;
case 4681278u:goto L476e3e;
case 4681300u:goto L476e54;
case 4681304u:goto L476e58;
case 4681312u:goto L476e60;
case 4681350u:goto L476e86;
case 4681353u:goto L476e89;
case 4681367u:goto L476e97;
case 4681372u:goto L476e9c;
case 4681379u:goto L476ea3;
case 4681383u:goto L476ea7;
case 4681386u:goto L476eaa;
case 4681391u:goto L476eaf;
case 4681407u:goto L476ebf;
default:goto out_flags;}
L476d00:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4680960u);r4=p;}
{u32 x=7101560u,p=r4-4;ST(u32,4,p,x,4680962u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4680967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4680973u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4680977u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4680978u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4680979u);r4=p;}
r0=LD(u32,4,(7721152u),4680980u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4680987u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4680992u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),4681000u),y=(119304646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L476d7d;
L476d31:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4681009u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,4681013u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4681022u);
ST(u32,4,(48u+r4),r6,4681030u);
ST(u8,1,(32u+r4),0u,4681034u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4681044u,4681039u);r4=p;pc=t;goto out;}
L476d54:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4681048u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,4681053u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4681062u,4681057u);r4=p;pc=t;goto out;}
L476d66:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4681062u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4681071u);r4=p;}
ST(u32,4,(56u+r4),7231132u,4681072u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4681085u,4681080u);r4=p;pc=t;goto out;}
L476d7d:steps+=6;
r0=LD(u32,4,(4u+r7),4681085u);
r1=LD(u32,4,(116u+r4),4681088u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4681092u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4681093u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4681094u);r4=p;}
{u32 t=4681456u,p=r4-4;ST(u32,4,p,4681100u,4681095u);r4=p;pc=t;goto out;}
L476d8c:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),4681102u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),4681110u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4681110u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L476daa;
L476d9d:steps+=5;
ST(u32,4,(4u+r0),r5,4681117u);
r2=LD(u32,4,(4u+r7),4681120u);
ST(u32,4,(0u+r2),r5,4681123u);
r0=LD(u32,4,(4u+r7),4681125u);
goto L476dc9;
L476daa:steps+=2;
{u32 x=LD(u8,1,(112u+r4),4681130u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L476dbe;
L476db1:steps+=4;
ST(u32,4,(0u+r6),r5,4681137u);
r0=LD(u32,4,(4u+r7),4681139u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),4681142u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L476dcc;
L476dba:steps+=2;
ST(u32,4,(0u+r0),r5,4681146u);
goto L476dcc;
L476dbe:steps+=4;
ST(u32,4,(8u+r6),r5,4681150u);
r0=LD(u32,4,(4u+r7),4681153u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),4681156u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L476dcc;
L476dc9:steps+=1;
ST(u32,4,(8u+r0),r5,4681161u);
L476dcc:steps+=5;
r1=LD(u32,4,(4u+r5),4681164u);
{u32 x=LD(u8,1,(48u+r1),4681167u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L476ebf;
L476dde:steps+=1;
r7=r7;
L476de0:steps+=4;
r1=LD(u32,4,(0u+r0),4681184u);
r2=LD(u32,4,(4u+r1),4681186u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4681189u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L476e36;
L476de9:steps+=3;
r2=LD(u32,4,(8u+r2),4681193u);
{u32 x=LD(u8,1,(48u+r2),4681196u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L476e0b;
L476df2:steps+=8;
ST(u8,1,(48u+r1),((r3>>0)&255u),4681202u);
ST(u8,1,(48u+r2),((r3>>0)&255u),4681205u);
r2=LD(u32,4,(0u+r0),4681208u);
r1=LD(u32,4,(4u+r2),4681210u);
ST(u8,1,(48u+r1),0u,4681213u);
r2=LD(u32,4,(0u+r0),4681217u);
r6=LD(u32,4,(4u+r2),4681219u);
goto L476eaf;
L476e0b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),4681227u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L476e18;
L476e10:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4681232u);r4=p;}
r6=r1;
{u32 t=4946096u,p=r4-4;ST(u32,4,p,4681240u,4681235u);r4=p;pc=t;goto out;}
L476e18:steps+=9;
r0=LD(u32,4,(4u+r6),4681240u);
ST(u8,1,(48u+r0),((r3>>0)&255u),4681243u);
r1=LD(u32,4,(4u+r6),4681246u);
r2=LD(u32,4,(4u+r1),4681249u);
ST(u8,1,(48u+r2),0u,4681252u);
r0=LD(u32,4,(4u+r6),4681256u);
r1=LD(u32,4,(4u+r0),4681259u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4681262u);r4=p;}
{u32 t=4946176u,p=r4-4;ST(u32,4,p,4681268u,4681263u);r4=p;pc=t;goto out;}
L476e34:steps+=1;
goto L476eaf;
L476e36:steps+=3;
r2=LD(u32,4,(0u+r2),4681270u);
{u32 x=LD(u8,1,(48u+r2),4681272u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L476e54;
L476e3e:steps+=8;
ST(u8,1,(48u+r1),((r3>>0)&255u),4681278u);
ST(u8,1,(48u+r2),((r3>>0)&255u),4681281u);
r2=LD(u32,4,(0u+r0),4681284u);
r1=LD(u32,4,(4u+r2),4681286u);
ST(u8,1,(48u+r1),0u,4681289u);
r2=LD(u32,4,(0u+r0),4681293u);
r6=LD(u32,4,(4u+r2),4681295u);
goto L476eaf;
L476e54:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),4681300u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L476e60;
L476e58:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4681304u);r4=p;}
r6=r1;
{u32 t=4946176u,p=r4-4;ST(u32,4,p,4681312u,4681307u);r4=p;pc=t;goto out;}
L476e60:steps+=13;
r0=LD(u32,4,(4u+r6),4681312u);
ST(u8,1,(48u+r0),((r3>>0)&255u),4681315u);
r1=LD(u32,4,(4u+r6),4681318u);
r2=LD(u32,4,(4u+r1),4681321u);
ST(u8,1,(48u+r2),0u,4681324u);
r0=LD(u32,4,(4u+r6),4681328u);
r0=LD(u32,4,(4u+r0),4681331u);
r1=LD(u32,4,(8u+r0),4681334u);
r2=LD(u32,4,(0u+r1),4681337u);
ST(u32,4,(8u+r0),r2,4681339u);
r2=LD(u32,4,(0u+r1),4681342u);
{u32 x=LD(u8,1,(49u+r2),4681344u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L476e89;
L476e86:steps+=1;
ST(u32,4,(4u+r2),r0,4681350u);
L476e89:steps+=5;
r2=LD(u32,4,(4u+r0),4681353u);
ST(u32,4,(4u+r1),r2,4681356u);
r2=LD(u32,4,(4u+r7),4681359u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),4681362u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L476e9c;
L476e97:steps+=2;
ST(u32,4,(4u+r2),r1,4681367u);
goto L476eaa;
L476e9c:steps+=3;
r2=LD(u32,4,(4u+r0),4681372u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),4681375u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L476ea7;
L476ea3:steps+=2;
ST(u32,4,(0u+r2),r1,4681379u);
goto L476eaa;
L476ea7:steps+=1;
ST(u32,4,(8u+r2),r1,4681383u);
L476eaa:steps+=2;
ST(u32,4,(0u+r1),r0,4681386u);
ST(u32,4,(4u+r0),r1,4681388u);
L476eaf:steps+=4;
r1=LD(u32,4,(4u+r6),4681391u);
{u32 x=LD(u8,1,(48u+r1),4681394u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=4681184u;goto out_flags;}goto L476de0;}
L476ebf:steps+=14;
r2=LD(u32,4,(4u+r7),4681407u);
r0=LD(u32,4,(4u+r2),4681410u);
ST(u8,1,(48u+r0),((r3>>0)&255u),4681413u);
r0=LD(u32,4,(108u+r4),4681416u);
ST(u32,4,(4u+r0),r5,4681420u);
ST(u32,4,(0u+r0),r7,4681423u);
r1=LD(u32,4,(92u+r4),4681425u);
ST(u32,4,(0u+X->fs),r1,4681429u);
{u32 x=LD(u32,4,r4,4681436u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4681437u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4681438u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4681439u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4681443u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f476ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4681456u:goto L476ef0;
case 4681511u:goto L476f27;
case 4681535u:goto L476f3f;
case 4681591u:goto L476f77;
case 4681597u:goto L476f7d;
case 4681619u:goto L476f93;
case 4681628u:goto L476f9c;
case 4681640u:goto L476fa8;
default:goto out_flags;}
L476ef0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4681456u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4681459u);r4=p;}
{u32 x=7082209u,p=r4-4;ST(u32,4,p,x,4681461u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4681466u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4681472u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4681476u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4681477u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4681478u);r4=p;}
r0=LD(u32,4,(7721152u),4681479u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4681486u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4681490u);
ST(u32,4,(4294967280u+r5),r4,4681496u);
r7=r1;
r1=1u;
{u32 t=4949184u,p=r4-4;ST(u32,4,p,4681511u,4681506u);r4=p;pc=t;goto out;}
L476f27:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,4681515u);
ST(u32,4,(4294967276u+r5),r6,4681518u);
ST(u32,4,(4294967272u+r5),r6,4681521u);
ST(u32,4,(4294967268u+r5),r6,4681524u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4681529u);
if(zf)goto L476f7d;
L476f3f:steps+=19;
r0=LD(u32,4,(8u+r5),4681535u);
r1=LD(u32,4,(12u+r5),4681538u);
r2=LD(u32,4,(16u+r5),4681541u);
ST(u32,4,(0u+r6),r0,4681544u);
ST(u32,4,(4u+r6),r1,4681546u);
ST(u32,4,(8u+r6),r2,4681549u);
r0=LD(u32,4,(0u+r7),4681552u);
ST(u32,4,(12u+r6),r0,4681554u);
r1=LD(u32,4,(4u+r7),4681557u);
ST(u32,4,(16u+r6),r1,4681560u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4681563u);r4=p;}
r1=(20u+r6);
r0=(8u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4681571u);r4=p;}
ST(u32,4,(24u+r1),15u,4681572u);
ST(u32,4,(20u+r1),r3,4681579u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4681582u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4681583u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4681591u,4681586u);r4=p;pc=t;goto out;}
L476f77:steps+=2;
ST(u8,1,(48u+r6),((r3>>0)&255u),4681591u);
ST(u8,1,(49u+r6),((r3>>0)&255u),4681594u);
L476f7d:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4681599u);
ST(u32,4,(0u+X->fs),r1,4681602u);
{u32 x=LD(u32,4,r4,4681609u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4681610u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4681611u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4681612u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4681615u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4681616u);r4+=16;goto out;}
L476f93:steps+=3;
r2=LD(u32,4,(4294967276u+r5),4681619u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4681622u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4681628u,4681623u);r4=p;pc=t;goto out;}
L476f9c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4681633u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4681634u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4681640u,4681635u);r4=p;pc=t;goto out;}
L476fa8:steps+=1;
X->fpc=4681640u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f476fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4681648u:goto L476fb0;
case 4681664u:goto L476fc0;
case 4681672u:goto L476fc8;
case 4681676u:goto L476fcc;
case 4681681u:goto L476fd1;
case 4681687u:goto L476fd7;
case 4681699u:goto L476fe3;
case 4681701u:goto L476fe5;
default:goto out_flags;}
L476fb0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4681648u);r4=p;}
r3=LD(u32,4,(16u+r4),4681649u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4681653u);r4=p;}
r5=LD(u32,4,(24u+r4),4681654u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4681658u);r4=p;}
goto L476fc0;
L476fc0:steps+=3;
r0=LD(u32,4,(16u+r4),4681664u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L476fcc;
L476fc8:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L476fd1;
L476fcc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4681681u,4681676u);r4=p;pc=t;goto out;}
L476fd1:steps+=2;
{u32 x=LD(u32,4,(20u+r4),4681681u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L476fe5;
L476fd7:steps+=3;
{u32 x=LD(u32,4,(0u+r7),4681687u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,4681687u);}
r6=(16u+r4);
{u32 t=4498736u,p=r4-4;ST(u32,4,p,4681699u,4681694u);r4=p;pc=t;goto out;}
L476fe3:steps+=1;
{if(steps>=X->end){pc=4681664u;goto out_flags;}goto L476fc0;}
L476fe5:steps+=4;
{u32 x=LD(u32,4,r4,4681701u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4681702u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4681703u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4681704u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f476ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4681712u:goto L476ff0;
case 4681745u:goto L477011;
case 4681761u:goto L477021;
case 4681771u:goto L47702b;
case 4681781u:goto L477035;
case 4681791u:goto L47703f;
case 4681801u:goto L477049;
case 4681811u:goto L477053;
case 4681821u:goto L47705d;
case 4681831u:goto L477067;
case 4681841u:goto L477071;
case 4681857u:goto L477081;
case 4681862u:goto L477086;
default:goto out_flags;}
L476ff0:steps+=13;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4681712u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4681715u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4681718u);r4=p;}
ST(u32,4,(24u+r6),r3,4681719u);
ST(u32,4,(28u+r6),r3,4681722u);
ST(u32,4,(20u+r6),r3,4681725u);
ST(u32,4,(0u+r6),r3,4681728u);
ST(u32,4,(4u+r6),r3,4681730u);
ST(u32,4,(8u+r6),r3,4681733u);
ST(u32,4,(12u+r6),r3,4681736u);
{u32 t=LD(u32,4,(7229604u),4681739u),p=r4-4;ST(u32,4,p,4681745u,4681739u);r4=p;pc=t;goto out;}
L477011:steps+=4;
r7=LD(u32,4,(7230256u),4681745u);
{u32 x=7332724u,p=r4-4;ST(u32,4,p,x,4681751u);r4=p;}
ST(u32,4,(32u+r6),r0,4681756u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4681761u,4681759u);r4=p;pc=t;goto out;}
L477021:steps+=3;
{u32 x=7332748u,p=r4-4;ST(u32,4,p,x,4681761u);r4=p;}
ST(u32,4,(36u+r6),r0,4681766u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4681771u,4681769u);r4=p;pc=t;goto out;}
L47702b:steps+=3;
{u32 x=7332772u,p=r4-4;ST(u32,4,p,x,4681771u);r4=p;}
ST(u32,4,(40u+r6),r0,4681776u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4681781u,4681779u);r4=p;pc=t;goto out;}
L477035:steps+=3;
{u32 x=7332792u,p=r4-4;ST(u32,4,p,x,4681781u);r4=p;}
ST(u32,4,(44u+r6),r0,4681786u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4681791u,4681789u);r4=p;pc=t;goto out;}
L47703f:steps+=3;
{u32 x=7332808u,p=r4-4;ST(u32,4,p,x,4681791u);r4=p;}
ST(u32,4,(48u+r6),r0,4681796u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4681801u,4681799u);r4=p;pc=t;goto out;}
L477049:steps+=3;
{u32 x=7332832u,p=r4-4;ST(u32,4,p,x,4681801u);r4=p;}
ST(u32,4,(52u+r6),r0,4681806u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4681811u,4681809u);r4=p;pc=t;goto out;}
L477053:steps+=3;
{u32 x=7332852u,p=r4-4;ST(u32,4,p,x,4681811u);r4=p;}
ST(u32,4,(56u+r6),r0,4681816u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4681821u,4681819u);r4=p;pc=t;goto out;}
L47705d:steps+=3;
{u32 x=7332872u,p=r4-4;ST(u32,4,p,x,4681821u);r4=p;}
ST(u32,4,(60u+r6),r0,4681826u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4681831u,4681829u);r4=p;pc=t;goto out;}
L477067:steps+=3;
{u32 x=7332896u,p=r4-4;ST(u32,4,p,x,4681831u);r4=p;}
ST(u32,4,(64u+r6),r0,4681836u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4681841u,4681839u);r4=p;pc=t;goto out;}
L477071:steps+=5;
ST(u32,4,(68u+r6),r0,4681841u);
r0=(72u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4681847u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),4681848u);
{u32 t=LD(u32,4,(7229620u),4681851u),p=r4-4;ST(u32,4,p,4681857u,4681851u);r4=p;pc=t;goto out;}
L477081:steps+=1;
{u32 t=4681872u,p=r4-4;ST(u32,4,p,4681862u,4681857u);r4=p;pc=t;goto out;}
L477086:steps+=5;
{u32 x=LD(u32,4,r4,4681862u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4681865u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4681866u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4681867u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f477090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4681872u:goto L477090;
case 4681886u:goto L47709e;
case 4681911u:goto L4770b7;
case 4681926u:goto L4770c6;
case 4681936u:goto L4770d0;
default:goto out_flags;}
L477090:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4681872u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4681874u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4681876u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4681878u);r4=p;}
{u32 t=LD(u32,4,(7229576u),4681880u),p=r4-4;ST(u32,4,p,4681886u,4681880u);r4=p;pc=t;goto out;}
L47709e:steps+=9;
ST(u32,4,(20u+r6),r0,4681886u);
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4681892u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4681893u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4681895u);r4=p;}
{u32 x=4682592u,p=r4-4;ST(u32,4,p,x,4681896u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4681901u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4681903u);r4=p;}
{u32 t=LD(u32,4,(7229616u),4681905u),p=r4-4;ST(u32,4,p,4681911u,4681905u);r4=p;pc=t;goto out;}
L4770b7:steps+=5;
r1=LD(u32,4,(20u+r6),4681911u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4681914u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4681916u);r4=p;}
ST(u32,4,(24u+r6),r0,4681917u);
{u32 t=LD(u32,4,(7229612u),4681920u),p=r4-4;ST(u32,4,p,4681926u,4681920u);r4=p;pc=t;goto out;}
L4770c6:steps+=3;
r2=LD(u32,4,(20u+r6),4681926u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4681929u);r4=p;}
{u32 t=LD(u32,4,(7229592u),4681930u),p=r4-4;ST(u32,4,p,4681936u,4681930u);r4=p;pc=t;goto out;}
L4770d0:steps+=2;
ST(u32,4,(20u+r6),0u,4681936u);
{pc=LD(u32,4,r4,4681943u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4770e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4681952u:goto L4770e0;
case 4681972u:goto L4770f4;
case 4681991u:goto L477107;
case 4682017u:goto L477121;
case 4682024u:goto L477128;
case 4682042u:goto L47713a;
case 4682045u:goto L47713d;
case 4682056u:goto L477148;
default:goto out_flags;}
L4770e0:steps+=6;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4681955u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,4681962u);
{u32 x=LD(u32,4,(8u+r6),4681966u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47713d;
L4770f4:steps+=6;
r0=LD(u32,4,(4u+r6),4681972u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4681975u);r4=p;}
r1=(4u+r4);
{u32 x=7332916u,p=r4-4;ST(u32,4,p,x,4681980u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4681985u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,4681991u,4681986u);r4=p;pc=t;goto out;}
L477107:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(0u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4681997u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,4681998u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682003u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4682005u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682007u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4682009u);r4=p;}
{u32 t=LD(u32,4,(7229624u),4682011u),p=r4-4;ST(u32,4,p,4682017u,4682011u);r4=p;pc=t;goto out;}
L477121:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,4682019u);
if(zf)goto L47713d;
L477128:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682024u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682026u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682028u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,4682030u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682035u);r4=p;}
{u32 t=LD(u32,4,(7229588u),4682036u),p=r4-4;ST(u32,4,p,4682042u,4682036u);r4=p;pc=t;goto out;}
L47713a:steps+=1;
ST(u32,4,(12u+r6),r0,4682042u);
L47713d:steps+=3;
r1=LD(u32,4,(16u+r4),4682045u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4682056u,4682051u);r4=p;pc=t;goto out;}
L477148:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4682059u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f477150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4682064u:goto L477150;
case 4682074u:goto L47715a;
case 4682078u:goto L47715e;
case 4682096u:goto L477170;
case 4682097u:goto L477171;
default:goto out_flags;}
L477150:steps+=3;
r0=LD(u32,4,(4u+r6),4682064u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682067u);r4=p;}
{u32 t=LD(u32,4,(7230568u),4682068u),p=r4-4;ST(u32,4,p,4682074u,4682068u);r4=p;pc=t;goto out;}
L47715a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L477171;
L47715e:steps+=7;
r1=LD(u32,4,(36u+r6),4682078u);
r2=LD(u32,4,(4u+r6),4682081u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682084u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682086u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4682088u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4682089u);r4=p;}
{u32 t=LD(u32,4,(7230484u),4682090u),p=r4-4;ST(u32,4,p,4682096u,4682090u);r4=p;pc=t;goto out;}
L477170:steps+=1;
{pc=LD(u32,4,r4,4682096u);r4+=4;goto out;}
L477171:steps+=2;
ST(u8,1,(16u+r6),0u,4682097u);
{pc=LD(u32,4,r4,4682101u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f477180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4682112u:goto L477180;
case 4682122u:goto L47718a;
case 4682126u:goto L47718e;
case 4682144u:goto L4771a0;
case 4682145u:goto L4771a1;
default:goto out_flags;}
L477180:steps+=3;
r0=LD(u32,4,(4u+r6),4682112u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682115u);r4=p;}
{u32 t=LD(u32,4,(7230568u),4682116u),p=r4-4;ST(u32,4,p,4682122u,4682116u);r4=p;pc=t;goto out;}
L47718a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4771a1;
L47718e:steps+=7;
r1=LD(u32,4,(40u+r6),4682126u);
r2=LD(u32,4,(4u+r6),4682129u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682132u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682134u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4682136u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4682137u);r4=p;}
{u32 t=LD(u32,4,(7230484u),4682138u),p=r4-4;ST(u32,4,p,4682144u,4682138u);r4=p;pc=t;goto out;}
L4771a0:steps+=1;
{pc=LD(u32,4,r4,4682144u);r4+=4;goto out;}
L4771a1:steps+=2;
ST(u8,1,(16u+r6),0u,4682145u);
{pc=LD(u32,4,r4,4682149u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4771b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4682160u:goto L4771b0;
case 4682170u:goto L4771ba;
case 4682174u:goto L4771be;
case 4682192u:goto L4771d0;
case 4682199u:goto L4771d7;
default:goto out_flags;}
L4771b0:steps+=3;
r0=LD(u32,4,(4u+r6),4682160u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682163u);r4=p;}
{u32 t=LD(u32,4,(7230568u),4682164u),p=r4-4;ST(u32,4,p,4682170u,4682164u);r4=p;pc=t;goto out;}
L4771ba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4771d7;
L4771be:steps+=7;
r1=LD(u32,4,(44u+r6),4682174u);
r2=LD(u32,4,(4u+r6),4682177u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682180u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4682182u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4682184u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4682185u);r4=p;}
{u32 t=LD(u32,4,(7230484u),4682186u),p=r4-4;ST(u32,4,p,4682192u,4682186u);r4=p;pc=t;goto out;}
L4771d0:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4682198u);r4+=4;goto out;}
L4771d7:steps+=3;
ST(u8,1,(16u+r6),0u,4682199u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,4682205u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4771e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4682208u:goto L4771e0;
case 4682221u:goto L4771ed;
case 4682225u:goto L4771f1;
case 4682232u:goto L4771f8;
case 4682238u:goto L4771fe;
case 4682248u:goto L477208;
case 4682256u:goto L477210;
case 4682265u:goto L477219;
case 4682290u:goto L477232;
case 4682311u:goto L477247;
case 4682318u:goto L47724e;
case 4682323u:goto L477253;
case 4682341u:goto L477265;
case 4682345u:goto L477269;
default:goto out_flags;}
L4771e0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4682208u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r6),4682211u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682214u);r4=p;}
{u32 t=LD(u32,4,(7230568u),4682215u),p=r4-4;ST(u32,4,p,4682221u,4682215u);r4=p;pc=t;goto out;}
L4771ed:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L477269;
L4771f1:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4682225u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L477253;
L4771f8:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4682232u);r4=p;}
{u32 t=4681952u,p=r4-4;ST(u32,4,p,4682238u,4682233u);r4=p;pc=t;goto out;}
L4771fe:steps+=3;
r7=(72u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4682241u);r4=p;}
{u32 t=LD(u32,4,(7229596u),4682242u),p=r4-4;ST(u32,4,p,4682248u,4682242u);r4=p;pc=t;goto out;}
L477208:steps+=2;
r0=7316900u;
r2=(1u+r0);
L477210:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4682256u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4682256u;goto out_flags;}goto L477210;}
L477219:steps+=9;
r1=LD(u32,4,(12u+r6),4682265u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,4682270u);
r2=LD(u32,4,(12u+r6),4682272u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682275u);r4=p;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=7316900u,p=r4-4;ST(u32,4,p,x,4682279u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4682284u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,4682290u,4682285u);r4=p;pc=t;goto out;}
L477232:steps+=8;
r0=LD(u32,4,(56u+r6),4682290u);
r1=LD(u32,4,(4u+r6),4682293u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682299u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4682301u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682303u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4682304u);r4=p;}
{u32 t=LD(u32,4,(7230484u),4682305u),p=r4-4;ST(u32,4,p,4682311u,4682305u);r4=p;pc=t;goto out;}
L477247:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4682311u);r4=p;}
{u32 t=LD(u32,4,(7229628u),4682312u),p=r4-4;ST(u32,4,p,4682318u,4682312u);r4=p;pc=t;goto out;}
L47724e:steps+=3;
{u32 x=LD(u32,4,r4,4682318u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4682319u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4682320u);r4+=8;goto out;}
L477253:steps+=7;
r2=LD(u32,4,(56u+r6),4682323u);
r0=LD(u32,4,(4u+r6),4682326u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682329u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682331u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4682333u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682334u);r4=p;}
{u32 t=LD(u32,4,(7230484u),4682335u),p=r4-4;ST(u32,4,p,4682341u,4682335u);r4=p;pc=t;goto out;}
L477265:steps+=2;
{u32 x=LD(u32,4,r4,4682341u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4682342u);r4+=8;goto out;}
L477269:steps+=3;
ST(u8,1,(16u+r6),0u,4682345u);
{u32 x=LD(u32,4,r4,4682349u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4682350u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f477280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4682368u:goto L477280;
case 4682381u:goto L47728d;
case 4682385u:goto L477291;
case 4682391u:goto L477297;
case 4682401u:goto L4772a1;
case 4682416u:goto L4772b0;
case 4682425u:goto L4772b9;
case 4682450u:goto L4772d2;
case 4682471u:goto L4772e7;
case 4682478u:goto L4772ee;
case 4682481u:goto L4772f1;
default:goto out_flags;}
L477280:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4682368u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r6),4682371u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682374u);r4=p;}
{u32 t=LD(u32,4,(7230568u),4682375u),p=r4-4;ST(u32,4,p,4682381u,4682375u);r4=p;pc=t;goto out;}
L47728d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4772f1;
L477291:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4682385u);r4=p;}
{u32 t=4681952u,p=r4-4;ST(u32,4,p,4682391u,4682386u);r4=p;pc=t;goto out;}
L477297:steps+=3;
r7=(72u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4682394u);r4=p;}
{u32 t=LD(u32,4,(7229596u),4682395u),p=r4-4;ST(u32,4,p,4682401u,4682395u);r4=p;pc=t;goto out;}
L4772a1:steps+=3;
r0=7316900u;
r2=(1u+r0);
r4=(0u+r4);
L4772b0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4682416u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4682416u;goto out_flags;}goto L4772b0;}
L4772b9:steps+=9;
r1=LD(u32,4,(12u+r6),4682425u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,4682430u);
r2=LD(u32,4,(12u+r6),4682432u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682435u);r4=p;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=7316900u,p=r4-4;ST(u32,4,p,x,4682439u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4682444u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,4682450u,4682445u);r4=p;pc=t;goto out;}
L4772d2:steps+=8;
r0=LD(u32,4,(60u+r6),4682450u);
r1=LD(u32,4,(4u+r6),4682453u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4682459u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682461u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682463u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4682464u);r4=p;}
{u32 t=LD(u32,4,(7230484u),4682465u),p=r4-4;ST(u32,4,p,4682471u,4682465u);r4=p;pc=t;goto out;}
L4772e7:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4682471u);r4=p;}
{u32 t=LD(u32,4,(7229628u),4682472u),p=r4-4;ST(u32,4,p,4682478u,4682472u);r4=p;pc=t;goto out;}
L4772ee:steps+=3;
{u32 x=LD(u32,4,r4,4682478u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4682479u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4682480u);r4+=4;goto out;}
L4772f1:steps+=3;
ST(u8,1,(16u+r6),0u,4682481u);
{u32 x=LD(u32,4,r4,4682485u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4682486u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f477300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4682496u:goto L477300;
case 4682502u:goto L477306;
case 4682516u:goto L477314;
case 4682528u:goto L477320;
case 4682544u:goto L477330;
case 4682556u:goto L47733c;
case 4682566u:goto L477346;
case 4682573u:goto L47734d;
default:goto out_flags;}
L477300:steps+=2;
{u32 x=LD(u8,1,(16u+r6),4682496u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47734d;
L477306:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682502u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682504u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682506u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682508u);r4=p;}
{u32 t=LD(u32,4,(7229576u),4682510u),p=r4-4;ST(u32,4,p,4682516u,4682510u);r4=p;pc=t;goto out;}
L477314:steps+=4;
ST(u32,4,(20u+r6),r0,4682516u);
r0=LD(u32,4,(0u+r6),4682519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682521u);r4=p;}
{u32 t=LD(u32,4,(7229572u),4682522u),p=r4-4;ST(u32,4,p,4682528u,4682522u);r4=p;pc=t;goto out;}
L477320:steps+=5;
r1=LD(u32,4,(48u+r6),4682528u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682531u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4682532u);r4=p;}
{u32 x=65535u,p=r4-4;ST(u32,4,p,x,4682533u);r4=p;}
{u32 t=LD(u32,4,(7230564u),4682538u),p=r4-4;ST(u32,4,p,4682544u,4682538u);r4=p;pc=t;goto out;}
L477330:steps+=4;
r2=LD(u32,4,(20u+r6),4682544u);
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4682547u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4682549u);r4=p;}
{u32 t=LD(u32,4,(7229612u),4682550u),p=r4-4;ST(u32,4,p,4682556u,4682550u);r4=p;pc=t;goto out;}
L47733c:steps+=3;
r0=LD(u32,4,(20u+r6),4682556u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682559u);r4=p;}
{u32 t=LD(u32,4,(7229592u),4682560u),p=r4-4;ST(u32,4,p,4682566u,4682560u);r4=p;pc=t;goto out;}
L477346:steps+=1;
ST(u32,4,(20u+r6),0u,4682566u);
L47734d:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r6),4682573u)))<<0)&255u);
{pc=LD(u32,4,r4,4682576u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f477360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4682592u:goto L477360;
case 4682675u:goto L4773b3;
case 4682690u:goto L4773c2;
case 4682696u:goto L4773c8;
case 4682726u:goto L4773e6;
case 4682738u:goto L4773f2;
case 4682742u:goto L4773f6;
case 4682754u:goto L477402;
case 4682764u:goto L47740c;
case 4682770u:goto L477412;
case 4682783u:goto L47741f;
case 4682789u:goto L477425;
case 4682800u:goto L477430;
case 4682811u:goto L47743b;
case 4682813u:goto L47743d;
case 4682815u:goto L47743f;
case 4682824u:goto L477448;
case 4682828u:goto L47744c;
case 4682837u:goto L477455;
default:goto out_flags;}
L477360:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4682592u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4682603u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4682604u);r4=p;}
r6=LD(u32,4,(7229584u),4682605u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4682611u);r4=p;}
ST(u32,4,(44u+r4),r0,4682612u);
ST(u32,4,(76u+r4),r0,4682616u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682620u);r4=p;}
ST(u32,4,(44u+r4),0u,4682621u);
ST(u32,4,(52u+r4),r0,4682629u);
ST(u32,4,(56u+r4),r0,4682633u);
ST(u32,4,(60u+r4),r0,4682637u);
ST(u32,4,(64u+r4),r0,4682641u);
ST(u32,4,(68u+r4),r0,4682645u);
ST(u32,4,(72u+r4),r0,4682649u);
ST(u32,4,(76u+r4),r0,4682653u);
ST(u32,4,(48u+r4),4682848u,4682657u);
ST(u32,4,(80u+r4),7332928u,4682665u);
{u32 t=r6,p=r4-4;ST(u32,4,p,4682675u,4682673u);r4=p;pc=t;goto out;}
L4773b3:steps+=4;
ST(u32,4,(56u+r4),r0,4682675u);
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682683u);r4=p;}
{u32 t=LD(u32,4,(7230584u),4682684u),p=r4-4;ST(u32,4,p,4682690u,4682684u);r4=p;pc=t;goto out;}
L4773c2:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682690u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682692u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,4682696u,4682694u);r4=p;pc=t;goto out;}
L4773c8:steps+=12;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682696u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682697u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682699u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682701u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682703u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682705u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682707u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682709u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682711u);r4=p;}
{u32 x=7332928u,p=r4-4;ST(u32,4,p,x,4682713u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682718u);r4=p;}
{u32 t=LD(u32,4,(7230560u),4682720u),p=r4-4;ST(u32,4,p,4682726u,4682720u);r4=p;pc=t;goto out;}
L4773e6:steps+=4;
r7=LD(u32,4,(8u+r5),4682726u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682729u);r4=p;}
ST(u32,4,(0u+r7),r0,4682730u);
{u32 t=LD(u32,4,(7230568u),4682732u),p=r4-4;ST(u32,4,p,4682738u,4682732u);r4=p;pc=t;goto out;}
L4773f2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47743f;
L4773f6:steps+=5;
r1=LD(u32,4,(0u+r7),4682742u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4682744u);r4=p;}
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,4682745u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4682747u);r4=p;}
{u32 t=LD(u32,4,(7230248u),4682748u),p=r4-4;ST(u32,4,p,4682754u,4682748u);r4=p;pc=t;goto out;}
L477402:steps+=3;
r2=LD(u32,4,(20u+r7),4682754u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4682757u);r4=p;}
{u32 t=LD(u32,4,(7229600u),4682758u),p=r4-4;ST(u32,4,p,4682764u,4682758u);r4=p;pc=t;goto out;}
L47740c:steps+=1;
r3=LD(u32,4,(7230580u),4682764u);
L477412:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682770u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682772u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682774u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682780u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4682783u,4682781u);r4=p;pc=t;goto out;}
L47741f:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L47743d;
L477425:steps+=3;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4682793u);r4=p;}
{u32 t=LD(u32,4,(7230572u),4682794u),p=r4-4;ST(u32,4,p,4682800u,4682794u);r4=p;pc=t;goto out;}
L477430:steps+=3;
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4682804u);r4=p;}
{u32 t=LD(u32,4,(7230268u),4682805u),p=r4-4;ST(u32,4,p,4682811u,4682805u);r4=p;pc=t;goto out;}
L47743b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L47743d:steps+=1;
if(!zf){if(steps>=X->end){pc=4682770u;goto out_flags;}goto L477412;}
L47743f:steps+=3;
r0=LD(u32,4,(0u+r7),4682815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682817u);r4=p;}
{u32 t=LD(u32,4,(7230568u),4682818u),p=r4-4;ST(u32,4,p,4682824u,4682818u);r4=p;pc=t;goto out;}
L477448:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L477455;
L47744c:steps+=3;
r1=LD(u32,4,(0u+r7),4682828u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4682830u);r4=p;}
{u32 t=LD(u32,4,(7230244u),4682831u),p=r4-4;ST(u32,4,p,4682837u,4682831u);r4=p;pc=t;goto out;}
L477455:steps+=6;
{u32 x=LD(u32,4,r4,4682837u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4682838u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4682839u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4682842u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4682843u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f477460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4682848u:goto L477460;
case 4682865u:goto L477471;
case 4682879u:goto L47747f;
case 4682884u:goto L477484;
case 4682890u:goto L47748a;
case 4682896u:goto L477490;
case 4682910u:goto L47749e;
case 4682917u:goto L4774a5;
case 4682931u:goto L4774b3;
default:goto out_flags;}
L477460:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4682848u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4682849u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4682850u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4682851u);r4=p;}
r7=LD(u32,4,(20u+r4),4682852u);
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,4682856u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4682858u);r4=p;}
{u32 t=LD(u32,4,(7230576u),4682859u),p=r4-4;ST(u32,4,p,4682865u,4682859u);r4=p;pc=t;goto out;}
L477471:steps+=5;
r3=LD(u32,4,(32u+r4),4682865u);
r5=LD(u32,4,(24u+r4),4682869u);
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4774a5;
L47747f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(52u+r6),4682879u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4774a5;
L477484:steps+=1;
{u32 t=LD(u32,4,(7229572u),4682884u),p=r4-4;ST(u32,4,p,4682890u,4682884u);r4=p;pc=t;goto out;}
L47748a:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4682890u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4774a5;
L477490:steps+=5;
ST(u32,4,(4u+r6),r3,4682896u);
ST(u8,1,(16u+r6),1u,4682899u);
r6=LD(u32,4,(20u+r6),4682903u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4774a5;
L47749e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4682910u);r4=p;}
{u32 t=LD(u32,4,(7229600u),4682911u),p=r4-4;ST(u32,4,p,4682917u,4682911u);r4=p;pc=t;goto out;}
L4774a5:steps+=6;
r0=LD(u32,4,(28u+r4),4682917u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4682921u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682922u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4682923u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4682924u);r4=p;}
{u32 t=LD(u32,4,(7230252u),4682925u),p=r4-4;ST(u32,4,p,4682931u,4682925u);r4=p;pc=t;goto out;}
L4774b3:steps+=5;
{u32 x=LD(u32,4,r4,4682931u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4682932u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4682933u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4682934u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4682935u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4774c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4682944u:goto L4774c0;
case 4682979u:goto L4774e3;
default:goto out_flags;}
L4774c0:steps+=12;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4682944u);r4=p;}
r6=r1;
r1=LD(u32,4,(8u+r4),4682947u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,4682953u);
ST(u32,4,(24u+r6),15u,4682956u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4682963u);
r0=LD(u32,4,(12u+r4),4682966u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682970u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4682971u);r4=p;}
r1=r6;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4682979u,4682974u);r4=p;pc=t;goto out;}
L4774e3:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4682981u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4682982u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4774f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4682992u:goto L4774f0;
case 4683068u:goto L47753c;
case 4683096u:goto L477558;
case 4683106u:goto L477562;
case 4683109u:goto L477565;
default:goto out_flags;}
L4774f0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4682992u);r4=p;}
{u32 x=7069296u,p=r4-4;ST(u32,4,p,x,4682994u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4682999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4683005u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4683006u);r4=p;}
r0=LD(u32,4,(7721152u),4683007u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4683014u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4683019u);
ST(u32,4,(4u+r4),r6,4683025u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,4683031u);
ST(u32,4,(24u+r6),15u,4683035u);
ST(u32,4,(20u+r6),r0,4683042u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4683045u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4683048u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4683050u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4683055u);r4=p;}
r1=r6;
ST(u8,1,(28u+r4),1u,4683058u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4683068u,4683063u);r4=p;pc=t;goto out;}
L47753c:steps+=8;
{u32 x=LD(u32,4,(48u+r4),4683068u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r4),4683073u);
r2=LD(u32,4,(56u+r4),4683077u);
r0=LD(u32,4,(60u+r4),4683081u);
ST(u32,4,(28u+r6),r1,4683085u);
ST(u32,4,(32u+r6),r2,4683088u);
ST(u32,4,(36u+r6),r0,4683091u);
if(cf)goto L477565;
L477558:steps+=3;
r1=LD(u32,4,(28u+r4),4683096u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4683100u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4683106u,4683101u);r4=p;pc=t;goto out;}
L477562:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L477565:steps+=6;
r0=r6;
r1=LD(u32,4,(8u+r4),4683111u);
ST(u32,4,(0u+X->fs),r1,4683115u);
{u32 x=LD(u32,4,r4,4683122u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4683126u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f477580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4683136u:goto L477580;
case 4683212u:goto L4775cc;
case 4683240u:goto L4775e8;
case 4683250u:goto L4775f2;
case 4683253u:goto L4775f5;
default:goto out_flags;}
L477580:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4683136u);r4=p;}
{u32 x=7069248u,p=r4-4;ST(u32,4,p,x,4683138u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4683143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4683149u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4683150u);r4=p;}
r0=LD(u32,4,(7721152u),4683151u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4683158u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4683163u);
ST(u32,4,(4u+r4),r6,4683169u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,4683175u);
ST(u32,4,(24u+r6),15u,4683179u);
ST(u32,4,(20u+r6),r0,4683186u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4683189u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4683192u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4683194u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4683199u);r4=p;}
r1=r6;
ST(u8,1,(28u+r4),1u,4683202u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4683212u,4683207u);r4=p;pc=t;goto out;}
L4775cc:steps+=8;
{u32 x=LD(u32,4,(48u+r4),4683212u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r4),4683217u);
r2=LD(u32,4,(56u+r4),4683221u);
r0=LD(u32,4,(60u+r4),4683225u);
ST(u32,4,(28u+r6),r1,4683229u);
ST(u32,4,(32u+r6),r2,4683232u);
ST(u32,4,(36u+r6),r0,4683235u);
if(cf)goto L4775f5;
L4775e8:steps+=3;
r1=LD(u32,4,(28u+r4),4683240u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4683244u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4683250u,4683245u);r4=p;pc=t;goto out;}
L4775f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4775f5:steps+=6;
r0=r6;
r1=LD(u32,4,(8u+r4),4683255u);
ST(u32,4,(0u+X->fs),r1,4683259u);
{u32 x=LD(u32,4,r4,4683266u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4683270u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f477610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4683280u:goto L477610;
case 4683333u:goto L477645;
case 4683425u:goto L4776a1;
case 4683465u:goto L4776c9;
case 4683471u:goto L4776cf;
case 4683502u:goto L4776ee;
case 4683508u:goto L4776f4;
case 4683539u:goto L477713;
case 4683545u:goto L477719;
case 4683576u:goto L477738;
case 4683582u:goto L47773e;
case 4683614u:goto L47775e;
case 4683620u:goto L477764;
case 4683652u:goto L477784;
case 4683658u:goto L47778a;
case 4683690u:goto L4777aa;
case 4683696u:goto L4777b0;
case 4683728u:goto L4777d0;
case 4683734u:goto L4777d6;
case 4683765u:goto L4777f5;
case 4683771u:goto L4777fb;
case 4683802u:goto L47781a;
case 4683808u:goto L477820;
case 4683844u:goto L477844;
case 4683850u:goto L47784a;
case 4683881u:goto L477869;
case 4683887u:goto L47786f;
case 4683922u:goto L477892;
case 4683928u:goto L477898;
case 4683960u:goto L4778b8;
case 4683966u:goto L4778be;
case 4683998u:goto L4778de;
case 4684004u:goto L4778e4;
case 4684035u:goto L477903;
case 4684041u:goto L477909;
case 4684072u:goto L477928;
case 4684078u:goto L47792e;
case 4684114u:goto L477952;
case 4684120u:goto L477958;
case 4684152u:goto L477978;
case 4684158u:goto L47797e;
case 4684190u:goto L47799e;
case 4684196u:goto L4779a4;
case 4684227u:goto L4779c3;
case 4684233u:goto L4779c9;
case 4684269u:goto L4779ed;
case 4684275u:goto L4779f3;
case 4684306u:goto L477a12;
case 4684312u:goto L477a18;
case 4684344u:goto L477a38;
case 4684350u:goto L477a3e;
case 4684382u:goto L477a5e;
case 4684388u:goto L477a64;
case 4684420u:goto L477a84;
case 4684426u:goto L477a8a;
case 4684457u:goto L477aa9;
case 4684463u:goto L477aaf;
case 4684494u:goto L477ace;
case 4684500u:goto L477ad4;
case 4684532u:goto L477af4;
case 4684538u:goto L477afa;
case 4684569u:goto L477b19;
case 4684575u:goto L477b1f;
case 4684606u:goto L477b3e;
case 4684612u:goto L477b44;
case 4684646u:goto L477b66;
case 4684684u:goto L477b8c;
case 4684699u:goto L477b9b;
case 4684715u:goto L477bab;
case 4684740u:goto L477bc4;
case 4684749u:goto L477bcd;
case 4684764u:goto L477bdc;
case 4684795u:goto L477bfb;
case 4684801u:goto L477c01;
case 4684833u:goto L477c21;
case 4684839u:goto L477c27;
case 4684871u:goto L477c47;
case 4684877u:goto L477c4d;
case 4684909u:goto L477c6d;
case 4684915u:goto L477c73;
case 4684946u:goto L477c92;
case 4684952u:goto L477c98;
case 4684983u:goto L477cb7;
case 4684989u:goto L477cbd;
case 4685024u:goto L477ce0;
case 4685030u:goto L477ce6;
case 4685062u:goto L477d06;
case 4685068u:goto L477d0c;
case 4685099u:goto L477d2b;
case 4685105u:goto L477d31;
case 4685136u:goto L477d50;
case 4685142u:goto L477d56;
case 4685178u:goto L477d7a;
case 4685184u:goto L477d80;
case 4685215u:goto L477d9f;
case 4685221u:goto L477da5;
case 4685252u:goto L477dc4;
case 4685258u:goto L477dca;
case 4685289u:goto L477de9;
case 4685295u:goto L477def;
case 4685329u:goto L477e11;
case 4685338u:goto L477e1a;
case 4685352u:goto L477e28;
case 4685364u:goto L477e34;
case 4685374u:goto L477e3e;
case 4685377u:goto L477e41;
case 4685411u:goto L477e63;
case 4685420u:goto L477e6c;
case 4685434u:goto L477e7a;
case 4685446u:goto L477e86;
case 4685456u:goto L477e90;
case 4685459u:goto L477e93;
case 4685493u:goto L477eb5;
case 4685502u:goto L477ebe;
case 4685516u:goto L477ecc;
case 4685528u:goto L477ed8;
case 4685538u:goto L477ee2;
case 4685541u:goto L477ee5;
case 4685575u:goto L477f07;
case 4685584u:goto L477f10;
case 4685598u:goto L477f1e;
case 4685610u:goto L477f2a;
case 4685620u:goto L477f34;
case 4685623u:goto L477f37;
case 4685657u:goto L477f59;
case 4685666u:goto L477f62;
case 4685680u:goto L477f70;
case 4685692u:goto L477f7c;
case 4685702u:goto L477f86;
case 4685705u:goto L477f89;
case 4685739u:goto L477fab;
case 4685748u:goto L477fb4;
case 4685764u:goto L477fc4;
case 4685776u:goto L477fd0;
case 4685786u:goto L477fda;
case 4685789u:goto L477fdd;
case 4685812u:goto L477ff4;
case 4685821u:goto L477ffd;
case 4685834u:goto L47800a;
case 4685846u:goto L478016;
case 4685856u:goto L478020;
case 4685859u:goto L478023;
case 4685882u:goto L47803a;
case 4685891u:goto L478043;
case 4685904u:goto L478050;
case 4685916u:goto L47805c;
case 4685926u:goto L478066;
case 4685929u:goto L478069;
case 4685952u:goto L478080;
case 4685961u:goto L478089;
case 4685974u:goto L478096;
case 4685986u:goto L4780a2;
case 4685996u:goto L4780ac;
case 4685999u:goto L4780af;
case 4686022u:goto L4780c6;
case 4686031u:goto L4780cf;
case 4686044u:goto L4780dc;
case 4686056u:goto L4780e8;
case 4686066u:goto L4780f2;
case 4686069u:goto L4780f5;
case 4686092u:goto L47810c;
case 4686101u:goto L478115;
case 4686114u:goto L478122;
case 4686126u:goto L47812e;
case 4686136u:goto L478138;
case 4686139u:goto L47813b;
case 4686163u:goto L478153;
case 4686172u:goto L47815c;
case 4686185u:goto L478169;
case 4686197u:goto L478175;
case 4686207u:goto L47817f;
case 4686210u:goto L478182;
case 4686234u:goto L47819a;
case 4686243u:goto L4781a3;
case 4686256u:goto L4781b0;
case 4686268u:goto L4781bc;
case 4686278u:goto L4781c6;
case 4686281u:goto L4781c9;
case 4686305u:goto L4781e1;
case 4686314u:goto L4781ea;
case 4686327u:goto L4781f7;
case 4686339u:goto L478203;
case 4686349u:goto L47820d;
case 4686352u:goto L478210;
case 4686376u:goto L478228;
case 4686385u:goto L478231;
case 4686398u:goto L47823e;
case 4686410u:goto L47824a;
case 4686420u:goto L478254;
case 4686423u:goto L478257;
case 4686447u:goto L47826f;
case 4686456u:goto L478278;
case 4686469u:goto L478285;
case 4686480u:goto L478290;
case 4686490u:goto L47829a;
case 4686493u:goto L47829d;
case 4686506u:goto L4782aa;
case 4686516u:goto L4782b4;
case 4686519u:goto L4782b7;
case 4686544u:goto L4782d0;
case 4686550u:goto L4782d6;
default:goto out_flags;}
L477610:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4683280u);r4=p;}
{u32 x=7117879u,p=r4-4;ST(u32,4,p,x,4683282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4683287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4683293u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4683297u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4683298u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4683299u);r4=p;}
r0=LD(u32,4,(7721152u),4683300u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4683307u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4683312u);
ST(u32,4,(68u+r4),r7,4683318u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(80u+r4),r3,4683324u);
{u32 t=4714816u,p=r4-4;ST(u32,4,p,4683333u,4683328u);r4=p;pc=t;goto out;}
L477645:steps+=29;
ST(u32,4,(8u+r7),r0,4683333u);
ST(u8,1,(8237u+r0),1u,4683336u);
r0=LD(u32,4,(8u+r7),4683343u);
ST(u32,4,(4u+r0),r0,4683346u);
r0=LD(u32,4,(8u+r7),4683349u);
ST(u32,4,(0u+r0),r0,4683352u);
r0=LD(u32,4,(8u+r7),4683354u);
ST(u32,4,(8u+r0),r0,4683357u);
ST(u32,4,(12u+r7),r3,4683360u);
ST(u32,4,(20u+r7),r3,4683363u);
ST(u32,4,(24u+r7),r3,4683366u);
ST(u32,4,(28u+r7),r3,4683369u);
ST(u32,4,(36u+r7),r3,4683372u);
ST(u32,4,(40u+r7),r3,4683375u);
ST(u32,4,(44u+r7),r3,4683378u);
r1=(48u+r7);
r5=15u;
ST(u32,4,(24u+r1),r5,4683389u);
ST(u32,4,(20u+r1),r3,4683392u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4683395u);
ST(u32,4,(100u+r7),r5,4683398u);
ST(u32,4,(96u+r7),r3,4683401u);
ST(u8,1,(80u+r7),((r3>>0)&255u),4683404u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4683407u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4683409u);r4=p;}
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4683414u);r4=p;}
ST(u8,1,(92u+r4),5u,4683415u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4683425u,4683420u);r4=p;pc=t;goto out;}
L4776a1:steps+=12;
r1=LD(u32,4,(7893224u),4683425u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4683431u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),r1,4683436u);
r1=r4;
ST(u32,4,(48u+r4),r4,4683440u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4683444u);r4=p;}
ST(u32,4,(24u+r1),r5,4683446u);
ST(u32,4,(20u+r1),r3,4683449u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4683452u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4683457u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4683465u,4683460u);r4=p;pc=t;goto out;}
L4776c9:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4683465u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4683471u,4683466u);r4=p;pc=t;goto out;}
L4776cf:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4683471u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4683477u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4683481u);r4=p;}
ST(u32,4,(24u+r1),r5,4683483u);
ST(u32,4,(20u+r1),r3,4683486u);
{u32 x=7319524u,p=r4-4;ST(u32,4,p,x,4683489u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4683494u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4683502u,4683497u);r4=p;pc=t;goto out;}
L4776ee:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4683502u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4683508u,4683503u);r4=p;pc=t;goto out;}
L4776f4:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4683508u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4683514u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4683518u);r4=p;}
ST(u32,4,(24u+r1),r5,4683520u);
ST(u32,4,(20u+r1),r3,4683523u);
{u32 x=7319540u,p=r4-4;ST(u32,4,p,x,4683526u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4683531u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4683539u,4683534u);r4=p;pc=t;goto out;}
L477713:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4683539u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4683545u,4683540u);r4=p;pc=t;goto out;}
L477719:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4683545u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r4,4683549u);
r1=r4;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4683555u);r4=p;}
ST(u32,4,(24u+r1),r5,4683557u);
ST(u32,4,(20u+r1),r3,4683560u);
{u32 x=7333320u,p=r4-4;ST(u32,4,p,x,4683563u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4683568u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4683576u,4683571u);r4=p;pc=t;goto out;}
L477738:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4683576u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4683582u,4683577u);r4=p;pc=t;goto out;}
L47773e:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4683582u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4683589u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4683593u);r4=p;}
ST(u32,4,(24u+r1),r5,4683595u);
ST(u32,4,(20u+r1),r3,4683598u);
{u32 x=7333336u,p=r4-4;ST(u32,4,p,x,4683601u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4683606u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4683614u,4683609u);r4=p;pc=t;goto out;}
L47775e:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4683614u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4683620u,4683615u);r4=p;pc=t;goto out;}
L477764:steps+=10;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4683620u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4683627u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4683631u);r4=p;}
ST(u32,4,(24u+r1),r5,4683633u);
ST(u32,4,(20u+r1),r3,4683636u);
{u32 x=7333352u,p=r4-4;ST(u32,4,p,x,4683639u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4683644u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4683652u,4683647u);r4=p;pc=t;goto out;}
L477784:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4683652u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4683658u,4683653u);r4=p;pc=t;goto out;}
L47778a:steps+=10;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4683658u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4683665u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4683669u);r4=p;}
ST(u32,4,(24u+r1),r5,4683671u);
ST(u32,4,(20u+r1),r3,4683674u);
{u32 x=7333212u,p=r4-4;ST(u32,4,p,x,4683677u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4683682u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4683690u,4683685u);r4=p;pc=t;goto out;}
L4777aa:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4683690u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4683696u,4683691u);r4=p;pc=t;goto out;}
L4777b0:steps+=10;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4683696u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4683703u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4683707u);r4=p;}
ST(u32,4,(24u+r1),r5,4683709u);
ST(u32,4,(20u+r1),r3,4683712u);
{u32 x=7333200u,p=r4-4;ST(u32,4,p,x,4683715u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4683720u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4683728u,4683723u);r4=p;pc=t;goto out;}
L4777d0:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4683728u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4683734u,4683729u);r4=p;pc=t;goto out;}
L4777d6:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4683734u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4683740u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4683744u);r4=p;}
ST(u32,4,(24u+r1),r5,4683746u);
ST(u32,4,(20u+r1),r3,4683749u);
{u32 x=7333148u,p=r4-4;ST(u32,4,p,x,4683752u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4683757u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4683765u,4683760u);r4=p;pc=t;goto out;}
L4777f5:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4683765u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4683771u,4683766u);r4=p;pc=t;goto out;}
L4777fb:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4683771u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4683777u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4683781u);r4=p;}
ST(u32,4,(24u+r1),r5,4683783u);
ST(u32,4,(20u+r1),r3,4683786u);
{u32 x=7325024u,p=r4-4;ST(u32,4,p,x,4683789u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4683794u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4683802u,4683797u);r4=p;pc=t;goto out;}
L47781a:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4683802u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4683808u,4683803u);r4=p;pc=t;goto out;}
L477820:steps+=11;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4683811u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4683811u;}LOAD_REGS;LOAD_FLAGS;
r1=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4683815u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4683815u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r4,4683819u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4683823u);r4=p;}
ST(u32,4,(24u+r1),r5,4683825u);
ST(u32,4,(20u+r1),r3,4683828u);
{u32 x=7333136u,p=r4-4;ST(u32,4,p,x,4683831u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4683836u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4683844u,4683839u);r4=p;pc=t;goto out;}
L477844:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4683844u);r4=p;}
{u32 t=4687424u,p=r4-4;ST(u32,4,p,4683850u,4683845u);r4=p;pc=t;goto out;}
L47784a:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4683850u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4683856u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4683860u);r4=p;}
ST(u32,4,(24u+r1),r5,4683862u);
ST(u32,4,(20u+r1),r3,4683865u);
{u32 x=7307492u,p=r4-4;ST(u32,4,p,x,4683868u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4683873u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4683881u,4683876u);r4=p;pc=t;goto out;}
L477869:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4683881u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4683887u,4683882u);r4=p;pc=t;goto out;}
L47786f:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4683887u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4683887u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4683892u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4683892u;}LOAD_REGS;LOAD_FLAGS;
r1=r4;
ST(u32,4,(48u+r4),r4,4683898u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4683902u);r4=p;}
ST(u32,4,(24u+r1),r5,4683903u);
ST(u32,4,(20u+r1),r3,4683906u);
{u32 x=7333120u,p=r4-4;ST(u32,4,p,x,4683909u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4683914u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4683922u,4683917u);r4=p;pc=t;goto out;}
L477892:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4683922u);r4=p;}
{u32 t=4687424u,p=r4-4;ST(u32,4,p,4683928u,4683923u);r4=p;pc=t;goto out;}
L477898:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4683928u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4683935u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4683939u);r4=p;}
ST(u32,4,(24u+r1),r5,4683941u);
ST(u32,4,(20u+r1),r3,4683944u);
{u32 x=7319504u,p=r4-4;ST(u32,4,p,x,4683947u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4683952u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4683960u,4683955u);r4=p;pc=t;goto out;}
L4778b8:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4683960u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4683966u,4683961u);r4=p;pc=t;goto out;}
L4778be:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4683966u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4683973u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4683977u);r4=p;}
ST(u32,4,(24u+r1),r5,4683979u);
ST(u32,4,(20u+r1),r3,4683982u);
{u32 x=7322552u,p=r4-4;ST(u32,4,p,x,4683985u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4683990u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4683998u,4683993u);r4=p;pc=t;goto out;}
L4778de:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4683998u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4684004u,4683999u);r4=p;pc=t;goto out;}
L4778e4:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4684004u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4684010u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4684014u);r4=p;}
ST(u32,4,(24u+r1),r5,4684016u);
ST(u32,4,(20u+r1),r3,4684019u);
{u32 x=7333368u,p=r4-4;ST(u32,4,p,x,4684022u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4684027u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4684035u,4684030u);r4=p;pc=t;goto out;}
L477903:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4684035u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4684041u,4684036u);r4=p;pc=t;goto out;}
L477909:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4684041u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4684047u);
ST(u32,4,(24u+r1),r5,4684051u);
ST(u32,4,(20u+r1),r3,4684054u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4684057u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4684060u);r4=p;}
{u32 x=7333376u,p=r4-4;ST(u32,4,p,x,4684062u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4684072u,4684067u);r4=p;pc=t;goto out;}
L477928:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4684072u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4684078u,4684073u);r4=p;pc=t;goto out;}
L47792e:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4684078u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4684078u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4684083u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4684083u;}LOAD_REGS;LOAD_FLAGS;
r1=r4;
ST(u32,4,(48u+r4),r4,4684089u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4684093u);r4=p;}
ST(u32,4,(24u+r1),r5,4684095u);
ST(u32,4,(20u+r1),r3,4684098u);
{u32 x=7333388u,p=r4-4;ST(u32,4,p,x,4684101u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4684106u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4684114u,4684109u);r4=p;pc=t;goto out;}
L477952:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4684114u);r4=p;}
{u32 t=4687424u,p=r4-4;ST(u32,4,p,4684120u,4684115u);r4=p;pc=t;goto out;}
L477958:steps+=10;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4684120u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4684127u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4684131u);r4=p;}
ST(u32,4,(24u+r1),r5,4684133u);
ST(u32,4,(20u+r1),r3,4684136u);
{u32 x=7333404u,p=r4-4;ST(u32,4,p,x,4684139u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4684144u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4684152u,4684147u);r4=p;pc=t;goto out;}
L477978:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4684152u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4684158u,4684153u);r4=p;pc=t;goto out;}
L47797e:steps+=10;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4684158u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4684165u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4684169u);r4=p;}
ST(u32,4,(24u+r1),r5,4684171u);
ST(u32,4,(20u+r1),r3,4684174u);
{u32 x=7333416u,p=r4-4;ST(u32,4,p,x,4684177u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4684182u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4684190u,4684185u);r4=p;pc=t;goto out;}
L47799e:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4684190u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4684196u,4684191u);r4=p;pc=t;goto out;}
L4779a4:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4684196u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4684202u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4684206u);r4=p;}
ST(u32,4,(24u+r1),r5,4684208u);
ST(u32,4,(20u+r1),r3,4684211u);
{u32 x=7307432u,p=r4-4;ST(u32,4,p,x,4684214u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4684219u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4684227u,4684222u);r4=p;pc=t;goto out;}
L4779c3:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4684227u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4684233u,4684228u);r4=p;pc=t;goto out;}
L4779c9:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4684233u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4684233u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4684238u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4684238u;}LOAD_REGS;LOAD_FLAGS;
r1=r4;
ST(u32,4,(48u+r4),r4,4684244u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4684248u);r4=p;}
ST(u32,4,(24u+r1),r5,4684250u);
ST(u32,4,(20u+r1),r3,4684253u);
{u32 x=7333432u,p=r4-4;ST(u32,4,p,x,4684256u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4684261u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4684269u,4684264u);r4=p;pc=t;goto out;}
L4779ed:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4684269u);r4=p;}
{u32 t=4687424u,p=r4-4;ST(u32,4,p,4684275u,4684270u);r4=p;pc=t;goto out;}
L4779f3:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4684275u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4684281u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4684285u);r4=p;}
ST(u32,4,(24u+r1),r5,4684287u);
ST(u32,4,(20u+r1),r3,4684290u);
{u32 x=7333452u,p=r4-4;ST(u32,4,p,x,4684293u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4684298u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4684306u,4684301u);r4=p;pc=t;goto out;}
L477a12:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4684306u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4684312u,4684307u);r4=p;pc=t;goto out;}
L477a18:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4684312u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r4,4684317u);
r1=r4;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4684323u);r4=p;}
ST(u32,4,(24u+r1),r5,4684325u);
ST(u32,4,(20u+r1),r3,4684328u);
{u32 x=7333468u,p=r4-4;ST(u32,4,p,x,4684331u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4684336u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4684344u,4684339u);r4=p;pc=t;goto out;}
L477a38:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4684344u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4684350u,4684345u);r4=p;pc=t;goto out;}
L477a3e:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4684350u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4684357u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4684361u);r4=p;}
ST(u32,4,(24u+r1),r5,4684363u);
ST(u32,4,(20u+r1),r3,4684366u);
{u32 x=7333480u,p=r4-4;ST(u32,4,p,x,4684369u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4684374u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4684382u,4684377u);r4=p;pc=t;goto out;}
L477a5e:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4684382u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4684388u,4684383u);r4=p;pc=t;goto out;}
L477a64:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4684388u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4684395u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4684399u);r4=p;}
ST(u32,4,(24u+r1),r5,4684401u);
ST(u32,4,(20u+r1),r3,4684404u);
{u32 x=7333496u,p=r4-4;ST(u32,4,p,x,4684407u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4684412u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4684420u,4684415u);r4=p;pc=t;goto out;}
L477a84:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4684420u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4684426u,4684421u);r4=p;pc=t;goto out;}
L477a8a:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4684426u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4684432u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4684436u);r4=p;}
ST(u32,4,(24u+r1),r5,4684438u);
ST(u32,4,(20u+r1),r3,4684441u);
{u32 x=7333508u,p=r4-4;ST(u32,4,p,x,4684444u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4684449u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4684457u,4684452u);r4=p;pc=t;goto out;}
L477aa9:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4684457u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4684463u,4684458u);r4=p;pc=t;goto out;}
L477aaf:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4684463u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4684469u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4684473u);r4=p;}
ST(u32,4,(24u+r1),r5,4684475u);
ST(u32,4,(20u+r1),r3,4684478u);
{u32 x=7333520u,p=r4-4;ST(u32,4,p,x,4684481u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4684486u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4684494u,4684489u);r4=p;pc=t;goto out;}
L477ace:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4684494u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4684500u,4684495u);r4=p;pc=t;goto out;}
L477ad4:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4684500u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4684507u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4684511u);r4=p;}
ST(u32,4,(24u+r1),r5,4684513u);
ST(u32,4,(20u+r1),r3,4684516u);
{u32 x=7333532u,p=r4-4;ST(u32,4,p,x,4684519u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4684524u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4684532u,4684527u);r4=p;pc=t;goto out;}
L477af4:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4684532u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4684538u,4684533u);r4=p;pc=t;goto out;}
L477afa:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4684538u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4684544u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4684548u);r4=p;}
ST(u32,4,(24u+r1),r5,4684550u);
ST(u32,4,(20u+r1),r3,4684553u);
{u32 x=7333548u,p=r4-4;ST(u32,4,p,x,4684556u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4684561u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4684569u,4684564u);r4=p;pc=t;goto out;}
L477b19:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4684569u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4684575u,4684570u);r4=p;pc=t;goto out;}
L477b1f:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4684575u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4684581u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4684585u);r4=p;}
ST(u32,4,(24u+r1),r5,4684587u);
ST(u32,4,(20u+r1),r3,4684590u);
{u32 x=7333572u,p=r4-4;ST(u32,4,p,x,4684593u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4684598u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4684606u,4684601u);r4=p;pc=t;goto out;}
L477b3e:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4684606u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4684612u,4684607u);r4=p;pc=t;goto out;}
L477b44:steps+=12;
r0=LD(u32,4,(0u+r7),4684612u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4684619u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4684623u);r4=p;}
{u32 x=r0,y=(920u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4684630u);r4=p;}
ST(u32,4,(24u+r1),r5,4684631u);
ST(u32,4,(20u+r1),r3,4684634u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4684637u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4684638u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4684646u,4684641u);r4=p;pc=t;goto out;}
L477b66:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(80u+r4),r4,4684651u);
ST(u8,1,(136u+r4),6u,4684655u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4684663u);r4=p;}
ST(u32,4,(24u+r1),r5,4684665u);
ST(u32,4,(20u+r1),r3,4684668u);
{u32 x=7333592u,p=r4-4;ST(u32,4,p,x,4684671u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4684676u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4684684u,4684679u);r4=p;pc=t;goto out;}
L477b8c:steps+=3;
r1=r7;
ST(u8,1,(136u+r4),5u,4684686u);
{u32 t=4688032u,p=r4-4;ST(u32,4,p,4684699u,4684694u);r4=p;pc=t;goto out;}
L477b9b:steps+=2;
ST(u32,4,(24u+r4),65u,4684699u);
ST(u32,4,(16u+r4),26u,4684707u);
L477bab:steps+=8;
r2=LD(u32,4,(24u+r4),4684715u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4684719u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(52u+r4),r4,4684725u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4684729u);r4=p;}
{u32 x=7333608u,p=r4-4;ST(u32,4,p,x,4684730u);r4=p;}
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4684740u,4684735u);r4=p;pc=t;goto out;}
L477bc4:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4684743u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4684749u,4684744u);r4=p;pc=t;goto out;}
L477bcd:steps+=4;
r0=1u;
{u32 x=LD(u32,4,(24u+r4),4684754u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4684754u);}
{u32 x=LD(u32,4,(16u+r4),4684758u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4684758u);}
if(!zf){if(steps>=X->end){pc=4684715u;goto out_flags;}goto L477bab;}
L477bdc:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4684764u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4684770u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4684774u);r4=p;}
ST(u32,4,(24u+r1),r5,4684776u);
ST(u32,4,(20u+r1),r3,4684779u);
{u32 x=7321660u,p=r4-4;ST(u32,4,p,x,4684782u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4684787u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4684795u,4684790u);r4=p;pc=t;goto out;}
L477bfb:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4684795u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4684801u,4684796u);r4=p;pc=t;goto out;}
L477c01:steps+=10;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4684801u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4684808u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4684812u);r4=p;}
ST(u32,4,(24u+r1),r5,4684814u);
ST(u32,4,(20u+r1),r3,4684817u);
{u32 x=7311380u,p=r4-4;ST(u32,4,p,x,4684820u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4684825u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4684833u,4684828u);r4=p;pc=t;goto out;}
L477c21:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4684833u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4684839u,4684834u);r4=p;pc=t;goto out;}
L477c27:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4684839u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4684846u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4684850u);r4=p;}
ST(u32,4,(24u+r1),r5,4684852u);
ST(u32,4,(20u+r1),r3,4684855u);
{u32 x=7311400u,p=r4-4;ST(u32,4,p,x,4684858u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4684863u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4684871u,4684866u);r4=p;pc=t;goto out;}
L477c47:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4684871u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4684877u,4684872u);r4=p;pc=t;goto out;}
L477c4d:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4684877u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4684884u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4684888u);r4=p;}
ST(u32,4,(24u+r1),r5,4684890u);
ST(u32,4,(20u+r1),r3,4684893u);
{u32 x=7311424u,p=r4-4;ST(u32,4,p,x,4684896u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4684901u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4684909u,4684904u);r4=p;pc=t;goto out;}
L477c6d:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4684909u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4684915u,4684910u);r4=p;pc=t;goto out;}
L477c73:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4684915u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4684921u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4684925u);r4=p;}
ST(u32,4,(24u+r1),r5,4684927u);
ST(u32,4,(20u+r1),r3,4684930u);
{u32 x=7321448u,p=r4-4;ST(u32,4,p,x,4684933u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4684938u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4684946u,4684941u);r4=p;pc=t;goto out;}
L477c92:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4684946u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4684952u,4684947u);r4=p;pc=t;goto out;}
L477c98:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4684952u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4684958u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4684962u);r4=p;}
ST(u32,4,(24u+r1),r5,4684964u);
ST(u32,4,(20u+r1),r3,4684967u);
{u32 x=7321464u,p=r4-4;ST(u32,4,p,x,4684970u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4684975u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4684983u,4684978u);r4=p;pc=t;goto out;}
L477cb7:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4684983u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4684989u,4684984u);r4=p;pc=t;goto out;}
L477cbd:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4684989u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4684989u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4684994u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4684994u;}LOAD_REGS;LOAD_FLAGS;
r1=r4;
ST(u32,4,(52u+r4),r4,4685000u);
ST(u32,4,(24u+r1),r5,4685004u);
ST(u32,4,(20u+r1),r3,4685007u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4685010u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4685013u);r4=p;}
{u32 x=7321476u,p=r4-4;ST(u32,4,p,x,4685014u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4685024u,4685019u);r4=p;pc=t;goto out;}
L477ce0:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4685024u);r4=p;}
{u32 t=4687424u,p=r4-4;ST(u32,4,p,4685030u,4685025u);r4=p;pc=t;goto out;}
L477ce6:steps+=10;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4685030u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4685037u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4685041u);r4=p;}
ST(u32,4,(24u+r1),r5,4685043u);
ST(u32,4,(20u+r1),r3,4685046u);
{u32 x=7321492u,p=r4-4;ST(u32,4,p,x,4685049u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4685054u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4685062u,4685057u);r4=p;pc=t;goto out;}
L477d06:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4685062u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4685068u,4685063u);r4=p;pc=t;goto out;}
L477d0c:steps+=10;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4685068u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4685075u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4685079u);r4=p;}
ST(u32,4,(24u+r1),r5,4685080u);
ST(u32,4,(20u+r1),r3,4685083u);
{u32 x=7321508u,p=r4-4;ST(u32,4,p,x,4685086u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4685091u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4685099u,4685094u);r4=p;pc=t;goto out;}
L477d2b:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4685099u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4685105u,4685100u);r4=p;pc=t;goto out;}
L477d31:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4685105u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4685111u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4685115u);r4=p;}
ST(u32,4,(24u+r1),r5,4685117u);
ST(u32,4,(20u+r1),r3,4685120u);
{u32 x=7321524u,p=r4-4;ST(u32,4,p,x,4685123u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4685128u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4685136u,4685131u);r4=p;pc=t;goto out;}
L477d50:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4685136u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4685142u,4685137u);r4=p;pc=t;goto out;}
L477d56:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4685142u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4685142u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4685147u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4685147u;}LOAD_REGS;LOAD_FLAGS;
r1=r4;
ST(u32,4,(52u+r4),r4,4685153u);
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4685157u);r4=p;}
ST(u32,4,(24u+r1),r5,4685159u);
ST(u32,4,(20u+r1),r3,4685162u);
{u32 x=7321560u,p=r4-4;ST(u32,4,p,x,4685165u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4685170u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4685178u,4685173u);r4=p;pc=t;goto out;}
L477d7a:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4685178u);r4=p;}
{u32 t=4687424u,p=r4-4;ST(u32,4,p,4685184u,4685179u);r4=p;pc=t;goto out;}
L477d80:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4685184u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4685190u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4685194u);r4=p;}
ST(u32,4,(24u+r1),r5,4685196u);
ST(u32,4,(20u+r1),r3,4685199u);
{u32 x=7307460u,p=r4-4;ST(u32,4,p,x,4685202u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4685207u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4685215u,4685210u);r4=p;pc=t;goto out;}
L477d9f:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4685215u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4685221u,4685216u);r4=p;pc=t;goto out;}
L477da5:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4685221u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4685227u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4685231u);r4=p;}
ST(u32,4,(24u+r1),r5,4685233u);
ST(u32,4,(20u+r1),r3,4685236u);
{u32 x=7320956u,p=r4-4;ST(u32,4,p,x,4685239u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4685244u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4685252u,4685247u);r4=p;pc=t;goto out;}
L477dc4:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4685252u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4685258u,4685253u);r4=p;pc=t;goto out;}
L477dca:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4685258u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(52u+r4),r4,4685262u);
r1=r4;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4685268u);r4=p;}
ST(u32,4,(24u+r1),r5,4685270u);
ST(u32,4,(20u+r1),r3,4685273u);
{u32 x=7333620u,p=r4-4;ST(u32,4,p,x,4685276u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4685281u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4685289u,4685284u);r4=p;pc=t;goto out;}
L477de9:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4685289u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4685295u,4685290u);r4=p;pc=t;goto out;}
L477def:steps+=12;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4685295u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4685297u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4685298u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4685304u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4685308u);r4=p;}
ST(u32,4,(24u+r1),r5,4685310u);
ST(u32,4,(20u+r1),r3,4685313u);
{u32 x=7333628u,p=r4-4;ST(u32,4,p,x,4685316u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4685321u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4685329u,4685324u);r4=p;pc=t;goto out;}
L477e11:steps+=2;
r6=(68u+r4);
{u32 t=4682992u,p=r4-4;ST(u32,4,p,4685338u,4685333u);r4=p;pc=t;goto out;}
L477e1a:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4685338u);r4=p;}
r6=(16u+r7);
ST(u8,1,(84u+r4),7u,4685342u);
{u32 t=4709920u,p=r4-4;ST(u32,4,p,4685352u,4685347u);r4=p;pc=t;goto out;}
L477e28:steps+=3;
ST(u8,1,(80u+r4),5u,4685352u);
{u32 x=LD(u32,4,(52u+r4),4685357u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L477e41;
L477e34:steps+=3;
r0=LD(u32,4,(32u+r4),4685364u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4685368u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4685374u,4685369u);r4=p;pc=t;goto out;}
L477e3e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L477e41:steps+=12;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4685377u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4685379u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4685380u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4685386u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4685390u);r4=p;}
ST(u32,4,(24u+r1),r5,4685392u);
ST(u32,4,(20u+r1),r3,4685395u);
{u32 x=7333636u,p=r4-4;ST(u32,4,p,x,4685398u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4685403u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4685411u,4685406u);r4=p;pc=t;goto out;}
L477e63:steps+=2;
r6=(68u+r4);
{u32 t=4682992u,p=r4-4;ST(u32,4,p,4685420u,4685415u);r4=p;pc=t;goto out;}
L477e6c:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4685420u);r4=p;}
r6=(16u+r7);
ST(u8,1,(84u+r4),8u,4685424u);
{u32 t=4709920u,p=r4-4;ST(u32,4,p,4685434u,4685429u);r4=p;pc=t;goto out;}
L477e7a:steps+=3;
ST(u8,1,(80u+r4),5u,4685434u);
{u32 x=LD(u32,4,(52u+r4),4685439u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L477e93;
L477e86:steps+=3;
r1=LD(u32,4,(32u+r4),4685446u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4685450u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4685456u,4685451u);r4=p;pc=t;goto out;}
L477e90:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L477e93:steps+=12;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4685459u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4685461u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4685462u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4685468u);
{u32 x=41u,p=r4-4;ST(u32,4,p,x,4685472u);r4=p;}
ST(u32,4,(24u+r1),r5,4685474u);
ST(u32,4,(20u+r1),r3,4685477u);
{u32 x=7333656u,p=r4-4;ST(u32,4,p,x,4685480u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4685485u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4685493u,4685488u);r4=p;pc=t;goto out;}
L477eb5:steps+=2;
r6=(68u+r4);
{u32 t=4683136u,p=r4-4;ST(u32,4,p,4685502u,4685497u);r4=p;pc=t;goto out;}
L477ebe:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4685502u);r4=p;}
r6=(32u+r7);
ST(u8,1,(84u+r4),9u,4685506u);
{u32 t=4710160u,p=r4-4;ST(u32,4,p,4685516u,4685511u);r4=p;pc=t;goto out;}
L477ecc:steps+=3;
ST(u8,1,(80u+r4),5u,4685516u);
{u32 x=LD(u32,4,(52u+r4),4685521u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L477ee5;
L477ed8:steps+=3;
r2=LD(u32,4,(32u+r4),4685528u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4685532u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4685538u,4685533u);r4=p;pc=t;goto out;}
L477ee2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L477ee5:steps+=12;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4685541u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4685543u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4685544u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4685550u);
{u32 x=54u,p=r4-4;ST(u32,4,p,x,4685554u);r4=p;}
ST(u32,4,(24u+r1),r5,4685556u);
ST(u32,4,(20u+r1),r3,4685559u);
{u32 x=7333700u,p=r4-4;ST(u32,4,p,x,4685562u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4685567u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4685575u,4685570u);r4=p;pc=t;goto out;}
L477f07:steps+=2;
r6=(68u+r4);
{u32 t=4683136u,p=r4-4;ST(u32,4,p,4685584u,4685579u);r4=p;pc=t;goto out;}
L477f10:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4685584u);r4=p;}
r6=(32u+r7);
ST(u8,1,(84u+r4),10u,4685588u);
{u32 t=4710160u,p=r4-4;ST(u32,4,p,4685598u,4685593u);r4=p;pc=t;goto out;}
L477f1e:steps+=3;
ST(u8,1,(80u+r4),5u,4685598u);
{u32 x=LD(u32,4,(52u+r4),4685603u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L477f37;
L477f2a:steps+=3;
r0=LD(u32,4,(32u+r4),4685610u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4685614u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4685620u,4685615u);r4=p;pc=t;goto out;}
L477f34:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L477f37:steps+=12;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4685623u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4685625u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4685626u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4685632u);
{u32 x=70u,p=r4-4;ST(u32,4,p,x,4685636u);r4=p;}
ST(u32,4,(24u+r1),r5,4685638u);
ST(u32,4,(20u+r1),r3,4685641u);
{u32 x=7333760u,p=r4-4;ST(u32,4,p,x,4685644u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4685649u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4685657u,4685652u);r4=p;pc=t;goto out;}
L477f59:steps+=2;
r6=(68u+r4);
{u32 t=4683136u,p=r4-4;ST(u32,4,p,4685666u,4685661u);r4=p;pc=t;goto out;}
L477f62:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4685666u);r4=p;}
r6=(32u+r7);
ST(u8,1,(84u+r4),11u,4685670u);
{u32 t=4710160u,p=r4-4;ST(u32,4,p,4685680u,4685675u);r4=p;pc=t;goto out;}
L477f70:steps+=3;
ST(u8,1,(80u+r4),5u,4685680u);
{u32 x=LD(u32,4,(52u+r4),4685685u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L477f89;
L477f7c:steps+=3;
r1=LD(u32,4,(32u+r4),4685692u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4685696u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4685702u,4685697u);r4=p;pc=t;goto out;}
L477f86:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L477f89:steps+=12;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4685705u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4685707u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4685708u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4685714u);
{u32 x=76u,p=r4-4;ST(u32,4,p,x,4685718u);r4=p;}
ST(u32,4,(24u+r1),r5,4685720u);
ST(u32,4,(20u+r1),r3,4685723u);
{u32 x=7333832u,p=r4-4;ST(u32,4,p,x,4685726u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4685731u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4685739u,4685734u);r4=p;pc=t;goto out;}
L477fab:steps+=2;
r6=(68u+r4);
{u32 t=4683136u,p=r4-4;ST(u32,4,p,4685748u,4685743u);r4=p;pc=t;goto out;}
L477fb4:steps+=5;
r5=(32u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4685751u);r4=p;}
r6=r5;
ST(u8,1,(84u+r4),12u,4685754u);
{u32 t=4710160u,p=r4-4;ST(u32,4,p,4685764u,4685759u);r4=p;pc=t;goto out;}
L477fc4:steps+=3;
ST(u8,1,(80u+r4),5u,4685764u);
{u32 x=LD(u32,4,(52u+r4),4685769u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L477fdd;
L477fd0:steps+=3;
r2=LD(u32,4,(32u+r4),4685776u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4685780u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4685786u,4685781u);r4=p;pc=t;goto out;}
L477fda:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L477fdd:steps+=8;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4685789u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4685791u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4685792u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4685798u);
{u32 x=7333912u,p=r4-4;ST(u32,4,p,x,4685802u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4685812u,4685807u);r4=p;pc=t;goto out;}
L477ff4:steps+=2;
r6=(68u+r4);
{u32 t=4683136u,p=r4-4;ST(u32,4,p,4685821u,4685816u);r4=p;pc=t;goto out;}
L477ffd:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4685821u);r4=p;}
r6=r5;
ST(u8,1,(84u+r4),13u,4685824u);
{u32 t=4710160u,p=r4-4;ST(u32,4,p,4685834u,4685829u);r4=p;pc=t;goto out;}
L47800a:steps+=3;
ST(u8,1,(80u+r4),5u,4685834u);
{u32 x=LD(u32,4,(52u+r4),4685839u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L478023;
L478016:steps+=3;
r0=LD(u32,4,(32u+r4),4685846u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4685850u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4685856u,4685851u);r4=p;pc=t;goto out;}
L478020:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L478023:steps+=8;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4685859u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4685861u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4685862u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4685868u);
{u32 x=7334000u,p=r4-4;ST(u32,4,p,x,4685872u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4685882u,4685877u);r4=p;pc=t;goto out;}
L47803a:steps+=2;
r6=(68u+r4);
{u32 t=4683136u,p=r4-4;ST(u32,4,p,4685891u,4685886u);r4=p;pc=t;goto out;}
L478043:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4685891u);r4=p;}
r6=r5;
ST(u8,1,(84u+r4),14u,4685894u);
{u32 t=4710160u,p=r4-4;ST(u32,4,p,4685904u,4685899u);r4=p;pc=t;goto out;}
L478050:steps+=3;
ST(u8,1,(80u+r4),5u,4685904u);
{u32 x=LD(u32,4,(52u+r4),4685909u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L478069;
L47805c:steps+=3;
r1=LD(u32,4,(32u+r4),4685916u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4685920u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4685926u,4685921u);r4=p;pc=t;goto out;}
L478066:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L478069:steps+=8;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4685929u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4685931u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4685932u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4685938u);
{u32 x=7334048u,p=r4-4;ST(u32,4,p,x,4685942u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4685952u,4685947u);r4=p;pc=t;goto out;}
L478080:steps+=2;
r6=(68u+r4);
{u32 t=4683136u,p=r4-4;ST(u32,4,p,4685961u,4685956u);r4=p;pc=t;goto out;}
L478089:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4685961u);r4=p;}
r6=r5;
ST(u8,1,(84u+r4),15u,4685964u);
{u32 t=4710160u,p=r4-4;ST(u32,4,p,4685974u,4685969u);r4=p;pc=t;goto out;}
L478096:steps+=3;
ST(u8,1,(80u+r4),5u,4685974u);
{u32 x=LD(u32,4,(52u+r4),4685979u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4780af;
L4780a2:steps+=3;
r2=LD(u32,4,(32u+r4),4685986u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4685990u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4685996u,4685991u);r4=p;pc=t;goto out;}
L4780ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4780af:steps+=8;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4685999u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4686001u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4686002u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4686008u);
{u32 x=7334096u,p=r4-4;ST(u32,4,p,x,4686012u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4686022u,4686017u);r4=p;pc=t;goto out;}
L4780c6:steps+=2;
r6=(68u+r4);
{u32 t=4683136u,p=r4-4;ST(u32,4,p,4686031u,4686026u);r4=p;pc=t;goto out;}
L4780cf:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4686031u);r4=p;}
r6=r5;
ST(u8,1,(84u+r4),16u,4686034u);
{u32 t=4710160u,p=r4-4;ST(u32,4,p,4686044u,4686039u);r4=p;pc=t;goto out;}
L4780dc:steps+=3;
ST(u8,1,(80u+r4),5u,4686044u);
{u32 x=LD(u32,4,(52u+r4),4686049u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4780f5;
L4780e8:steps+=3;
r0=LD(u32,4,(32u+r4),4686056u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4686060u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4686066u,4686061u);r4=p;pc=t;goto out;}
L4780f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4780f5:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4686069u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4686070u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4686072u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4686078u);
{u32 x=7334180u,p=r4-4;ST(u32,4,p,x,4686082u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4686092u,4686087u);r4=p;pc=t;goto out;}
L47810c:steps+=2;
r6=(68u+r4);
{u32 t=4683136u,p=r4-4;ST(u32,4,p,4686101u,4686096u);r4=p;pc=t;goto out;}
L478115:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4686101u);r4=p;}
r6=r5;
ST(u8,1,(84u+r4),17u,4686104u);
{u32 t=4710160u,p=r4-4;ST(u32,4,p,4686114u,4686109u);r4=p;pc=t;goto out;}
L478122:steps+=3;
ST(u8,1,(80u+r4),5u,4686114u);
{u32 x=LD(u32,4,(52u+r4),4686119u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47813b;
L47812e:steps+=3;
r1=LD(u32,4,(32u+r4),4686126u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4686130u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4686136u,4686131u);r4=p;pc=t;goto out;}
L478138:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47813b:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4686139u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4686141u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4686143u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4686149u);
{u32 x=7334216u,p=r4-4;ST(u32,4,p,x,4686153u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4686163u,4686158u);r4=p;pc=t;goto out;}
L478153:steps+=2;
r6=(68u+r4);
{u32 t=4683136u,p=r4-4;ST(u32,4,p,4686172u,4686167u);r4=p;pc=t;goto out;}
L47815c:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4686172u);r4=p;}
r6=r5;
ST(u8,1,(84u+r4),18u,4686175u);
{u32 t=4710160u,p=r4-4;ST(u32,4,p,4686185u,4686180u);r4=p;pc=t;goto out;}
L478169:steps+=3;
ST(u8,1,(80u+r4),5u,4686185u);
{u32 x=LD(u32,4,(52u+r4),4686190u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L478182;
L478175:steps+=3;
r2=LD(u32,4,(32u+r4),4686197u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4686201u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4686207u,4686202u);r4=p;pc=t;goto out;}
L47817f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L478182:steps+=8;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4686210u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4686212u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4686214u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4686220u);
{u32 x=7334272u,p=r4-4;ST(u32,4,p,x,4686224u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4686234u,4686229u);r4=p;pc=t;goto out;}
L47819a:steps+=2;
r6=(68u+r4);
{u32 t=4683136u,p=r4-4;ST(u32,4,p,4686243u,4686238u);r4=p;pc=t;goto out;}
L4781a3:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4686243u);r4=p;}
r6=r5;
ST(u8,1,(84u+r4),19u,4686246u);
{u32 t=4710160u,p=r4-4;ST(u32,4,p,4686256u,4686251u);r4=p;pc=t;goto out;}
L4781b0:steps+=3;
ST(u8,1,(80u+r4),5u,4686256u);
{u32 x=LD(u32,4,(52u+r4),4686261u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4781c9;
L4781bc:steps+=3;
r0=LD(u32,4,(32u+r4),4686268u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4686272u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4686278u,4686273u);r4=p;pc=t;goto out;}
L4781c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4781c9:steps+=8;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4686281u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4686283u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4686285u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4686291u);
{u32 x=7334300u,p=r4-4;ST(u32,4,p,x,4686295u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4686305u,4686300u);r4=p;pc=t;goto out;}
L4781e1:steps+=2;
r6=(68u+r4);
{u32 t=4683136u,p=r4-4;ST(u32,4,p,4686314u,4686309u);r4=p;pc=t;goto out;}
L4781ea:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4686314u);r4=p;}
r6=r5;
ST(u8,1,(84u+r4),20u,4686317u);
{u32 t=4710160u,p=r4-4;ST(u32,4,p,4686327u,4686322u);r4=p;pc=t;goto out;}
L4781f7:steps+=3;
ST(u8,1,(80u+r4),5u,4686327u);
{u32 x=LD(u32,4,(52u+r4),4686332u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L478210;
L478203:steps+=3;
r1=LD(u32,4,(32u+r4),4686339u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4686343u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4686349u,4686344u);r4=p;pc=t;goto out;}
L47820d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L478210:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4686352u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4686354u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4686356u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4686362u);
{u32 x=7334324u,p=r4-4;ST(u32,4,p,x,4686366u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4686376u,4686371u);r4=p;pc=t;goto out;}
L478228:steps+=2;
r6=(68u+r4);
{u32 t=4683136u,p=r4-4;ST(u32,4,p,4686385u,4686380u);r4=p;pc=t;goto out;}
L478231:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4686385u);r4=p;}
r6=r5;
ST(u8,1,(84u+r4),21u,4686388u);
{u32 t=4710160u,p=r4-4;ST(u32,4,p,4686398u,4686393u);r4=p;pc=t;goto out;}
L47823e:steps+=3;
ST(u8,1,(80u+r4),5u,4686398u);
{u32 x=LD(u32,4,(52u+r4),4686403u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L478257;
L47824a:steps+=3;
r2=LD(u32,4,(32u+r4),4686410u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4686414u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4686420u,4686415u);r4=p;pc=t;goto out;}
L478254:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L478257:steps+=8;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4686423u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4686425u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4686427u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4686433u);
{u32 x=7334364u,p=r4-4;ST(u32,4,p,x,4686437u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4686447u,4686442u);r4=p;pc=t;goto out;}
L47826f:steps+=2;
r6=(68u+r4);
{u32 t=4683136u,p=r4-4;ST(u32,4,p,4686456u,4686451u);r4=p;pc=t;goto out;}
L478278:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4686456u);r4=p;}
r6=r5;
ST(u8,1,(84u+r4),22u,4686459u);
{u32 t=4710160u,p=r4-4;ST(u32,4,p,4686469u,4686464u);r4=p;pc=t;goto out;}
L478285:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4686474u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47829d;
L478290:steps+=3;
r0=LD(u32,4,(32u+r4),4686480u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4686484u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4686490u,4686485u);r4=p;pc=t;goto out;}
L47829a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47829d:steps+=4;
{u32 x=LD(u32,4,(112u+r4),4686493u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(116u+r4),4686497u)))<<0)&255u);
ST(u8,1,(104u+r7),((r1>>0)&255u),4686501u);
if(cf)goto L4782b7;
L4782aa:steps+=3;
r2=LD(u32,4,(92u+r4),4686506u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4686510u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4686516u,4686511u);r4=p;pc=t;goto out;}
L4782b4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4782b7:steps+=9;
r0=r7;
r1=LD(u32,4,(72u+r4),4686521u);
ST(u32,4,(0u+X->fs),r1,4686525u);
{u32 x=LD(u32,4,r4,4686532u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4686533u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4686534u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4686535u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4686539u);r4+=36;goto out;}
L4782d0:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4686544u);r4=p;}
{u32 t=4711216u,p=r4-4;ST(u32,4,p,4686550u,4686545u);r4=p;pc=t;goto out;}
L4782d6:steps+=2;
{u32 x=LD(u32,4,r4,4686550u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4686551u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
